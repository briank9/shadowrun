// STATUS: 9.5% register allocation differs (orig p in esi, i in edi, cb reloaded from stack; ours p in edi, cb kept in ebp)
void __stdcall SafeFree_Object(void* p);

struct Array_Hdr {
    int count;
    int stride;
};

// FUNCTION: 00ba277b
void __stdcall Array_ForEachThenFree(Array_Hdr* p, void (__stdcall *cb)(void*))
{
    int i = 0;
    if (p != 0) {
        if (cb != 0 && p->count > 0) {
            char* base = (char*)p + 8;
            do {
                cb((void*)(base + p->stride * i));
                i++;
            } while (i < p->count);
        }
        SafeFree_Object(p);
    }
}
