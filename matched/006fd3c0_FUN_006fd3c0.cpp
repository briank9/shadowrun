// STATUS: MATCH
// DOES: [Lights] Collects the lights that use the four channels in the shadow mask of a light map page.
// NAME: sr::srLightManager::GetMaskLights
struct Hit { int a; int idx; };
struct Elem {
    Hit* Find(int key, int flag);
};
struct Owner {
    char pad[0x2d0];
    int count;
    int pad2;
    Elem** arr;
    void FUN_006fd3c0(int key, int* out);
};

// FUNCTION: 006fd3c0
void Owner::FUN_006fd3c0(int key, int* out) {
    int i = 0;
    out[0] = 0;
    out[1] = 0;
    out[2] = 0;
    out[3] = 0;
    for (; i < count; ++i) {
        Elem** p = arr + i;
        Hit* h = (*p)->Find(key, -1);
        if (h)
            out[h->idx] = (int)arr[i];
    }
}
