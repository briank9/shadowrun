// STATUS: MATCH
// DOES: [Camera] Turns the way of a camera movement (1 to 4) into the number of its curve (13, 2, 5, 1); gives 0 for all others.
// FUNCTION: 009787d0
int __stdcall SwitchCase4(int x)
{
    switch (x) {
    case 4: return 1;
    case 1: return 0xd;
    case 2: return 2;
    case 3: return 5;
    }
    return 0;
}
