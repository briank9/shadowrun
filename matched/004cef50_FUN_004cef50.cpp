// STATUS: 16.2% Vec4 resize with game_new and reverse copy
// FLAGS: /O2 /Gy /EHsc /GS-
extern "C" void* g_alloc;
extern "C" void* g_new_tag;
extern "C" void __stdcall free_node(void* p, void* alloc);
extern "C" void* __cdecl game_new(unsigned int size, void* tag);
struct Vec4 {
    float x, y, z, w;
};
struct Vec {
    Vec4* data;
    int size;
    void __thiscall resize(int newSize, int keep);
};
// FUNCTION: 004cef50
void __thiscall Vec::resize(int newSize, int keep) {
    if (newSize == size) {
        return;
    }
    if (newSize > 0) {
        Vec4* np = (Vec4*)game_new(newSize * sizeof(Vec4), g_new_tag);
        if (data) {
            int n = keep < size ? keep : size;
            for (int i = n - 1; i >= 0; --i) {
                np[i] = data[i];
            }
            free_node(data, g_alloc);
        }
        data = np;
        size = newSize;
        return;
    }
    free_node(data, g_alloc);
    data = 0;
    size = newSize;
}
