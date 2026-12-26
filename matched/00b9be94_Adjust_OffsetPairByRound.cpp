// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy /GS-
// DOES: [UI] Changes a mouse position of an edit field to the coordinates of its text object.
// NAME: XuiMultilineEdit_ToTextBox
// FUNCTION: 00b9be94 ?Adjust_OffsetPairByRound@Adj@@QAEXPAH0@Z

void __stdcall Wrap_Forward00b8938a(int v, float* out);

struct Adj {
    int pad_0[16];
    int f40;
    void Adjust_OffsetPairByRound(int* param_1, int* param_2);
};

void Adj::Adjust_OffsetPairByRound(int* param_1, int* param_2)
{
    float buf[3];
    Wrap_Forward00b8938a(f40, buf);
    *param_1 = *param_1 - (int)buf[0];
    *param_2 = *param_2 - (int)buf[1];
}
