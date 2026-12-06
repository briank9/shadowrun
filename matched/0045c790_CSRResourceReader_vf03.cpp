// STATUS: 81.2% original: eax=[esp+4] base, ecx=[esp+8] value, store [eax+0xc],ecx; compiler always loads value into eax first
// FUNCTION: 0x0045c790
struct CSRResourceReader {
    char pad_0[0xc];
    int field_c;
    int vf03(CSRResourceReader* obj, int value);
};

int CSRResourceReader::vf03(CSRResourceReader* obj, int value)
{
    obj->field_c = value;
    return 0;
}
