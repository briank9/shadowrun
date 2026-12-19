// STATUS: 8.1%
// FUNCTION: 0x008a1c80
// 008a1c80  FUN_008a1c80
// FLAGS: /O2 /Gy /EHsc /MD

struct Elem16 {
    __int64 a;
    __int64 b;
};

void __cdecl helper_8a1290(Elem16* first, int zero, int count, Elem16 val);

void __cdecl FUN_008a1c80(Elem16* first, Elem16* last)
{
    Elem16* back = last - 1;
    Elem16 tmp = *back;
    *back = *first;
    helper_8a1290(first, 0, (int)(back - first), tmp);
}
