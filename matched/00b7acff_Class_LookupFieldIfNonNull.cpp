// FLAGS: /O1 /Gy
// STATUS: 58.8% original tail-jumps to the callee without the store of p back to the arg slot; ours stores it | improved from 31.8% by flags /O1 /Gy (units.py: compilation-unit flags)
// FUNCTION: 00b7acff
int __stdcall Registry_LookupFieldLocked(int p);

int __stdcall Class_LookupFieldIfNonNull(int p)
{
    if (p) {
        return Registry_LookupFieldLocked(p);
    }
    return 0;
}
