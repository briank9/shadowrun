// STATUS: MATCH
// DOES: [Lights] Releases a surroundings picture for reflections and takes it off the list.
// NAME: sr::srLightManager::RemoveEnvMap
struct Light { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
               virtual void v7(); };
struct Mgr {
    char pad[0x320]; int count; int pad2; Light** arr;
    void RemoveAt(int i);
    void vf22(Light* l);
};
// FUNCTION: 006fed10
void Mgr::vf22(Light* l)
{
    l->v7();
    int i = 0;
    if (count > 0) {
        Light** p = arr;
        do {
            if (*p == l) goto found;
            i++;
            p++;
        } while (i < count);
    }
    i = -1;
found:
    RemoveAt(i);
}

