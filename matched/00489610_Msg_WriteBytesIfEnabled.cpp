// STATUS: MATCH
// DOES: [Debug] Writes a resource name and three numbers as an entry of kind 0x68 to the binary log.
// NAME: BinaryLog_WriteResource68
struct LogConfig {
    char pad[9];
    bool a, b, c;
    char pad2[0x6C - 0xC];
    int level;
};
struct Message;
struct Channel {
    LogConfig* config;
    int level;
    bool enabled() const {
        return (config->a || config->b || config->c) && level >= config->level;
    }
    Message* begin(int bytes);
    void header(Message*, int);
    void write(Message*, int);
    void end(Message*);
    void emit(int, int, int, int);
};

// FUNCTION: 00489610
void Channel::emit(int id, int a, int b, int c) {
    Message* message = 0;
    if (enabled())
        message = begin(104);
    if (message) {
        header(message, id);
        write(message, a);
        write(message, b);
        write(message, c);
    }
    end(message);
}
