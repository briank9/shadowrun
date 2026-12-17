// STATUS: 40.4% stack-cached cb and base lea order still differ (57 vs 56 bytes)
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
        if (cb != 0) { if (p->count > 0) {
            do { (*(void (__stdcall* volatile*)(void*))&cb)((void*)(((char*)p + 8) + p->stride * i)); i++; } while (i < p->count);
        }
        }
        SafeFree_Object(p);
    }
}
