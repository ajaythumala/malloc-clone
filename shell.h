
#ifndef _SHELL_H_
#define _SHELL_H_

typedef int (*shell_fnc_t)(void *arg, const char *s);

void shell(shell_fnc_t fnc, void *arg);

void shell_strtrim(char *s);

#endif /* _SHELL_H_ */
