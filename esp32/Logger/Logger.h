#ifndef LOGGER_H
#define LOGGER_H

#include <Syslog.h>
#include <WiFiUdp.h>
#include <string>

// Optional hook that receives every message, whether or not Wi-Fi/syslog is up.
// level is "INFO", "WARN", "ERROR" or "DEBUG". Keep it fast: it runs inline.
typedef void (*LogSink)(const char *level, const String &msg);

class Logger {
	public:
	Syslog *syslog;

	static void set_sink(LogSink sink);

	void init(const char *server, uint16_t port, const char *hostname, const char *app_name);
	bool log(String msg);
	bool log_info(String msg);
	bool log_warn(String msg);
	bool log_error(String msg);
	bool log_debug(String msg);
};

#endif