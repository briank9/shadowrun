// STATUS: MATCH (100.0%)
// FUNCTION: 006fb7e0
struct Record { float a[9]; };
struct Object { Record records[3]; void Copy(const Object&); };
void Object::Copy(const Object& other) {
    for (int i = 0; i < 3; ++i)
        for (int j = 0; j < 9; ++j)
            records[i].a[j] = other.records[i].a[j];
}
