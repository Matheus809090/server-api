#pragma once

#include <Geode/platform/platform.hpp>

struct GJMoreGamesLayer;

// Kept only for the debug popup's platform label. Server URL routing no longer
// reads Geometry Dash binary offsets.
inline bool evaluateAmazon() {
    return !((GJMoreGamesLayer *volatile)nullptr)->getMoreGamesList()->count();
}
