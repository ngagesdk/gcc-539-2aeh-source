/* Simulator header for m32r.

THIS FILE IS MACHINE GENERATED WITH CGEN.

Copyright (C) 1996, 1997, 1998 Free Software Foundation, Inc.

This file is part of the GNU Simulators.

This program is free software; you can redistribute it and/or modify
it under the terms of the GNU General Public License as published by
the Free Software Foundation; either version 2, or (at your option)
any later version.

This program is distributed in the hope that it will be useful,
but WITHOUT ANY WARRANTY; without even the implied warranty of
MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
GNU General Public License for more details.

You should have received a copy of the GNU General Public License along
with this program; if not, write to the Free Software Foundation, Inc.,
59 Temple Place - Suite 330, Boston, MA 02111-1307, USA.

*/

#ifndef M32R_ARCH_H
#define M32R_ARCH_H

#include "m32r-opc.h"

#define TARGET_BIG_ENDIAN 1

/* Shorthand macro for fetching registers.  */
#define CPU(x) (CPU_CGEN_HW (current_cpu)->x)

/* Enum declaration for mode types.  */
typedef enum mode_type {
  MODE_VM, MODE_BI, MODE_UBI, MODE_QI
 , MODE_HI, MODE_SI, MODE_DI, MODE_UQI
 , MODE_UHI, MODE_USI, MODE_UDI, MODE_SF
 , MODE_DF, MODE_XF, MODE_TF, MODE_HOSTINT
 , MODE_HOSTUINT, MODE_HOSTPTR, MODE_HOSTIAI, MODE_MAX
} MODE_TYPE;

#define MAX_MODES ((int) MODE_MAX)

/* Cover fns for register access.  */
USI a_m32r_h_pc_get (SIM_CPU *);
void a_m32r_h_pc_set (SIM_CPU *, USI);
SI a_m32r_h_gr_get (SIM_CPU *, UINT);
void a_m32r_h_gr_set (SIM_CPU *, UINT, SI);
USI a_m32r_h_cr_get (SIM_CPU *, UINT);
void a_m32r_h_cr_set (SIM_CPU *, UINT, USI);
DI a_m32r_h_accum_get (SIM_CPU *);
void a_m32r_h_accum_set (SIM_CPU *, DI);
DI a_m32r_h_accums_get (SIM_CPU *, UINT);
void a_m32r_h_accums_set (SIM_CPU *, UINT, DI);
UBI a_m32r_h_cond_get (SIM_CPU *);
void a_m32r_h_cond_set (SIM_CPU *, UBI);
UBI a_m32r_h_sm_get (SIM_CPU *);
void a_m32r_h_sm_set (SIM_CPU *, UBI);
UBI a_m32r_h_bsm_get (SIM_CPU *);
void a_m32r_h_bsm_set (SIM_CPU *, UBI);
UBI a_m32r_h_ie_get (SIM_CPU *);
void a_m32r_h_ie_set (SIM_CPU *, UBI);
UBI a_m32r_h_bie_get (SIM_CPU *);
void a_m32r_h_bie_set (SIM_CPU *, UBI);
UBI a_m32r_h_bcond_get (SIM_CPU *);
void a_m32r_h_bcond_set (SIM_CPU *, UBI);
SI a_m32r_h_bpc_get (SIM_CPU *);
void a_m32r_h_bpc_set (SIM_CPU *, SI);
UBI a_m32r_h_lock_get (SIM_CPU *);
void a_m32r_h_lock_set (SIM_CPU *, UBI);

/* Enum declaration for model types.  */
typedef enum model_type {
  MODEL_M32R_D, MODEL_TEST
 , MODEL_MAX
} MODEL_TYPE;

#define MAX_MODELS ((int) MODEL_MAX)

/* Enum declaration for unit types.  */
typedef enum unit_type {
  UNIT_NONE, UNIT_M32R_D_U_STORE, UNIT_M32R_D_U_LOAD, UNIT_M32R_D_U_EXEC
 , UNIT_TEST_U_EXEC
 , UNIT_MAX
} UNIT_TYPE;

#define MAX_UNITS (1)

#endif /* M32R_ARCH_H */
