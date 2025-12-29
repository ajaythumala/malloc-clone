

#define _GNU_SOURCE

#include <sys/types.h>
#include <sys/stat.h>
#include <sys/mman.h>
#include <unistd.h>
#include <fcntl.h>
#include "scm.h"


struct scm {
    int fd;
};

struct scm *scm_open(const char *pathname, int truncate) {
    /* declare required variables */
    struct scm *scm_handle;
    
    scm_handle = malloc(sizeof(struct scm));
    scm_handle->fd = open(pathname, O_RDWR);
}

