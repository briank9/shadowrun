// FLAGS: /O1 /Gy
// STATUS: MATCH
// FUNCTION: 00b7acff
int __stdcall Registry_LookupFieldLocked(int p);

int __stdcall Class_LookupFieldIfNonNull(int p)
{
    if (p == 0) return 0;
    return Registry_LookupFieldLocked(p);
}
