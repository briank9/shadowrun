// STATUS: 85.7% original is sub eax,1 (ours add eax,-1 for the same RMW); _ReadWriteBarrier keeps the load/store pair. Flags /O2 /Gy default
// FUNCTION: 0048f570
#include <intrin.h>
extern int DAT_01276908;

void Counter_Decrement() {
    int t = DAT_01276908; _ReadWriteBarrier(); DAT_01276908 = t - 1;
}
