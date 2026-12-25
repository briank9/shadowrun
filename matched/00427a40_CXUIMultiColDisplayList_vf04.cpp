// STATUS: MATCH
// NAME: CXUIMultiColDisplayList::OnGetCellText
// DOES: [Menus] Answers the menu message that asks for the text of a list cell: finds it by row and column (260 characters each, 12 columns at most).
struct CXUIMultiColDisplayList {
    char pad_0[0xc];
    int field_c;
    unsigned int vf04(int* param_2, unsigned int* param_3);
};

// FUNCTION: 00427a40
unsigned int CXUIMultiColDisplayList::vf04(int* param_2, unsigned int* param_3)
{
    if (field_c != 0) {
        if (param_2[1] < 0xc) {
            param_2[3] = param_2[1] * 0x208 + param_2[0] * 0x1a70 + field_c;
            *param_3 = 1;
        }
    }
    return 0;
}
