// STATUS: 96.9% only the prologue copy order differs (out ptr load and in->w load scheduled after the fld of in->x)
#include <math.h>

struct Rect {
    float x, y, w, h;
};

// FUNCTION: 006f7cc0
Rect* __stdcall Math_SnapAspectToStep(Rect* out, const Rect* in, float aspect)
{
    out->x = in->x;
    float w = in->w;
    float h = in->h;
    out->y = in->y;
    out->w = w;
    out->h = h;
    __declspec(align(16)) float ratio = w / h;
    if (!(fabsf(aspect - ratio) <= 0.01f)) {
        if (aspect > ratio) {
            float nh = floorf(in->w / aspect + 0.5);
            float ih = in->h;
            out->h = nh;
            out->y = (ih - nh) * 0.5;
        } else {
            float nw = floorf(in->h * aspect + 0.5);
            float iw = in->w;
            out->w = nw;
            out->x = (iw - nw) * 0.5;
        }
    }
    return out;
}
