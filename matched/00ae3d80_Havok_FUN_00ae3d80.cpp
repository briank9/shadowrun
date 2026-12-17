// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
struct Elem { int a, b, c; float f; };
struct ElemArr { Elem* data; int count; };

// FUNCTION: 00ae3d80
void SubAll(ElemArr* arr, float v)
{
    for (int i = 0; i < arr->count; i++)
        arr->data[i].f = arr->data[i].f - v;
}
