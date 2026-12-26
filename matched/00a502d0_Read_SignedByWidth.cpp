// STATUS: MATCH
// DOES: [Reflection] Reads the value of an enum member, which can take 1, 2 or 4 bytes.
// NAME: hkClassMember_getEnumValue
int Type_ComputeElementSize();

// FUNCTION: 00a502d0
int __stdcall Read_SignedByWidth(int* p) {
    int r = 0;
    switch (Type_ComputeElementSize()) {
    case 1:
        r = (int)*(signed char*)p;
        break;
    case 2:
        r = (int)*(short*)p;
        break;
    case 4:
        r = *p;
        break;
    }
    return r;
}
