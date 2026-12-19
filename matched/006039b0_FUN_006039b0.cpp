// STATUS: 84.9% arg-load scheduling order (eax/edx) before call fn_603520; exact 73 bytes
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct Vec {
    int pad0;
    int* first;
    int* last;
    void __thiscall fn_603520(int*, int, const int*);
    int* _Move(int* _First, int* _Last, int* _Dest) {
        for (; _First != _Last; ++_Dest, ++_First)
            *_Dest = *_First;
        return _Dest;
    }
    void erase(int* _First, int* _Last) {
        if (_First != _Last) {
            last = _Move(_Last, last, _First);
        }
    }
    void __thiscall assign(int count, const int& val);
};
// FUNCTION: 006039b0
void __thiscall Vec::assign(int count, const int& val) {
    int tmp = val;
    erase(first, last);
    fn_603520(first, count, &tmp);
}
