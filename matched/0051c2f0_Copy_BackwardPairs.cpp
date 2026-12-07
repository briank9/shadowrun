// STATUS: 11.6% backward pair copy loop: the original loads param_2 into ecx first and writes through a pre-decremented dest; loop shape differs
// FUNCTION: 0051c2f0
void Copy_BackwardPairs(char* param_1, char* param_2, unsigned int* param_3)
{
    for (; param_1 != param_2; param_2 = param_2 - 8) {
        param_3[-2] = *(unsigned int*)(param_2 - 8);
        param_3[-1] = *(unsigned int*)(param_2 - 4);
        param_3 = param_3 - 2;
    }
}
