// A color with its opacity. Not the same type as Vec4, which is aligned to 16 bytes.
#pragma once

struct Color
{
    Color() {}
    Color(float ax, float ay, float az, float aw) : x(ax), y(ay), z(az), w(aw) {}
    Color(const Color& other) : x(other.x), y(other.y), z(other.z), w(other.w) {}
    // Black with an opacity of 0, that is, nothing to be seen.
    // INLINE: 006ebae0 ?Zero@Color@@SAABU1@XZ
    static const Color& Zero()
    {
        static const Color zero(0.0f, 0.0f, 0.0f, 0.0f);                // 0x01942be0
        return zero;
    }

    // As the graphics card takes it: opacity, red, green, blue with 8 bits each.
    unsigned long Pack() const;                                        // 0x0050f7e0

    float x, y, z, w;
};
