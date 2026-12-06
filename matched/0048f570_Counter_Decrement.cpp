// STATUS: 21.4% original keeps g_counter in eax (mov eax,[g]; sub eax,1; mov [g],eax, 14 bytes); /O2 folds to sub [g],1; /Od, /O1, volatile tried
// FUNCTION: 0048f570
extern int DAT_01276908;

void Counter_Decrement() {
    DAT_01276908 = DAT_01276908 - 1;
}
