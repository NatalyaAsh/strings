#ifndef S21_STRING_H
#define S21_STRING_H

#define S21_NULL ((void *)0)
typedef unsigned long s21_size;

#include <stdio.h>
//#include <string.h> // to delete
#include <stdarg.h>
#include <math.h>
#include <ctype.h>
#include <stdlib.h>
#include <stdint.h>

#ifndef INFINITY
    #define INFINITY (1.0/0.0)
#endif

#ifndef NAN
    #define NAN (0.0/0.0)
#endif

struct Flags {
    short minus_flag, plus_flag, space_flag, sharp_flag, zero_flag, dot_flag, h_flag, l_flag, big_l_flag, o_flag, x_flag, big_x_flag, p_flag, g_flag, width_flag; //, spaces; h flag нужен? , dot_star_flag star_flag, 
};

// s21_string.c
void *s21_memchr(const void *str, int ch, s21_size n);
int s21_memcmp(const void *str1, const void *str2, s21_size n);
void *s21_memcpy(void *dest, const void *src, s21_size n);
void *s21_memset(void *str, int c, s21_size n);

char *s21_strncat(char *dest, const char *src, s21_size n);
char *s21_strchr(const char *str, int c);
int s21_strncmp(const char *str1, const char *str2, s21_size n);
char *s21_strrchr(const char *str, int c);
char *s21_strstr(const char *haystack, const char *needle);

char *s21_strncpy(char *dest, const char *src, s21_size n);
s21_size s21_strcspn(const char *str1, const char *str2);
char *s21_strerror(int errnum);
s21_size s21_strlen(const char *str);
char *s21_strpbrk(const char *str1, const char *str2);
char *s21_strtok(char *str, const char *delim);

// Дополнительные функции
int s21_strcmp(const char *str1, const char *str2);
char *s21_strcat(char *dest, const char *src);
char* s21_strcpy(char* dest, const char* src);
s21_size s21_strspn(const char* str1, const char* str2);

// Bonus
void *s21_to_upper(const char *str);
void *s21_to_lower(const char *str);
void *s21_insert(const char *src, const char *str, s21_size start_index);
void *s21_trim(const char *src, const char *trim_chars);

// sprintf
void reset_flags(struct Flags*);
int calculate_arr_len(long, int);
void convert_dec(char*, int, long, int, struct Flags*);
int count_perc_sign(const char*); // struct Flags*, 
void fill_format_arr(const char*, int (*)[2]); // struct Flags*, int, 
void flags_select(va_list*, struct Flags*, const char*, int (*)[2], int);
int add_zeroes_spaces_right(char*, int, int, int, struct Flags*, int, int, int);
int get_num_len(long);
void extract_digits_rev(long, char*, int, int, int, struct Flags*, int, int, int, int);
void add_zeroes_spaces_left(char*, char*, int, struct Flags*, int, int, int, int);
int determ_e_spec(int);
void float_processing_common(long, char*, struct Flags*, int, int, int, int, int, int, int); // char*,
int float_processing(char*, struct Flags*, int, double); // va_list, char*, 
void temp_str_concat(char*, char*);
int s21_sprintf(char*, const char*, ...); //char*
void strcat_ind(char*, const char*, int);
long multiply_to_long(double);
int check_zeros_after_round(double val, int prec);
void fill_arr_w_char(char*, int, char);
void add_spaces(char*, char*, char*, struct Flags*, char, int);
void add_exp(char*, long, int, int, int, int, int);
void signs_replace(char*, struct Flags*, int, char);
void sign_replace(char*, char);

//sscanf
typedef struct {
    int width;
    int suppress;      //подавление присваивания (*)
    int h_modifier;    // h - 1 hh - 2
    int l_modifier;    // l - 1 ll - 2
    int L_modifier;    // L - 1 для long double
    char specifier;    // c, d, i, e, f, g, o, s, u, x, X, p, n, %
} s21_scanf_spec;


// static int process_string(const char **input, va_list *args, s21_scanf_spec *spec);
// static int process_char(const char **input, va_list *args, s21_scanf_spec *spec);
// static int is_space(char c);
// static int char_to_digit(char c, int base);
// static int process_int(const char **input, va_list *args, s21_scanf_spec *spec, int base);
// static int process_i(const char **input, va_list *args, s21_scanf_spec *spec);
// static int process_o(const char **input, va_list *args, s21_scanf_spec *spec);
// static int process_x(const char **input, va_list *args, s21_scanf_spec *spec);
// static int process_u(const char **input, va_list *args, s21_scanf_spec *spec);
// static void parse_specifier(const char **format, s21_scanf_spec *spec);
int s21_sscanf(const char *str, const char *format, ...);

#ifdef __APPLE__
#define S21_ERR_COUNT 108
#define MSG_ERR "Unknown error:"
#define S21_ERRORS_LIST \
    {                   \
    "Undefined error: 0", \
    "Operation not permitted", \
    "No such file or directory", \
    "No such process", \
    "Interrupted system call", \
    "Input/output error", \
    "Device not configured", \
    "Argument list too long", \
    "Exec format error", \
    "Bad file descriptor", \
    "No child processes", \
    "Resource deadlock avoided", \
    "Cannot allocate memory", \
    "Permission denied", \
    "Bad address", \
    "Block device required", \
    "Resource busy", \
    "File exists", \
    "Cross-device link", \
    "Operation not supported by device", \
    "Not a directory", \
    "Is a directory", \
    "Invalid argument", \
    "Too many open files in system", \
    "Too many open files", \
    "Inappropriate ioctl for device", \
    "Text file busy", \
    "File too large", \
    "No space left on device", \
    "Illegal seek", \
    "Read-only file system", \
    "Too many links", \
    "Broken pipe", \
    "Numerical argument out of domain", \
    "Result too large", \
    "Resource temporarily unavailable", \
    "Operation now in progress", \
    "Operation already in progress", \
    "Socket operation on non-socket", \
    "Destination address required", \
    "Message too long", \
    "Protocol wrong type for socket", \
    "Protocol not available", \
    "Protocol not supported", \
    "Socket type not supported", \
    "Operation not supported", \
    "Protocol family not supported", \
    "Address family not supported by protocol family", \
    "Address already in use", \
    "Can't assign requested address", \
    "Network is down", \
    "Network is unreachable", \
    "Network dropped connection on reset", \
    "Software caused connection abort", \
    "Connection reset by peer", \
    "No buffer space available", \
    "Socket is already connected", \
    "Socket is not connected", \
    "Can't send after socket shutdown", \
    "Too many references: can't splice", \
    "Operation timed out", \
    "Connection refused", \
    "Too many levels of symbolic links", \
    "File name too long", \
    "Host is down", \
    "No route to host", \
    "Directory not empty", \
    "Too many processes", \
    "Too many users", \
    "Disc quota exceeded", \
    "Stale NFS file handle", \
    "Too many levels of remote in path", \
    "RPC struct is bad", \
    "RPC version wrong", \
    "RPC prog. not avail", \
    "Program version wrong", \
    "Bad procedure for program", \
    "No locks available", \
    "Function not implemented", \
    "Inappropriate file type or format", \
    "Authentication error", \
    "Need authenticator", \
    "Device power is off", \
    "Device error", \
    "Value too large to be stored in data type", \
    "Bad executable (or shared library)", \
    "Bad CPU type in executable", \
    "Shared library version mismatch", \
    "Malformed Mach-o file", \
    "Operation canceled", \
    "Identifier removed", \
    "No message of desired type", \
    "Illegal byte sequence", \
    "Attribute not found", \
    "Bad message", \
    "EMULTIHOP (Reserved)", \
    "No message available on STREAM", \
    "ENOLINK (Reserved)", \
    "No STREAM resources", \
    "Not a STREAM", \
    "Protocol error", \
    "STREAM ioctl timeout", \
    "Operation not supported on socket", \
    "Policy not found", \
    "State not recoverable", \
    "Previous owner died", \
    "Interface output queue is full", \
    "Capabilities insufficient", \
    "Unknown error" \
    }
#elif defined(__linux__)
#define S21_ERR_COUNT 134
#define MSG_ERR "Unknown error"
#define S21_ERRORS_LIST \
    {          \
    "Success", \
    "Operation not permitted", \
    "No such file or directory", \
    "No such process", \
    "Interrupted system call", \
    "Input/output error", \
    "No such device or address", \
    "Argument list too long", \
    "Exec format error", \
    "Bad file descriptor", \
    "No child processes", \
    "Resource temporarily unavailable", \
    "Cannot allocate memory", \
    "Permission denied", \
    "Bad address", \
    "Block device required", \
    "Device or resource busy", \
    "File exists", \
    "Invalid cross-device link", \
    "No such device", \
    "Not a directory", \
    "Is a directory", \
    "Invalid argument", \
    "Too many open files in system", \
    "Too many open files", \
    "Inappropriate ioctl for device", \
    "Text file busy", \
    "File too large", \
    "No space left on device", \
    "Illegal seek", \
    "Read-only file system", \
    "Too many links", \
    "Broken pipe", \
    "Numerical argument out of domain", \
    "Numerical result out of range", \
    "Resource deadlock avoided", \
    "File name too long", \
    "No locks available", \
    "Function not implemented", \
    "Directory not empty", \
    "Too many levels of symbolic links", \
    "Unknown error 41", \
    "No message of desired type", \
    "Identifier removed", \
    "Channel number out of range", \
    "Level 2 not synchronized", \
    "Level 3 halted", \
    "Level 3 reset", \
    "Link number out of range", \
    "Protocol driver not attached", \
    "No CSI structure available", \
    "Level 2 halted", \
    "Invalid exchange", \
    "Invalid request descriptor", \
    "Exchange full", \
    "No anode", \
    "Invalid request code", \
    "Invalid slot", \
    "Unknown error 58", \
    "Bad font file format", \
    "Device not a stream", \
    "No data available", \
    "Timer expired", \
    "Out of streams resources", \
    "Machine is not on the network", \
    "Package not installed", \
    "Object is remote", \
    "Link has been severed", \
    "Advertise error", \
    "Srmount error", \
    "Communication error on send", \
    "Protocol error", \
    "Multihop attempted", \
    "RFS specific error", \
    "Bad message", \
    "Value too large for defined data type", \
    "Name not unique on network", \
    "File descriptor in bad state", \
    "Remote address changed", \
    "Can not access a needed shared library", \
    "Accessing a corrupted shared library", \
    ".lib section in a.out corrupted", \
    "Attempting to link in too many shared libraries", \
    "Cannot exec a shared library directly", \
    "Invalid or incomplete multibyte or wide character", \
    "Interrupted system call should be restarted", \
    "Streams pipe error", \
    "Too many users", \
    "Socket operation on non-socket", \
    "Destination address required", \
    "Message too long", \
    "Protocol wrong type for socket", \
    "Protocol not available", \
    "Protocol not supported", \
    "Socket type not supported", \
    "Operation not supported", \
    "Protocol family not supported", \
    "Address family not supported by protocol", \
    "Address already in use", \
    "Cannot assign requested address", \
    "Network is down", \
    "Network is unreachable", \
    "Network dropped connection on reset", \
    "Software caused connection abort", \
    "Connection reset by peer", \
    "No buffer space available", \
    "Transport endpoint is already connected", \
    "Transport endpoint is not connected", \
    "Cannot send after transport endpoint shutdown", \
    "Too many references: cannot splice", \
    "Connection timed out", \
    "Connection refused", \
    "Host is down", \
    "No route to host", \
    "Operation already in progress", \
    "Operation now in progress", \
    "Stale file handle", \
    "Structure needs cleaning", \
    "Not a XENIX named type file", \
    "No XENIX semaphores available", \
    "Is a named type file", \
    "Remote I/O error", \
    "Disk quota exceeded", \
    "No medium found", \
    "Wrong medium type", \
    "Operation canceled", \
    "Required key not available", \
    "Key has expired", \
    "Key has been revoked", \
    "Key was rejected by service", \
    "Owner died", \
    "State not recoverable", \
    "Operation not possible due to RF-kill", \
    "Memory page has hardware error", \
    "Unknown error" \
    }
#else
#define S21_ERR_COUNT 2
#define MSG_ERR "Unknown error:"
#define S21_ERRORS_LIST \
    { \
    "Success", \
    "Unknown error" \
    }
#endif

#endif
