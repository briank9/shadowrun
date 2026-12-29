// A color with its opacity. Not the same type as Vec4, which is aligned to 16 bytes.
#pragma once

struct Color
{
    Color() {}
    Color(float ax, float ay, float az, float aw) : x(ax), y(ay), z(az), w(aw) {}
    // The opposite of Pack.
    // INLINE: 007325f0 ??0Color@@QAE@K@Z
    explicit Color(unsigned long argb)
    {
        const double scale = 1.0f / 255.0f;
        x = float(scale * (unsigned char)(argb >> 16));
        y = float(scale * (unsigned char)(argb >> 8));
        z = float(scale * (unsigned char)argb);
        w = float(scale * int(argb >> 24));
    }
    // INLINE: 00732670 ??4Color@@QAEAAU0@K@Z
    Color& operator=(unsigned long argb) { return *this = Color(argb); }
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
