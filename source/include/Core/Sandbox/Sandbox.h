#pragma once
#include <SDL2/SDL_events.h>

namespace Sandbox {
extern bool init();
extern void handleInput(const SDL_Event &event, SDL_Window *window);
extern void update(const double &deltaTime);
extern void render();
} // namespace Sandbox
