#ifndef __KSU_CPH_COMPAT_419_H
#define __KSU_CPH_COMPAT_419_H
#include <linux/string.h>
#include <linux/types.h>
static inline ssize_t ksu_strscpy_pad(char *dest, const char *src, size_t count)
{
    ssize_t n = strlcpy(dest, src, count);
    if (count > 0 && n < (ssize_t)count)
        memset(dest + n, 0, count - n);
    return n;
}
#define strscpy_pad ksu_strscpy_pad
#endif
