// FUNCTION: 0098926a
typedef void (__thiscall *DtorFn)(void*);
void __stdcall ArrayUnwind(void* ptr, unsigned int sz, int count, DtorFn dtor) {
    while (--count >= 0) {
        ptr = (char*)ptr - sz;
        dtor(ptr);
    }
}
