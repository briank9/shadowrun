// STATUS: MATCH
// DOES: [Containers] Writes one 8-byte value into a range of places.
// NAME: Fill_Pairs_00bd6070
// FUNCTION: 00bd6070
void Struct_CopyPairRange(int* param_1, int* param_2, int* param_3) {
    for (; param_1 != param_2; param_1 = param_1 + 2) {
        *param_1 = *param_3;
        param_1[1] = param_3[1];
    }
}
