// STATUS: 2.1%
// FUNCTION: 005c2600
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy

extern "C" void __cdecl Sort_IntrosortRange(void** first, void** mid, void** last, bool (__cdecl* cmp)(void*, void*));

struct Pair {
    void** first;
    void** second;
};

static inline void swap_ptr(void*& a, void*& b) {
    void* tmp = a;
    a = b;
    b = tmp;
}

Pair __cdecl Sort_QuickPartition(void** _First, void** _Last, bool (__cdecl* _Pred)(void*, void*)) {
    void** _Mid = _First + (_Last - _First) / 2;
    Sort_IntrosortRange(_First, _Mid, _Last - 1, _Pred);
    void** _Pfirst = _Mid;
    void** _Plast = _Pfirst + 1;

    while (_First < _Pfirst
        && !_Pred(*(_Pfirst - 1), *_Pfirst)
        && !_Pred(*_Pfirst, *(_Pfirst - 1)))
        --_Pfirst;

    while (_Plast < _Last
        && !_Pred(*_Plast, *_Pfirst)
        && !_Pred(*_Pfirst, *_Plast))
        ++_Plast;

    void** _Gfirst = _Plast;
    void** _Glast = _Pfirst;

    for (;;) {
        for (; _Gfirst < _Last; ++_Gfirst) {
            if (_Pred(*_Pfirst, *_Gfirst))
                ;
            else if (_Pred(*_Gfirst, *_Pfirst))
                break;
            else
                swap_ptr(*_Plast++, *_Gfirst);
        }
        for (; _First < _Glast; --_Glast) {
            if (_Pred(*(_Glast - 1), *_Pfirst))
                ;
            else if (_Pred(*_Pfirst, *(_Glast - 1)))
                break;
            else
                swap_ptr(*--_Pfirst, *(_Glast - 1));
        }
        if (_Glast == _First && _Gfirst == _Last) {
            Pair r;
            r.first = _Pfirst;
            r.second = _Plast;
            return r;
        }
        if (_Glast == _First) {
            if (_Plast != _Gfirst)
                swap_ptr(*_Pfirst, *_Plast);
            ++_Plast;
            swap_ptr(*_Pfirst++, *_Gfirst++);
        } else if (_Gfirst == _Last) {
            if (--_Glast != --_Pfirst)
                swap_ptr(*_Glast, *_Pfirst);
            swap_ptr(*_Pfirst, *--_Plast);
        } else
            swap_ptr(*_Gfirst++, *--_Glast);
    }
}
