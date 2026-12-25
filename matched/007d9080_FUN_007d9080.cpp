// STATUS: MATCH
// DOES: [Tech] Returns whether a character has the tech item number 10, the value at offset 0x8d4 is not above zero and their health is not too low.
// FUNCTION: 007d9080
struct Sub8b0 { void Fill(int* a, int* b); };
bool __stdcall Probe8dc7e0(int a);
struct Obj7d9080 {
    char pad0[0x8b0];
    Sub8b0 sub;
    char pad1[0x8d4 - 0x8b1];
    float f8d4;
    int Check(int p);
};
int Obj7d9080::Check(int p) {
    bool r = Probe8dc7e0(p);
    float z = 0.0f;
    if (f8d4 <= z) {} else goto fail;
    if (r) goto fail;
    int arr[3];
    p = 10;
    sub.Fill(arr, &p);
    if (arr[1] == arr[2]) goto fail;
    return 1;
fail:
    return 0;
}
