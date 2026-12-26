// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Reads three numbers with commas as a vector value.
// NAME: XuiParse_Vector
#include <stddef.h>

struct Vec3 { float x, y, z; };

int swscanf(const wchar_t* s, const wchar_t* fmt, ...);
void __stdcall Variant_SetTypeVec3(void* v, const Vec3* vec);

// FUNCTION: 00b7502d
unsigned int __stdcall Parse_Vec3String(const wchar_t* s, void* v)
{
    Vec3 vec;
    if (swscanf(s, L"%f,%f,%f", &vec.x, &vec.y, &vec.z) < 3) {
        return 0x80300003;
    }
    Variant_SetTypeVec3(v, &vec);
    return 0;
}
