// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Lowers one value of every entry of a list by a given amount (Probably: moves planes inward by a radius).
// NAME: PlaneArray_Shrink_00ae3d80
struct Elem { int a, b, c; float f; };
struct ElemArr { Elem* data; int count; };

// FUNCTION: 00ae3d80
void SubAll(ElemArr* arr, float v)
{
    for (int i = 0; i < arr->count; i++)
        arr->data[i].f = arr->data[i].f - v;
}
