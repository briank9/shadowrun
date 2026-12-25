// STATUS: MATCH
// DOES: [Containers] Fills a range of 8-byte entries with copies of one value; used by Record8Vector_InsertN and Doubles_InsertN.
// FUNCTION: 005c74d0
void Fill_QwordRange(double* param_1, double* param_2, double* param_3)
{
    for (; param_1 != param_2; param_1 = param_1 + 1) {
        *param_1 = *param_3;
    }
}
