// STATUS: MATCH
// DOES: [Physics] Tells the solver how much data the constraint needs: 0x180 bytes.
// NAME: hkPointToPathConstraintData_getConstraintInfo
struct Info_ab6a40 {
    int f0; int f4; int f8; int fC; void* f10; int f14;
};
struct hkPointToPathConstraintData {
    char pad[0x0c];
    char m_c;
    void vf0A(Info_ab6a40* info);
};

// FUNCTION: 00ab6a40
void hkPointToPathConstraintData::vf0A(Info_ab6a40* info)
{
    info->f10 = &m_c;
    info->f14 = 0xc;
    info->f0 = 0;
    info->f4 = 0x180;
    info->f8 = 7;
    info->fC = 8;
}
