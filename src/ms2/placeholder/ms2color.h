#pragma once
#include "ms2/ms2layout.h"
// RTTI names this value type MS2Color in Common::Constants::Values<MS2Color>.
// Packed ARGB constructor1408a85e0 and conversion1408a90b0 prove four floats.
struct MS2Color {
    MS2Color(unsigned color) {
        const float kInv255 = 1.0f / 255.0f;
        r = 0.003921569f * (float)(unsigned char)(color >> 16);
        g = 0.003921569f * (float)(unsigned char)(color >> 8);
        b = 0.003921569f * (float)(unsigned char)color;
        a = 0.003921569f * (float)(unsigned char)(color >> 24);
    }
    MS2Color(float red, float green, float blue, float alpha) : r(red),g(green),b(blue),a(alpha) {}
    operator unsigned() const {
#ifndef MS2_GMS2
        int red = r >= 1.0f ? 255 : (r <= 0.0f ? 0 : (int)(__int64)(r * 255.0f + 0.5f));
        int green = g >= 1.0f ? 255 : (g <= 0.0f ? 0 : (int)(__int64)(g * 255.0f + 0.5f));
        unsigned blue = b >= 1.0f ? 255 : (b <= 0.0f ? 0 : (unsigned)(__int64)(b * 255.0f + 0.5f));
        int alpha = a >= 1.0f ? 255 : (a <= 0.0f ? 0 : (int)(__int64)(a * 255.0f + 0.5f));
        return (alpha << 24) | (red << 16) | (green << 8) | blue;
#else   // MS2_GMS2
        unsigned red = Channel(r);
        unsigned green = Channel(g);
        unsigned blue = Channel(b);
        unsigned alpha = Channel(a);
        return (((((alpha << 8) | red) << 8) | green) << 8) | blue;
#endif  // !MS2_GMS2
    }

#ifdef MS2_GMS2
    // 0..1 to 0..255, rounded.
    static __forceinline unsigned Channel(float value) {
        return value >= 1.0f ? 255 : (value <= 0.0f ? 0 : (unsigned)(value * 255.0f + 0.5f));
    }
#endif  // MS2_GMS2
    float r,g,b,a;
};
inline MS2Color operator*(float factor, const MS2Color& color) {
    return MS2Color(factor * color.r, factor * color.g, factor * color.b, factor * color.a);
}
MS2_CHECK_SIZE(MS2Color,0x10);
