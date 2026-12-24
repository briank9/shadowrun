// STATUS: MATCH
// DOES: [Economy] Returns how much money a player earned or lost for one kind of reason, or the total; used for the scoreboard.
// NAME: Player_GetMoneyByReason
struct Stats {
    char pad_0[0x484];
    int f484;
    int f488;
    int f48c;
    int f490;
    int f494;
    int f498;
    int f49c;
    int f4a0;
    int f4a4;
    int f4a8;
    int f4ac;
    int f4b0;
    int f4b4;
    int f4b8;
    int f4bc;
    int f4c0;
    int f4c4;
    int f4c8;
    int f4cc;
    int f4d0;
    int f4d4;
    int f4d8;
    int f4dc;
    int f4e0;
    int f4e4;
    int f4e8;
    int GetCounterByIndex(int i);
};

// FUNCTION: 0077bfb0
int Stats::GetCounterByIndex(int i)
{
    int r = 0;
    switch (i) {
    case 0: return f4e8 + f4e4 + f4e0 + f4dc + f4d8 + f4d4 + f4d0 + f4c8 + f4c4 + f4c0 + f4bc + f4b8 + f4b4 + f4b0 + f4ac + f4a8 + f4a4 + f4a0 + f49c + f498 + f494 + f490 + f48c + f488 + f484;
    case 1: return f484;
    case 2: return f488;
    case 3: return f4a4;
    case 4: return f4a0;
    case 5: return f4ac + f4a8;
    case 6: return f4d0;
    case 7: return f4dc;
    case 8: return f4e0;
    case 9: return f4c4 + f4bc;
    case 10: return f4c0 + f4b8;
    case 11: return f4d4 + f4c8;
    case 12: return f4b4;
    case 13: return f4b0;
    case 14: return f4e8;
    case 15: r = f498; break;
    }
    return r;
}
