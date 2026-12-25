// STATUS: MATCH
// DOES: [Files] Copies the 32-bit value at offset 0x14 of the first argument to offset 0 of the second argument and returns zero; virtual function 8 of CSRResourceReader.
// FUNCTION: 0045c860
int __stdcall CSRResourceReader_vf08(int obj, int* out)
{
    *out = *(int*)(obj + 0x14);
    return 0;
}
