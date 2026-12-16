#pragma once

#include <Geode/platform/platform.hpp>

struct GJMoreGamesLayer;

// Amazon detection is only meaningful for Android builds. Server URL routing
// itself no longer depends on Geometry Dash binary offsets.
#ifdef GEODE_IS_ANDROID
inline bool evaluateAmazon() {
    return !((GJMoreGamesLayer *volatile)nullptr)->getMoreGamesList()->count();
}
#else
inline bool evaluateAmazon() {
    return false;
}
#endif
