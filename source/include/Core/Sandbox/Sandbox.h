#pragma once
#include <SDL2/SDL_events.h>

namespace Sandbox {
extern void init();
extern void handleInput(const SDL_Event &event);
extern void update(const double &deltaTime);
extern void render();
} // namespace Sandbox
