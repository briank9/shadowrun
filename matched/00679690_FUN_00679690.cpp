// STATUS: MATCH (automatch: twin of 00633250)
// NAME: Netlib::Memory::Memory
// DOES: [Core] Creates an object of the class Netlib::Memory: sets the memory object of the network library (0x153caa8) to the object.
namespace Netlib {
class Logger {
public:
    Logger();
    virtual ~Logger();
};
}
extern Netlib::Logger* g_DAT_0153caa8;
// FUNCTION: 00679690
Netlib::Logger::Logger() {
    g_DAT_0153caa8 = this;
}
