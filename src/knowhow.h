#ifndef KNOWHOW_H
#define KNOWHOW_H

#include <stdint.h>

struct KH_State;

/// @brief `KH_State` is the state for using the program.
typedef struct KH_State KH_State;

/// @brief This function initializes a KnowHow state.
/// @param registers The amount of regsiters for the specified state
/// @return KH_State pointer
KH_State *kh_open(unsigned int r);

/// @brief This function closes and cleans up the KnowHow state.
/// @param state The state pointer
void kh_close(KH_State *s);

/// @brief Sets a certain register to a specific value.
/// @param s The `KH_State`.
/// @param r The register.
/// @param v The value.
/// @return If there was an error, such as invalid index. Indexing starts at
/// zero.
int kh_setreg(KH_State *s, unsigned int r, uint64_t v);

/// @brief Gets a certain register's value.
/// @param s The `KH_State`.
/// @param r The register to return.
/// @return If there was an error, such as invalid index. Indexing starts at
/// zero.
uint64_t kh_getreg(KH_State *s, unsigned int r);

/// @brief Execute a file.
/// @param s The state.
/// @param f The file name.
/// @return If there was an error while executing the file.
int kh_dofile(KH_State *s, const char *file);

/// @brief 
/// @param s The state.
/// @param str The string.
/// @return If there was an error while executing the string.
int kh_dostring(KH_State *s, const char *str);

#endif
