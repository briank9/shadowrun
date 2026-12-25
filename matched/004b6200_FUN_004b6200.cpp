// STATUS: MATCH
// NAME: Variant_SetText
// DOES: [Core] Stores a text in an empty variant value of Windows; returns an error when the variant is not empty or there is no text.
void* __cdecl Unl6894_Mk(void* a, int b);
struct Unl6894_Hdr {
    unsigned short tag;
    char pad_2[6];
    void* data;
};

// FUNCTION: 004b6200
int __cdecl Unl6894_Init8(Unl6894_Hdr* h, void* a, int b) {
    if (h->tag == 0 && a) {
        h->data = Unl6894_Mk(a, b);
        h->tag = 8;
        return 0;
    }
    return (int)0x80070057;
}
