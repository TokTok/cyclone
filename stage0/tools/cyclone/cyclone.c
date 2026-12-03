#include <cyc_include.h>
 struct Cyc_Core_DynamicRegion;
# 325 "./cyclone/library/std/core.h"
void Cyc_Core_rethrow(void*);
# 329
const char*Cyc_Core_get_exn_name(void*);
# 331
const char*Cyc_Core_get_exn_filename (void);
# 338
int Cyc_Core_get_exn_lineno (void);struct Cyc___cycFILE;
# 53 "./cyclone/library/std/cycboot.h"
extern struct Cyc___cycFILE*Cyc_stderr;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 88
extern int Cyc_fflush(struct Cyc___cycFILE*);
# 100
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 157
extern int Cyc_printf(struct _fat_ptr,struct _fat_ptr);
# 269
extern struct Cyc___cycFILE*Cyc_file_open(struct _fat_ptr,struct _fat_ptr);
extern void Cyc_file_close(struct Cyc___cycFILE*);
# 317
extern void exit(int);struct Cyc_timeval{long tv_sec;long tv_usec;};
# 325
extern int gettimeofday(struct Cyc_timeval*,void*);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 173 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_rev(struct Cyc_List_List*);
# 40 "./cyclone/library/std/string.h"
extern unsigned long Cyc_strlen(struct _fat_ptr);
# 51
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);
# 49 "./cyclone/library/std/position.h"
extern intptr_t Cyc_Position_use_gcc_style_location;struct Cyc_Absyn_Exp{void*topt;void*r;uintptr_t loc;void*annot;};struct Cyc_Absynpp_Params{intptr_t expand_typedefs;intptr_t qvar_to_Cids;intptr_t add_cyc_prefix;intptr_t decls_first;intptr_t rewrite_temp_tvars;intptr_t print_all_tvars;intptr_t print_all_kinds;intptr_t print_all_effects;intptr_t print_using_stmts;intptr_t print_externC_stmts;intptr_t print_full_evars;intptr_t print_zeroterm;intptr_t generate_line_directives;intptr_t use_curr_namespace;struct Cyc_List_List*curr_namespace;intptr_t gen_clean_cyclone;};
# 54 "./cyclone/library/compiler/absynpp.h"
void Cyc_Absynpp_set_params(struct Cyc_Absynpp_Params*);
# 56
extern struct Cyc_Absynpp_Params Cyc_Absynpp_cyc_params_r;extern struct Cyc_Absynpp_Params Cyc_Absynpp_c_params_r;
# 58
void Cyc_Absynpp_decllist2file(struct Cyc_List_List*,struct Cyc___cycFILE*);
# 26 "./cyclone/library/compiler/absyndump.h"
void Cyc_Absyndump_set_params(struct Cyc_Absynpp_Params*);
void Cyc_Absyndump_dumpdecllist2file(struct Cyc_List_List*,struct Cyc___cycFILE*);struct Cyc___cycFILE;
# 98 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct Cyc___cycFILE*Cyc_stderr;
# 145
extern int Cyc_fflush(struct Cyc___cycFILE*);
# 161
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 235
extern int Cyc_printf(struct _fat_ptr,struct _fat_ptr);
# 359
extern struct Cyc___cycFILE*Cyc_file_open(struct _fat_ptr,struct _fat_ptr);
extern void Cyc_file_close(struct Cyc___cycFILE*);
# 14 "./cyclone/library/compiler/bansheeif.h"
intptr_t Cyc_BansheeIf_banshee_init (void);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};
# 31 "./cyclone/library/compiler/binding.h"
void Cyc_Binding_resolve_all(struct Cyc_List_List*);struct Cyc_Tcenv_Genv{struct Cyc_Dict_Dict aggrdecls;struct Cyc_Dict_Dict datatypedecls;struct Cyc_Dict_Dict enumdecls;struct Cyc_Dict_Dict typedefs;struct Cyc_Dict_Dict ordinaries;};struct Cyc_Tcenv_Fenv;struct Cyc_Tcenv_Tenv{struct Cyc_List_List*ns;struct Cyc_Tcenv_Genv*ae;struct Cyc_Tcenv_Fenv*le;intptr_t allow_valueof: 1;intptr_t in_extern_c_include: 1;intptr_t in_tempest: 1;intptr_t tempest_generalize: 1;intptr_t in_extern_c_inc_repeat: 1;};
# 68 "./cyclone/library/compiler/tcenv.h"
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_tc_init (void);struct Cyc_Hashtable_Table;struct Cyc_Set_Set;struct Cyc_Xarray_Xarray{struct _fat_ptr elmts;int num_elmts;};struct Cyc_Toc_TocState{struct Cyc_List_List**tuple_types;struct Cyc_List_List**anon_aggr_types;struct Cyc_Dict_Dict*aggrs_so_far;struct Cyc_List_List**abs_struct_types;struct Cyc_Set_Set**datatypes_so_far;struct Cyc_Dict_Dict*xdatatypes_so_far;struct Cyc_Dict_Dict*qvar_tags;struct Cyc_Xarray_Xarray*temp_labels;};struct Cyc_Toc_TocStateWrap{struct Cyc_Core_DynamicRegion*dyn;struct Cyc_Toc_TocState*state;};struct Cyc_Toc_TocContext{struct Cyc_List_List*result_decls;struct Cyc_Hashtable_Table**pop_tables;struct Cyc_Hashtable_Table**fn_pop_table;int tuple_type_counter;int temp_var_counter;int fresh_label_counter;struct Cyc_Toc_TocStateWrap*toc_state;struct Cyc_List_List*tagged_union_cache;void*void_star_type_cache;void*fat_ptr_type_cache;void*rgn_type_cache;void*aqualt_type_cache;struct Cyc_Absyn_Exp*aliasable_qual_exp_cache;struct Cyc_Absyn_Exp*get_exn_thrown_exp_cache;struct _fat_ptr globals;struct Cyc_List_List*fn_values;intptr_t c_fn_ptrs;void*fn_value_type_cache;};
# 120 "./cyclone/library/compiler/toc.h"
struct Cyc_List_List*Cyc_Toc_toc(struct Cyc_Toc_TocContext*,struct Cyc_Hashtable_Table*,struct Cyc_List_List*);
# 139
struct Cyc_Toc_TocContext*Cyc_Toc_Toc_Ctx_create (void);
void Cyc_Toc_Toc_Ctx_destroy(struct Cyc_Toc_TocContext*);struct Cyc_Tc_TcContext{intptr_t debug;struct _fat_ptr tc_msg;};
# 35 "./cyclone/library/compiler/tc.h"
struct Cyc_Tc_TcContext*Cyc_Tc_tc_init (void);
# 37
void Cyc_Tc_tc(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,intptr_t,struct Cyc_List_List*);
# 41
struct Cyc_List_List*Cyc_Tc_treeshake(struct Cyc_Tcenv_Tenv*,struct Cyc_List_List*);
# 39 "./cyclone/library/compiler/cifc.h"
void Cyc_Cifc_set_inst_tvar (void);
# 38 "./cyclone/library/compiler/currgn.h"
void Cyc_CurRgn_adjust_all(struct Cyc_List_List*);
# 28 "./cyclone/library/compiler/flags.h"
extern intptr_t Cyc_Flags_verbose;
# 32
extern intptr_t Cyc_Flags_porting_c_code;
# 36
extern intptr_t Cyc_Flags_no_regions;
# 38
extern intptr_t Cyc_Flags_no_reaps;
# 41
extern intptr_t Cyc_Flags_interproc;
# 46
extern intptr_t Cyc_Flags_no_register;
# 49
extern intptr_t Cyc_Flags_warn_override;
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
# 81
extern intptr_t Cyc_Flags_noexpand_r;
# 86
extern intptr_t Cyc_Flags_allpaths;
# 92
extern intptr_t Cyc_Flags_print_unprovable;
# 94
enum Cyc_Flags_C_Compilers{Cyc_Flags_Gcc_c =0U,Cyc_Flags_Vc_c =1U};
# 98
extern enum Cyc_Flags_C_Compilers Cyc_Flags_c_compiler;
# 108
enum Cyc_Flags_Cyclone_Passes{Cyc_Flags_Cpp =0U,Cyc_Flags_Parsing =1U,Cyc_Flags_Binding =2U,Cyc_Flags_CurrentRegion =3U,Cyc_Flags_TypeChecking =4U,Cyc_Flags_Jumps =5U,Cyc_Flags_FlowAnalysis =6U,Cyc_Flags_VCGen =7U,Cyc_Flags_CheckInsertion =8U,Cyc_Flags_Toc =9U,Cyc_Flags_AggregateRemoval =10U,Cyc_Flags_LabelRemoval =11U,Cyc_Flags_TempRename =12U,Cyc_Flags_CastRemoval =13U,Cyc_Flags_EvalOrder =14U,Cyc_Flags_AllPasses =15U};
# 126
extern enum Cyc_Flags_Cyclone_Passes Cyc_Flags_stop_after_pass;
# 128
void Cyc_Flags_set_parseonly (void);
void Cyc_Flags_set_crgnonly (void);
void Cyc_Flags_set_tconly (void);
void Cyc_Flags_set_cfonly (void);
# 136
extern intptr_t Cyc_Flags_print_parser_state_and_token;
# 140
extern unsigned Cyc_Flags_max_vc_summary;
# 144
extern unsigned Cyc_Flags_max_vc_paths;
# 148
extern unsigned Cyc_Flags_max_vc_term_size;
# 151
void Cyc_Flags_set_all_warnings (void);
# 155
extern intptr_t Cyc_Flags_better_widen;struct Cyc_JumpAnalysis_Jump_Anal_Result{struct Cyc_Hashtable_Table*pop_tables;struct Cyc_Hashtable_Table*succ_tables;struct Cyc_Hashtable_Table*pat_pop_tables;};
# 47 "./cyclone/library/compiler/jump_analysis.h"
struct Cyc_JumpAnalysis_Jump_Anal_Result*Cyc_JumpAnalysis_jump_analysis(struct Cyc_List_List*);
# 40 "./cyclone/library/compiler/insert_checks.h"
void Cyc_InsertChecks_insert_checks(struct Cyc_List_List*,struct Cyc_JumpAnalysis_Jump_Anal_Result*,intptr_t);
# 23 "./cyclone/library/compiler/lex.h"
void Cyc_Lex_pos_init (void);
void Cyc_Lex_lex_init(intptr_t);
# 29 "./cyclone/library/compiler/low_treeshake.h"
struct Cyc_List_List*Cyc_LowTreeShake_shake(struct Cyc_List_List*);
# 33 "./cyclone/library/compiler/lower.h"
extern struct Cyc_List_List*Cyc_Lower_lower(struct Cyc_Toc_TocContext*,struct Cyc_List_List*);
# 32 "./cyclone/library/compiler/new_control_flow.h"
void Cyc_NewControlFlow_cf_check(struct Cyc_JumpAnalysis_Jump_Anal_Result*,struct Cyc_List_List*);
# 25 "./cyclone/library/compiler/parse.h"
struct Cyc_List_List*Cyc_Parse_parse_file(struct Cyc___cycFILE*);extern char Cyc_Parse_Exit[5U];
# 27 "./cyclone/library/compiler/remove_aggregates.h"
struct Cyc_List_List*Cyc_RemoveAggrs_remove_aggrs(struct Cyc_Toc_TocContext*,struct Cyc_List_List*);
# 29 "./cyclone/library/compiler/remove_casts.h"
struct Cyc_List_List*Cyc_RemoveCasts_remove_casts(struct Cyc_List_List*);
# 25 "./cyclone/library/compiler/remove_labels.h"
struct Cyc_List_List*Cyc_RemoveLabels_remove_unused_labels(struct Cyc_List_List*);
# 29 "./cyclone/library/compiler/rename_temps.h"
struct Cyc_List_List*Cyc_RenameTemps_rename(struct Cyc_List_List*);
# 28 "./cyclone/library/compiler/toseqc.h"
extern struct Cyc_List_List*Cyc_Toseqc_toseqc(struct Cyc_Toc_TocContext*,struct Cyc_List_List*);
# 29 "./cyclone/library/compiler/warn.h"
extern void Cyc_Warn_reset(struct _fat_ptr);
# 33
extern int Cyc_Warn_max_errors;
# 37
extern intptr_t Cyc_Warn_error_p (void);
# 41
void Cyc_Warn_warn(uintptr_t,struct _fat_ptr,struct _fat_ptr);
void Cyc_Warn_flush_warnings (void);struct Cyc_Arg_Unit_spec_Arg_Spec_struct{int tag;const struct _CycFn*f1;};struct Cyc_Arg_Set_spec_Arg_Spec_struct{int tag;intptr_t*f1;};struct Cyc_Arg_Clear_spec_Arg_Spec_struct{int tag;intptr_t*f1;};struct Cyc_Arg_String_spec_Arg_Spec_struct{int tag;const struct _CycFn*f1;};struct Cyc_Arg_Int_spec_Arg_Spec_struct{int tag;const struct _CycFn*f1;};
# 66 "./cyclone/library/std/arg.h"
extern void Cyc_Arg_usage(struct Cyc_List_List*,struct _fat_ptr);
# 69
extern int Cyc_Arg_current;
# 71
extern void Cyc_Arg_parse(struct Cyc_List_List*,const struct _CycFn*,const struct _CycFn*,struct _fat_ptr,struct _fat_ptr);
# 49 "cyclone/tools/cyclone/cyclone.cyc"
void Cyc_Port_port(struct Cyc_List_List*);
# 58
static intptr_t Cyc_pp_r=(intptr_t)0;
static intptr_t Cyc_noshake_r=(intptr_t)0;
static intptr_t Cyc_noprint_r=(intptr_t)0;
static intptr_t Cyc_elim_se_r=(intptr_t)0;
static intptr_t Cyc_add_cyc_namespace_r=(intptr_t)1;
static intptr_t Cyc_generate_line_directives_r=(intptr_t)1;
static intptr_t Cyc_print_full_evars_r=(intptr_t)0;
static intptr_t Cyc_print_all_tvars_r=(intptr_t)0;
static intptr_t Cyc_print_all_kinds_r=(intptr_t)0;
static intptr_t Cyc_print_all_effects_r=(intptr_t)0;
static intptr_t Cyc_toseqc_r=(intptr_t)1;
static intptr_t Cyc_vcgen_r=(intptr_t)1;
static intptr_t Cyc_nolower_r=(intptr_t)0;
# 75
void Cyc_set_c_compiler(struct _fat_ptr s){struct _fat_ptr _T0;struct _fat_ptr _T1;int _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;int _T5;_T0= s;_T1= 
_tag_fat("vc",sizeof(char),3U);_T2= Cyc_strcmp(_T0,_T1);if(_T2!=0)goto _TL0;
Cyc_Flags_c_compiler= 1U;goto _TL1;
_TL0: _T3= s;_T4= _tag_fat("gcc",sizeof(char),4U);_T5= Cyc_strcmp(_T3,_T4);if(_T5!=0)goto _TL2;
Cyc_Flags_c_compiler= 0U;goto _TL3;_TL2: _TL3: _TL1:;}
# 84
void Cyc_set_port_c_code (void){
Cyc_Flags_porting_c_code= (intptr_t)1;
Cyc_Warn_max_errors= 65535;
Cyc_Flags_set_parseonly();}
# 90
static struct _fat_ptr Cyc_output_file={(void*)0,(void*)0,(void*)(0 + 0)};
static void Cyc_set_output_file(struct _fat_ptr s){Cyc_output_file= s;}
# 97
extern char*Carch;
extern char*Cversion;
# 101
static void Cyc_set_many_errors (void){Cyc_Warn_max_errors= 65535;}
# 104
static void Cyc_print_version (void){struct Cyc_String_pa_PrintArg_struct _T0;struct _fat_ptr _T1;void*_T2;void*_T3;unsigned _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct Cyc_String_pa_PrintArg_struct _T7;struct _fat_ptr _T8;void*_T9;void*_TA;unsigned _TB;struct _fat_ptr _TC;struct _fat_ptr _TD;{struct Cyc_String_pa_PrintArg_struct _TE;_TE.tag= 0;{char*_TF=Cversion;_T2= (void*)_TF;_T3= (void*)_TF;_T4= _get_zero_arr_size_char(_T3,1U);_T1= _tag_fat(_T2,sizeof(char),_T4);}
_TE.f1= _T1;_T0= _TE;}{struct Cyc_String_pa_PrintArg_struct _TE=_T0;void*_TF[1];_TF[0]= & _TE;_T5= _tag_fat("The Cyclone compiler, version %s\n",sizeof(char),34U);_T6= _tag_fat(_TF,sizeof(void*),1);Cyc_printf(_T5,_T6);}{struct Cyc_String_pa_PrintArg_struct _TE;_TE.tag= 0;{char*_TF=Carch;_T9= (void*)_TF;_TA= (void*)_TF;_TB= _get_zero_arr_size_char(_TA,1U);_T8= _tag_fat(_T9,sizeof(char),_TB);}
_TE.f1= _T8;_T7= _TE;}{struct Cyc_String_pa_PrintArg_struct _TE=_T7;void*_TF[1];_TF[0]= & _TE;_TC= _tag_fat("Compiled for architecture: %s\n",sizeof(char),31U);_TD= _tag_fat(_TF,sizeof(void*),1);Cyc_printf(_TC,_TD);}
exit(0);}
# 110
static intptr_t Cyc_is_cyclone_sourcefile(struct _fat_ptr s){intptr_t _T0;struct _fat_ptr _T1;unsigned long _T2;int _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;int _T6;int _T7;intptr_t _T8;
unsigned long len=Cyc_strlen(s);
# 113
if(len > 4UL)goto _TL4;_T0= (intptr_t)0;
return _T0;_TL4: _T1= s;_T2= len - 4UL;_T3= (int)_T2;_T4= 
_fat_ptr_plus(_T1,sizeof(char),_T3);_T5= _tag_fat(".cyc",sizeof(char),5U);_T6= Cyc_strcmp(_T4,_T5);_T7= _T6==0;_T8= (intptr_t)_T7;return _T8;}
# 118
static void Cyc_clear_lineno (void){Cyc_generate_line_directives_r= (intptr_t)0;}
# 120
static void Cyc_set_elim_se (void){
# 122
Cyc_elim_se_r= (intptr_t)1;}
# 125
static void Cyc_set_notoseqc (void){Cyc_toseqc_r= (intptr_t)0;}
static void Cyc_set_nocyc (void){Cyc_add_cyc_namespace_r= (intptr_t)0;}
# 128
static void Cyc_set_noreaps (void){
# 131
Cyc_Flags_no_reaps= (intptr_t)1;}
# 134
static void Cyc_warn_noinf(struct _fat_ptr option){struct Cyc_String_pa_PrintArg_struct _T0;uintptr_t _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;{struct Cyc_String_pa_PrintArg_struct _T4;_T4.tag= 0;
# 138
_T4.f1= option;_T0= _T4;}{struct Cyc_String_pa_PrintArg_struct _T4=_T0;void*_T5[1];_T5[0]= & _T4;_T1= (uintptr_t)0U;_T2= 
# 137
_tag_fat("Interprocedural inference is not supported by this build of Cyclone; ignoring %s option",sizeof(char),88U);_T3= _tag_fat(_T5,sizeof(void*),1);Cyc_Warn_warn(_T1,_T2,_T3);}}
# 141
static intptr_t Cyc_binit_done=(intptr_t)0;
# 143
static void Cyc_set_interproc (void){intptr_t _T0;intptr_t _T1;struct _fat_ptr _T2;_T0= Cyc_binit_done;
if(_T0)goto _TL6;else{goto _TL8;}
_TL8: Cyc_binit_done= (intptr_t)1;_T1= 
Cyc_BansheeIf_banshee_init();if(!_T1)goto _TL9;
Cyc_Flags_interproc= (intptr_t)1;goto _TLA;
# 149
_TL9: _T2= _tag_fat("--inf",sizeof(char),6U);Cyc_warn_noinf(_T2);_TLA: goto _TL7;_TL6: _TL7:;}
# 154
static struct Cyc_List_List*Cyc_cyclone_files=0;
# 156
static void Cyc_add_other(struct _fat_ptr s){struct Cyc_List_List*_T0;struct _fat_ptr*_T1;{struct Cyc_List_List*_T2=_cycalloc(sizeof(struct Cyc_List_List));{struct _fat_ptr*_T3=_cycalloc(sizeof(struct _fat_ptr));
# 158
*_T3= s;_T1= (struct _fat_ptr*)_T3;}_T2->hd= _T1;_T2->tl= Cyc_cyclone_files;_T0= (struct Cyc_List_List*)_T2;}Cyc_cyclone_files= _T0;}
# 161
static intptr_t Cyc_add_other_flag(struct _fat_ptr s){intptr_t _T0;_T0= (intptr_t)0;return _T0;}
# 165
intptr_t Cyc_compile_failure=(intptr_t)0;struct _try_env15{int exit;struct Cyc___cycFILE*ret;struct _fat_ptr*v0;struct _fat_ptr*v1;};static void _try_body15(void*env_void){void*_T0;struct _try_env15*_T1;struct _fat_ptr*_T2;struct _fat_ptr _T3;struct _try_env15*_T4;struct _fat_ptr*_T5;struct _fat_ptr _T6;struct _try_env15*_T7;struct _try_env15*_T8;_T0= env_void;{struct _try_env15*env=(struct _try_env15*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= env;_T5= _T4->v1;_T6= *_T5;{struct Cyc___cycFILE*_T9=
# 169
Cyc_file_open(_T3,_T6);_npop_handler(0);_T7= env;_T7->ret= _T9;_T8= env;_T8->exit= 1;return;}_pop_handler();}}
# 167
static struct Cyc___cycFILE*Cyc_try_file_open(struct _fat_ptr filename,struct _fat_ptr mode,struct _fat_ptr msg_part){void(*_T0)(void*env_void);struct _try_env15*_T1;int _T2;void*_T3;struct Cyc_String_pa_PrintArg_struct _T4;struct Cyc_String_pa_PrintArg_struct _T5;struct Cyc___cycFILE*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;int _T9;struct Cyc___cycFILE*_TA;struct _try_env15 _TB;_TB.exit= 0;_TB.v0= & filename;_TB.v1= & mode;_T0= _try_body15;_T1= & _TB;_T2= _cyc_try(_T0,_T1);if(!_T2)goto _TLB;_T3= Cyc_Core_get_exn_thrown();{void*_TC=(void*)_T3;
# 172
Cyc_compile_failure= (intptr_t)1;{struct Cyc_String_pa_PrintArg_struct _TD;_TD.tag= 0;
_TD.f1= msg_part;_T4= _TD;}{struct Cyc_String_pa_PrintArg_struct _TD=_T4;{struct Cyc_String_pa_PrintArg_struct _TE;_TE.tag= 0;_TE.f1= filename;_T5= _TE;}{struct Cyc_String_pa_PrintArg_struct _TE=_T5;void*_TF[2];_TF[0]= & _TD;_TF[1]= & _TE;_T6= Cyc_stderr;_T7= _tag_fat("\nError: couldn't open %s %s\n",sizeof(char),29U);_T8= _tag_fat(_TF,sizeof(void*),2);Cyc_fprintf(_T6,_T7,_T8);}}
Cyc_fflush(Cyc_stderr);
return 0;;}goto _TLC;_TLB: _T9= _TB.exit;if(_T9!=1)goto _TLD;_TA= _TB.ret;return _TA;_TLD: _TLC:;}struct _tuple13{void*f0;const char*f1;int f2;};
# 179
static struct _tuple13*Cyc_uncaught_exn=0;
# 181
extern void CYCALLOCPROFILE_mark(const char*);
# 185
static struct Cyc_timeval Cyc_now (void){struct Cyc_timeval*_T0;struct Cyc_timeval*_T1;struct Cyc_timeval _T2;
struct Cyc_timeval tv;_T0= & tv;_T1= (struct Cyc_timeval*)_T0;
gettimeofday(_T1,0);_T2= tv;
return _T2;}struct _try_env1D{int exit;void**v0;const struct _CycFn**v1;void**v2;struct Cyc_List_List**v3;};static void _try_body1D(void*env_void){void*_T0;struct _try_env1D*_T1;void**_T2;void*_T3;struct _try_env1D*_T4;const struct _CycFn**_T5;void(*_T6)(void);void*(*_T7)(const struct _CycFn*self,void*,void*);struct _try_env1D*_T8;void**_T9;void*_TA;struct _try_env1D*_TB;struct Cyc_List_List**_TC;struct Cyc_List_List*_TD;void*_TE;_T0= env_void;{struct _try_env1D*env=(struct _try_env1D*)_T0;_T1= env;_T2= _T1->v0;_T4= env;_T5= _T4->v1;{const struct _CycFn*_TF=*_T5;_T6= _TF->call;_T7= (void*(*)(const struct _CycFn*self,void*,void*))_T6;_T8= env;_T9= _T8->v2;_TA= *_T9;_TB= env;_TC= _TB->v3;_TD= *_TC;_TE= (void*)_TD;_T3= _T7(_TF,_TA,_TE);}
# 199
*_T2= _T3;_pop_handler();}}
# 191
static void*Cyc_do_stage(struct _fat_ptr stage_name,struct Cyc_List_List*tds,const struct _CycFn*f,void*env,void*onfail){struct _fat_ptr _T0;unsigned char*_T1;const char*_T2;intptr_t _T3;void(*_T4)(void*env_void);struct _try_env1D*_T5;int _T6;void*_T7;intptr_t _T8;struct Cyc_String_pa_PrintArg_struct _T9;struct Cyc___cycFILE*_TA;struct _fat_ptr _TB;struct _fat_ptr _TC;struct _tuple13*_TD;intptr_t _TE;intptr_t _TF;struct Cyc___cycFILE*_T10;struct _fat_ptr _T11;struct _fat_ptr _T12;intptr_t _T13;struct Cyc_String_pa_PrintArg_struct _T14;struct Cyc___cycFILE*_T15;struct _fat_ptr _T16;struct _fat_ptr _T17;struct Cyc_timeval _T18;long _T19;struct Cyc_timeval _T1A;long _T1B;struct Cyc_timeval _T1C;long _T1D;struct Cyc_Int_pa_PrintArg_struct _T1E;struct Cyc_timeval _T1F;long _T20;struct Cyc_Int_pa_PrintArg_struct _T21;struct Cyc_timeval _T22;long _T23;struct Cyc___cycFILE*_T24;struct _fat_ptr _T25;struct _fat_ptr _T26;void*_T27;_T0= stage_name;_T1= _untag_fat_ptr_check_bound(_T0,sizeof(char),1U);_T2= (const char*)_T1;
# 193
CYCALLOCPROFILE_mark(_T2);{
struct Cyc_timeval start;struct Cyc_timeval end;_T3= Cyc_Flags_verbose;
if(!_T3)goto _TLF;
start= Cyc_now();goto _TL10;_TLF: _TL10: {
# 198
void*ans;{struct _try_env1D _T28;_T28.exit= 0;_T28.v0= & ans;_T28.v1= & f;_T28.v2= & env;_T28.v3= & tds;_T4= _try_body1D;_T5= & _T28;_T6= _cyc_try(_T4,_T5);if(!_T6)goto _TL11;_T7= Cyc_Core_get_exn_thrown();{void*_T29=(void*)_T7;void*_T2A;_T2A= _T29;{void*x=_T2A;
# 202
ans= onfail;_T8= 
Cyc_Warn_error_p();if(!_T8)goto _TL13;goto _LL0;_TL13:
# 205
 Cyc_compile_failure= (intptr_t)1;{struct Cyc_String_pa_PrintArg_struct _T2B;_T2B.tag= 0;
_T2B.f1= stage_name;_T9= _T2B;}{struct Cyc_String_pa_PrintArg_struct _T2B=_T9;void*_T2C[1];_T2C[0]= & _T2B;_TA= Cyc_stderr;_TB= _tag_fat("COMPILER STAGE %s (unexpected exception)\n",sizeof(char),42U);_TC= _tag_fat(_T2C,sizeof(void*),1);Cyc_fprintf(_TA,_TB,_TC);}{struct _tuple13*_T2B=_cycalloc(sizeof(struct _tuple13));
_T2B->f0= x;({__typeof__(Cyc_Core_get_exn_filename())_T2C=Cyc_Core_get_exn_filename();_T2B->f1= _T2C;});({__typeof__(Cyc_Core_get_exn_lineno())_T2C=Cyc_Core_get_exn_lineno();_T2B->f2= _T2C;});_TD= (struct _tuple13*)_T2B;}Cyc_uncaught_exn= _TD;goto _LL0;}_LL0:;}goto _TL12;_TL11: _TL12:;}_TE= 
# 210
Cyc_Warn_error_p();if(!_TE)goto _TL15;
Cyc_compile_failure= (intptr_t)1;goto _TL16;_TL15: _TL16: _TF= Cyc_compile_failure;
if(!_TF)goto _TL17;_T10= Cyc_stderr;_T11= 
_tag_fat("\nCOMPILATION FAILED!\n",sizeof(char),22U);_T12= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T10,_T11,_T12);
Cyc_fflush(Cyc_stderr);goto _TL18;
_TL17: _T13= Cyc_Flags_verbose;if(!_T13)goto _TL19;{struct Cyc_String_pa_PrintArg_struct _T28;_T28.tag= 0;
_T28.f1= stage_name;_T14= _T28;}{struct Cyc_String_pa_PrintArg_struct _T28=_T14;void*_T29[1];_T29[0]= & _T28;_T15= Cyc_stderr;_T16= _tag_fat("%s completed ",sizeof(char),14U);_T17= _tag_fat(_T29,sizeof(void*),1);Cyc_fprintf(_T15,_T16,_T17);}
end= Cyc_now();_T18= start;_T19= _T18.tv_sec;
end.tv_sec= end.tv_sec - _T19;_T1A= start;_T1B= _T1A.tv_usec;
end.tv_usec= end.tv_usec - _T1B;_T1C= end;_T1D= _T1C.tv_usec;
if(_T1D >= 0L)goto _TL1B;
end.tv_usec= end.tv_usec + 1000000L;
end.tv_sec= end.tv_sec + -1;goto _TL1C;_TL1B: _TL1C:{struct Cyc_Int_pa_PrintArg_struct _T28;_T28.tag= 1;_T1F= end;_T20= _T1F.tv_sec;
# 224
_T28.f1= (int)_T20;_T1E= _T28;}{struct Cyc_Int_pa_PrintArg_struct _T28=_T1E;{struct Cyc_Int_pa_PrintArg_struct _T29;_T29.tag= 1;_T22= end;_T23= _T22.tv_usec;_T29.f1= (int)_T23;_T21= _T29;}{struct Cyc_Int_pa_PrintArg_struct _T29=_T21;void*_T2A[2];_T2A[0]= & _T28;_T2A[1]= & _T29;_T24= Cyc_stderr;_T25= _tag_fat("(%d.%06d secs)\n",sizeof(char),16U);_T26= _tag_fat(_T2A,sizeof(void*),2);Cyc_fprintf(_T24,_T25,_T26);}}
Cyc_fflush(Cyc_stderr);goto _TL1A;_TL19: _TL1A: _TL18: _T27= ans;
# 227
return _T27;}}}struct _try_env2A{int exit;struct Cyc_List_List**v0;struct Cyc___cycFILE**v1;};static void _try_body2A(void*env_void){void*_T0;struct _try_env2A*_T1;struct Cyc_List_List**_T2;struct _try_env2A*_T3;struct Cyc___cycFILE**_T4;struct Cyc___cycFILE*_T5;struct _try_env2A*_T6;struct Cyc___cycFILE**_T7;struct Cyc___cycFILE*_T8;_T0= env_void;{struct _try_env2A*env=(struct _try_env2A*)_T0;_T1= env;_T2= _T1->v0;_T3= env;_T4= _T3->v1;_T5= *_T4;
# 235
({__typeof__(Cyc_Parse_parse_file(_T5))_T9=Cyc_Parse_parse_file(_T5);*_T2= _T9;});_T6= env;_T7= _T6->v1;_T8= *_T7;
Cyc_file_close(_T8);_pop_handler();}}
# 230
static struct Cyc_List_List*Cyc_do_parse(struct Cyc___cycFILE*f,struct Cyc_List_List*ignore){intptr_t _T0;void(*_T1)(void*env_void);struct _try_env2A*_T2;int _T3;void*_T4;char**_T5;char*_T6;char*_T7;intptr_t _T8;struct Cyc_List_List*_T9;_T0= (intptr_t)1;
Cyc_Lex_lex_init(_T0);
Cyc_Lex_pos_init();{
struct Cyc_List_List*ans=0;{struct _try_env2A _TA;_TA.exit= 0;_TA.v0= & ans;_TA.v1= & f;_T1= _try_body2A;_T2= & _TA;_T3= _cyc_try(_T1,_T2);if(!_T3)goto _TL1D;_T4= Cyc_Core_get_exn_thrown();{void*_TB=(void*)_T4;void*_TC;_T5= (char**)_TB;_T6= *_T5;_T7= Cyc_Parse_Exit;if(_T6!=_T7)goto _TL1F;
# 239
Cyc_file_close(f);
Cyc_compile_failure= (intptr_t)1;goto _LL0;_TL1F: _TC= _TB;{void*e=_TC;
# 243
Cyc_file_close(f);
Cyc_Core_rethrow(e);}_LL0:;}goto _TL1E;_TL1D: _TL1E:;}_T8= (intptr_t)1;
# 246
Cyc_Lex_lex_init(_T8);_T9= ans;
return _T9;}}
# 250
static intptr_t Cyc_do_binding(intptr_t ignore,struct Cyc_List_List*tds){intptr_t _T0;
Cyc_Binding_resolve_all(tds);_T0= (intptr_t)1;
return _T0;}
# 255
static intptr_t Cyc_do_adjust(intptr_t ignore,struct Cyc_List_List*tds){intptr_t _T0;
Cyc_CurRgn_adjust_all(tds);_T0= (intptr_t)1;
return _T0;}
# 260
static struct Cyc_List_List*Cyc_do_typecheck(struct Cyc_Tcenv_Tenv*te,struct Cyc_List_List*tds){struct Cyc_Tc_TcContext*_T0;struct Cyc_Tcenv_Tenv*_T1;intptr_t _T2;struct Cyc_List_List*_T3;intptr_t _T4;struct Cyc_List_List*_T5;
struct Cyc_Tc_TcContext*ctx=Cyc_Tc_tc_init();_T0= ctx;_T1= te;_T2= (intptr_t)1;_T3= tds;
Cyc_Tc_tc(_T0,_T1,_T2,_T3);_T4= Cyc_noshake_r;
if(_T4)goto _TL21;else{goto _TL23;}
_TL23: tds= Cyc_Tc_treeshake(te,tds);goto _TL22;_TL21: _TL22: _T5= tds;
return _T5;}
# 268
static struct Cyc_JumpAnalysis_Jump_Anal_Result*Cyc_do_jumpanalysis(intptr_t ignore,struct Cyc_List_List*tds){struct Cyc_JumpAnalysis_Jump_Anal_Result*_T0;_T0= 
Cyc_JumpAnalysis_jump_analysis(tds);return _T0;}
# 272
static struct Cyc_List_List*Cyc_do_cfcheck(struct Cyc_JumpAnalysis_Jump_Anal_Result*tables,struct Cyc_List_List*tds){struct Cyc_List_List*_T0;
# 274
Cyc_NewControlFlow_cf_check(tables,tds);_T0= tds;
return _T0;}
# 278
static intptr_t Cyc_do_insert_checks(struct Cyc_JumpAnalysis_Jump_Anal_Result*tables,struct Cyc_List_List*tds){intptr_t _T0;
Cyc_InsertChecks_insert_checks(tds,tables,Cyc_vcgen_r);_T0= (intptr_t)1;
return _T0;}struct _tuple14{struct Cyc_Toc_TocContext*f0;struct Cyc_Hashtable_Table*f1;};
# 283
static struct Cyc_List_List*Cyc_do_translate(struct _tuple14*env,struct Cyc_List_List*tds){struct _tuple14*_T0;struct Cyc_List_List*_T1;_T0= env;{
# 285
struct _tuple14 _T2=*_T0;struct Cyc_Hashtable_Table*_T3;struct Cyc_Toc_TocContext*_T4;_T4= _T2.f0;_T3= _T2.f1;{struct Cyc_Toc_TocContext*ctxt=_T4;struct Cyc_Hashtable_Table*pops=_T3;_T1= 
Cyc_Toc_toc(ctxt,pops,tds);return _T1;}}}
# 289
static struct Cyc_List_List*Cyc_do_removeaggrs(struct Cyc_Toc_TocContext*ctxt,struct Cyc_List_List*tds){struct Cyc_List_List*_T0;_T0= 
Cyc_RemoveAggrs_remove_aggrs(ctxt,tds);return _T0;}
# 293
static struct Cyc_List_List*Cyc_do_removelabs(intptr_t ignore,struct Cyc_List_List*tds){struct Cyc_List_List*_T0;_T0= 
Cyc_RemoveLabels_remove_unused_labels(tds);return _T0;}
# 297
static struct Cyc_List_List*Cyc_do_temprename(intptr_t ignore,struct Cyc_List_List*tds){struct Cyc_List_List*_T0;_T0= 
Cyc_RenameTemps_rename(tds);return _T0;}
# 301
static struct Cyc_List_List*Cyc_do_castremove(intptr_t ignore,struct Cyc_List_List*tds){struct Cyc_List_List*_T0;_T0= 
Cyc_RemoveCasts_remove_casts(tds);return _T0;}
# 305
static struct Cyc_List_List*Cyc_do_lower(struct Cyc_Toc_TocContext*ctxt,struct Cyc_List_List*tds){struct Cyc_List_List*_T0;_T0= 
Cyc_Lower_lower(ctxt,tds);return _T0;}
# 309
static struct Cyc_List_List*Cyc_do_toseqc(struct Cyc_Toc_TocContext*ctxt,struct Cyc_List_List*tds){struct Cyc_List_List*_T0;_T0= 
Cyc_Toseqc_toseqc(ctxt,tds);return _T0;}
# 313
static struct Cyc_List_List*Cyc_do_lowtreeshake(intptr_t ignore,struct Cyc_List_List*tds){intptr_t _T0;struct Cyc_List_List*_T1;struct Cyc_List_List*_T2;_T0= Cyc_noshake_r;
if(_T0)goto _TL24;else{goto _TL26;}
_TL26: _T1= Cyc_LowTreeShake_shake(tds);return _T1;_TL24: _T2= tds;
return _T2;}
# 319
static struct Cyc_List_List*Cyc_do_print(struct Cyc___cycFILE*out_file,struct Cyc_List_List*tds){struct Cyc_Absynpp_Params _T0;enum Cyc_Flags_Cyclone_Passes _T1;int _T2;int _T3;enum Cyc_Flags_Cyclone_Passes _T4;int _T5;struct Cyc___cycFILE*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;intptr_t _T9;struct Cyc_Absynpp_Params*_TA;struct Cyc_Absynpp_Params*_TB;struct Cyc_Absynpp_Params*_TC;struct Cyc_Absynpp_Params*_TD;struct Cyc_List_List*_TE;_T1= Cyc_Flags_stop_after_pass;_T2= (int)_T1;
if(_T2 >= 9)goto _TL27;_T0= Cyc_Absynpp_cyc_params_r;goto _TL28;_TL27: _T0= Cyc_Absynpp_c_params_r;_TL28: {struct Cyc_Absynpp_Params params_r=_T0;_T3= !Cyc_Flags_noexpand_r;
params_r.expand_typedefs= (intptr_t)_T3;
params_r.add_cyc_prefix= Cyc_add_cyc_namespace_r;
params_r.generate_line_directives= Cyc_generate_line_directives_r;
params_r.print_full_evars= Cyc_print_full_evars_r;
params_r.print_all_tvars= Cyc_print_all_tvars_r;
params_r.print_all_kinds= Cyc_print_all_kinds_r;
params_r.print_all_effects= Cyc_print_all_effects_r;_T4= Cyc_Flags_stop_after_pass;_T5= (int)_T4;
# 329
if(_T5 <= 6)goto _TL29;_T6= out_file;_T7= 
_tag_fat("#include <cyc_include.h>\n",sizeof(char),26U);_T8= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T6,_T7,_T8);goto _TL2A;_TL29: _TL2A: _T9= Cyc_pp_r;
# 332
if(!_T9)goto _TL2B;_TA= & params_r;_TB= (struct Cyc_Absynpp_Params*)_TA;
Cyc_Absynpp_set_params(_TB);
Cyc_Absynpp_decllist2file(tds,out_file);goto _TL2C;
# 336
_TL2B: _TC= & params_r;_TD= (struct Cyc_Absynpp_Params*)_TC;Cyc_Absyndump_set_params(_TD);
Cyc_Absyndump_dumpdecllist2file(tds,out_file);_TL2C:
# 339
 Cyc_fflush(out_file);_TE= tds;
# 341
return _TE;}}static struct Cyc_List_List*Cyc_do_parse(struct Cyc___cycFILE*,struct Cyc_List_List*);static void*Cyc_do_parse__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_do_parse((struct Cyc___cycFILE*)a0,(struct Cyc_List_List*)a1);}static const struct _CycFn Cyc_do_parse__fn={(void(*)(void))Cyc_do_parse__entry,(void(*)(void))Cyc_do_parse};
# 345
struct Cyc_List_List*Cyc_Cyclone_parse_file(struct _fat_ptr filename){enum Cyc_Flags_Cyclone_Passes _T0;int _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;intptr_t _T5;enum Cyc_Flags_Cyclone_Passes _T6;int _T7;struct _fat_ptr _T8;struct Cyc_List_List*_T9;const struct _CycFn*_TA;struct Cyc___cycFILE*_TB;void*_TC;struct Cyc_List_List*_TD;void*_TE;void*_TF;struct Cyc_List_List*_T10;_T0= Cyc_Flags_stop_after_pass;_T1= (int)_T0;
if(_T1 > 0)goto _TL2D;
return 0;_TL2D:
# 350
 Cyc_Warn_reset(filename);_T2= filename;_T3= 
_tag_fat("r",sizeof(char),2U);_T4= _tag_fat("file",sizeof(char),5U);{struct Cyc___cycFILE*in_file=Cyc_try_file_open(_T2,_T3,_T4);
# 353
struct Cyc_List_List*tds=0;_T5= Cyc_compile_failure;
# 356
if(_T5)goto _TL2F;else{goto _TL31;}_TL31: _T6= Cyc_Flags_stop_after_pass;_T7= (int)_T6;if(_T7 < 1)goto _TL2F;_T8= 
_tag_fat("parsing",sizeof(char),8U);_T9= tds;_TA= & Cyc_do_parse__fn;_TB= _check_null(in_file);_TC= (void*)_TB;_TD= tds;_TE= (void*)_TD;_TF= Cyc_do_stage(_T8,_T9,_TA,_TC,_TE);tds= (struct Cyc_List_List*)_TF;goto _TL30;_TL2F: _TL30: _T10= tds;
return _T10;}}static intptr_t Cyc_do_binding(intptr_t,struct Cyc_List_List*);static void*Cyc_do_binding__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_do_binding((intptr_t)((long)a0),(struct Cyc_List_List*)a1));}static const struct _CycFn Cyc_do_binding__fn={(void(*)(void))Cyc_do_binding__entry,(void(*)(void))Cyc_do_binding};static intptr_t Cyc_do_adjust(intptr_t,struct Cyc_List_List*);static void*Cyc_do_adjust__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_do_adjust((intptr_t)((long)a0),(struct Cyc_List_List*)a1));}static const struct _CycFn Cyc_do_adjust__fn={(void(*)(void))Cyc_do_adjust__entry,(void(*)(void))Cyc_do_adjust};static struct Cyc_List_List*Cyc_do_typecheck(struct Cyc_Tcenv_Tenv*,struct Cyc_List_List*);static void*Cyc_do_typecheck__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_do_typecheck((struct Cyc_Tcenv_Tenv*)a0,(struct Cyc_List_List*)a1);}static const struct _CycFn Cyc_do_typecheck__fn={(void(*)(void))Cyc_do_typecheck__entry,(void(*)(void))Cyc_do_typecheck};static struct Cyc_JumpAnalysis_Jump_Anal_Result*Cyc_do_jumpanalysis(intptr_t,struct Cyc_List_List*);static void*Cyc_do_jumpanalysis__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_do_jumpanalysis((intptr_t)((long)a0),(struct Cyc_List_List*)a1);}static const struct _CycFn Cyc_do_jumpanalysis__fn={(void(*)(void))Cyc_do_jumpanalysis__entry,(void(*)(void))Cyc_do_jumpanalysis};static struct Cyc_List_List*Cyc_do_cfcheck(struct Cyc_JumpAnalysis_Jump_Anal_Result*,struct Cyc_List_List*);static void*Cyc_do_cfcheck__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_do_cfcheck((struct Cyc_JumpAnalysis_Jump_Anal_Result*)a0,(struct Cyc_List_List*)a1);}static const struct _CycFn Cyc_do_cfcheck__fn={(void(*)(void))Cyc_do_cfcheck__entry,(void(*)(void))Cyc_do_cfcheck};static intptr_t Cyc_do_insert_checks(struct Cyc_JumpAnalysis_Jump_Anal_Result*,struct Cyc_List_List*);static void*Cyc_do_insert_checks__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_do_insert_checks((struct Cyc_JumpAnalysis_Jump_Anal_Result*)a0,(struct Cyc_List_List*)a1));}static const struct _CycFn Cyc_do_insert_checks__fn={(void(*)(void))Cyc_do_insert_checks__entry,(void(*)(void))Cyc_do_insert_checks};static struct Cyc_List_List*Cyc_do_translate(struct _tuple14*,struct Cyc_List_List*);static void*Cyc_do_translate__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_do_translate((struct _tuple14*)a0,(struct Cyc_List_List*)a1);}static const struct _CycFn Cyc_do_translate__fn={(void(*)(void))Cyc_do_translate__entry,(void(*)(void))Cyc_do_translate};static struct Cyc_List_List*Cyc_do_removeaggrs(struct Cyc_Toc_TocContext*,struct Cyc_List_List*);static void*Cyc_do_removeaggrs__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_do_removeaggrs((struct Cyc_Toc_TocContext*)a0,(struct Cyc_List_List*)a1);}static const struct _CycFn Cyc_do_removeaggrs__fn={(void(*)(void))Cyc_do_removeaggrs__entry,(void(*)(void))Cyc_do_removeaggrs};static struct Cyc_List_List*Cyc_do_lower(struct Cyc_Toc_TocContext*,struct Cyc_List_List*);static void*Cyc_do_lower__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_do_lower((struct Cyc_Toc_TocContext*)a0,(struct Cyc_List_List*)a1);}static const struct _CycFn Cyc_do_lower__fn={(void(*)(void))Cyc_do_lower__entry,(void(*)(void))Cyc_do_lower};static struct Cyc_List_List*Cyc_do_removelabs(intptr_t,struct Cyc_List_List*);static void*Cyc_do_removelabs__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_do_removelabs((intptr_t)((long)a0),(struct Cyc_List_List*)a1);}static const struct _CycFn Cyc_do_removelabs__fn={(void(*)(void))Cyc_do_removelabs__entry,(void(*)(void))Cyc_do_removelabs};static struct Cyc_List_List*Cyc_do_toseqc(struct Cyc_Toc_TocContext*,struct Cyc_List_List*);static void*Cyc_do_toseqc__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_do_toseqc((struct Cyc_Toc_TocContext*)a0,(struct Cyc_List_List*)a1);}static const struct _CycFn Cyc_do_toseqc__fn={(void(*)(void))Cyc_do_toseqc__entry,(void(*)(void))Cyc_do_toseqc};static struct Cyc_List_List*Cyc_do_lowtreeshake(intptr_t,struct Cyc_List_List*);static void*Cyc_do_lowtreeshake__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_do_lowtreeshake((intptr_t)((long)a0),(struct Cyc_List_List*)a1);}static const struct _CycFn Cyc_do_lowtreeshake__fn={(void(*)(void))Cyc_do_lowtreeshake__entry,(void(*)(void))Cyc_do_lowtreeshake};static struct Cyc_List_List*Cyc_do_temprename(intptr_t,struct Cyc_List_List*);static void*Cyc_do_temprename__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_do_temprename((intptr_t)((long)a0),(struct Cyc_List_List*)a1);}static const struct _CycFn Cyc_do_temprename__fn={(void(*)(void))Cyc_do_temprename__entry,(void(*)(void))Cyc_do_temprename};static struct Cyc_List_List*Cyc_do_castremove(intptr_t,struct Cyc_List_List*);static void*Cyc_do_castremove__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_do_castremove((intptr_t)((long)a0),(struct Cyc_List_List*)a1);}static const struct _CycFn Cyc_do_castremove__fn={(void(*)(void))Cyc_do_castremove__entry,(void(*)(void))Cyc_do_castremove};static struct Cyc_List_List*Cyc_do_print(struct Cyc___cycFILE*,struct Cyc_List_List*);static void*Cyc_do_print__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_do_print((struct Cyc___cycFILE*)a0,(struct Cyc_List_List*)a1);}static const struct _CycFn Cyc_do_print__fn={(void(*)(void))Cyc_do_print__entry,(void(*)(void))Cyc_do_print};
# 362
static void Cyc_process_file(struct _fat_ptr filename){intptr_t _T0;intptr_t _T1;intptr_t _T2;enum Cyc_Flags_Cyclone_Passes _T3;int _T4;struct _fat_ptr _T5;struct Cyc_List_List*_T6;const struct _CycFn*_T7;intptr_t _T8;long _T9;void*_TA;intptr_t _TB;long _TC;void*_TD;intptr_t _TE;enum Cyc_Flags_Cyclone_Passes _TF;int _T10;struct _fat_ptr _T11;struct Cyc_List_List*_T12;const struct _CycFn*_T13;intptr_t _T14;long _T15;void*_T16;intptr_t _T17;long _T18;void*_T19;intptr_t _T1A;enum Cyc_Flags_Cyclone_Passes _T1B;int _T1C;struct _fat_ptr _T1D;struct Cyc_List_List*_T1E;const struct _CycFn*_T1F;struct Cyc_Tcenv_Tenv*_T20;void*_T21;struct Cyc_List_List*_T22;void*_T23;void*_T24;intptr_t _T25;enum Cyc_Flags_Cyclone_Passes _T26;int _T27;struct _fat_ptr _T28;struct Cyc_List_List*_T29;const struct _CycFn*_T2A;intptr_t _T2B;long _T2C;void*_T2D;void*_T2E;void*_T2F;intptr_t _T30;enum Cyc_Flags_Cyclone_Passes _T31;int _T32;struct _fat_ptr _T33;struct Cyc_List_List*_T34;const struct _CycFn*_T35;struct Cyc_JumpAnalysis_Jump_Anal_Result*_T36;void*_T37;struct Cyc_List_List*_T38;void*_T39;void*_T3A;intptr_t _T3B;enum Cyc_Flags_Cyclone_Passes _T3C;int _T3D;struct _fat_ptr _T3E;struct Cyc_List_List*_T3F;const struct _CycFn*_T40;struct Cyc_JumpAnalysis_Jump_Anal_Result*_T41;void*_T42;intptr_t _T43;long _T44;void*_T45;intptr_t _T46;enum Cyc_Flags_Cyclone_Passes _T47;int _T48;struct _fat_ptr _T49;struct Cyc_List_List*_T4A;const struct _CycFn*_T4B;struct _tuple14*_T4C;struct Cyc_JumpAnalysis_Jump_Anal_Result*_T4D;void*_T4E;struct Cyc_List_List*_T4F;void*_T50;void*_T51;intptr_t _T52;enum Cyc_Flags_Cyclone_Passes _T53;int _T54;struct _fat_ptr _T55;struct Cyc_List_List*_T56;const struct _CycFn*_T57;struct Cyc_Toc_TocContext*_T58;void*_T59;struct Cyc_List_List*_T5A;void*_T5B;void*_T5C;intptr_t _T5D;intptr_t _T5E;enum Cyc_Flags_Cyclone_Passes _T5F;int _T60;struct _fat_ptr _T61;struct Cyc_List_List*_T62;const struct _CycFn*_T63;struct Cyc_Toc_TocContext*_T64;void*_T65;struct Cyc_List_List*_T66;void*_T67;void*_T68;intptr_t _T69;enum Cyc_Flags_Cyclone_Passes _T6A;int _T6B;struct _fat_ptr _T6C;struct Cyc_List_List*_T6D;const struct _CycFn*_T6E;intptr_t _T6F;long _T70;void*_T71;struct Cyc_List_List*_T72;void*_T73;void*_T74;intptr_t _T75;intptr_t _T76;enum Cyc_Flags_Cyclone_Passes _T77;int _T78;struct _fat_ptr _T79;struct Cyc_List_List*_T7A;const struct _CycFn*_T7B;struct Cyc_Toc_TocContext*_T7C;void*_T7D;struct Cyc_List_List*_T7E;void*_T7F;void*_T80;intptr_t _T81;enum Cyc_Flags_Cyclone_Passes _T82;int _T83;intptr_t _T84;enum Cyc_Flags_Cyclone_Passes _T85;int _T86;struct _fat_ptr _T87;struct Cyc_List_List*_T88;const struct _CycFn*_T89;intptr_t _T8A;long _T8B;void*_T8C;struct Cyc_List_List*_T8D;void*_T8E;void*_T8F;intptr_t _T90;enum Cyc_Flags_Cyclone_Passes _T91;int _T92;struct _fat_ptr _T93;struct Cyc_List_List*_T94;const struct _CycFn*_T95;intptr_t _T96;long _T97;void*_T98;struct Cyc_List_List*_T99;void*_T9A;void*_T9B;intptr_t _T9C;enum Cyc_Flags_Cyclone_Passes _T9D;int _T9E;struct _fat_ptr _T9F;struct Cyc_List_List*_TA0;const struct _CycFn*_TA1;intptr_t _TA2;long _TA3;void*_TA4;struct Cyc_List_List*_TA5;void*_TA6;void*_TA7;intptr_t _TA8;struct Cyc_String_pa_PrintArg_struct _TA9;struct _fat_ptr _TAA;void*_TAB;void*_TAC;unsigned _TAD;struct Cyc_String_pa_PrintArg_struct _TAE;struct _fat_ptr _TAF;void*_TB0;void*_TB1;unsigned _TB2;struct Cyc_Int_pa_PrintArg_struct _TB3;struct Cyc___cycFILE*_TB4;struct _fat_ptr _TB5;struct _fat_ptr _TB6;enum Cyc_Flags_Cyclone_Passes _TB7;int _TB8;enum Cyc_Flags_Cyclone_Passes _TB9;int _TBA;struct _fat_ptr _TBB;struct _fat_ptr _TBC;struct _fat_ptr _TBD;struct _fat_ptr _TBE;struct _fat_ptr _TBF;struct _fat_ptr _TC0;intptr_t _TC1;struct Cyc___cycFILE*_TC2;uintptr_t _TC3;intptr_t _TC4;struct _fat_ptr _TC5;struct Cyc_List_List*_TC6;const struct _CycFn*_TC7;struct Cyc___cycFILE*_TC8;void*_TC9;struct Cyc_List_List*_TCA;void*_TCB;void*_TCC;
struct Cyc_List_List*tds=Cyc_Cyclone_parse_file(filename);_T0= Cyc_compile_failure;
# 366
if(_T0)goto _TL32;else{goto _TL34;}_TL34: _T1= Cyc_Flags_porting_c_code;if(!_T1)goto _TL32;
Cyc_Port_port(tds);
return;_TL32: _T2= Cyc_compile_failure;
# 372
if(_T2)goto _TL35;else{goto _TL37;}_TL37: _T3= Cyc_Flags_stop_after_pass;_T4= (int)_T3;if(_T4 < 2)goto _TL35;_T5= 
_tag_fat("binding",sizeof(char),8U);_T6= tds;_T7= & Cyc_do_binding__fn;_T8= (intptr_t)1;_T9= (long)_T8;_TA= (void*)_T9;_TB= (intptr_t)1;_TC= (long)_TB;_TD= (void*)_TC;Cyc_do_stage(_T5,_T6,_T7,_TA,_TD);goto _TL36;_TL35: _TL36: _TE= Cyc_compile_failure;
# 377
if(_TE)goto _TL38;else{goto _TL3A;}_TL3A: _TF= Cyc_Flags_stop_after_pass;_T10= (int)_TF;if(_T10 < 3)goto _TL38;_T11= 
_tag_fat("current region resolution",sizeof(char),26U);_T12= tds;_T13= & Cyc_do_adjust__fn;_T14= (intptr_t)1;_T15= (long)_T14;_T16= (void*)_T15;_T17= (intptr_t)1;_T18= (long)_T17;_T19= (void*)_T18;Cyc_do_stage(_T11,_T12,_T13,_T16,_T19);goto _TL39;_TL38: _TL39: {
# 381
struct Cyc_Tcenv_Tenv*te=Cyc_Tcenv_tc_init();_T1A= Cyc_compile_failure;
if(_T1A)goto _TL3B;else{goto _TL3D;}_TL3D: _T1B= Cyc_Flags_stop_after_pass;_T1C= (int)_T1B;if(_T1C < 4)goto _TL3B;_T1D= 
_tag_fat("type checking",sizeof(char),14U);_T1E= tds;_T1F= & Cyc_do_typecheck__fn;_T20= te;_T21= (void*)_T20;_T22= tds;_T23= (void*)_T22;_T24= Cyc_do_stage(_T1D,_T1E,_T1F,_T21,_T23);tds= (struct Cyc_List_List*)_T24;goto _TL3C;_TL3B: _TL3C: {
# 386
struct Cyc_JumpAnalysis_Jump_Anal_Result*jump_tables=0;_T25= Cyc_compile_failure;
if(_T25)goto _TL3E;else{goto _TL40;}_TL40: _T26= Cyc_Flags_stop_after_pass;_T27= (int)_T26;if(_T27 < 5)goto _TL3E;_T28= 
_tag_fat("jump checking",sizeof(char),14U);_T29= tds;_T2A= & Cyc_do_jumpanalysis__fn;_T2B= (intptr_t)1;_T2C= (long)_T2B;_T2D= (void*)_T2C;_T2E= (void*)0;_T2F= Cyc_do_stage(_T28,_T29,_T2A,_T2D,_T2E);jump_tables= (struct Cyc_JumpAnalysis_Jump_Anal_Result*)_T2F;goto _TL3F;_TL3E: _TL3F: _T30= Cyc_compile_failure;
# 391
if(_T30)goto _TL41;else{goto _TL43;}_TL43: _T31= Cyc_Flags_stop_after_pass;_T32= (int)_T31;if(_T32 < 6)goto _TL41;_T33= 
_tag_fat("control-flow checking",sizeof(char),22U);_T34= tds;_T35= & Cyc_do_cfcheck__fn;_T36= _check_null(jump_tables);_T37= (void*)_T36;_T38= tds;_T39= (void*)_T38;_T3A= Cyc_do_stage(_T33,_T34,_T35,_T37,_T39);tds= (struct Cyc_List_List*)_T3A;goto _TL42;_TL41: _TL42: _T3B= Cyc_compile_failure;
# 395
if(_T3B)goto _TL44;else{goto _TL46;}_TL46: _T3C= Cyc_Flags_stop_after_pass;_T3D= (int)_T3C;if(_T3D < 8)goto _TL44;_T3E= 
_tag_fat("check insertion",sizeof(char),16U);_T3F= tds;_T40= & Cyc_do_insert_checks__fn;_T41= _check_null(jump_tables);_T42= (void*)_T41;_T43= (intptr_t)1;_T44= (long)_T43;_T45= (void*)_T44;Cyc_do_stage(_T3E,_T3F,_T40,_T42,_T45);goto _TL45;_TL44: _TL45: {
# 399
struct Cyc_Toc_TocContext*toc_ctxt=Cyc_Toc_Toc_Ctx_create();_T46= Cyc_compile_failure;
# 402
if(_T46)goto _TL47;else{goto _TL49;}_TL49: _T47= Cyc_Flags_stop_after_pass;_T48= (int)_T47;if(_T48 < 9)goto _TL47;_T49= 
_tag_fat("translation to C",sizeof(char),17U);_T4A= tds;_T4B= & Cyc_do_translate__fn;{struct _tuple14*_TCD=_cycalloc(sizeof(struct _tuple14));_TCD->f0= toc_ctxt;_T4D= _check_null(jump_tables);_TCD->f1= _T4D->pop_tables;_T4C= (struct _tuple14*)_TCD;}_T4E= (void*)_T4C;_T4F= tds;_T50= (void*)_T4F;_T51= Cyc_do_stage(_T49,_T4A,_T4B,_T4E,_T50);tds= (struct Cyc_List_List*)_T51;goto _TL48;_TL47: _TL48: _T52= Cyc_compile_failure;
# 405
if(_T52)goto _TL4A;else{goto _TL4C;}_TL4C: _T53= Cyc_Flags_stop_after_pass;_T54= (int)_T53;if(_T54 < 10)goto _TL4A;_T55= 
_tag_fat("aggregate removal",sizeof(char),18U);_T56= tds;_T57= & Cyc_do_removeaggrs__fn;_T58= toc_ctxt;_T59= (void*)_T58;_T5A= tds;_T5B= (void*)_T5A;_T5C= Cyc_do_stage(_T55,_T56,_T57,_T59,_T5B);tds= (struct Cyc_List_List*)_T5C;goto _TL4B;_TL4A: _TL4B: _T5D= Cyc_compile_failure;
# 409
if(_T5D)goto _TL4D;else{goto _TL4F;}_TL4F: _T5E= Cyc_nolower_r;if(_T5E)goto _TL4D;else{goto _TL50;}_TL50: _T5F= Cyc_Flags_stop_after_pass;_T60= (int)_T5F;if(_T60 < 10)goto _TL4D;_T61= 
_tag_fat("lowering C code",sizeof(char),16U);_T62= tds;_T63= & Cyc_do_lower__fn;_T64= toc_ctxt;_T65= (void*)_T64;_T66= tds;_T67= (void*)_T66;_T68= Cyc_do_stage(_T61,_T62,_T63,_T65,_T67);tds= (struct Cyc_List_List*)_T68;goto _TL4E;_TL4D: _TL4E: _T69= Cyc_compile_failure;
# 413
if(_T69)goto _TL51;else{goto _TL53;}_TL53: _T6A= Cyc_Flags_stop_after_pass;_T6B= (int)_T6A;if(_T6B < 11)goto _TL51;_T6C= 
_tag_fat("unused label removal",sizeof(char),21U);_T6D= tds;_T6E= & Cyc_do_removelabs__fn;_T6F= (intptr_t)1;_T70= (long)_T6F;_T71= (void*)_T70;_T72= tds;_T73= (void*)_T72;_T74= Cyc_do_stage(_T6C,_T6D,_T6E,_T71,_T73);tds= (struct Cyc_List_List*)_T74;goto _TL52;_TL51: _TL52: _T75= Cyc_compile_failure;
# 416
if(_T75)goto _TL54;else{goto _TL56;}_TL56: _T76= Cyc_toseqc_r;if(!_T76)goto _TL54;_T77= Cyc_Flags_stop_after_pass;_T78= (int)_T77;if(_T78 < 14)goto _TL54;_T79= 
_tag_fat("L-to-R evaluation order",sizeof(char),24U);_T7A= tds;_T7B= & Cyc_do_toseqc__fn;_T7C= toc_ctxt;_T7D= (void*)_T7C;_T7E= tds;_T7F= (void*)_T7E;_T80= Cyc_do_stage(_T79,_T7A,_T7B,_T7D,_T7F);tds= (struct Cyc_List_List*)_T80;goto _TL55;_TL54: _TL55: _T81= Cyc_compile_failure;
# 419
if(_T81)goto _TL57;else{goto _TL59;}_TL59: _T82= Cyc_Flags_stop_after_pass;_T83= (int)_T82;if(_T83 < 9)goto _TL57;
Cyc_Toc_Toc_Ctx_destroy(toc_ctxt);goto _TL58;_TL57: _TL58: _T84= Cyc_compile_failure;
# 422
if(_T84)goto _TL5A;else{goto _TL5C;}_TL5C: _T85= Cyc_Flags_stop_after_pass;_T86= (int)_T85;if(_T86 < 14)goto _TL5A;_T87= 
_tag_fat("low treeshaking",sizeof(char),16U);_T88= tds;_T89= & Cyc_do_lowtreeshake__fn;_T8A= (intptr_t)1;_T8B= (long)_T8A;_T8C= (void*)_T8B;_T8D= tds;_T8E= (void*)_T8D;_T8F= Cyc_do_stage(_T87,_T88,_T89,_T8C,_T8E);tds= (struct Cyc_List_List*)_T8F;goto _TL5B;_TL5A: _TL5B: _T90= Cyc_compile_failure;
# 425
if(_T90)goto _TL5D;else{goto _TL5F;}_TL5F: _T91= Cyc_Flags_stop_after_pass;_T92= (int)_T91;if(_T92 < 12)goto _TL5D;_T93= 
_tag_fat("renaming temporaries",sizeof(char),21U);_T94= tds;_T95= & Cyc_do_temprename__fn;_T96= (intptr_t)1;_T97= (long)_T96;_T98= (void*)_T97;_T99= tds;_T9A= (void*)_T99;_T9B= Cyc_do_stage(_T93,_T94,_T95,_T98,_T9A);tds= (struct Cyc_List_List*)_T9B;goto _TL5E;_TL5D: _TL5E: _T9C= Cyc_compile_failure;
# 428
if(_T9C)goto _TL60;else{goto _TL62;}_TL62: _T9D= Cyc_Flags_stop_after_pass;_T9E= (int)_T9D;if(_T9E < 13)goto _TL60;_T9F= 
_tag_fat("removing casts",sizeof(char),15U);_TA0= tds;_TA1= & Cyc_do_castremove__fn;_TA2= (intptr_t)1;_TA3= (long)_TA2;_TA4= (void*)_TA3;_TA5= tds;_TA6= (void*)_TA5;_TA7= Cyc_do_stage(_T9F,_TA0,_TA1,_TA4,_TA6);tds= (struct Cyc_List_List*)_TA7;goto _TL61;_TL60: _TL61: _TA8= Cyc_compile_failure;
# 431
if(_TA8)goto _TL63;else{goto _TL65;}
_TL65: Cyc_Warn_flush_warnings();goto _TL64;_TL63: _TL64:
 if(Cyc_uncaught_exn==0)goto _TL66;{
# 435
struct _tuple13*_TCD=Cyc_uncaught_exn;int _TCE;const char*_TCF;void*_TD0;{struct _tuple13 _TD1=*_TCD;_TD0= _TD1.f0;_TCF= _TD1.f1;_TCE= _TD1.f2;}{void*e=_TD0;const char*fn=_TCF;int line=_TCE;{struct Cyc_String_pa_PrintArg_struct _TD1;_TD1.tag= 0;{const char*_TD2=
Cyc_Core_get_exn_name(e);_TAB= (void*)_TD2;_TAC= (void*)_TD2;_TAD= _get_zero_arr_size_char(_TAC,1U);_TAA= _tag_fat(_TAB,sizeof(char),_TAD);}_TD1.f1= _TAA;_TA9= _TD1;}{struct Cyc_String_pa_PrintArg_struct _TD1=_TA9;{struct Cyc_String_pa_PrintArg_struct _TD2;_TD2.tag= 0;{const char*_TD3=fn;_TB0= (void*)_TD3;_TB1= (void*)_TD3;_TB2= _get_zero_arr_size_char(_TB1,1U);_TAF= _tag_fat(_TB0,sizeof(char),_TB2);}_TD2.f1= _TAF;_TAE= _TD2;}{struct Cyc_String_pa_PrintArg_struct _TD2=_TAE;{struct Cyc_Int_pa_PrintArg_struct _TD3;_TD3.tag= 1;_TD3.f1= line;_TB3= _TD3;}{struct Cyc_Int_pa_PrintArg_struct _TD3=_TB3;void*_TD4[3];_TD4[0]= & _TD1;_TD4[1]= & _TD2;_TD4[2]= & _TD3;_TB4= Cyc_stderr;_TB5= _tag_fat("uncaught exception: %s from %s, line %d\n",sizeof(char),41U);_TB6= _tag_fat(_TD4,sizeof(void*),3);Cyc_fprintf(_TB4,_TB5,_TB6);}}}
Cyc_fflush(Cyc_stderr);
return;}}_TL66: {
# 442
struct Cyc___cycFILE*out_file;_TB7= Cyc_Flags_stop_after_pass;_TB8= (int)_TB7;
if(_TB8 > 0)goto _TL68;
return;_TL68: _TB9= Cyc_Flags_stop_after_pass;_TBA= (int)_TB9;
if(_TBA > 6)goto _TL6A;_TBB= Cyc_output_file;_TBC= 
_tag_fat("w",sizeof(char),2U);_TBD= _tag_fat("output file",sizeof(char),12U);out_file= Cyc_try_file_open(_TBB,_TBC,_TBD);goto _TL6B;
# 448
_TL6A: _TBE= Cyc_output_file;_TBF= _tag_fat("w",sizeof(char),2U);_TC0= _tag_fat("output file",sizeof(char),12U);out_file= Cyc_try_file_open(_TBE,_TBF,_TC0);_TL6B: _TC1= Cyc_compile_failure;
# 450
if(_TC1)goto _TL6E;else{goto _TL6F;}_TL6F: _TC2= out_file;_TC3= (uintptr_t)_TC2;if(_TC3)goto _TL6C;else{goto _TL6E;}
_TL6E: return;_TL6C: _TC4= Cyc_noprint_r;
# 453
if(_TC4)goto _TL70;else{goto _TL72;}
_TL72:{struct Cyc___cycFILE*env=out_file;_TC5= 
_tag_fat("printing",sizeof(char),9U);_TC6= tds;_TC7= & Cyc_do_print__fn;_TC8= env;_TC9= (void*)_TC8;_TCA= tds;_TCB= (void*)_TCA;_TCC= Cyc_do_stage(_TC5,_TC6,_TC7,_TC9,_TCB);tds= (struct Cyc_List_List*)_TCC;
Cyc_file_close(out_file);}goto _TL71;_TL70: _TL71:;}}}}}static char _TmpG0[8U]="<final>";
# 460
static struct _fat_ptr Cyc_final_str={(unsigned char*)_TmpG0,(unsigned char*)_TmpG0,(unsigned char*)_TmpG0 + 8U};
static struct _fat_ptr*Cyc_final_strptr=(struct _fat_ptr*)& Cyc_final_str;
# 463
static intptr_t Cyc_is_cfile(struct _fat_ptr*n){struct _fat_ptr*_T0;unsigned long _T1;struct _fat_ptr _T2;unsigned _T3;unsigned long _T4;struct _fat_ptr _T5;unsigned char*_T6;const char*_T7;const char*_T8;unsigned long _T9;int _TA;char _TB;int _TC;struct _fat_ptr _TD;unsigned char*_TE;const char*_TF;unsigned long _T10;int _T11;char _T12;int _T13;int _T14;intptr_t _T15;struct Cyc___cycFILE*_T16;struct _fat_ptr _T17;struct _fat_ptr _T18;intptr_t _T19;_T0= n;{
struct _fat_ptr s=*_T0;{
# 466
unsigned long i=0UL;_TL76: _T1= i;_T2= s;_T3= _get_fat_size(_T2,sizeof(char));_T4= (unsigned long)_T3;if(_T1 < _T4)goto _TL74;else{goto _TL75;}
_TL74: _T5= s;_T6= _T5.curr;_T7= (const char*)_T6;_T8= _check_null(_T7);_T9= i;_TA= (int)_T9;_TB= _T8[_TA];_TC= (int)_TB;if(_TC==32)goto _TL77;_TD= s;_TE= _TD.curr;_TF= (const char*)_TE;_T10= i;_T11= (int)_T10;_T12= _TF[_T11];_T13= (int)_T12;_T14= _T13!=45;_T15= (intptr_t)_T14;
return _T15;_TL77:
# 466
 i= i + 1;goto _TL76;_TL75:;}_T16= Cyc_stderr;_T17= 
# 469
_tag_fat("Error: filename consists solely of spaces\n",sizeof(char),43U);_T18= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T16,_T17,_T18);_T19= (intptr_t)1;
return _T19;}}
# 473
static void Cyc_set_max_vc_summary(int n){int _T0;_T0= n;Cyc_Flags_max_vc_summary= (unsigned)_T0;}
static void Cyc_set_max_vc_paths(int n){int _T0;_T0= n;Cyc_Flags_max_vc_paths= (unsigned)_T0;}
static void Cyc_set_max_vc_term_size(int n){int _T0;_T0= n;Cyc_Flags_max_vc_term_size= (unsigned)_T0;}struct _tuple15{struct _fat_ptr f0;intptr_t f1;struct _fat_ptr f2;void*f3;struct _fat_ptr f4;};
# 484
void Cyc_print_options (void);
# 494
struct Cyc_Arg_Set_spec_Arg_Spec_struct Cyc_opt1_spec={3,& Cyc_Flags_verbose};static char _TmpG1[3U]="-v";static char _TmpG2[1U]="";static char _TmpG3[35U]="print compilation stages verbosely";struct _tuple15 Cyc_opt1_tuple={.f0={(unsigned char*)_TmpG1,(unsigned char*)_TmpG1,(unsigned char*)_TmpG1 + 3U},.f1=(intptr_t)0,.f2={(unsigned char*)_TmpG2,(unsigned char*)_TmpG2,(unsigned char*)_TmpG2 + 1U},.f3=(void*)((struct Cyc_Arg_Set_spec_Arg_Spec_struct*)& Cyc_opt1_spec),.f4={(unsigned char*)_TmpG3,(unsigned char*)_TmpG3,(unsigned char*)_TmpG3 + 35U}};struct Cyc_List_List Cyc_opt1={(void*)& Cyc_opt1_tuple,0};static void Cyc_print_version (void);static void Cyc_print_version__entry(const struct _CycFn*self){Cyc_print_version();}static const struct _CycFn Cyc_print_version__fn={(void(*)(void))Cyc_print_version__entry,(void(*)(void))Cyc_print_version};
# 496
struct Cyc_Arg_Unit_spec_Arg_Spec_struct Cyc_opt2_spec={0,& Cyc_print_version__fn};static char _TmpG4[10U]="--version";static char _TmpG5[1U]="";static char _TmpG6[35U]="print version information and exit";struct _tuple15 Cyc_opt2_tuple={.f0={(unsigned char*)_TmpG4,(unsigned char*)_TmpG4,(unsigned char*)_TmpG4 + 10U},.f1=(intptr_t)0,.f2={(unsigned char*)_TmpG5,(unsigned char*)_TmpG5,(unsigned char*)_TmpG5 + 1U},.f3=(void*)((struct Cyc_Arg_Unit_spec_Arg_Spec_struct*)& Cyc_opt2_spec),.f4={(unsigned char*)_TmpG6,(unsigned char*)_TmpG6,(unsigned char*)_TmpG6 + 35U}};struct Cyc_List_List Cyc_opt2={(void*)& Cyc_opt2_tuple,0};static void Cyc_set_output_file(struct _fat_ptr);static void Cyc_set_output_file__entry(const struct _CycFn*self,struct _fat_ptr a0){Cyc_set_output_file(a0);}static const struct _CycFn Cyc_set_output_file__fn={(void(*)(void))Cyc_set_output_file__entry,(void(*)(void))Cyc_set_output_file};
# 498
struct Cyc_Arg_String_spec_Arg_Spec_struct Cyc_opt3_spec={5,& Cyc_set_output_file__fn};static char _TmpG7[3U]="-o";static char _TmpG8[8U]=" <file>";static char _TmpG9[35U]="set the output file name to <file>";struct _tuple15 Cyc_opt3_tuple={.f0={(unsigned char*)_TmpG7,(unsigned char*)_TmpG7,(unsigned char*)_TmpG7 + 3U},.f1=(intptr_t)0,.f2={(unsigned char*)_TmpG8,(unsigned char*)_TmpG8,(unsigned char*)_TmpG8 + 8U},.f3=(void*)((struct Cyc_Arg_String_spec_Arg_Spec_struct*)& Cyc_opt3_spec),.f4={(unsigned char*)_TmpG9,(unsigned char*)_TmpG9,(unsigned char*)_TmpG9 + 35U}};struct Cyc_List_List Cyc_opt3={(void*)& Cyc_opt3_tuple,0};
# 500
struct Cyc_Arg_Set_spec_Arg_Spec_struct Cyc_opt4_spec={3,& Cyc_Flags_warn_lose_unique};static char _TmpGA[14U]="-Wlose-unique";static char _TmpGB[1U]="";static char _TmpGC[49U]="try to warn when a unique pointer might get lost";struct _tuple15 Cyc_opt4_tuple={.f0={(unsigned char*)_TmpGA,(unsigned char*)_TmpGA,(unsigned char*)_TmpGA + 14U},.f1=(intptr_t)0,.f2={(unsigned char*)_TmpGB,(unsigned char*)_TmpGB,(unsigned char*)_TmpGB + 1U},.f3=(void*)((struct Cyc_Arg_Set_spec_Arg_Spec_struct*)& Cyc_opt4_spec),.f4={(unsigned char*)_TmpGC,(unsigned char*)_TmpGC,(unsigned char*)_TmpGC + 49U}};struct Cyc_List_List Cyc_opt4={(void*)& Cyc_opt4_tuple,0};
# 502
struct Cyc_Arg_Set_spec_Arg_Spec_struct Cyc_opt5_spec={3,& Cyc_Flags_warn_override};static char _TmpGD[11U]="-Woverride";static char _TmpGE[1U]="";static char _TmpGF[58U]="warn when a local variable overrides an existing variable";struct _tuple15 Cyc_opt5_tuple={.f0={(unsigned char*)_TmpGD,(unsigned char*)_TmpGD,(unsigned char*)_TmpGD + 11U},.f1=(intptr_t)0,.f2={(unsigned char*)_TmpGE,(unsigned char*)_TmpGE,(unsigned char*)_TmpGE + 1U},.f3=(void*)((struct Cyc_Arg_Set_spec_Arg_Spec_struct*)& Cyc_opt5_spec),.f4={(unsigned char*)_TmpGF,(unsigned char*)_TmpGF,(unsigned char*)_TmpGF + 58U}};struct Cyc_List_List Cyc_opt5={(void*)& Cyc_opt5_tuple,0};extern void Cyc_Flags_set_all_warnings (void);void  __attribute__((weak )) Cyc_Flags_set_all_warnings__entry(const struct _CycFn*self){Cyc_Flags_set_all_warnings();}const struct _CycFn Cyc_Flags_set_all_warnings__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Flags_set_all_warnings__entry,(void(*)(void))Cyc_Flags_set_all_warnings};
# 504
struct Cyc_Arg_Unit_spec_Arg_Spec_struct Cyc_opt6_spec={0,& Cyc_Flags_set_all_warnings__fn};static char _TmpG10[6U]="-Wall";static char _TmpG11[1U]="";static char _TmpG12[21U]="turn on all warnings";struct _tuple15 Cyc_opt6_tuple={.f0={(unsigned char*)_TmpG10,(unsigned char*)_TmpG10,(unsigned char*)_TmpG10 + 6U},.f1=(intptr_t)0,.f2={(unsigned char*)_TmpG11,(unsigned char*)_TmpG11,(unsigned char*)_TmpG11 + 1U},.f3=(void*)((struct Cyc_Arg_Unit_spec_Arg_Spec_struct*)& Cyc_opt6_spec),.f4={(unsigned char*)_TmpG12,(unsigned char*)_TmpG12,(unsigned char*)_TmpG12 + 21U}};struct Cyc_List_List Cyc_opt6={(void*)& Cyc_opt6_tuple,0};extern void Cyc_Flags_set_parseonly (void);void  __attribute__((weak )) Cyc_Flags_set_parseonly__entry(const struct _CycFn*self){Cyc_Flags_set_parseonly();}const struct _CycFn Cyc_Flags_set_parseonly__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Flags_set_parseonly__entry,(void(*)(void))Cyc_Flags_set_parseonly};
struct Cyc_Arg_Unit_spec_Arg_Spec_struct Cyc_opt7_spec={0,& Cyc_Flags_set_parseonly__fn};static char _TmpG13[17U]="-stopafter-parse";static char _TmpG14[1U]="";static char _TmpG15[19U]="stop after parsing";struct _tuple15 Cyc_opt7_tuple={.f0={(unsigned char*)_TmpG13,(unsigned char*)_TmpG13,(unsigned char*)_TmpG13 + 17U},.f1=(intptr_t)0,.f2={(unsigned char*)_TmpG14,(unsigned char*)_TmpG14,(unsigned char*)_TmpG14 + 1U},.f3=(void*)((struct Cyc_Arg_Unit_spec_Arg_Spec_struct*)& Cyc_opt7_spec),.f4={(unsigned char*)_TmpG15,(unsigned char*)_TmpG15,(unsigned char*)_TmpG15 + 19U}};struct Cyc_List_List Cyc_opt7={(void*)& Cyc_opt7_tuple,0};extern void Cyc_Flags_set_tconly (void);void  __attribute__((weak )) Cyc_Flags_set_tconly__entry(const struct _CycFn*self){Cyc_Flags_set_tconly();}const struct _CycFn Cyc_Flags_set_tconly__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Flags_set_tconly__entry,(void(*)(void))Cyc_Flags_set_tconly};
# 507
struct Cyc_Arg_Unit_spec_Arg_Spec_struct Cyc_opt8_spec={0,& Cyc_Flags_set_tconly__fn};static char _TmpG16[14U]="-stopafter-tc";static char _TmpG17[1U]="";static char _TmpG18[25U]="stop after type checking";struct _tuple15 Cyc_opt8_tuple={.f0={(unsigned char*)_TmpG16,(unsigned char*)_TmpG16,(unsigned char*)_TmpG16 + 14U},.f1=(intptr_t)0,.f2={(unsigned char*)_TmpG17,(unsigned char*)_TmpG17,(unsigned char*)_TmpG17 + 1U},.f3=(void*)((struct Cyc_Arg_Unit_spec_Arg_Spec_struct*)& Cyc_opt8_spec),.f4={(unsigned char*)_TmpG18,(unsigned char*)_TmpG18,(unsigned char*)_TmpG18 + 25U}};struct Cyc_List_List Cyc_opt8={(void*)& Cyc_opt8_tuple,0};
# 509
struct Cyc_Arg_Set_spec_Arg_Spec_struct Cyc_opt9_spec={3,& Cyc_noprint_r};static char _TmpG19[9U]="-noprint";static char _TmpG1A[1U]="";static char _TmpG1B[42U]="do not print output (when stopping early)";struct _tuple15 Cyc_opt9_tuple={.f0={(unsigned char*)_TmpG19,(unsigned char*)_TmpG19,(unsigned char*)_TmpG19 + 9U},.f1=(intptr_t)0,.f2={(unsigned char*)_TmpG1A,(unsigned char*)_TmpG1A,(unsigned char*)_TmpG1A + 1U},.f3=(void*)((struct Cyc_Arg_Set_spec_Arg_Spec_struct*)& Cyc_opt9_spec),.f4={(unsigned char*)_TmpG1B,(unsigned char*)_TmpG1B,(unsigned char*)_TmpG1B + 42U}};struct Cyc_List_List Cyc_opt9={(void*)& Cyc_opt9_tuple,0};extern void Cyc_Flags_set_cfonly (void);void  __attribute__((weak )) Cyc_Flags_set_cfonly__entry(const struct _CycFn*self){Cyc_Flags_set_cfonly();}const struct _CycFn Cyc_Flags_set_cfonly__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Flags_set_cfonly__entry,(void(*)(void))Cyc_Flags_set_cfonly};
# 511
struct Cyc_Arg_Unit_spec_Arg_Spec_struct Cyc_opt10_spec={0,& Cyc_Flags_set_cfonly__fn};static char _TmpG1C[14U]="-stopafter-cf";static char _TmpG1D[1U]="";static char _TmpG1E[33U]="stop after control-flow checking";struct _tuple15 Cyc_opt10_tuple={.f0={(unsigned char*)_TmpG1C,(unsigned char*)_TmpG1C,(unsigned char*)_TmpG1C + 14U},.f1=(intptr_t)0,.f2={(unsigned char*)_TmpG1D,(unsigned char*)_TmpG1D,(unsigned char*)_TmpG1D + 1U},.f3=(void*)((struct Cyc_Arg_Unit_spec_Arg_Spec_struct*)& Cyc_opt10_spec),.f4={(unsigned char*)_TmpG1E,(unsigned char*)_TmpG1E,(unsigned char*)_TmpG1E + 33U}};struct Cyc_List_List Cyc_opt10={(void*)& Cyc_opt10_tuple,0};
# 513
struct Cyc_Arg_Set_spec_Arg_Spec_struct Cyc_opt11_spec={3,& Cyc_pp_r};static char _TmpG1F[4U]="-pp";static char _TmpG20[1U]="";static char _TmpG21[47U]="pretty print the C code that Cyclone generates";struct _tuple15 Cyc_opt11_tuple={.f0={(unsigned char*)_TmpG1F,(unsigned char*)_TmpG1F,(unsigned char*)_TmpG1F + 4U},.f1=(intptr_t)0,.f2={(unsigned char*)_TmpG20,(unsigned char*)_TmpG20,(unsigned char*)_TmpG20 + 1U},.f3=(void*)((struct Cyc_Arg_Set_spec_Arg_Spec_struct*)& Cyc_opt11_spec),.f4={(unsigned char*)_TmpG21,(unsigned char*)_TmpG21,(unsigned char*)_TmpG21 + 47U}};struct Cyc_List_List Cyc_opt11={(void*)& Cyc_opt11_tuple,0};
# 515
struct Cyc_Arg_Clear_spec_Arg_Spec_struct Cyc_opt12_spec={4,& Cyc_pp_r};static char _TmpG22[4U]="-up";static char _TmpG23[1U]="";static char _TmpG24[55U]="ugly print the C code that Cyclone generates (default)";struct _tuple15 Cyc_opt12_tuple={.f0={(unsigned char*)_TmpG22,(unsigned char*)_TmpG22,(unsigned char*)_TmpG22 + 4U},.f1=(intptr_t)0,.f2={(unsigned char*)_TmpG23,(unsigned char*)_TmpG23,(unsigned char*)_TmpG23 + 1U},.f3=(void*)((struct Cyc_Arg_Clear_spec_Arg_Spec_struct*)& Cyc_opt12_spec),.f4={(unsigned char*)_TmpG24,(unsigned char*)_TmpG24,(unsigned char*)_TmpG24 + 55U}};struct Cyc_List_List Cyc_opt12={(void*)& Cyc_opt12_tuple,0};
# 517
struct Cyc_Arg_Set_spec_Arg_Spec_struct Cyc_opt13_spec={3,& Cyc_elim_se_r};static char _TmpG25[28U]="-elim-statement-expressions";static char _TmpG26[1U]="";static char _TmpG27[66U]="avoid statement expressions in C output (implies --inline-checks)";struct _tuple15 Cyc_opt13_tuple={.f0={(unsigned char*)_TmpG25,(unsigned char*)_TmpG25,(unsigned char*)_TmpG25 + 28U},.f1=(intptr_t)0,.f2={(unsigned char*)_TmpG26,(unsigned char*)_TmpG26,(unsigned char*)_TmpG26 + 1U},.f3=(void*)((struct Cyc_Arg_Set_spec_Arg_Spec_struct*)& Cyc_opt13_spec),.f4={(unsigned char*)_TmpG27,(unsigned char*)_TmpG27,(unsigned char*)_TmpG27 + 66U}};struct Cyc_List_List Cyc_opt13={(void*)& Cyc_opt13_tuple,0};
# 520
struct Cyc_Arg_Clear_spec_Arg_Spec_struct Cyc_opt14_spec={4,& Cyc_elim_se_r};static char _TmpG28[31U]="-no-elim-statement-expressions";static char _TmpG29[1U]="";static char _TmpG2A[47U]="do not avoid statement expressions in C output";struct _tuple15 Cyc_opt14_tuple={.f0={(unsigned char*)_TmpG28,(unsigned char*)_TmpG28,(unsigned char*)_TmpG28 + 31U},.f1=(intptr_t)0,.f2={(unsigned char*)_TmpG29,(unsigned char*)_TmpG29,(unsigned char*)_TmpG29 + 1U},.f3=(void*)((struct Cyc_Arg_Clear_spec_Arg_Spec_struct*)& Cyc_opt14_spec),.f4={(unsigned char*)_TmpG2A,(unsigned char*)_TmpG2A,(unsigned char*)_TmpG2A + 47U}};struct Cyc_List_List Cyc_opt14={(void*)& Cyc_opt14_tuple,0};void  __attribute__((weak )) Cyc_set_c_compiler__entry(const struct _CycFn*self,struct _fat_ptr a0){Cyc_set_c_compiler(a0);}const struct _CycFn Cyc_set_c_compiler__fn  __attribute__((weak )) ={(void(*)(void))Cyc_set_c_compiler__entry,(void(*)(void))Cyc_set_c_compiler};
# 522
struct Cyc_Arg_String_spec_Arg_Spec_struct Cyc_opt15_spec={5,& Cyc_set_c_compiler__fn};static char _TmpG2B[8U]="-c-comp";static char _TmpG2C[12U]=" <compiler>";static char _TmpG2D[40U]="produce C output for the given compiler";struct _tuple15 Cyc_opt15_tuple={.f0={(unsigned char*)_TmpG2B,(unsigned char*)_TmpG2B,(unsigned char*)_TmpG2B + 8U},.f1=(intptr_t)0,.f2={(unsigned char*)_TmpG2C,(unsigned char*)_TmpG2C,(unsigned char*)_TmpG2C + 12U},.f3=(void*)((struct Cyc_Arg_String_spec_Arg_Spec_struct*)& Cyc_opt15_spec),.f4={(unsigned char*)_TmpG2D,(unsigned char*)_TmpG2D,(unsigned char*)_TmpG2D + 40U}};struct Cyc_List_List Cyc_opt15={(void*)& Cyc_opt15_tuple,0};static void Cyc_clear_lineno (void);static void Cyc_clear_lineno__entry(const struct _CycFn*self){Cyc_clear_lineno();}static const struct _CycFn Cyc_clear_lineno__fn={(void(*)(void))Cyc_clear_lineno__entry,(void(*)(void))Cyc_clear_lineno};
# 524
struct Cyc_Arg_Unit_spec_Arg_Spec_struct Cyc_opt16_spec={0,& Cyc_clear_lineno__fn};static char _TmpG2E[11U]="--nolineno";static char _TmpG2F[1U]="";static char _TmpG30[63U]="don't generate line numbers for debugging (automatic with -pp)";struct _tuple15 Cyc_opt16_tuple={.f0={(unsigned char*)_TmpG2E,(unsigned char*)_TmpG2E,(unsigned char*)_TmpG2E + 11U},.f1=(intptr_t)0,.f2={(unsigned char*)_TmpG2F,(unsigned char*)_TmpG2F,(unsigned char*)_TmpG2F + 1U},.f3=(void*)((struct Cyc_Arg_Unit_spec_Arg_Spec_struct*)& Cyc_opt16_spec),.f4={(unsigned char*)_TmpG30,(unsigned char*)_TmpG30,(unsigned char*)_TmpG30 + 63U}};struct Cyc_List_List Cyc_opt16={(void*)& Cyc_opt16_tuple,0};static void Cyc_set_nocyc (void);static void Cyc_set_nocyc__entry(const struct _CycFn*self){Cyc_set_nocyc();}static const struct _CycFn Cyc_set_nocyc__fn={(void(*)(void))Cyc_set_nocyc__entry,(void(*)(void))Cyc_set_nocyc};
# 526
struct Cyc_Arg_Unit_spec_Arg_Spec_struct Cyc_opt17_spec={0,& Cyc_set_nocyc__fn};static char _TmpG31[7U]="-nocyc";static char _TmpG32[1U]="";static char _TmpG33[33U]="don't add implicit namespace Cyc";struct _tuple15 Cyc_opt17_tuple={.f0={(unsigned char*)_TmpG31,(unsigned char*)_TmpG31,(unsigned char*)_TmpG31 + 7U},.f1=(intptr_t)0,.f2={(unsigned char*)_TmpG32,(unsigned char*)_TmpG32,(unsigned char*)_TmpG32 + 1U},.f3=(void*)((struct Cyc_Arg_Unit_spec_Arg_Spec_struct*)& Cyc_opt17_spec),.f4={(unsigned char*)_TmpG33,(unsigned char*)_TmpG33,(unsigned char*)_TmpG33 + 33U}};struct Cyc_List_List Cyc_opt17={(void*)& Cyc_opt17_tuple,0};
struct Cyc_Arg_Set_spec_Arg_Spec_struct Cyc_opt18_spec={3,& Cyc_noshake_r};static char _TmpG34[16U]="-noremoveunused";static char _TmpG35[1U]="";static char _TmpG36[49U]="don't remove externed variables that aren't used";struct _tuple15 Cyc_opt18_tuple={.f0={(unsigned char*)_TmpG34,(unsigned char*)_TmpG34,(unsigned char*)_TmpG34 + 16U},.f1=(intptr_t)0,.f2={(unsigned char*)_TmpG35,(unsigned char*)_TmpG35,(unsigned char*)_TmpG35 + 1U},.f3=(void*)((struct Cyc_Arg_Set_spec_Arg_Spec_struct*)& Cyc_opt18_spec),.f4={(unsigned char*)_TmpG36,(unsigned char*)_TmpG36,(unsigned char*)_TmpG36 + 49U}};struct Cyc_List_List Cyc_opt18={(void*)& Cyc_opt18_tuple,0};
# 529
struct Cyc_Arg_Set_spec_Arg_Spec_struct Cyc_opt19_spec={3,& Cyc_Flags_noexpand_r};static char _TmpG37[18U]="-noexpandtypedefs";static char _TmpG38[1U]="";static char _TmpG39[41U]="don't expand typedefs in pretty printing";struct _tuple15 Cyc_opt19_tuple={.f0={(unsigned char*)_TmpG37,(unsigned char*)_TmpG37,(unsigned char*)_TmpG37 + 18U},.f1=(intptr_t)0,.f2={(unsigned char*)_TmpG38,(unsigned char*)_TmpG38,(unsigned char*)_TmpG38 + 1U},.f3=(void*)((struct Cyc_Arg_Set_spec_Arg_Spec_struct*)& Cyc_opt19_spec),.f4={(unsigned char*)_TmpG39,(unsigned char*)_TmpG39,(unsigned char*)_TmpG39 + 41U}};struct Cyc_List_List Cyc_opt19={(void*)& Cyc_opt19_tuple,0};
# 531
struct Cyc_Arg_Set_spec_Arg_Spec_struct Cyc_opt20_spec={3,& Cyc_print_all_tvars_r};static char _TmpG3A[15U]="-printalltvars";static char _TmpG3B[1U]="";static char _TmpG3C[57U]="print all type variables (even implicit default effects)";struct _tuple15 Cyc_opt20_tuple={.f0={(unsigned char*)_TmpG3A,(unsigned char*)_TmpG3A,(unsigned char*)_TmpG3A + 15U},.f1=(intptr_t)0,.f2={(unsigned char*)_TmpG3B,(unsigned char*)_TmpG3B,(unsigned char*)_TmpG3B + 1U},.f3=(void*)((struct Cyc_Arg_Set_spec_Arg_Spec_struct*)& Cyc_opt20_spec),.f4={(unsigned char*)_TmpG3C,(unsigned char*)_TmpG3C,(unsigned char*)_TmpG3C + 57U}};struct Cyc_List_List Cyc_opt20={(void*)& Cyc_opt20_tuple,0};
# 533
struct Cyc_Arg_Set_spec_Arg_Spec_struct Cyc_opt21_spec={3,& Cyc_print_all_kinds_r};static char _TmpG3D[15U]="-printallkinds";static char _TmpG3E[1U]="";static char _TmpG3F[37U]="always print kinds of type variables";struct _tuple15 Cyc_opt21_tuple={.f0={(unsigned char*)_TmpG3D,(unsigned char*)_TmpG3D,(unsigned char*)_TmpG3D + 15U},.f1=(intptr_t)0,.f2={(unsigned char*)_TmpG3E,(unsigned char*)_TmpG3E,(unsigned char*)_TmpG3E + 1U},.f3=(void*)((struct Cyc_Arg_Set_spec_Arg_Spec_struct*)& Cyc_opt21_spec),.f4={(unsigned char*)_TmpG3F,(unsigned char*)_TmpG3F,(unsigned char*)_TmpG3F + 37U}};struct Cyc_List_List Cyc_opt21={(void*)& Cyc_opt21_tuple,0};
# 535
struct Cyc_Arg_Set_spec_Arg_Spec_struct Cyc_opt22_spec={3,& Cyc_print_full_evars_r};static char _TmpG40[16U]="-printfullevars";static char _TmpG41[1U]="";static char _TmpG42[50U]="print full information for evars (type debugging)";struct _tuple15 Cyc_opt22_tuple={.f0={(unsigned char*)_TmpG40,(unsigned char*)_TmpG40,(unsigned char*)_TmpG40 + 16U},.f1=(intptr_t)0,.f2={(unsigned char*)_TmpG41,(unsigned char*)_TmpG41,(unsigned char*)_TmpG41 + 1U},.f3=(void*)((struct Cyc_Arg_Set_spec_Arg_Spec_struct*)& Cyc_opt22_spec),.f4={(unsigned char*)_TmpG42,(unsigned char*)_TmpG42,(unsigned char*)_TmpG42 + 50U}};struct Cyc_List_List Cyc_opt22={(void*)& Cyc_opt22_tuple,0};
# 537
struct Cyc_Arg_Set_spec_Arg_Spec_struct Cyc_opt23_spec={3,& Cyc_print_all_effects_r};static char _TmpG43[17U]="-printalleffects";static char _TmpG44[1U]="";static char _TmpG45[45U]="print effects for functions (type debugging)";struct _tuple15 Cyc_opt23_tuple={.f0={(unsigned char*)_TmpG43,(unsigned char*)_TmpG43,(unsigned char*)_TmpG43 + 17U},.f1=(intptr_t)0,.f2={(unsigned char*)_TmpG44,(unsigned char*)_TmpG44,(unsigned char*)_TmpG44 + 1U},.f3=(void*)((struct Cyc_Arg_Set_spec_Arg_Spec_struct*)& Cyc_opt23_spec),.f4={(unsigned char*)_TmpG45,(unsigned char*)_TmpG45,(unsigned char*)_TmpG45 + 45U}};struct Cyc_List_List Cyc_opt23={(void*)& Cyc_opt23_tuple,0};
# 539
struct Cyc_Arg_Set_spec_Arg_Spec_struct Cyc_opt24_spec={3,& Cyc_Flags_warn_bounds_checks};static char _TmpG46[18U]="-warnboundschecks";static char _TmpG47[1U]="";static char _TmpG48[44U]="warn when bounds checks can't be eliminated";struct _tuple15 Cyc_opt24_tuple={.f0={(unsigned char*)_TmpG46,(unsigned char*)_TmpG46,(unsigned char*)_TmpG46 + 18U},.f1=(intptr_t)0,.f2={(unsigned char*)_TmpG47,(unsigned char*)_TmpG47,(unsigned char*)_TmpG47 + 1U},.f3=(void*)((struct Cyc_Arg_Set_spec_Arg_Spec_struct*)& Cyc_opt24_spec),.f4={(unsigned char*)_TmpG48,(unsigned char*)_TmpG48,(unsigned char*)_TmpG48 + 44U}};struct Cyc_List_List Cyc_opt24={(void*)& Cyc_opt24_tuple,0};
# 541
struct Cyc_Arg_Set_spec_Arg_Spec_struct Cyc_opt25_spec={3,& Cyc_Flags_warn_all_null_deref};static char _TmpG49[16U]="-warnnullchecks";static char _TmpG4A[1U]="";static char _TmpG4B[45U]="warn when any null check can't be eliminated";struct _tuple15 Cyc_opt25_tuple={.f0={(unsigned char*)_TmpG49,(unsigned char*)_TmpG49,(unsigned char*)_TmpG49 + 16U},.f1=(intptr_t)0,.f2={(unsigned char*)_TmpG4A,(unsigned char*)_TmpG4A,(unsigned char*)_TmpG4A + 1U},.f3=(void*)((struct Cyc_Arg_Set_spec_Arg_Spec_struct*)& Cyc_opt25_spec),.f4={(unsigned char*)_TmpG4B,(unsigned char*)_TmpG4B,(unsigned char*)_TmpG4B + 45U}};struct Cyc_List_List Cyc_opt25={(void*)& Cyc_opt25_tuple,0};
# 543
struct Cyc_Arg_Set_spec_Arg_Spec_struct Cyc_opt26_spec={3,& Cyc_Flags_warn_alias_coerce};static char _TmpG4C[19U]="-warnaliascoercion";static char _TmpG4D[1U]="";static char _TmpG4E[41U]="warn when any alias coercion is inserted";struct _tuple15 Cyc_opt26_tuple={.f0={(unsigned char*)_TmpG4C,(unsigned char*)_TmpG4C,(unsigned char*)_TmpG4C + 19U},.f1=(intptr_t)0,.f2={(unsigned char*)_TmpG4D,(unsigned char*)_TmpG4D,(unsigned char*)_TmpG4D + 1U},.f3=(void*)((struct Cyc_Arg_Set_spec_Arg_Spec_struct*)& Cyc_opt26_spec),.f4={(unsigned char*)_TmpG4E,(unsigned char*)_TmpG4E,(unsigned char*)_TmpG4E + 41U}};struct Cyc_List_List Cyc_opt26={(void*)& Cyc_opt26_tuple,0};
# 545
struct Cyc_Arg_Set_spec_Arg_Spec_struct Cyc_opt27_spec={3,& Cyc_Flags_warn_region_coerce};static char _TmpG4F[18U]="-warnregioncoerce";static char _TmpG50[1U]="";static char _TmpG51[42U]="warn when any region coercion is inserted";struct _tuple15 Cyc_opt27_tuple={.f0={(unsigned char*)_TmpG4F,(unsigned char*)_TmpG4F,(unsigned char*)_TmpG4F + 18U},.f1=(intptr_t)0,.f2={(unsigned char*)_TmpG50,(unsigned char*)_TmpG50,(unsigned char*)_TmpG50 + 1U},.f3=(void*)((struct Cyc_Arg_Set_spec_Arg_Spec_struct*)& Cyc_opt27_spec),.f4={(unsigned char*)_TmpG51,(unsigned char*)_TmpG51,(unsigned char*)_TmpG51 + 42U}};struct Cyc_List_List Cyc_opt27={(void*)& Cyc_opt27_tuple,0};
# 547
struct Cyc_Arg_Set_spec_Arg_Spec_struct Cyc_opt28_spec={3,& Cyc_Flags_no_register};static char _TmpG52[12U]="-noregister";static char _TmpG53[1U]="";static char _TmpG54[39U]="treat register storage class as public";struct _tuple15 Cyc_opt28_tuple={.f0={(unsigned char*)_TmpG52,(unsigned char*)_TmpG52,(unsigned char*)_TmpG52 + 12U},.f1=(intptr_t)0,.f2={(unsigned char*)_TmpG53,(unsigned char*)_TmpG53,(unsigned char*)_TmpG53 + 1U},.f3=(void*)((struct Cyc_Arg_Set_spec_Arg_Spec_struct*)& Cyc_opt28_spec),.f4={(unsigned char*)_TmpG54,(unsigned char*)_TmpG54,(unsigned char*)_TmpG54 + 39U}};struct Cyc_List_List Cyc_opt28={(void*)& Cyc_opt28_tuple,0};
# 549
struct Cyc_Arg_Clear_spec_Arg_Spec_struct Cyc_opt29_spec={4,& Cyc_Position_use_gcc_style_location};static char _TmpG55[18U]="-detailedlocation";static char _TmpG56[1U]="";static char _TmpG57[58U]="try to give more detailed location information for errors";struct _tuple15 Cyc_opt29_tuple={.f0={(unsigned char*)_TmpG55,(unsigned char*)_TmpG55,(unsigned char*)_TmpG55 + 18U},.f1=(intptr_t)0,.f2={(unsigned char*)_TmpG56,(unsigned char*)_TmpG56,(unsigned char*)_TmpG56 + 1U},.f3=(void*)((struct Cyc_Arg_Clear_spec_Arg_Spec_struct*)& Cyc_opt29_spec),.f4={(unsigned char*)_TmpG57,(unsigned char*)_TmpG57,(unsigned char*)_TmpG57 + 58U}};struct Cyc_List_List Cyc_opt29={(void*)& Cyc_opt29_tuple,0};void  __attribute__((weak )) Cyc_set_port_c_code__entry(const struct _CycFn*self){Cyc_set_port_c_code();}const struct _CycFn Cyc_set_port_c_code__fn  __attribute__((weak )) ={(void(*)(void))Cyc_set_port_c_code__entry,(void(*)(void))Cyc_set_port_c_code};
# 551
struct Cyc_Arg_Unit_spec_Arg_Spec_struct Cyc_opt30_spec={0,& Cyc_set_port_c_code__fn};static char _TmpG58[6U]="-port";static char _TmpG59[1U]="";static char _TmpG5A[38U]="suggest how to port C code to Cyclone";struct _tuple15 Cyc_opt30_tuple={.f0={(unsigned char*)_TmpG58,(unsigned char*)_TmpG58,(unsigned char*)_TmpG58 + 6U},.f1=(intptr_t)0,.f2={(unsigned char*)_TmpG59,(unsigned char*)_TmpG59,(unsigned char*)_TmpG59 + 1U},.f3=(void*)((struct Cyc_Arg_Unit_spec_Arg_Spec_struct*)& Cyc_opt30_spec),.f4={(unsigned char*)_TmpG5A,(unsigned char*)_TmpG5A,(unsigned char*)_TmpG5A + 38U}};struct Cyc_List_List Cyc_opt30={(void*)& Cyc_opt30_tuple,0};
# 553
struct Cyc_Arg_Set_spec_Arg_Spec_struct Cyc_opt31_spec={3,& Cyc_Flags_no_regions};static char _TmpG5B[11U]="-noregions";static char _TmpG5C[1U]="";static char _TmpG5D[39U]="generate code that doesn't use regions";struct _tuple15 Cyc_opt31_tuple={.f0={(unsigned char*)_TmpG5B,(unsigned char*)_TmpG5B,(unsigned char*)_TmpG5B + 11U},.f1=(intptr_t)0,.f2={(unsigned char*)_TmpG5C,(unsigned char*)_TmpG5C,(unsigned char*)_TmpG5C + 1U},.f3=(void*)((struct Cyc_Arg_Set_spec_Arg_Spec_struct*)& Cyc_opt31_spec),.f4={(unsigned char*)_TmpG5D,(unsigned char*)_TmpG5D,(unsigned char*)_TmpG5D + 39U}};struct Cyc_List_List Cyc_opt31={(void*)& Cyc_opt31_tuple,0};static void Cyc_set_many_errors (void);static void Cyc_set_many_errors__entry(const struct _CycFn*self){Cyc_set_many_errors();}static const struct _CycFn Cyc_set_many_errors__fn={(void(*)(void))Cyc_set_many_errors__entry,(void(*)(void))Cyc_set_many_errors};
# 555
struct Cyc_Arg_Unit_spec_Arg_Spec_struct Cyc_opt32_spec={0,& Cyc_set_many_errors__fn};static char _TmpG5E[13U]="--manyerrors";static char _TmpG5F[1U]="";static char _TmpG60[36U]="don't stop after only a few errors.";struct _tuple15 Cyc_opt32_tuple={.f0={(unsigned char*)_TmpG5E,(unsigned char*)_TmpG5E,(unsigned char*)_TmpG5E + 13U},.f1=(intptr_t)0,.f2={(unsigned char*)_TmpG5F,(unsigned char*)_TmpG5F,(unsigned char*)_TmpG5F + 1U},.f3=(void*)((struct Cyc_Arg_Unit_spec_Arg_Spec_struct*)& Cyc_opt32_spec),.f4={(unsigned char*)_TmpG60,(unsigned char*)_TmpG60,(unsigned char*)_TmpG60 + 36U}};struct Cyc_List_List Cyc_opt32={(void*)& Cyc_opt32_tuple,0};
# 557
struct Cyc_Arg_Set_spec_Arg_Spec_struct Cyc_opt33_spec={3,& Cyc_Flags_print_parser_state_and_token};static char _TmpG61[13U]="--parsestate";static char _TmpG62[1U]="";static char _TmpG63[50U]="print the parse state and token on a syntax error";struct _tuple15 Cyc_opt33_tuple={.f0={(unsigned char*)_TmpG61,(unsigned char*)_TmpG61,(unsigned char*)_TmpG61 + 13U},.f1=(intptr_t)0,.f2={(unsigned char*)_TmpG62,(unsigned char*)_TmpG62,(unsigned char*)_TmpG62 + 1U},.f3=(void*)((struct Cyc_Arg_Set_spec_Arg_Spec_struct*)& Cyc_opt33_spec),.f4={(unsigned char*)_TmpG63,(unsigned char*)_TmpG63,(unsigned char*)_TmpG63 + 50U}};struct Cyc_List_List Cyc_opt33={(void*)& Cyc_opt33_tuple,0};extern void Cyc_print_options (void);void  __attribute__((weak )) Cyc_print_options__entry(const struct _CycFn*self){Cyc_print_options();}const struct _CycFn Cyc_print_options__fn  __attribute__((weak )) ={(void(*)(void))Cyc_print_options__entry,(void(*)(void))Cyc_print_options};
# 559
struct Cyc_Arg_Unit_spec_Arg_Spec_struct Cyc_opt34_spec={0,& Cyc_print_options__fn};static char _TmpG64[6U]="-help";static char _TmpG65[1U]="";static char _TmpG66[32U]="print out the available options";struct _tuple15 Cyc_opt34_tuple={.f0={(unsigned char*)_TmpG64,(unsigned char*)_TmpG64,(unsigned char*)_TmpG64 + 6U},.f1=(intptr_t)0,.f2={(unsigned char*)_TmpG65,(unsigned char*)_TmpG65,(unsigned char*)_TmpG65 + 1U},.f3=(void*)((struct Cyc_Arg_Unit_spec_Arg_Spec_struct*)& Cyc_opt34_spec),.f4={(unsigned char*)_TmpG66,(unsigned char*)_TmpG66,(unsigned char*)_TmpG66 + 32U}};struct Cyc_List_List Cyc_opt34={(void*)& Cyc_opt34_tuple,0};
# 561
struct Cyc_Arg_Unit_spec_Arg_Spec_struct Cyc_opt35_spec={0,& Cyc_print_options__fn};static char _TmpG67[7U]="-usage";static char _TmpG68[1U]="";static char _TmpG69[32U]="print out the available options";struct _tuple15 Cyc_opt35_tuple={.f0={(unsigned char*)_TmpG67,(unsigned char*)_TmpG67,(unsigned char*)_TmpG67 + 7U},.f1=(intptr_t)0,.f2={(unsigned char*)_TmpG68,(unsigned char*)_TmpG68,(unsigned char*)_TmpG68 + 1U},.f3=(void*)((struct Cyc_Arg_Unit_spec_Arg_Spec_struct*)& Cyc_opt35_spec),.f4={(unsigned char*)_TmpG69,(unsigned char*)_TmpG69,(unsigned char*)_TmpG69 + 32U}};struct Cyc_List_List Cyc_opt35={(void*)& Cyc_opt35_tuple,0};static void Cyc_set_notoseqc (void);static void Cyc_set_notoseqc__entry(const struct _CycFn*self){Cyc_set_notoseqc();}static const struct _CycFn Cyc_set_notoseqc__fn={(void(*)(void))Cyc_set_notoseqc__entry,(void(*)(void))Cyc_set_notoseqc};
# 563
struct Cyc_Arg_Unit_spec_Arg_Spec_struct Cyc_opt36_spec={0,& Cyc_set_notoseqc__fn};static char _TmpG6A[10U]="-no-seq-c";static char _TmpG6B[1U]="";static char _TmpG6C[71U]="do not force left-to-right evaluation order of generated code (unsafe)";struct _tuple15 Cyc_opt36_tuple={.f0={(unsigned char*)_TmpG6A,(unsigned char*)_TmpG6A,(unsigned char*)_TmpG6A + 10U},.f1=(intptr_t)0,.f2={(unsigned char*)_TmpG6B,(unsigned char*)_TmpG6B,(unsigned char*)_TmpG6B + 1U},.f3=(void*)((struct Cyc_Arg_Unit_spec_Arg_Spec_struct*)& Cyc_opt36_spec),.f4={(unsigned char*)_TmpG6C,(unsigned char*)_TmpG6C,(unsigned char*)_TmpG6C + 71U}};struct Cyc_List_List Cyc_opt36={(void*)& Cyc_opt36_tuple,0};
# 565
struct Cyc_Arg_Clear_spec_Arg_Spec_struct Cyc_opt37_spec={4,& Cyc_vcgen_r};static char _TmpG6D[10U]="--novcgen";static char _TmpG6E[1U]="";static char _TmpG6F[39U]="do not compute verification-conditions";struct _tuple15 Cyc_opt37_tuple={.f0={(unsigned char*)_TmpG6D,(unsigned char*)_TmpG6D,(unsigned char*)_TmpG6D + 10U},.f1=(intptr_t)0,.f2={(unsigned char*)_TmpG6E,(unsigned char*)_TmpG6E,(unsigned char*)_TmpG6E + 1U},.f3=(void*)((struct Cyc_Arg_Clear_spec_Arg_Spec_struct*)& Cyc_opt37_spec),.f4={(unsigned char*)_TmpG6F,(unsigned char*)_TmpG6F,(unsigned char*)_TmpG6F + 39U}};struct Cyc_List_List Cyc_opt37={(void*)& Cyc_opt37_tuple,0};extern void Cyc_Cifc_set_inst_tvar (void);void  __attribute__((weak )) Cyc_Cifc_set_inst_tvar__entry(const struct _CycFn*self){Cyc_Cifc_set_inst_tvar();}const struct _CycFn Cyc_Cifc_set_inst_tvar__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Cifc_set_inst_tvar__entry,(void(*)(void))Cyc_Cifc_set_inst_tvar};
# 567
struct Cyc_Arg_Unit_spec_Arg_Spec_struct Cyc_opt38_spec={0,& Cyc_Cifc_set_inst_tvar__fn};static char _TmpG70[17U]="--cifc-inst-tvar";static char _TmpG71[1U]="";static char _TmpG72[59U]="instantiate type variables instead of introducing new ones";struct _tuple15 Cyc_opt38_tuple={.f0={(unsigned char*)_TmpG70,(unsigned char*)_TmpG70,(unsigned char*)_TmpG70 + 17U},.f1=(intptr_t)0,.f2={(unsigned char*)_TmpG71,(unsigned char*)_TmpG71,(unsigned char*)_TmpG71 + 1U},.f3=(void*)((struct Cyc_Arg_Unit_spec_Arg_Spec_struct*)& Cyc_opt38_spec),.f4={(unsigned char*)_TmpG72,(unsigned char*)_TmpG72,(unsigned char*)_TmpG72 + 59U}};struct Cyc_List_List Cyc_opt38={(void*)& Cyc_opt38_tuple,0};extern void Cyc_Flags_set_crgnonly (void);void  __attribute__((weak )) Cyc_Flags_set_crgnonly__entry(const struct _CycFn*self){Cyc_Flags_set_crgnonly();}const struct _CycFn Cyc_Flags_set_crgnonly__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Flags_set_crgnonly__entry,(void(*)(void))Cyc_Flags_set_crgnonly};
# 569
struct Cyc_Arg_Unit_spec_Arg_Spec_struct Cyc_opt39_spec={0,& Cyc_Flags_set_crgnonly__fn};static char _TmpG73[16U]="-stopafter-crgn";static char _TmpG74[1U]="";static char _TmpG75[19U]="stop after currrgn";struct _tuple15 Cyc_opt39_tuple={.f0={(unsigned char*)_TmpG73,(unsigned char*)_TmpG73,(unsigned char*)_TmpG73 + 16U},.f1=(intptr_t)0,.f2={(unsigned char*)_TmpG74,(unsigned char*)_TmpG74,(unsigned char*)_TmpG74 + 1U},.f3=(void*)((struct Cyc_Arg_Unit_spec_Arg_Spec_struct*)& Cyc_opt39_spec),.f4={(unsigned char*)_TmpG75,(unsigned char*)_TmpG75,(unsigned char*)_TmpG75 + 19U}};struct Cyc_List_List Cyc_opt39={(void*)& Cyc_opt39_tuple,0};
# 571
struct Cyc_Arg_Set_spec_Arg_Spec_struct Cyc_opt40_spec={3,& Cyc_Flags_allpaths};static char _TmpG76[11U]="--allpaths";static char _TmpG77[1U]="";static char _TmpG78[62U]="analyze all forward paths in verification-condition generator";struct _tuple15 Cyc_opt40_tuple={.f0={(unsigned char*)_TmpG76,(unsigned char*)_TmpG76,(unsigned char*)_TmpG76 + 11U},.f1=(intptr_t)0,.f2={(unsigned char*)_TmpG77,(unsigned char*)_TmpG77,(unsigned char*)_TmpG77 + 1U},.f3=(void*)((struct Cyc_Arg_Set_spec_Arg_Spec_struct*)& Cyc_opt40_spec),.f4={(unsigned char*)_TmpG78,(unsigned char*)_TmpG78,(unsigned char*)_TmpG78 + 62U}};struct Cyc_List_List Cyc_opt40={(void*)& Cyc_opt40_tuple,0};
# 573
struct Cyc_Arg_Clear_spec_Arg_Spec_struct Cyc_opt41_spec={4,& Cyc_Flags_allpaths};static char _TmpG79[13U]="--mergepaths";static char _TmpG7A[1U]="";static char _TmpG7B[71U]="merge paths at join-points within the verification-condition generator";struct _tuple15 Cyc_opt41_tuple={.f0={(unsigned char*)_TmpG79,(unsigned char*)_TmpG79,(unsigned char*)_TmpG79 + 13U},.f1=(intptr_t)0,.f2={(unsigned char*)_TmpG7A,(unsigned char*)_TmpG7A,(unsigned char*)_TmpG7A + 1U},.f3=(void*)((struct Cyc_Arg_Clear_spec_Arg_Spec_struct*)& Cyc_opt41_spec),.f4={(unsigned char*)_TmpG7B,(unsigned char*)_TmpG7B,(unsigned char*)_TmpG7B + 71U}};struct Cyc_List_List Cyc_opt41={(void*)& Cyc_opt41_tuple,0};static void Cyc_set_noreaps (void);static void Cyc_set_noreaps__entry(const struct _CycFn*self){Cyc_set_noreaps();}static const struct _CycFn Cyc_set_noreaps__fn={(void(*)(void))Cyc_set_noreaps__entry,(void(*)(void))Cyc_set_noreaps};
# 575
struct Cyc_Arg_Unit_spec_Arg_Spec_struct Cyc_opt42_spec={0,& Cyc_set_noreaps__fn};static char _TmpG7C[9U]="-noreaps";static char _TmpG7D[1U]="";static char _TmpG7E[37U]="generate code that doesn't use reaps";struct _tuple15 Cyc_opt42_tuple={.f0={(unsigned char*)_TmpG7C,(unsigned char*)_TmpG7C,(unsigned char*)_TmpG7C + 9U},.f1=(intptr_t)0,.f2={(unsigned char*)_TmpG7D,(unsigned char*)_TmpG7D,(unsigned char*)_TmpG7D + 1U},.f3=(void*)((struct Cyc_Arg_Unit_spec_Arg_Spec_struct*)& Cyc_opt42_spec),.f4={(unsigned char*)_TmpG7E,(unsigned char*)_TmpG7E,(unsigned char*)_TmpG7E + 37U}};struct Cyc_List_List Cyc_opt42={(void*)& Cyc_opt42_tuple,0};
# 577
struct Cyc_Arg_Set_spec_Arg_Spec_struct Cyc_opt43_spec={3,& Cyc_Flags_print_unprovable};static char _TmpG7F[13U]="--unprovable";static char _TmpG80[1U]="";static char _TmpG81[38U]="print assertions that were unprovable";struct _tuple15 Cyc_opt43_tuple={.f0={(unsigned char*)_TmpG7F,(unsigned char*)_TmpG7F,(unsigned char*)_TmpG7F + 13U},.f1=(intptr_t)0,.f2={(unsigned char*)_TmpG80,(unsigned char*)_TmpG80,(unsigned char*)_TmpG80 + 1U},.f3=(void*)((struct Cyc_Arg_Set_spec_Arg_Spec_struct*)& Cyc_opt43_spec),.f4={(unsigned char*)_TmpG81,(unsigned char*)_TmpG81,(unsigned char*)_TmpG81 + 38U}};struct Cyc_List_List Cyc_opt43={(void*)& Cyc_opt43_tuple,0};static void Cyc_set_max_vc_summary(int);static void Cyc_set_max_vc_summary__entry(const struct _CycFn*self,int a0){Cyc_set_max_vc_summary(a0);}static const struct _CycFn Cyc_set_max_vc_summary__fn={(void(*)(void))Cyc_set_max_vc_summary__entry,(void(*)(void))Cyc_set_max_vc_summary};
# 579
struct Cyc_Arg_Int_spec_Arg_Spec_struct Cyc_opt44_spec={6,& Cyc_set_max_vc_summary__fn};static char _TmpG82[17U]="--max_vc_summary";static char _TmpG83[1U]="";static char _TmpG84[62U]="controls the maximum size of post-conditions inlined by vcgen";struct _tuple15 Cyc_opt44_tuple={.f0={(unsigned char*)_TmpG82,(unsigned char*)_TmpG82,(unsigned char*)_TmpG82 + 17U},.f1=(intptr_t)0,.f2={(unsigned char*)_TmpG83,(unsigned char*)_TmpG83,(unsigned char*)_TmpG83 + 1U},.f3=(void*)((struct Cyc_Arg_Int_spec_Arg_Spec_struct*)& Cyc_opt44_spec),.f4={(unsigned char*)_TmpG84,(unsigned char*)_TmpG84,(unsigned char*)_TmpG84 + 62U}};struct Cyc_List_List Cyc_opt44={(void*)& Cyc_opt44_tuple,0};static void Cyc_set_max_vc_paths(int);static void Cyc_set_max_vc_paths__entry(const struct _CycFn*self,int a0){Cyc_set_max_vc_paths(a0);}static const struct _CycFn Cyc_set_max_vc_paths__fn={(void(*)(void))Cyc_set_max_vc_paths__entry,(void(*)(void))Cyc_set_max_vc_paths};
# 581
struct Cyc_Arg_Int_spec_Arg_Spec_struct Cyc_opt45_spec={6,& Cyc_set_max_vc_paths__fn};static char _TmpG85[15U]="--max_vc_paths";static char _TmpG86[1U]="";static char _TmpG87[67U]="controls the maximum number of paths explored by constraint solver";struct _tuple15 Cyc_opt45_tuple={.f0={(unsigned char*)_TmpG85,(unsigned char*)_TmpG85,(unsigned char*)_TmpG85 + 15U},.f1=(intptr_t)0,.f2={(unsigned char*)_TmpG86,(unsigned char*)_TmpG86,(unsigned char*)_TmpG86 + 1U},.f3=(void*)((struct Cyc_Arg_Int_spec_Arg_Spec_struct*)& Cyc_opt45_spec),.f4={(unsigned char*)_TmpG87,(unsigned char*)_TmpG87,(unsigned char*)_TmpG87 + 67U}};struct Cyc_List_List Cyc_opt45={(void*)& Cyc_opt45_tuple,0};static void Cyc_set_max_vc_term_size(int);static void Cyc_set_max_vc_term_size__entry(const struct _CycFn*self,int a0){Cyc_set_max_vc_term_size(a0);}static const struct _CycFn Cyc_set_max_vc_term_size__fn={(void(*)(void))Cyc_set_max_vc_term_size__entry,(void(*)(void))Cyc_set_max_vc_term_size};
# 583
struct Cyc_Arg_Int_spec_Arg_Spec_struct Cyc_opt46_spec={6,& Cyc_set_max_vc_term_size__fn};static char _TmpG88[19U]="--max_vc_term_size";static char _TmpG89[1U]="";static char _TmpG8A[71U]="controls the maximum size of terms considered by the constraint solver";struct _tuple15 Cyc_opt46_tuple={.f0={(unsigned char*)_TmpG88,(unsigned char*)_TmpG88,(unsigned char*)_TmpG88 + 19U},.f1=(intptr_t)0,.f2={(unsigned char*)_TmpG89,(unsigned char*)_TmpG89,(unsigned char*)_TmpG89 + 1U},.f3=(void*)((struct Cyc_Arg_Int_spec_Arg_Spec_struct*)& Cyc_opt46_spec),.f4={(unsigned char*)_TmpG8A,(unsigned char*)_TmpG8A,(unsigned char*)_TmpG8A + 71U}};struct Cyc_List_List Cyc_opt46={(void*)& Cyc_opt46_tuple,0};
# 585
struct Cyc_Arg_Set_spec_Arg_Spec_struct Cyc_opt47_spec={3,& Cyc_Flags_warn_assert};static char _TmpG8B[13U]="--warnassert";static char _TmpG8C[1U]="";static char _TmpG8D[43U]="warn when an assert might fail at run-time";struct _tuple15 Cyc_opt47_tuple={.f0={(unsigned char*)_TmpG8B,(unsigned char*)_TmpG8B,(unsigned char*)_TmpG8B + 13U},.f1=(intptr_t)0,.f2={(unsigned char*)_TmpG8C,(unsigned char*)_TmpG8C,(unsigned char*)_TmpG8C + 1U},.f3=(void*)((struct Cyc_Arg_Set_spec_Arg_Spec_struct*)& Cyc_opt47_spec),.f4={(unsigned char*)_TmpG8D,(unsigned char*)_TmpG8D,(unsigned char*)_TmpG8D + 43U}};struct Cyc_List_List Cyc_opt47={(void*)& Cyc_opt47_tuple,0};
# 587
struct Cyc_Arg_Set_spec_Arg_Spec_struct Cyc_opt48_spec={3,& Cyc_nolower_r};static char _TmpG8E[11U]="--no-lower";static char _TmpG8F[1U]="";static char _TmpG90[24U]="do not lower the C code";struct _tuple15 Cyc_opt48_tuple={.f0={(unsigned char*)_TmpG8E,(unsigned char*)_TmpG8E,(unsigned char*)_TmpG8E + 11U},.f1=(intptr_t)0,.f2={(unsigned char*)_TmpG8F,(unsigned char*)_TmpG8F,(unsigned char*)_TmpG8F + 1U},.f3=(void*)((struct Cyc_Arg_Set_spec_Arg_Spec_struct*)& Cyc_opt48_spec),.f4={(unsigned char*)_TmpG90,(unsigned char*)_TmpG90,(unsigned char*)_TmpG90 + 24U}};struct Cyc_List_List Cyc_opt48={(void*)& Cyc_opt48_tuple,0};
struct Cyc_Arg_Set_spec_Arg_Spec_struct Cyc_opt49_spec={3,& Cyc_Flags_better_widen};static char _TmpG91[15U]="--better-widen";static char _TmpG92[1U]="";static char _TmpG93[55U]="construct better loop invariants within vcgen analysis";struct _tuple15 Cyc_opt49_tuple={.f0={(unsigned char*)_TmpG91,(unsigned char*)_TmpG91,(unsigned char*)_TmpG91 + 15U},.f1=(intptr_t)0,.f2={(unsigned char*)_TmpG92,(unsigned char*)_TmpG92,(unsigned char*)_TmpG92 + 1U},.f3=(void*)((struct Cyc_Arg_Set_spec_Arg_Spec_struct*)& Cyc_opt49_spec),.f4={(unsigned char*)_TmpG93,(unsigned char*)_TmpG93,(unsigned char*)_TmpG93 + 55U}};struct Cyc_List_List Cyc_opt49={(void*)& Cyc_opt49_tuple,0};static void Cyc_set_interproc (void);static void Cyc_set_interproc__entry(const struct _CycFn*self){Cyc_set_interproc();}static const struct _CycFn Cyc_set_interproc__fn={(void(*)(void))Cyc_set_interproc__entry,(void(*)(void))Cyc_set_interproc};
# 590
struct Cyc_Arg_Unit_spec_Arg_Spec_struct Cyc_opt50_spec={0,& Cyc_set_interproc__fn};static char _TmpG94[6U]="--inf";static char _TmpG95[1U]="";static char _TmpG96[35U]="Use interprocedural type inference";struct _tuple15 Cyc_opt50_tuple={.f0={(unsigned char*)_TmpG94,(unsigned char*)_TmpG94,(unsigned char*)_TmpG94 + 6U},.f1=(intptr_t)0,.f2={(unsigned char*)_TmpG95,(unsigned char*)_TmpG95,(unsigned char*)_TmpG95 + 1U},.f3=(void*)((struct Cyc_Arg_Unit_spec_Arg_Spec_struct*)& Cyc_opt50_spec),.f4={(unsigned char*)_TmpG96,(unsigned char*)_TmpG96,(unsigned char*)_TmpG96 + 35U}};struct Cyc_List_List Cyc_opt50={(void*)& Cyc_opt50_tuple,0};
# 593
struct Cyc_List_List*Cyc_global_options[50U]={(struct Cyc_List_List*)& Cyc_opt1,(struct Cyc_List_List*)& Cyc_opt2,(struct Cyc_List_List*)& Cyc_opt3,(struct Cyc_List_List*)& Cyc_opt4,(struct Cyc_List_List*)& Cyc_opt5,(struct Cyc_List_List*)& Cyc_opt6,(struct Cyc_List_List*)& Cyc_opt7,(struct Cyc_List_List*)& Cyc_opt8,(struct Cyc_List_List*)& Cyc_opt9,(struct Cyc_List_List*)& Cyc_opt10,(struct Cyc_List_List*)& Cyc_opt11,(struct Cyc_List_List*)& Cyc_opt12,(struct Cyc_List_List*)& Cyc_opt13,(struct Cyc_List_List*)& Cyc_opt14,(struct Cyc_List_List*)& Cyc_opt15,(struct Cyc_List_List*)& Cyc_opt16,(struct Cyc_List_List*)& Cyc_opt17,(struct Cyc_List_List*)& Cyc_opt18,(struct Cyc_List_List*)& Cyc_opt19,(struct Cyc_List_List*)& Cyc_opt20,(struct Cyc_List_List*)& Cyc_opt21,(struct Cyc_List_List*)& Cyc_opt22,(struct Cyc_List_List*)& Cyc_opt23,(struct Cyc_List_List*)& Cyc_opt24,(struct Cyc_List_List*)& Cyc_opt25,(struct Cyc_List_List*)& Cyc_opt26,(struct Cyc_List_List*)& Cyc_opt27,(struct Cyc_List_List*)& Cyc_opt28,(struct Cyc_List_List*)& Cyc_opt29,(struct Cyc_List_List*)& Cyc_opt30,(struct Cyc_List_List*)& Cyc_opt31,(struct Cyc_List_List*)& Cyc_opt32,(struct Cyc_List_List*)& Cyc_opt33,(struct Cyc_List_List*)& Cyc_opt34,(struct Cyc_List_List*)& Cyc_opt35,(struct Cyc_List_List*)& Cyc_opt36,(struct Cyc_List_List*)& Cyc_opt37,(struct Cyc_List_List*)& Cyc_opt38,(struct Cyc_List_List*)& Cyc_opt39,(struct Cyc_List_List*)& Cyc_opt40,(struct Cyc_List_List*)& Cyc_opt41,(struct Cyc_List_List*)& Cyc_opt42,(struct Cyc_List_List*)& Cyc_opt43,(struct Cyc_List_List*)& Cyc_opt44,(struct Cyc_List_List*)& Cyc_opt45,(struct Cyc_List_List*)& Cyc_opt46,(struct Cyc_List_List*)& Cyc_opt47,(struct Cyc_List_List*)& Cyc_opt48,(struct Cyc_List_List*)& Cyc_opt49,(struct Cyc_List_List*)& Cyc_opt50};
# 601
void Cyc_print_options (void){struct Cyc_List_List**_T0;struct Cyc_List_List*_T1;struct _fat_ptr _T2;_T0= Cyc_global_options;_T1= _T0[0];_T2= _tag_fat("<program.cyc>",sizeof(char),14U);Cyc_Arg_usage(_T1,_T2);}static void Cyc_add_other(struct _fat_ptr);static void Cyc_add_other__entry(const struct _CycFn*self,struct _fat_ptr a0){Cyc_add_other(a0);}static const struct _CycFn Cyc_add_other__fn={(void(*)(void))Cyc_add_other__entry,(void(*)(void))Cyc_add_other};static intptr_t Cyc_add_other_flag(struct _fat_ptr);static void*Cyc_add_other_flag__entry(const struct _CycFn*self,struct _fat_ptr a0){return(void*)((long)Cyc_add_other_flag(a0));}static const struct _CycFn Cyc_add_other_flag__fn={(void(*)(void))Cyc_add_other_flag__entry,(void(*)(void))Cyc_add_other_flag};struct _try_envF0{int exit;int ret;};static void _try_bodyF0(void*env_void){void*_T0;struct Cyc_List_List*_T1;void*_T2;struct _fat_ptr*_T3;struct _fat_ptr _T4;intptr_t _T5;struct _try_envF0*_T6;struct _try_envF0*_T7;struct Cyc_List_List*_T8;_T0= env_void;{struct _try_envF0*env=(struct _try_envF0*)_T0;{
# 623
struct Cyc_List_List*l=Cyc_List_rev(Cyc_cyclone_files);_TL7C: if(l!=0)goto _TL7A;else{goto _TL7B;}
_TL7A: _T1= l;_T2= _T1->hd;_T3= (struct _fat_ptr*)_T2;_T4= *_T3;Cyc_process_file(_T4);_T5= Cyc_compile_failure;
if(!_T5)goto _TL7D;{int _T9=1;_npop_handler(0);_T6= env;_T6->ret= _T9;_T7= env;_T7->exit= 1;return;}_TL7D: _T8= l;
# 623
l= _T8->tl;goto _TL7C;_TL7B:;}_pop_handler();}}
# 604
int Cyc_main(int argc,struct _fat_ptr argv){int _T0;unsigned _T1;struct Cyc_List_List**_T2;int _T3;struct Cyc_List_List*_T4;struct Cyc_List_List**_T5;int _T6;struct Cyc_List_List**_T7;struct Cyc_List_List*_T8;const struct _CycFn*_T9;const struct _CycFn*_TA;struct _fat_ptr _TB;struct _fat_ptr _TC;struct Cyc___cycFILE*_TD;struct _fat_ptr _TE;struct _fat_ptr _TF;void(*_T10)(void*env_void);struct _try_envF0*_T11;int _T12;void*_T13;intptr_t _T14;int _T15;int _T16;int _T17;intptr_t _T18;
# 607
struct _fat_ptr optstring=_tag_fat("Options:",sizeof(char),9U);{
# 609
int i=1;_TL82: _T0= i;_T1= (unsigned)_T0;if(_T1 < 50U)goto _TL80;else{goto _TL81;}
_TL80: _T2= Cyc_global_options;_T3= i - 1;_T4= _T2[_T3];_T5= Cyc_global_options;_T6= i;_T4->tl= _T5[_T6];
# 609
i= i + 1;goto _TL82;_TL81:;}_T7= Cyc_global_options;{
# 611
struct Cyc_List_List*options=_T7[0];
# 614
Cyc_Arg_current= 0;_T8= options;_T9= & Cyc_add_other__fn;_TA= & Cyc_add_other_flag__fn;_TB= optstring;_TC= argv;
Cyc_Arg_parse(_T8,_T9,_TA,_TB,_TC);
if(Cyc_cyclone_files!=0)goto _TL83;_TD= Cyc_stderr;_TE= 
_tag_fat("missing file\n",sizeof(char),14U);_TF= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TD,_TE,_TF);
exit(1);goto _TL84;_TL83: _TL84:{struct _try_envF0 _T19;_T19.exit= 0;_T10= _try_bodyF0;_T11= & _T19;_T12= _cyc_try(_T10,_T11);if(!_T12)goto _TL85;_T13= Cyc_Core_get_exn_thrown();{void*_T1A=(void*)_T13;void*_T1B;_T1B= _T1A;{void*x=_T1B;_T14= Cyc_compile_failure;
# 630
if(!_T14)goto _TL87;
return 1;_TL87:
 Cyc_Core_rethrow(x);};}goto _TL86;_TL85: _T15= _T19.exit;if(_T15!=1)goto _TL89;_T16= _T19.ret;return _T16;_TL89: _TL86:;}_T18= Cyc_compile_failure;
# 635
if(!_T18)goto _TL8B;_T17= 1;goto _TL8C;_TL8B: _T17= 0;_TL8C: return _T17;}}
