// STATUS: MATCH
// DOES: [AI] Copies the cover ratings of an area of the AI map.
// NAME: gaia::AIMap::Cover::Copy_005f9bf0

void __stdcall VecCtorIter(void* first, unsigned elemSize, unsigned count, void (*ctor)(void*, void*));
void VecElemCtor(void* a, void* b);

struct VecElems {
    int count;
    int reserved;
    int field8;
    void CopyAndUpdate16(int arg);
    // FUNCTION: 005f9bf0
    VecElems* Construct(int arg);
};

VecElems* VecElems::Construct(int arg)
{
    count = 0;
    reserved = 0;
    field8 = 0;
    char* p = (char*)this + 0xc;
    int i = 0xf;
    do {
        VecCtorIter(p, 4, 3, VecElemCtor);
        p += 0xc;
        --i;
    } while (i >= 0);
    CopyAndUpdate16(arg);
    return this;
}
