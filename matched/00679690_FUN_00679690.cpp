// STATUS: MATCH (automatch: twin of 00633250)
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
