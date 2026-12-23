// Copyright 2009-2026 NTESS. Under the terms
// of Contract DE-NA0003525 with NTESS, the U.S.
// Government retains certain rights in this software.
//
// Copyright (c) 2009-2026, NTESS
// All rights reserved.
//
// Portions are copyright of other developers:
// See the file CONTRIBUTORS.TXT in the top level directory
// of the distribution for more information.
//
// This file is part of the SST software package. For license
// information, see the LICENSE file in the top level directory of the
// distribution.

#include <sys/syscall.h>
#include <unistd.h>

#include <stdio.h>
#include <stdlib.h>

static void request_snapshot(int snapshot_num) {
    printf("requesting snapshot %d\n", snapshot_num);

    syscall(500);

    printf("snapshot %d returned\n", snapshot_num);
}

int main(int argc, char* argv[]) {

    setvbuf(stdout, NULL, _IONBF, 0);

    char* tmp = getenv("OMP_NUM_THREADS");
    printf("OMP_NUM_THREADS %s\n", tmp ? tmp : "not set");
    printf("running sequential multi-snapshot test\n");

    request_snapshot(0);
    printf("post-snapshot 0\n");

    request_snapshot(1);
    printf("post-snapshot 1\n");

    request_snapshot(2);
    printf("post-snapshot 2\n");

    printf("exit\n");
    return 0;
}
