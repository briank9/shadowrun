// STATUS: MATCH (automatch: twin of 005c74d0)
// DOES: [Containers] Fills a range of 8-byte entries with copies of one value.
// FUNCTION: 005c6ad0
void FUN_005c6ad0(double* param_1, double* param_2, double* param_3)
{
    for (; param_1 != param_2; param_1 = param_1 + 1) {
        *param_1 = *param_3;
    }
}
