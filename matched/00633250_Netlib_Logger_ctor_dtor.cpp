// STATUS: MATCH
// NAME: Netlib::Logger::Logger
// DOES: [Network] Creates an object of the class Netlib::Logger: sets the global 32-bit value at 0x153b588 to the object; used by PCNetwork_Startup.
namespace Netlib {
class Logger {
public:
    Logger();
    virtual ~Logger();
};
}
extern Netlib::Logger* g_DAT_0153b588;
// FUNCTION: 00633250
Netlib::Logger::Logger() {
    g_DAT_0153b588 = this;
}
