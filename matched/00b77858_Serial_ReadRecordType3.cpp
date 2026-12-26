// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Property setter "DefaultTab" of a tab scene: takes a number (type 3) from 1 to the number of tabs.
// NAME: XuiTabScene_SetPropDefaultTab

void __stdcall Resource_GetByHandle(int handle, int* out);

// FUNCTION: 00b77858
unsigned int __stdcall Serial_ReadRecordType3(int param_1, int handle, int* param_3)
{
    int res = 0;
    Resource_GetByHandle(handle, &res);
    if (res == 0 || param_3[0] != 3) {
        return 0x80070057;
    }
    unsigned int size = param_3[1];
    if (size < 1 || size > *(unsigned int*)(res + 8)) {
        return 0x80070057;
    }
    *(unsigned int*)(res + 0x14) = size;
    return 0;
}
