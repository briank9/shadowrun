// STATUS: MATCH
// DOES: [AI] Returns the value at offset 0x3c for the kinds 1, 3 and 4, and the one at offset 0x34 for all others.
// Thiscall: picks row 1 for codes 1, 3 and 4, row 0 otherwise; returns the first word of that row.
struct Tab2 { char pad[0x34]; int rows[2][2]; int Get(int code); };

// FUNCTION: 00595250
int Tab2::Get(int code)
{
    int k;
    if (code == 1 || code == 4 || code == 3) k = 1;
    else k = 0;
    return rows[k][0];
}
