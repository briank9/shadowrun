// STATUS: MATCH
// FLAGS: /O1 /Gy
struct XuiState {
    char pad0[0x74];
    int f74;
    char pad1[0x0c];
    int f84;
    void Xui_MapStateToOutput(int* param_1);
};

// FUNCTION: 00b8d9dc
void XuiState::Xui_MapStateToOutput(int* param_1)
{
    int v = f74;
    if (v == 1) {
        param_1[1] = 2;
    } else if (v == 2) {
        param_1[1] = 1;
    } else {
        param_1[1] = 0;
        return;
    }
    param_1[2] = f84;
}
