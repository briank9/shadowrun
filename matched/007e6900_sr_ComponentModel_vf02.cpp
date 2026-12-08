// STATUS: MATCH
// FUNCTION: 007e6900
void __cdecl Stream_WritePairArray(void* s, void* p);
void __cdecl Stream_WriteU32(void* s, void* p);

namespace Adept {
struct ComponentModel {
    void vf02(void* s, int* p);
};
}

namespace sr {
struct ComponentModel {
    char pad_0[0x48];
    char f_48[8];
    void vf02(void* s, int* p);
};
}

void sr::ComponentModel::vf02(void* s, int* p)
{
    ((Adept::ComponentModel*)this)->vf02(s, p);
    if (p[3] <= 0) {
        Stream_WritePairArray(s, &this->f_48);
        Stream_WriteU32(s, this + 1);
    }
}
