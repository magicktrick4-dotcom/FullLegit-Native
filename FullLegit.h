#ifndef FULLLEGIT_H
#define FULLLEGIT_H

#ifdef __cplusplus
extern "C" {
#endif

const char* FL_GetVersion(void);
const char* FL_GetStatus(void);
int FL_TestConnection(void);

#ifdef __cplusplus
}
#endif

#endif