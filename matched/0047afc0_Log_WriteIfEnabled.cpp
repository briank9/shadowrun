// STATUS: MATCH
// DOES: [Debug] Writes a name and a number as an entry of kind 0x65 to the binary log.
// NAME: BinaryLog_WriteResourceLoad
struct Config {
    char pad[9];
    bool a, b, c;
    char pad2[0x60];
    int threshold;
};
struct Sink;
struct Logger {
    Config* cfg;
    int level;
    Sink* begin(int);
    void writeString(Sink*, const char*);
    void writeInt(Sink*, int);
    void end(Sink*);
    void writeIfEnabled(const char*, int);
};

// FUNCTION: 0047afc0
void Logger::writeIfEnabled(const char* name, int value) {
    Sink* sink = 0;
    if ((cfg->a || cfg->b || cfg->c) && level >= cfg->threshold) {
        sink = begin(0x65);
        if (sink) {
            writeString(sink, name);
            writeInt(sink, value);
        }
    }
    end(sink);
}
