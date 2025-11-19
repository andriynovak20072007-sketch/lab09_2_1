#pragma once
#ifndef MACROS_H
#define MACROS_H

#include <stdio.h>
#define N 5
#define MIN(a,b) ((a)<(b)?(a):(b))
#define MAX(a,b) ((a)>(b)?(a):(b))
#define SQR(x) ((x)*(x))

#define PRINTI(w) do { puts("control output"); printf(#w"=%d\n", (int)(w)); } while(0)
#define PRINTR(w) do { puts("rezult :"); printf(#w"=%f\n", (float)(w)); } while(0)

#endif