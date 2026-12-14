#ifndef MAIN_H
#define MAIN_H

/* some things for all code */

#define PRAGMA(msg) _Pragma(#msg)
#define sorry _Pragma("sorry") /* Part of code which I will finish later */
#define TODO(msg) PRAGMA(TODO: #msg) /* TODO : #msg*/

#define once  if (({ static bool _o; bool _first = !_o; _o = true; _first; }))

#define log_info(fmt, ...) TraceLog(LOG_INFO,    "%s:%d: " fmt, __FILE__, __LINE__, ##__VA_ARGS__)
#define log_warn(fmt, ...) TraceLog(LOG_WARNING, "%s:%d: " fmt, __FILE__, __LINE__, ##__VA_ARGS__)
#define log_err(fmt, ...)  TraceLog(LOG_ERROR,   "%s:%d: " fmt, __FILE__, __LINE__, ##__VA_ARGS__)

#endif
