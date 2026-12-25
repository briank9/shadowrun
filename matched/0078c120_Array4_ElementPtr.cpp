// STATUS: MATCH
// DOES: [Containers] Returns the address of one entry of an array of 4-byte entries, whose pointer is at offset 0x88 of the object; used by HUDDraw_SetText.
struct Obj78c {
    char pad_0[0x88];
    int* base88;
    int* Array4_ElementPtr(int i);
};
// FUNCTION: 0078c120
int* Obj78c::Array4_ElementPtr(int i)
{
    return base88 + i;
}
