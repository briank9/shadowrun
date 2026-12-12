// STATUS: MATCH
extern const char first[], second[], third[];
extern bool probe(const char* value, const char* name);

// FUNCTION: 00488c10
bool Config_ProbeStringFlags(const char* value, bool* flag) {
    *flag = !probe(value, first) || !probe(value, second) || !probe(value, third);
    return true;
}
