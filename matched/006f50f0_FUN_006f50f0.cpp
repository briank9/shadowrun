// STATUS: MATCH (automatch: twin of 0051bff0)
// FUNCTION: 006f50f0
void FUN_006f50f0(int* param_1, int* param_2, int* param_3) {
    for (; param_1 != param_2; param_1 = param_1 + 2) {
        *param_1 = *param_3;
        param_1[1] = param_3[1];
    }
}
