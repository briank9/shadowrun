// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Files] Returns the number of a section by name and creates it when it is new.
// NAME: hkPackfileWriter_GetSectionIndex
struct Table {
    int Find(const char *, int *);
    void Insert(const char *, int);
};
extern char *Duplicate(const char *);
struct Array;
extern void Grow(Array *, int);
struct Array {
    char **data;
    int count, flags;
    void Append(char *s) {
        if (count == (flags & 0x3fffffff)) Grow(this, 4);
        data[count++] = s;
    }
};
struct Owner {
    char pad[0x5c];
    Array names;
    Table table;
    int Index(const char *);
};

// FUNCTION: 00b4c860
int Owner::Index(const char *name) {
    int index;
    if (!table.Find(name, &index)) return index;
    char *copy = Duplicate(name);
    int next = names.count;
    table.Insert(copy, next);
    names.Append(copy);
    return next;
}
