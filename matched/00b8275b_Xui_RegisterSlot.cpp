// FLAGS: /O1 /Gy
// STATUS: 60.9% ours uses esi for the handle copy and edi for the table pointer (original: edi handle, esi pointer); loop index not in ecx, Table_GetByteSlot keeps ecx across calls in the original (link-time codegen?)
extern int DAT_01165e90;
extern int DAT_0198857c;
extern int DAT_019885c4;
extern int DAT_01988580[4];

int __stdcall Xui_Lookup(unsigned int);
int* __stdcall Table_GetByteSlot(unsigned int);
int __stdcall Input_ReadSlotValue(unsigned int);
int __stdcall Com_QueryPropertyValue(int, unsigned int*);
int __stdcall Wrap_RegisterSlotFF(unsigned int);
void __stdcall Alloc_TypedRecordD_Flag(int, unsigned int);
void __stdcall Alloc_TypedRecordC_Flag(unsigned int, unsigned int);
void __stdcall Resource_InvokeChainForHandle(int, int*);

// FUNCTION: 00b8275b
int __stdcall Xui_RegisterSlot(unsigned int param_1, unsigned int param_2) {
    int loc[7];
    if ((unsigned char)param_2 >= 4 && (unsigned char)param_2 != 0xff) return 0x80070057;
    int h = (int)param_1;
    if (h != 0) h = Xui_Lookup(h);
    if (h != 0 && (unsigned char)param_2 != 0xff) {
        for (unsigned int i = 0; i < 4; i++) {
            int* p = Table_GetByteSlot(i);
            if (*p == h && i != (unsigned char)param_2) return 0x80070057;
        }
    }
    if ((unsigned char)param_2 < 4) {
        if (h == 0) goto LAB_b82832;
        DAT_01165e90 = 0;
        DAT_0198857c = 0;
        if (DAT_019885c4 != 0) Wrap_RegisterSlotFF(0);
    } else {
        if (h == 0) goto LAB_b82832;
        DAT_01165e90 = 1;
        unsigned char* pb = (unsigned char*)&param_1;
        *pb = 0;
        int* ep = DAT_01988580;
        do {
            *ep = 0;
            if (Input_ReadSlotValue(param_1) != 0) Xui_RegisterSlot(0, param_1);
            (*pb)++;
            ep++;
        } while (*pb < 4);
    }
    {
        int r = Com_QueryPropertyValue(h, &param_1);
        if (r < 0) return r;
        if (param_1 == 0) return 0x80300014;
    }
LAB_b82832:
    param_1 = Input_ReadSlotValue(param_2);
    if (param_1 != 0) {
        Alloc_TypedRecordD_Flag(h, param_2);
        Resource_InvokeChainForHandle(param_1, loc);
    }
    {
        int* slot = Table_GetByteSlot(param_2);
        *slot = h;
        if (h != 0) {
            Alloc_TypedRecordC_Flag(param_1, param_2);
            Resource_InvokeChainForHandle(h, loc);
            if (loc[2] == 0) {
                *slot = 0;
                return 0x80004005;
            }
        }
    }
    return 0;
}
