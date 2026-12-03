#include <cyc_include.h>

# 49 "cyclone/library/compiler/flags.h"
 extern intptr_t Cyc_Flags_warn_override;
# 55
extern intptr_t Cyc_Flags_tc_aggressive_warn;
# 59
extern intptr_t Cyc_Flags_warn_alias_coerce;
# 63
extern intptr_t Cyc_Flags_warn_region_coerce;
# 66
extern intptr_t Cyc_Flags_warn_lose_unique;
# 70
extern intptr_t Cyc_Flags_warn_bounds_checks;
# 74
extern intptr_t Cyc_Flags_warn_all_null_deref;
# 77
extern intptr_t Cyc_Flags_warn_assert;
# 94
enum Cyc_Flags_C_Compilers{Cyc_Flags_Gcc_c =0U,Cyc_Flags_Vc_c =1U};
# 108
enum Cyc_Flags_Cyclone_Passes{Cyc_Flags_Cpp =0U,Cyc_Flags_Parsing =1U,Cyc_Flags_Binding =2U,Cyc_Flags_CurrentRegion =3U,Cyc_Flags_TypeChecking =4U,Cyc_Flags_Jumps =5U,Cyc_Flags_FlowAnalysis =6U,Cyc_Flags_VCGen =7U,Cyc_Flags_CheckInsertion =8U,Cyc_Flags_Toc =9U,Cyc_Flags_AggregateRemoval =10U,Cyc_Flags_LabelRemoval =11U,Cyc_Flags_TempRename =12U,Cyc_Flags_CastRemoval =13U,Cyc_Flags_EvalOrder =14U,Cyc_Flags_AllPasses =15U};
# 126
extern enum Cyc_Flags_Cyclone_Passes Cyc_Flags_stop_after_pass;
# 26 "cyclone/library/compiler/flags.cyc"
intptr_t Cyc_Flags_verbose=(intptr_t)0;
intptr_t Cyc_Flags_warn_alias_coerce=(intptr_t)0;
intptr_t Cyc_Flags_warn_region_coerce=(intptr_t)0;
enum Cyc_Flags_C_Compilers Cyc_Flags_c_compiler=Cyc_Flags_Gcc_c;
intptr_t Cyc_Flags_porting_c_code=(intptr_t)0;
intptr_t Cyc_Flags_no_regions=(intptr_t)0;
intptr_t Cyc_Flags_no_reaps=(intptr_t)0;
intptr_t Cyc_Flags_override_fat=(intptr_t)0;
intptr_t Cyc_Flags_resolve=(intptr_t)0;
intptr_t Cyc_Flags_interproc=(intptr_t)0;
intptr_t Cyc_Flags_no_merge=(intptr_t)1;
intptr_t Cyc_Flags_no_register=(intptr_t)0;
intptr_t Cyc_Flags_noexpand_r=(intptr_t)0;
intptr_t Cyc_Flags_warn_bounds_checks=(intptr_t)0;
intptr_t Cyc_Flags_warn_all_null_deref=(intptr_t)0;
intptr_t Cyc_Flags_warn_override=(intptr_t)0;
intptr_t Cyc_Flags_warn_lose_unique=(intptr_t)0;
intptr_t Cyc_Flags_tc_aggressive_warn=(intptr_t)0;
enum Cyc_Flags_Cyclone_Passes Cyc_Flags_stop_after_pass=Cyc_Flags_AllPasses;
intptr_t Cyc_Flags_print_parser_state_and_token=(intptr_t)0;
intptr_t Cyc_Flags_allpaths=(intptr_t)1;
intptr_t Cyc_Flags_debug_assn=(intptr_t)0;
intptr_t Cyc_Flags_print_unprovable=(intptr_t)0;
intptr_t Cyc_Flags_warn_assert=(intptr_t)0;
unsigned Cyc_Flags_max_vc_summary=500U;
unsigned Cyc_Flags_max_vc_paths=33U;
unsigned Cyc_Flags_max_vc_term_size=100000U;
intptr_t Cyc_Flags_better_widen=(intptr_t)0;
# 55
void Cyc_Flags_set_all_warnings (void){
Cyc_Flags_warn_bounds_checks= (intptr_t)1;
Cyc_Flags_warn_all_null_deref= (intptr_t)1;
Cyc_Flags_warn_lose_unique= (intptr_t)1;
Cyc_Flags_warn_alias_coerce= (intptr_t)1;
Cyc_Flags_warn_region_coerce= (intptr_t)1;
Cyc_Flags_tc_aggressive_warn= (intptr_t)1;
Cyc_Flags_warn_override= (intptr_t)1;
Cyc_Flags_warn_assert= (intptr_t)1;}
# 66
void Cyc_Flags_set_parseonly (void){enum Cyc_Flags_Cyclone_Passes _T0;enum Cyc_Flags_Cyclone_Passes _T1;int _T2;_T1= Cyc_Flags_stop_after_pass;_T2= (int)_T1;if(_T2 >= 1)goto _TL0;_T0= Cyc_Flags_stop_after_pass;goto _TL1;_TL0: _T0= 1U;_TL1: Cyc_Flags_stop_after_pass= _T0;}
void Cyc_Flags_set_crgnonly (void){enum Cyc_Flags_Cyclone_Passes _T0;enum Cyc_Flags_Cyclone_Passes _T1;int _T2;_T1= Cyc_Flags_stop_after_pass;_T2= (int)_T1;
if(_T2 >= 3)goto _TL2;_T0= Cyc_Flags_stop_after_pass;goto _TL3;_TL2: _T0= 3U;_TL3: Cyc_Flags_stop_after_pass= _T0;}
# 70
void Cyc_Flags_set_tconly (void){enum Cyc_Flags_Cyclone_Passes _T0;enum Cyc_Flags_Cyclone_Passes _T1;int _T2;_T1= Cyc_Flags_stop_after_pass;_T2= (int)_T1;
if(_T2 >= 4)goto _TL4;_T0= Cyc_Flags_stop_after_pass;goto _TL5;_TL4: _T0= 4U;_TL5: Cyc_Flags_stop_after_pass= _T0;}
# 73
void Cyc_Flags_set_cfonly (void){enum Cyc_Flags_Cyclone_Passes _T0;enum Cyc_Flags_Cyclone_Passes _T1;int _T2;_T1= Cyc_Flags_stop_after_pass;_T2= (int)_T1;
if(_T2 >= 6)goto _TL6;_T0= Cyc_Flags_stop_after_pass;goto _TL7;_TL6: _T0= 6U;_TL7: Cyc_Flags_stop_after_pass= _T0;}
