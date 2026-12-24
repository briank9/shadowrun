// STATUS: MATCH
// DOES: [Debug] Writes a name and a number as an entry of kind 0x6a to the binary log.
// NAME: BinaryLog_WriteResource6A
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
    void emitWhenEnabled(const char*, int);
};

// FUNCTION: 004847b0
void Logger::emitWhenEnabled(const char* name, int value) {
    Sink* sink = 0;
    if ((cfg->a || cfg->b || cfg->c) && level >= cfg->threshold) {
        sink = begin(0x6a);
        if (sink) {
            writeString(sink, name);
            writeInt(sink, value);
        }
    }
    end(sink);
}
