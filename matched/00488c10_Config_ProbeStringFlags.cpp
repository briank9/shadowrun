// STATUS: MATCH
// DOES: [Data] Reads a yes or no value from a text: true, yes and one more word mean yes, all others no; always returns true.
extern const char first[], second[], third[];
extern bool probe(const char* value, const char* name);

// FUNCTION: 00488c10
bool Config_ProbeStringFlags(const char* value, bool* flag) {
    *flag = !probe(value, first) || !probe(value, second) || !probe(value, third);
    return true;
}
