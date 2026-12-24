// STATUS: MATCH
// DOES: [Network] Gives the text for the last error of Windows sockets.
// NAME: Net_GetWsaErrorString
// Net_GetWsaErrorString: maps WSAGetLastError() to a message; unknown codes are formatted into a static buffer.
int __stdcall WSAGetLastError();
int Str_FormatN(char* buf, int size, const char* fmt, ...);
extern char g_WsaErrorBuf[0x20];

// FUNCTION: 00663750
const char* Net_GetWsaErrorString() {
  int err = WSAGetLastError();
  switch (err) {
  case 0x276d: return "WSANOTINITIALISED: A successful WSAStartup call must occur before using this function.";
  case 0x2742: return "WSAENETDOWN: The network subsystem or the associated service provider has failed.";
  case 0x273f: return "WSAEAFNOSUPPORT: The specified address family is not supported.";
  case 0x2747: return "WSAENOBUFS: No buffer space is available. The socket cannot be created.";
  case 0x273b: return "WSAEPROTONOSUPPORT: Protocol not supported.";
  case 0x2734: return "WSAEINPROGRESS: A blocking call is in progress, or the service provider is still processing a callback function.";
  case 0x2726: return "WSAEINVAL: invalid argument.";
  case 0x273a: return "WSAENOPROTOOPT: The option is unknown or unsupported for the specified provider or socket.";
  case 0x2736: return "WSAENOTSOCK: The descriptor is not a socket.";
  case 0x2740: return "WSAEADDRINUSE: Address is already in use and it is not reusable.";
  case 0x2741: return "WSAEADDRNOTAVAIL: Address is valid.";
  }
  Str_FormatN(g_WsaErrorBuf, 0x20, "%08x: Unknown error code", err);
  g_WsaErrorBuf[0x1f] = 0;
  return g_WsaErrorBuf;
}
