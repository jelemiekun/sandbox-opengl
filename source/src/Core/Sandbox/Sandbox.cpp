#include "Sandbox.h"
#include "Camera.h"
#include "Engine.h"
#include "Logger.h"
#include "Model.h"
#include "Shader.h"
#include <SDL2/SDL_events.h>
#include <glm/fwd.hpp>
#include <memory>
#include <string>

static std::shared_ptr<spdlog::logger> logger;

static Shader shaderObject;
static Camera camera;
static glm::mat4 proj;
static Model model;

bool Sandbox::init() {
  bool initSuccess = true;
  {
    logger = Logger::sandbox;
    logger->info("Initializing sandbox...");
  }
  // Your code here...
  {
    Engine *engine = Engine::getInstance();
    initSuccess = shaderObject.init(
        (std::string(CMAKE_SOURCE_PATH) + "/shaders/main.glsl").c_str());
    proj = glm::perspective(glm::radians(45.0f),
                            (float)engine->m_WindowWidth /
                                (float)engine->m_WindowHeight,
                            0.1f, 100.0f);
    model.loadModel(
        (std::string(ASSET_PATH) + "/models/low_poly_mccree.glb").c_str());
  }

  //
  {
    if (initSuccess)
      logger->info("Sandbox initialized successfully.");
    else
      logger->error("Sandbox failed to initialize.");
  }
  return initSuccess;
}

void Sandbox::handleInput(SDL_Event &event, SDL_Window *window) {
  // Your code here...
  camera.processKeyboard(event, window);
  camera.processMouseMotion(event);
  //
}

void Sandbox::update(const double &deltatime) {
  // Your code here...
  camera.update();

  static bool scaled = false;

  if (!scaled) {
    glm::mat4 scaleMat = glm::scale(glm::mat4(1.0f), glm::vec3(10.0f));
    model.setTransform(scaleMat);
    scaled = true;
    logger->info("SCALED TO 1000.0F");
  }
  //
}

void Sandbox::render() {
  // Your code here...
  shaderObject.bind();
  shaderObject.setMat4("u_View", camera.getViewMatrix());
  shaderObject.setMat4("u_Projection", proj);
  model.Draw(shaderObject);
  //
}
