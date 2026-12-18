#ifndef KNOWHOW_H
#define KNOWHOW_H

struct KH_State;
typedef struct KH_State KH_State;

/// @brief This function initializes a KnowHow state.
/// @param registers The amount of regsiters for the specified state
/// @return KH_State pointer
KH_State *kh_open(unsigned int registers);

/// @brief This function closes and cleans up the KnowHow state.
/// @param state The state pointer
void kh_close(KH_State *state);

#endif
