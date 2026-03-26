#include "Sandbox.h"
#include "Logger.h"
#include <SDL2/SDL_events.h>
#include <memory>

static std::shared_ptr<spdlog::logger> logger;

bool Sandbox::init() {
  bool initSuccess = true;
  {
    logger = Logger::sandbox;
    logger->info("Initializing sandbox...");
  }
  // Your code here...
  {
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
  {
  }
  //
}

void Sandbox::update(const double &deltatime) {
  // Your code here...
  {
  }
  //
}

void Sandbox::render() {
  // Your code here...
  {
  }
  //
}
