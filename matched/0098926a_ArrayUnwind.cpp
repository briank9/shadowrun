// OLD VERSION, kept for reference, do not work on it: matched/0098926a___ArrayUnwind.cpp matches 100%.
// FUNCTION: 0098926a
typedef void (__thiscall *DtorFn)(void*);
void __stdcall ArrayUnwind(void* ptr, unsigned int sz, int count, DtorFn dtor) {
    while (--count >= 0) {
        ptr = (char*)ptr - sz;
        dtor(ptr);
    }
}
