// STATUS: MATCH
// DOES: [Reflection] Completes a loaded object with the function for its class name, if there is one.
// NAME: hkFinishLoadedObjectRegistry_finishLoadedObject
struct RegEntry {
    int pad_0;
    void (*callback)(int);
};

struct RegHash {
    int __thiscall LookupStringKeyOrDefault(int key, int def);
};

struct Registry {
    char pad_0[8];
    int __thiscall LookupAndInvoke(int param, int key);
};

// FUNCTION: 00b500e0
int __thiscall Registry::LookupAndInvoke(int param, int key)
{
    RegEntry* e = (RegEntry*)((RegHash*)((char*)this + 8))->LookupStringKeyOrDefault(key, 0);
    if (e != 0 && e->callback != 0) {
        e->callback(param);
    }
    return (int)e;
}
