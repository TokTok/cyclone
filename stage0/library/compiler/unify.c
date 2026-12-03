#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};
# 179 "./cyclone/library/std/core.h"
extern struct _RegionHandle*Cyc_Core_heap_region;struct Cyc___cycFILE;
# 53 "./cyclone/library/std/cycboot.h"
extern struct Cyc___cycFILE*Cyc_stderr;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};
# 75
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 88
extern int Cyc_fflush(struct Cyc___cycFILE*);
# 100
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 179 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);
# 191
extern struct Cyc_List_List*Cyc_List_rappend(struct _RegionHandle*,struct Cyc_List_List*,struct Cyc_List_List*);
# 251
extern intptr_t Cyc_List_forall_c(const struct _CycFn*,void*,struct Cyc_List_List*);
# 317
extern intptr_t Cyc_List_mem(const struct _CycFn*,struct Cyc_List_List*,void*);
# 40 "./cyclone/library/std/string.h"
extern unsigned long Cyc_strlen(struct _fat_ptr);
# 51
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);
extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);struct Cyc_AssnDef_ExistAssnFn;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple0{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};
# 148 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{intptr_t print_const: 1;intptr_t q_volatile: 1;intptr_t q_restrict: 1;intptr_t real_const: 1;uintptr_t loc;};
# 187
enum Cyc_Absyn_AggrKind{Cyc_Absyn_StructA =0U,Cyc_Absyn_UnionA =1U};
# 192
enum Cyc_Absyn_AliasQualVal{Cyc_Absyn_Aliasable_qual =0U,Cyc_Absyn_Unique_qual =1U,Cyc_Absyn_Refcnt_qual =2U,Cyc_Absyn_Restricted_qual =3U};
# 211 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_AliasHint{Cyc_Absyn_UniqueHint =0U,Cyc_Absyn_RefcntHint =1U,Cyc_Absyn_RestrictedHint =2U,Cyc_Absyn_NoHint =3U};
# 218
enum Cyc_Absyn_KindQual{Cyc_Absyn_AnyKind =0U,Cyc_Absyn_MemKind =1U,Cyc_Absyn_BoxKind =2U,Cyc_Absyn_EffKind =3U,Cyc_Absyn_IntKind =4U,Cyc_Absyn_BoolKind =5U,Cyc_Absyn_PtrBndKind =6U,Cyc_Absyn_AqualKind =7U};struct Cyc_Absyn_Kind{enum Cyc_Absyn_KindQual kind;enum Cyc_Absyn_AliasHint aliashint;};struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct{int tag;struct Cyc_Absyn_Kind*f1;};struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct{int tag;struct Cyc_Core_Opt*f1;};struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct{int tag;struct Cyc_Core_Opt*f1;struct Cyc_Absyn_Kind*f2;};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_PtrLoc{uintptr_t ptr_loc;uintptr_t rgn_loc;uintptr_t zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;intptr_t inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;intptr_t c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;uintptr_t zt_loc;};struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct{int tag;enum Cyc_Absyn_AliasQualVal f1;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Evar_Absyn_Type_struct{int tag;struct Cyc_Core_Opt*f1;void*f2;int f3;struct Cyc_Core_Opt*f4;};struct Cyc_Absyn_VarType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Tvar*f1;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};struct Cyc_Absyn_FnType_Absyn_Type_struct{int tag;struct Cyc_Absyn_FnInfo f1;};struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct{int tag;enum Cyc_Absyn_AggrKind f1;intptr_t f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_TypedefType_Absyn_Type_struct{int tag;struct _tuple0*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_Typedefdecl*f3;void*f4;};struct Cyc_Absyn_ValueofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_SubsetType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_AssnDef_ExistAssnFn*f3;};struct _tuple8{struct _fat_ptr*f0;struct Cyc_Absyn_Tqual f1;void*f2;};struct Cyc_Absyn_Exp{void*topt;void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;uintptr_t varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;intptr_t escapes;intptr_t is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Aggrfield{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*width;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*requires_clause;};struct Cyc_Absyn_Typedefdecl{struct _tuple0*name;struct Cyc_Absyn_Tqual tq;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*kind;void*defn;struct Cyc_List_List*atts;intptr_t extern_c;};
# 1072
void*Cyc_Absyn_compress(void*);
# 1107
extern void*Cyc_Absyn_var_type(struct Cyc_Absyn_Tvar*);
# 1135
void*Cyc_Absyn_bounds_one (void);
# 1139
void*Cyc_Absyn_thinconst (void);struct Cyc_Absynpp_Params{intptr_t expand_typedefs;intptr_t qvar_to_Cids;intptr_t add_cyc_prefix;intptr_t decls_first;intptr_t rewrite_temp_tvars;intptr_t print_all_tvars;intptr_t print_all_kinds;intptr_t print_all_effects;intptr_t print_using_stmts;intptr_t print_externC_stmts;intptr_t print_full_evars;intptr_t print_zeroterm;intptr_t generate_line_directives;intptr_t use_curr_namespace;struct Cyc_List_List*curr_namespace;intptr_t gen_clean_cyclone;};
# 54 "cyclone/library/compiler/absynpp.h"
void Cyc_Absynpp_set_params(struct Cyc_Absynpp_Params*);
# 56
extern struct Cyc_Absynpp_Params Cyc_Absynpp_tc_params_r;
# 63
struct _fat_ptr Cyc_Absynpp_typ2string(void*);
# 77
struct _fat_ptr Cyc_Absynpp_tvar2string(struct Cyc_Absyn_Tvar*);struct Cyc_Set_Set;
# 190 "cyclone/library/compiler/assndef.h"
extern void*Cyc_AssnDef_fresh_var(struct Cyc_Absyn_Vardecl*,void*);struct Cyc_AssnDef_True_AssnDef_Assn_struct{int tag;};
# 243
extern struct Cyc_AssnDef_True_AssnDef_Assn_struct Cyc_AssnDef_true_assn;struct Cyc_AssnDef_AssnFn{struct Cyc_List_List*actuals;void*assn;};struct Cyc_AssnDef_ExistAssnFn{struct Cyc_AssnDef_AssnFn*af;struct Cyc_Set_Set*existvars;};
# 292
extern void*Cyc_AssnDef_existassnfn2assn(struct Cyc_AssnDef_ExistAssnFn*,struct Cyc_List_List*);
# 324
extern intptr_t Cyc_AssnDef_simple_prove(void*,void*);
# 68 "cyclone/library/compiler/attributes.h"
intptr_t Cyc_Atts_same_atts(struct Cyc_List_List*,struct Cyc_List_List*);
# 72
intptr_t Cyc_Atts_equiv_fn_atts(struct Cyc_List_List*,struct Cyc_List_List*);struct Cyc___cycFILE;
# 98 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct Cyc___cycFILE*Cyc_stderr;
# 127
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 145
extern int Cyc_fflush(struct Cyc___cycFILE*);
# 161
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 20 "cyclone/library/compiler/bansheeif.h"
void*Cyc_BansheeIf_equality_constraint(void*,void*);
# 32
intptr_t Cyc_BansheeIf_add_constraint(uintptr_t,void*);
# 42 "cyclone/library/compiler/evexp.h"
extern intptr_t Cyc_Evexp_same_uint_const_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);
# 32 "cyclone/library/compiler/kinds.h"
extern struct Cyc_Absyn_Kind Cyc_Kinds_bk;
# 38
extern struct Cyc_Absyn_Kind Cyc_Kinds_aqk;
# 89 "cyclone/library/compiler/kinds.h"
struct _fat_ptr Cyc_Kinds_kind2string(struct Cyc_Absyn_Kind*);
# 91
struct Cyc_Absyn_Kind*Cyc_Kinds_tvar_kind(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Kind*);
# 97
void*Cyc_Kinds_compress_kb(void*);
# 101
intptr_t Cyc_Kinds_kind_leq(struct Cyc_Absyn_Kind*,struct Cyc_Absyn_Kind*);
intptr_t Cyc_Kinds_kind_eq(struct Cyc_Absyn_Kind*,struct Cyc_Absyn_Kind*);
# 7 "cyclone/library/compiler/pratt_prover.h"
intptr_t Cyc_PrattProver_constraint_prove(void*,void*);
# 100 "cyclone/library/compiler/tcutil.h"
struct Cyc_Absyn_Kind*Cyc_Tcutil_type_kind(void*);
# 129
int Cyc_Tcutil_typecmp(void*,void*);
# 135
void*Cyc_Tcutil_rsubstitute(struct _RegionHandle*,struct Cyc_List_List*,void*);
# 145
intptr_t Cyc_Tcutil_subset_effect(intptr_t,void*,void*);
# 206
void*Cyc_Tcutil_normalize_effect(void*);
# 256
int Cyc_Tcutil_fast_tvar_cmp(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Tvar*);
# 261
int Cyc_Tcutil_tycon_cmp(void*,void*);
# 268
int Cyc_Tcutil_cmp_effect_constraints(struct Cyc_List_List*,struct Cyc_List_List*);
# 271
intptr_t Cyc_Tcutil_is_cvar_type(void*);
void*Cyc_Tcutil_ptrbnd_cvar_equivalent(void*);
# 32 "cyclone/library/compiler/warn.h"
extern int Cyc_Warn_num_errors;
extern int Cyc_Warn_max_errors;struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};
# 82
void*Cyc_Warn_impos2(struct _fat_ptr);char Cyc_Unify_Unify[6U]="Unify";struct Cyc_Unify_Unify_exn_struct{char*tag;};
# 37 "cyclone/library/compiler/unify.cyc"
struct Cyc_Unify_Unify_exn_struct Cyc_Unify_Unify_val={Cyc_Unify_Unify};struct _tuple13{void*f0;void*f1;};
# 40
static struct _tuple13 Cyc_Unify_ts_failure={.f0=0,.f1=0};struct _tuple14{intptr_t f0;intptr_t f1;};
static struct _tuple14 Cyc_Unify_tqs_const={.f0=(intptr_t)0,.f1=(intptr_t)0};
static const char*Cyc_Unify_failure_reason=0;
# 44
static void Cyc_Unify_fail_because(const char*reason){struct Cyc_Unify_Unify_exn_struct*_T0;struct Cyc_Unify_Unify_exn_struct*_T1;
Cyc_Unify_failure_reason= reason;_T0= & Cyc_Unify_Unify_val;_T1= (struct Cyc_Unify_Unify_exn_struct*)_T0;_rethrow(_T1);}
# 52
void Cyc_Unify_explain_failure (void){struct _fat_ptr _T0;struct _fat_ptr _T1;void*_T2;void*_T3;unsigned _T4;int _T5;struct Cyc_String_pa_PrintArg_struct _T6;struct _fat_ptr _T7;void*_T8;void*_T9;unsigned _TA;struct Cyc___cycFILE*_TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct _fat_ptr _TE;struct _fat_ptr _TF;void*_T10;void*_T11;unsigned _T12;int _T13;struct Cyc_Absynpp_Params*_T14;struct Cyc_Absynpp_Params*_T15;struct _tuple13 _T16;struct _tuple13 _T17;struct _fat_ptr _T18;void*_T19;uintptr_t _T1A;struct _fat_ptr _T1B;void*_T1C;uintptr_t _T1D;struct Cyc_String_pa_PrintArg_struct _T1E;struct Cyc___cycFILE*_T1F;struct _fat_ptr _T20;struct _fat_ptr _T21;struct _fat_ptr _T22;unsigned _T23;int _T24;struct Cyc___cycFILE*_T25;struct _fat_ptr _T26;struct _fat_ptr _T27;struct Cyc___cycFILE*_T28;struct _fat_ptr _T29;struct _fat_ptr _T2A;struct Cyc___cycFILE*_T2B;struct _fat_ptr _T2C;struct _fat_ptr _T2D;int _T2E;unsigned _T2F;struct _fat_ptr _T30;unsigned _T31;unsigned _T32;struct Cyc___cycFILE*_T33;struct _fat_ptr _T34;struct _fat_ptr _T35;struct Cyc_String_pa_PrintArg_struct _T36;struct Cyc___cycFILE*_T37;struct _fat_ptr _T38;struct _fat_ptr _T39;struct _fat_ptr _T3A;unsigned _T3B;unsigned _T3C;int _T3D;struct Cyc___cycFILE*_T3E;struct _fat_ptr _T3F;struct _fat_ptr _T40;struct Cyc___cycFILE*_T41;struct _fat_ptr _T42;struct _fat_ptr _T43;int _T44;unsigned long _T45;struct _fat_ptr _T46;void*_T47;void*_T48;unsigned _T49;unsigned long _T4A;unsigned long _T4B;struct Cyc___cycFILE*_T4C;struct _fat_ptr _T4D;struct _fat_ptr _T4E;struct Cyc_String_pa_PrintArg_struct _T4F;struct _fat_ptr _T50;void*_T51;void*_T52;unsigned _T53;struct Cyc___cycFILE*_T54;struct _fat_ptr _T55;struct _fat_ptr _T56;struct Cyc___cycFILE*_T57;struct _fat_ptr _T58;struct _fat_ptr _T59;
if(Cyc_Warn_num_errors < Cyc_Warn_max_errors)goto _TL0;
return;_TL0:
 Cyc_fflush(Cyc_stderr);_T0= 
# 58
_tag_fat("qualifiers don't match",sizeof(char),23U);{const char*_T5A=Cyc_Unify_failure_reason;_T2= (void*)_T5A;_T3= (void*)_T5A;_T4= _get_zero_arr_size_char(_T3,1U);_T1= _tag_fat(_T2,sizeof(char),_T4);}_T5= Cyc_strcmp(_T0,_T1);if(_T5!=0)goto _TL2;{struct Cyc_String_pa_PrintArg_struct _T5A;_T5A.tag= 0;{const char*_T5B=Cyc_Unify_failure_reason;_T8= (void*)_T5B;_T9= (void*)_T5B;_TA= _get_zero_arr_size_char(_T9,1U);_T7= _tag_fat(_T8,sizeof(char),_TA);}
_T5A.f1= _T7;_T6= _T5A;}{struct Cyc_String_pa_PrintArg_struct _T5A=_T6;void*_T5B[1];_T5B[0]= & _T5A;_TB= Cyc_stderr;_TC= _tag_fat("  (%s)\n",sizeof(char),8U);_TD= _tag_fat(_T5B,sizeof(void*),1);Cyc_fprintf(_TB,_TC,_TD);}
return;_TL2: _TE= 
# 63
_tag_fat("function effects do not match",sizeof(char),30U);{const char*_T5A=Cyc_Unify_failure_reason;_T10= (void*)_T5A;_T11= (void*)_T5A;_T12= _get_zero_arr_size_char(_T11,1U);_TF= _tag_fat(_T10,sizeof(char),_T12);}_T13= Cyc_strcmp(_TE,_TF);if(_T13!=0)goto _TL4;{
struct Cyc_Absynpp_Params p=Cyc_Absynpp_tc_params_r;
p.print_all_effects= (intptr_t)1;_T14= & p;_T15= (struct Cyc_Absynpp_Params*)_T14;
Cyc_Absynpp_set_params(_T15);}goto _TL5;_TL4: _TL5: {void*_T5A;void*_T5B;_T16= Cyc_Unify_ts_failure;_T5B= _T16.f0;_T17= Cyc_Unify_ts_failure;_T5A= _T17.f1;{void*t1f=_T5B;void*t2f=_T5A;_T19= t1f;_T1A= (uintptr_t)_T19;
# 69
if(!_T1A)goto _TL6;_T18= Cyc_Absynpp_typ2string(t1f);goto _TL7;_TL6: _T18= _tag_fat("<?>",sizeof(char),4U);_TL7: {struct _fat_ptr s1=_T18;_T1C= t2f;_T1D= (uintptr_t)_T1C;
if(!_T1D)goto _TL8;_T1B= Cyc_Absynpp_typ2string(t2f);goto _TL9;_TL8: _T1B= _tag_fat("<?>",sizeof(char),4U);_TL9: {struct _fat_ptr s2=_T1B;
int pos=2;{struct Cyc_String_pa_PrintArg_struct _T5C;_T5C.tag= 0;
_T5C.f1= s1;_T1E= _T5C;}{struct Cyc_String_pa_PrintArg_struct _T5C=_T1E;void*_T5D[1];_T5D[0]= & _T5C;_T1F= Cyc_stderr;_T20= _tag_fat("  %s",sizeof(char),5U);_T21= _tag_fat(_T5D,sizeof(void*),1);Cyc_fprintf(_T1F,_T20,_T21);}_T22= s1;_T23= 
_get_fat_size(_T22,sizeof(char));pos= pos + _T23;_T24= pos + 5;
if(_T24 < 80)goto _TLA;_T25= Cyc_stderr;_T26= 
_tag_fat("\n\t",sizeof(char),3U);_T27= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T25,_T26,_T27);
pos= 8;goto _TLB;
# 78
_TLA: _T28= Cyc_stderr;_T29= _tag_fat(" ",sizeof(char),2U);_T2A= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T28,_T29,_T2A);
pos= pos + 1;_TLB: _T2B= Cyc_stderr;_T2C= 
# 81
_tag_fat("and ",sizeof(char),5U);_T2D= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T2B,_T2C,_T2D);
pos= pos + 4;_T2E= pos;_T2F= (unsigned)_T2E;_T30= s2;_T31= 
_get_fat_size(_T30,sizeof(char));_T32= _T2F + _T31;if(_T32 < 80U)goto _TLC;_T33= Cyc_stderr;_T34= 
_tag_fat("\n\t",sizeof(char),3U);_T35= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T33,_T34,_T35);
pos= 8;goto _TLD;_TLC: _TLD:{struct Cyc_String_pa_PrintArg_struct _T5C;_T5C.tag= 0;
# 87
_T5C.f1= s2;_T36= _T5C;}{struct Cyc_String_pa_PrintArg_struct _T5C=_T36;void*_T5D[1];_T5D[0]= & _T5C;_T37= Cyc_stderr;_T38= _tag_fat("%s ",sizeof(char),4U);_T39= _tag_fat(_T5D,sizeof(void*),1);Cyc_fprintf(_T37,_T38,_T39);}_T3A= s2;_T3B= 
_get_fat_size(_T3A,sizeof(char));_T3C= _T3B + 1U;pos= pos + _T3C;_T3D= pos + 17;
if(_T3D < 80)goto _TLE;_T3E= Cyc_stderr;_T3F= 
_tag_fat("\n\t",sizeof(char),3U);_T40= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T3E,_T3F,_T40);
pos= 8;goto _TLF;_TLE: _TLF: _T41= Cyc_stderr;_T42= 
# 93
_tag_fat("are not compatible. ",sizeof(char),21U);_T43= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T41,_T42,_T43);
pos= pos + 17;
if(Cyc_Unify_failure_reason==0)goto _TL10;_T44= pos;_T45= (unsigned long)_T44;{const char*_T5C=Cyc_Unify_failure_reason;_T47= (void*)_T5C;_T48= (void*)_T5C;_T49= _get_zero_arr_size_char(_T48,1U);_T46= _tag_fat(_T47,sizeof(char),_T49);}_T4A= 
Cyc_strlen(_T46);_T4B= _T45 + _T4A;if(_T4B < 80UL)goto _TL12;_T4C= Cyc_stderr;_T4D= 
_tag_fat("\n\t",sizeof(char),3U);_T4E= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T4C,_T4D,_T4E);goto _TL13;_TL12: _TL13:{struct Cyc_String_pa_PrintArg_struct _T5C;_T5C.tag= 0;{const char*_T5D=Cyc_Unify_failure_reason;_T51= (void*)_T5D;_T52= (void*)_T5D;_T53= _get_zero_arr_size_char(_T52,1U);_T50= _tag_fat(_T51,sizeof(char),_T53);}
_T5C.f1= _T50;_T4F= _T5C;}{struct Cyc_String_pa_PrintArg_struct _T5C=_T4F;void*_T5D[1];_T5D[0]= & _T5C;_T54= Cyc_stderr;_T55= _tag_fat("(%s)",sizeof(char),5U);_T56= _tag_fat(_T5D,sizeof(void*),1);Cyc_fprintf(_T54,_T55,_T56);}goto _TL11;_TL10: _TL11: _T57= Cyc_stderr;_T58= 
# 100
_tag_fat("\n",sizeof(char),2U);_T59= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T57,_T58,_T59);
Cyc_fflush(Cyc_stderr);}}}}}
# 106
static intptr_t Cyc_Unify_check_logical_equivalence(struct Cyc_List_List*terms,struct Cyc_AssnDef_ExistAssnFn*eaf1opt,struct Cyc_AssnDef_ExistAssnFn*eaf2opt){void*_T0;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T1;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T2;void*_T3;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T4;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T5;int _T6;intptr_t _T7;intptr_t _T8;int _T9;intptr_t _TA;intptr_t _TB;
# 109
if(eaf1opt!=0)goto _TL14;_T1= & Cyc_AssnDef_true_assn;_T2= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T1;_T0= (void*)_T2;goto _TL15;_TL14: _T0= 
Cyc_AssnDef_existassnfn2assn(eaf1opt,terms);_TL15: {
# 109
void*a1=_T0;
# 111
if(eaf2opt!=0)goto _TL16;_T4= & Cyc_AssnDef_true_assn;_T5= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T4;_T3= (void*)_T5;goto _TL17;_TL16: _T3= 
Cyc_AssnDef_existassnfn2assn(eaf2opt,terms);_TL17: {
# 111
void*a2=_T3;_T7= 
# 113
Cyc_AssnDef_simple_prove(a1,a2);if(_T7)goto _TL1A;else{goto _TL1B;}_TL1B: _T8= Cyc_PrattProver_constraint_prove(a1,a2);if(_T8)goto _TL1A;else{goto _TL18;}_TL1A: _TA= 
Cyc_AssnDef_simple_prove(a2,a1);if(!_TA)goto _TL1C;_T9= 1;goto _TL1D;_TL1C: _T9= Cyc_PrattProver_constraint_prove(a2,a1);_TL1D: _T6= _T9;goto _TL19;_TL18: _T6= 0;_TL19: _TB= (intptr_t)_T6;
# 113
return _TB;}}}
# 117
intptr_t Cyc_Unify_unify_kindbound(void*kb1,void*kb2){struct _tuple13 _T0;void*_T1;int*_T2;unsigned _T3;void*_T4;int*_T5;unsigned _T6;void*_T7;void*_T8;int _T9;intptr_t _TA;void*_TB;void*_TC;void*_TD;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_TE;struct Cyc_Core_Opt**_TF;intptr_t _T10;intptr_t _T11;struct Cyc_Core_Opt**_T12;struct Cyc_Core_Opt*_T13;intptr_t _T14;void*_T15;int*_T16;unsigned _T17;intptr_t _T18;void*_T19;void*_T1A;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T1B;struct Cyc_Core_Opt**_T1C;void*_T1D;void*_T1E;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T1F;struct Cyc_Core_Opt**_T20;intptr_t _T21;struct Cyc_Core_Opt**_T22;struct Cyc_Core_Opt*_T23;intptr_t _T24;void*_T25;void*_T26;struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T27;struct Cyc_Core_Opt**_T28;struct Cyc_Core_Opt**_T29;struct Cyc_Core_Opt*_T2A;intptr_t _T2B;void*_T2C;void*_T2D;struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T2E;struct Cyc_Core_Opt**_T2F;{struct _tuple13 _T30;
({__typeof__(Cyc_Kinds_compress_kb(kb1))_T31=Cyc_Kinds_compress_kb(kb1);_T30.f0= _T31;});({__typeof__(Cyc_Kinds_compress_kb(kb2))_T31=Cyc_Kinds_compress_kb(kb2);_T30.f1= _T31;});_T0= _T30;}{struct _tuple13 _T30=_T0;struct Cyc_Absyn_Kind*_T31;void*_T32;void*_T33;void*_T34;_T1= _T30.f0;_T2= (int*)_T1;_T3= *_T2;switch(_T3){case 0: _T4= _T30.f1;_T5= (int*)_T4;_T6= *_T5;switch(_T6){case 0: _T7= _T30.f0;{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T35=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T7;_T34= _T35->f1;}_T8= _T30.f1;{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T35=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T8;_T33= _T35->f1;}{struct Cyc_Absyn_Kind*k1=_T34;struct Cyc_Absyn_Kind*k2=_T33;_T9= k1==k2;_TA= (intptr_t)_T9;
# 120
return _TA;}case 2: _TB= _T30.f0;{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T35=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_TB;_T34= _T35->f1;}_TC= _T30.f1;{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T35=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_TC;_TD= _T30.f1;_TE= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_TD;_TF= & _TE->f1;_T33= (struct Cyc_Core_Opt**)_TF;_T32= _T35->f2;}_LL8: {struct Cyc_Absyn_Kind*k1=_T34;struct Cyc_Core_Opt**x=_T33;struct Cyc_Absyn_Kind*k2=_T32;_T10= 
# 130
Cyc_Kinds_kind_leq(k1,k2);if(_T10)goto _TL20;else{goto _TL22;}
_TL22: _T11= (intptr_t)0;return _T11;_TL20: _T12= x;{struct Cyc_Core_Opt*_T35=_cycalloc(sizeof(struct Cyc_Core_Opt));
_T35->v= kb1;_T13= (struct Cyc_Core_Opt*)_T35;}*_T12= _T13;_T14= (intptr_t)1;
return _T14;}default: goto _LLB;};case 2: _T15= _T30.f1;_T16= (int*)_T15;_T17= *_T16;switch(_T17){case 0: _T18= 
# 122
Cyc_Unify_unify_kindbound(kb2,kb1);return _T18;case 2: _T19= _T30.f0;{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T35=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T19;_T1A= _T30.f0;_T1B= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T1A;_T1C= & _T1B->f1;_T34= (struct Cyc_Core_Opt**)_T1C;_T33= _T35->f2;}_T1D= _T30.f1;{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T35=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T1D;_T1E= _T30.f1;_T1F= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T1E;_T20= & _T1F->f1;_T32= (struct Cyc_Core_Opt**)_T20;_T31= _T35->f2;}{struct Cyc_Core_Opt**y=_T34;struct Cyc_Absyn_Kind*k1=_T33;struct Cyc_Core_Opt**x=(struct Cyc_Core_Opt**)_T32;struct Cyc_Absyn_Kind*k2=_T31;_T21= 
# 124
Cyc_Kinds_kind_leq(k2,k1);if(!_T21)goto _TL24;_T22= y;{struct Cyc_Core_Opt*_T35=_cycalloc(sizeof(struct Cyc_Core_Opt));
_T35->v= kb2;_T23= (struct Cyc_Core_Opt*)_T35;}*_T22= _T23;_T24= (intptr_t)1;
return _T24;_TL24: _T34= k1;_T33= x;_T32= k2;goto _LL8;}default: _LLB: _T34= _T30.f0;_T25= _T30.f1;{struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T35=(struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T25;_T26= _T30.f1;_T27= (struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T26;_T28= & _T27->f1;_T33= (struct Cyc_Core_Opt**)_T28;}_LLC: {void*y=_T34;struct Cyc_Core_Opt**x=_T33;_T29= x;{struct Cyc_Core_Opt*_T35=_cycalloc(sizeof(struct Cyc_Core_Opt));
# 137
_T35->v= y;_T2A= (struct Cyc_Core_Opt*)_T35;}*_T29= _T2A;_T2B= (intptr_t)1;
return _T2B;}};default: _T2C= _T30.f0;{struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T35=(struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T2C;_T2D= _T30.f0;_T2E= (struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T2D;_T2F= & _T2E->f1;_T34= (struct Cyc_Core_Opt**)_T2F;}_T33= _T30.f1;{struct Cyc_Core_Opt**x=(struct Cyc_Core_Opt**)_T34;void*y=_T33;_T34= y;_T33= x;goto _LLC;}};}}extern int Cyc_Tcutil_fast_tvar_cmp(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Tvar*);int  __attribute__((weak )) Cyc_Tcutil_fast_tvar_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Tcutil_fast_tvar_cmp((struct Cyc_Absyn_Tvar*)a0,(struct Cyc_Absyn_Tvar*)a1);}const struct _CycFn Cyc_Tcutil_fast_tvar_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_fast_tvar_cmp__entry,(void(*)(void))Cyc_Tcutil_fast_tvar_cmp};
# 144
void Cyc_Unify_occurs(void*evar,struct _RegionHandle*r,struct Cyc_List_List*env,void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;const struct _CycFn*_T4;struct Cyc_List_List*_T5;struct Cyc_Absyn_Tvar*_T6;void*_T7;intptr_t _T8;void*_T9;void*_TA;void*_TB;struct Cyc_Absyn_Evar_Absyn_Type_struct*_TC;struct Cyc_Core_Opt**_TD;struct Cyc_Warn_String_Warn_Warg_struct _TE;struct _fat_ptr _TF;struct Cyc_Core_Opt**_T10;struct Cyc_Core_Opt*_T11;struct Cyc_Core_Opt*_T12;void*_T13;intptr_t _T14;const struct _CycFn*_T15;struct Cyc_List_List*_T16;struct Cyc_List_List*_T17;void*_T18;struct Cyc_Absyn_Tvar*_T19;void*_T1A;intptr_t _T1B;struct Cyc_List_List*_T1C;intptr_t _T1D;struct Cyc_Core_Opt**_T1E;struct Cyc_Core_Opt*_T1F;struct Cyc_Core_Opt*_T20;void*_T21;const struct _CycFn*_T22;struct Cyc_List_List*_T23;struct Cyc_List_List*_T24;void*_T25;struct Cyc_Absyn_Tvar*_T26;void*_T27;intptr_t _T28;struct Cyc_List_List*_T29;struct Cyc_List_List*_T2A;void*_T2B;struct Cyc_List_List*_T2C;struct Cyc_Core_Opt**_T2D;struct Cyc_Core_Opt*_T2E;void*_T2F;void*_T30;struct _RegionHandle*_T31;struct Cyc_List_List*_T32;struct Cyc_Absyn_PtrInfo _T33;void*_T34;void*_T35;struct _RegionHandle*_T36;struct Cyc_List_List*_T37;struct Cyc_Absyn_PtrInfo _T38;struct Cyc_Absyn_PtrAtts _T39;void*_T3A;void*_T3B;struct _RegionHandle*_T3C;struct Cyc_List_List*_T3D;struct Cyc_Absyn_PtrInfo _T3E;struct Cyc_Absyn_PtrAtts _T3F;void*_T40;void*_T41;struct _RegionHandle*_T42;struct Cyc_List_List*_T43;struct Cyc_Absyn_PtrInfo _T44;struct Cyc_Absyn_PtrAtts _T45;void*_T46;void*_T47;struct _RegionHandle*_T48;struct Cyc_List_List*_T49;struct Cyc_Absyn_PtrInfo _T4A;struct Cyc_Absyn_PtrAtts _T4B;void*_T4C;void*_T4D;struct _RegionHandle*_T4E;struct Cyc_List_List*_T4F;struct Cyc_Absyn_PtrInfo _T50;struct Cyc_Absyn_PtrAtts _T51;void*_T52;void*_T53;struct Cyc_Absyn_ArrayInfo _T54;struct Cyc_Absyn_ArrayInfo _T55;void*_T56;struct Cyc_Absyn_FnInfo _T57;struct Cyc_Absyn_FnInfo _T58;struct Cyc_Absyn_FnInfo _T59;struct Cyc_Absyn_FnInfo _T5A;struct Cyc_Absyn_FnInfo _T5B;struct Cyc_Absyn_FnInfo _T5C;struct Cyc_Absyn_FnInfo _T5D;void*_T5E;struct _RegionHandle*_T5F;struct Cyc_List_List*_T60;struct Cyc_List_List*_T61;void*_T62;struct _tuple8*_T63;struct _tuple8 _T64;void*_T65;struct Cyc_List_List*_T66;void*_T67;struct _RegionHandle*_T68;struct Cyc_List_List*_T69;struct Cyc_Absyn_VarargInfo*_T6A;void*_T6B;struct Cyc_List_List*_T6C;void*_T6D;struct Cyc_List_List*_T6E;void*_T6F;void*_T70;struct _RegionHandle*_T71;struct Cyc_List_List*_T72;struct Cyc_List_List*_T73;void*_T74;struct Cyc_Absyn_Aggrfield*_T75;void*_T76;struct Cyc_List_List*_T77;void*_T78;void*_T79;void*_T7A;struct _RegionHandle*_T7B;struct Cyc_List_List*_T7C;struct Cyc_List_List*_T7D;void*_T7E;struct Cyc_List_List*_T7F;
t= Cyc_Absyn_compress(t);{struct Cyc_List_List*_T80;struct Cyc_Absyn_VarargInfo*_T81;struct Cyc_List_List*_T82;struct Cyc_Absyn_Tqual _T83;struct Cyc_List_List*_T84;struct Cyc_Absyn_PtrInfo _T85;void*_T86;void*_T87;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 2: _T3= t;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T88=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T3;_T87= _T88->f1;}{struct Cyc_Absyn_Tvar*tv=_T87;_T4= & Cyc_Tcutil_fast_tvar_cmp__fn;_T5= env;_T6= tv;_T7= (void*)_T6;_T8= 
# 148
Cyc_List_mem(_T4,_T5,_T7);if(_T8)goto _TL27;else{goto _TL29;}
_TL29: Cyc_Unify_fail_because("type variable would escape scope");goto _TL28;_TL27: _TL28: goto _LL0;}case 1: _T9= t;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T88=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T9;_TA= _T88->f2;_T87= (void*)_TA;_TB= t;_TC= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_TB;_TD= & _TC->f4;_T86= (struct Cyc_Core_Opt**)_TD;}{void*rg=_T87;struct Cyc_Core_Opt**sopt=_T86;
# 152
if(t!=evar)goto _TL2A;
Cyc_Unify_fail_because("occurs check");goto _TL2B;_TL2A: _TL2B:
 if(rg==0)goto _TL2C;{struct Cyc_Warn_String_Warn_Warg_struct _T88;_T88.tag= 0;
({__typeof__(_tag_fat("occurs check: constrained Evar in compressed type",sizeof(char),50U))_T89=_tag_fat("occurs check: constrained Evar in compressed type",sizeof(char),50U);_T88.f1= _T89;});_TE= _T88;}{struct Cyc_Warn_String_Warn_Warg_struct _T88=_TE;void*_T89[1];_T89[0]= & _T88;_TF= _tag_fat(_T89,sizeof(void*),1);Cyc_Warn_impos2(_TF);}goto _TL2D;_TL2C: _TL2D: {
# 157
intptr_t problem=(intptr_t)0;_T10= sopt;_T11= *_T10;_T12= 
_check_null(_T11);_T13= _T12->v;{struct Cyc_List_List*s=(struct Cyc_List_List*)_T13;_TL31: if(s!=0)goto _TL32;else{goto _TL30;}_TL32: _T14= problem;if(_T14)goto _TL30;else{goto _TL2F;}
_TL2F: _T15= & Cyc_Tcutil_fast_tvar_cmp__fn;_T16= env;_T17= s;_T18= _T17->hd;_T19= (struct Cyc_Absyn_Tvar*)_T18;_T1A= (void*)_T19;_T1B= Cyc_List_mem(_T15,_T16,_T1A);if(_T1B)goto _TL33;else{goto _TL35;}
_TL35: problem= (intptr_t)1;goto _TL34;_TL33: _TL34: _T1C= s;
# 158
s= _T1C->tl;goto _TL31;_TL30:;}_T1D= problem;
# 162
if(!_T1D)goto _TL36;{
struct Cyc_List_List*result=0;_T1E= sopt;_T1F= *_T1E;_T20= 
_check_null(_T1F);_T21= _T20->v;{struct Cyc_List_List*s=(struct Cyc_List_List*)_T21;_TL3B: if(s!=0)goto _TL39;else{goto _TL3A;}
_TL39: _T22= & Cyc_Tcutil_fast_tvar_cmp__fn;_T23= env;_T24= s;_T25= _T24->hd;_T26= (struct Cyc_Absyn_Tvar*)_T25;_T27= (void*)_T26;_T28= Cyc_List_mem(_T22,_T23,_T27);if(!_T28)goto _TL3C;{struct Cyc_List_List*_T88=_cycalloc(sizeof(struct Cyc_List_List));_T2A= s;_T2B= _T2A->hd;
_T88->hd= (struct Cyc_Absyn_Tvar*)_T2B;_T88->tl= result;_T29= (struct Cyc_List_List*)_T88;}result= _T29;goto _TL3D;_TL3C: _TL3D: _T2C= s;
# 164
s= _T2C->tl;goto _TL3B;_TL3A:;}_T2D= sopt;{struct Cyc_Core_Opt*_T88=_cycalloc(sizeof(struct Cyc_Core_Opt));
# 167
_T88->v= result;_T2E= (struct Cyc_Core_Opt*)_T88;}*_T2D= _T2E;}goto _TL37;_TL36: _TL37: goto _LL0;}}case 4: _T2F= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T88=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T2F;_T85= _T88->f1;}{struct Cyc_Absyn_PtrInfo pinfo=_T85;_T30= evar;_T31= r;_T32= env;_T33= pinfo;_T34= _T33.elt_type;
# 171
Cyc_Unify_occurs(_T30,_T31,_T32,_T34);_T35= evar;_T36= r;_T37= env;_T38= pinfo;_T39= _T38.ptr_atts;_T3A= _T39.eff;
Cyc_Unify_occurs(_T35,_T36,_T37,_T3A);_T3B= evar;_T3C= r;_T3D= env;_T3E= pinfo;_T3F= _T3E.ptr_atts;_T40= _T3F.nullable;
Cyc_Unify_occurs(_T3B,_T3C,_T3D,_T40);_T41= evar;_T42= r;_T43= env;_T44= pinfo;_T45= _T44.ptr_atts;_T46= _T45.bounds;
Cyc_Unify_occurs(_T41,_T42,_T43,_T46);_T47= evar;_T48= r;_T49= env;_T4A= pinfo;_T4B= _T4A.ptr_atts;_T4C= _T4B.zero_term;
Cyc_Unify_occurs(_T47,_T48,_T49,_T4C);_T4D= evar;_T4E= r;_T4F= env;_T50= pinfo;_T51= _T50.ptr_atts;_T52= _T51.autoreleased;
Cyc_Unify_occurs(_T4D,_T4E,_T4F,_T52);goto _LL0;}case 5: _T53= t;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T88=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T53;_T54= _T88->f1;_T87= _T54.elt_type;_T55= _T88->f1;_T86= _T55.zero_term;}{void*t2=_T87;void*zt=_T86;
# 180
Cyc_Unify_occurs(evar,r,env,t2);
Cyc_Unify_occurs(evar,r,env,zt);goto _LL0;}case 6: _T56= t;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T88=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T56;_T57= _T88->f1;_T84= _T57.tvars;_T58= _T88->f1;_T87= _T58.effect;_T59= _T88->f1;_T83= _T59.ret_tqual;_T5A= _T88->f1;_T86= _T5A.ret_type;_T5B= _T88->f1;_T82= _T5B.args;_T5C= _T88->f1;_T81= _T5C.cyc_varargs;_T5D= _T88->f1;_T80= _T5D.qual_bnd;}{struct Cyc_List_List*tvs=_T84;void*eff=_T87;struct Cyc_Absyn_Tqual rt_tq=_T83;void*rt=_T86;struct Cyc_List_List*args=_T82;struct Cyc_Absyn_VarargInfo*cyc_varargs=_T81;struct Cyc_List_List*rgn_po=_T80;
# 186
env= Cyc_List_rappend(r,tvs,env);
if(eff==0)goto _TL3E;
Cyc_Unify_occurs(evar,r,env,eff);goto _TL3F;_TL3E: _TL3F:
 Cyc_Unify_occurs(evar,r,env,rt);
_TL43: if(args!=0)goto _TL41;else{goto _TL42;}
_TL41: _T5E= evar;_T5F= r;_T60= env;_T61= args;_T62= _T61->hd;_T63= (struct _tuple8*)_T62;_T64= *_T63;_T65= _T64.f2;Cyc_Unify_occurs(_T5E,_T5F,_T60,_T65);_T66= args;
# 190
args= _T66->tl;goto _TL43;_TL42:
# 192
 if(cyc_varargs==0)goto _TL44;_T67= evar;_T68= r;_T69= env;_T6A= cyc_varargs;_T6B= _T6A->type;
Cyc_Unify_occurs(_T67,_T68,_T69,_T6B);goto _TL45;_TL44: _TL45:
 _TL49: if(rgn_po!=0)goto _TL47;else{goto _TL48;}
_TL47: _T6C= rgn_po;_T6D= _T6C->hd;{struct _tuple13*_T88=(struct _tuple13*)_T6D;void*_T89;void*_T8A;{struct _tuple13 _T8B=*_T88;_T8A= _T8B.f0;_T89= _T8B.f1;}{void*r1=_T8A;void*r2=_T89;
Cyc_Unify_occurs(evar,r,env,r1);
Cyc_Unify_occurs(evar,r,env,r2);}}_T6E= rgn_po;
# 194
rgn_po= _T6E->tl;goto _TL49;_TL48: goto _LL0;}case 7: _T6F= t;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T88=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T6F;_T84= _T88->f3;}{struct Cyc_List_List*fs=_T84;
# 202
_TL4D: if(fs!=0)goto _TL4B;else{goto _TL4C;}
_TL4B: _T70= evar;_T71= r;_T72= env;_T73= fs;_T74= _T73->hd;_T75= (struct Cyc_Absyn_Aggrfield*)_T74;_T76= _T75->type;Cyc_Unify_occurs(_T70,_T71,_T72,_T76);_T77= fs;
# 202
fs= _T77->tl;goto _TL4D;_TL4C: goto _LL0;}case 8: _T78= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T88=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T78;_T84= _T88->f2;}{struct Cyc_List_List*ts=_T84;_T84= ts;goto _LL10;}case 0: _T79= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T88=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T79;_T84= _T88->f2;}_LL10: {struct Cyc_List_List*ts=_T84;
# 208
_TL51: if(ts!=0)goto _TL4F;else{goto _TL50;}
_TL4F: _T7A= evar;_T7B= r;_T7C= env;_T7D= ts;_T7E= _T7D->hd;Cyc_Unify_occurs(_T7A,_T7B,_T7C,_T7E);_T7F= ts;
# 208
ts= _T7F->tl;goto _TL51;_TL50: goto _LL0;}default: goto _LL0;}_LL0:;}}
# 218
static void Cyc_Unify_unify_it(void*,void*,const struct _CycFn*,void*);
# 221
static intptr_t Cyc_Unify_cvar_default(intptr_t a,void*t1,void*t2){intptr_t _T0;_T0= (intptr_t)0;return _T0;}static intptr_t Cyc_Unify_cvar_default(intptr_t,void*,void*);static void*Cyc_Unify_cvar_default__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){return(void*)((long)Cyc_Unify_cvar_default((intptr_t)((long)a0),a1,a2));}static const struct _CycFn Cyc_Unify_cvar_default__fn={(void(*)(void))Cyc_Unify_cvar_default__entry,(void(*)(void))Cyc_Unify_cvar_default};struct _try_env4E{int exit;intptr_t ret;void**v0;void**v1;};static void _try_body4E(void*env_void){void*_T0;struct _try_env4E*_T1;void**_T2;void*_T3;struct _try_env4E*_T4;void**_T5;void*_T6;const struct _CycFn*_T7;intptr_t _T8;long _T9;void*_TA;struct _try_env4E*_TB;struct _try_env4E*_TC;_T0= env_void;{struct _try_env4E*env=(struct _try_env4E*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= env;_T5= _T4->v1;_T6= *_T5;_T7= & Cyc_Unify_cvar_default__fn;_T8= (intptr_t)0;_T9= (long)_T8;_TA= (void*)_T9;
# 225
Cyc_Unify_unify_it(_T3,_T6,_T7,_TA);{intptr_t _TD=(intptr_t)1;_npop_handler(0);_TB= env;_TB->ret= _TD;_TC= env;_TC->exit= 1;return;}_pop_handler();}}
# 223
intptr_t Cyc_Unify_unify(void*t1,void*t2){void(*_T0)(void*env_void);struct _try_env4E*_T1;int _T2;void*_T3;char**_T4;char*_T5;char*_T6;intptr_t _T7;int _T8;intptr_t _T9;struct _try_env4E _TA;_TA.exit= 0;_TA.v0= & t1;_TA.v1= & t2;_T0= _try_body4E;_T1= & _TA;_T2= _cyc_try(_T0,_T1);if(!_T2)goto _TL52;_T3= Cyc_Core_get_exn_thrown();{void*_TB=(void*)_T3;void*_TC;_T4= (char**)_TB;_T5= *_T4;_T6= Cyc_Unify_Unify;if(_T5!=_T6)goto _TL54;_T7= (intptr_t)0;
# 233
return _T7;_TL54: _TC= _TB;{void*exn=_TC;_rethrow(exn);};}goto _TL53;_TL52: _T8= _TA.exit;if(_T8!=1)goto _TL56;_T9= _TA.ret;return _T9;_TL56: _TL53:;}struct _try_env53{int exit;intptr_t ret;void**v0;void**v1;const struct _CycFn**v2;void**v3;};static void _try_body53(void*env_void){void*_T0;struct _try_env53*_T1;void**_T2;void*_T3;struct _try_env53*_T4;void**_T5;void*_T6;struct _try_env53*_T7;const struct _CycFn**_T8;const struct _CycFn*_T9;struct _try_env53*_TA;void**_TB;void*_TC;struct _try_env53*_TD;struct _try_env53*_TE;_T0= env_void;{struct _try_env53*env=(struct _try_env53*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= env;_T5= _T4->v1;_T6= *_T5;_T7= env;_T8= _T7->v2;_T9= *_T8;_TA= env;_TB= _TA->v3;_TC= *_TB;
# 240
Cyc_Unify_unify_it(_T3,_T6,_T9,_TC);{intptr_t _TF=(intptr_t)1;_npop_handler(0);_TD= env;_TD->ret= _TF;_TE= env;_TE->exit= 1;return;}_pop_handler();}}
# 237
intptr_t Cyc_Unify_unify_c(void*t1,void*t2,const struct _CycFn*f,void*e){void(*_T0)(void*env_void);struct _try_env53*_T1;int _T2;void*_T3;char**_T4;char*_T5;char*_T6;intptr_t _T7;int _T8;intptr_t _T9;struct _try_env53 _TA;_TA.exit= 0;_TA.v0= & t1;_TA.v1= & t2;_TA.v2= & f;_TA.v3= & e;_T0= _try_body53;_T1= & _TA;_T2= _cyc_try(_T0,_T1);if(!_T2)goto _TL58;_T3= Cyc_Core_get_exn_thrown();{void*_TB=(void*)_T3;void*_TC;_T4= (char**)_TB;_T5= *_T4;_T6= Cyc_Unify_Unify;if(_T5!=_T6)goto _TL5A;_T7= (intptr_t)0;
# 248
return _T7;_TL5A: _TC= _TB;{void*exn=_TC;_rethrow(exn);};}goto _TL59;_TL58: _T8= _TA.exit;if(_T8!=1)goto _TL5C;_T9= _TA.ret;return _T9;_TL5C: _TL59:;}
# 253
static intptr_t Cyc_Unify_unify_cvar(struct Cyc_List_List**env,void*t1,void*t2){intptr_t _T0;intptr_t _T1;void*_T2;uintptr_t _T3;void*_T4;uintptr_t _T5;struct Cyc_List_List**_T6;struct Cyc_List_List*_T7;struct Cyc_List_List**_T8;intptr_t _T9;intptr_t _TA;_T0= 
Cyc_Tcutil_is_cvar_type(t1);if(_T0)goto _TL60;else{goto _TL61;}_TL61: _T1= Cyc_Tcutil_is_cvar_type(t2);if(_T1)goto _TL60;else{goto _TL5E;}
_TL60:{void*cv1=Cyc_Tcutil_ptrbnd_cvar_equivalent(t1);
void*cv2=Cyc_Tcutil_ptrbnd_cvar_equivalent(t2);_T2= cv1;_T3= (uintptr_t)_T2;
if(!_T3)goto _TL62;_T4= cv2;_T5= (uintptr_t)_T4;if(!_T5)goto _TL62;_T6= env;{struct Cyc_List_List*_TB=_cycalloc(sizeof(struct Cyc_List_List));
({__typeof__(Cyc_BansheeIf_equality_constraint(cv1,cv2))_TC=Cyc_BansheeIf_equality_constraint(cv1,cv2);_TB->hd= _TC;});_T8= _check_null(env);_TB->tl= *_T8;_T7= (struct Cyc_List_List*)_TB;}*_T6= _T7;_T9= (intptr_t)1;
return _T9;_TL62:;}goto _TL5F;_TL5E: _TL5F: _TA= (intptr_t)0;
# 262
return _TA;}static intptr_t Cyc_Unify_unify_cvar(struct Cyc_List_List**,void*,void*);static void*Cyc_Unify_unify_cvar__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){return(void*)((long)Cyc_Unify_unify_cvar((struct Cyc_List_List**)a0,a1,a2));}static const struct _CycFn Cyc_Unify_unify_cvar__fn={(void(*)(void))Cyc_Unify_unify_cvar__entry,(void(*)(void))Cyc_Unify_unify_cvar};extern intptr_t Cyc_BansheeIf_add_constraint(uintptr_t,void*);void* __attribute__((weak )) Cyc_BansheeIf_add_constraint__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_BansheeIf_add_constraint((uintptr_t)((long)a0),a1));}const struct _CycFn Cyc_BansheeIf_add_constraint__fn  __attribute__((weak )) ={(void(*)(void))Cyc_BansheeIf_add_constraint__entry,(void(*)(void))Cyc_BansheeIf_add_constraint};
# 265
intptr_t Cyc_Unify_unify_and_constrain(uintptr_t loc,void*t1,void*t2){void*_T0;void*_T1;const struct _CycFn*_T2;struct Cyc_List_List**_T3;void*_T4;intptr_t _T5;const struct _CycFn*_T6;uintptr_t _T7;long _T8;void*_T9;struct Cyc_List_List*_TA;intptr_t _TB;intptr_t _TC;
struct Cyc_List_List*constraints=0;_T0= t1;_T1= t2;_T2= & Cyc_Unify_unify_cvar__fn;_T3= & constraints;_T4= (void*)_T3;_T5= 
Cyc_Unify_unify_c(_T0,_T1,_T2,_T4);if(!_T5)goto _TL64;_T6= & Cyc_BansheeIf_add_constraint__fn;_T7= loc;_T8= (long)_T7;_T9= (void*)_T8;_TA= constraints;_TB= 
Cyc_List_forall_c(_T6,_T9,_TA);return _TB;_TL64: _TC= (intptr_t)0;
# 270
return _TC;}
# 275
static void Cyc_Unify_unify_list(struct Cyc_List_List*t1,struct Cyc_List_List*t2,const struct _CycFn*f,void*e){struct Cyc_List_List*_T0;void*_T1;struct Cyc_List_List*_T2;void*_T3;const struct _CycFn*_T4;void*_T5;struct Cyc_List_List*_T6;struct Cyc_List_List*_T7;struct Cyc_Unify_Unify_exn_struct*_T8;struct Cyc_Unify_Unify_exn_struct*_T9;
# 278
_TL69: if(t1!=0)goto _TL6A;else{goto _TL68;}_TL6A: if(t2!=0)goto _TL67;else{goto _TL68;}
_TL67: _T0= t1;_T1= _T0->hd;_T2= t2;_T3= _T2->hd;_T4= f;_T5= e;Cyc_Unify_unify_it(_T1,_T3,_T4,_T5);_T6= t1;
# 278
t1= _T6->tl;_T7= t2;t2= _T7->tl;goto _TL69;_TL68:
# 280
 if(t1!=0)goto _TL6D;else{goto _TL6E;}_TL6E: if(t2!=0)goto _TL6D;else{goto _TL6B;}
_TL6D: _T8= & Cyc_Unify_Unify_val;_T9= (struct Cyc_Unify_Unify_exn_struct*)_T8;_rethrow(_T9);goto _TL6C;_TL6B: _TL6C:;}
# 285
static void Cyc_Unify_unify_tqual(struct Cyc_Absyn_Tqual tq1,void*t1,struct Cyc_Absyn_Tqual tq2,void*t2){struct Cyc_Absyn_Tqual _T0;intptr_t _T1;struct Cyc_Absyn_Tqual _T2;intptr_t _T3;struct Cyc_Warn_String_Warn_Warg_struct _T4;struct _fat_ptr _T5;struct Cyc_Absyn_Tqual _T6;intptr_t _T7;struct Cyc_Absyn_Tqual _T8;intptr_t _T9;struct Cyc_Warn_String_Warn_Warg_struct _TA;struct _fat_ptr _TB;struct Cyc_Absyn_Tqual _TC;intptr_t _TD;struct Cyc_Absyn_Tqual _TE;intptr_t _TF;struct Cyc_Absyn_Tqual _T10;intptr_t _T11;struct Cyc_Absyn_Tqual _T12;intptr_t _T13;struct Cyc_Absyn_Tqual _T14;intptr_t _T15;struct Cyc_Absyn_Tqual _T16;intptr_t _T17;struct _tuple13 _T18;struct _tuple14 _T19;struct Cyc_Absyn_Tqual _T1A;struct Cyc_Absyn_Tqual _T1B;struct Cyc_Unify_Unify_exn_struct*_T1C;struct Cyc_Unify_Unify_exn_struct*_T1D;struct _tuple14 _T1E;_T0= tq1;_T1= _T0.print_const;
if(!_T1)goto _TL6F;_T2= tq1;_T3= _T2.real_const;if(_T3)goto _TL6F;else{goto _TL71;}
_TL71:{struct Cyc_Warn_String_Warn_Warg_struct _T1F;_T1F.tag= 0;({__typeof__(_tag_fat("tq1 real_const not set.",sizeof(char),24U))_T20=_tag_fat("tq1 real_const not set.",sizeof(char),24U);_T1F.f1= _T20;});_T4= _T1F;}{struct Cyc_Warn_String_Warn_Warg_struct _T1F=_T4;void*_T20[1];_T20[0]= & _T1F;_T5= _tag_fat(_T20,sizeof(void*),1);Cyc_Warn_impos2(_T5);}goto _TL70;_TL6F: _TL70: _T6= tq2;_T7= _T6.print_const;
if(!_T7)goto _TL72;_T8= tq2;_T9= _T8.real_const;if(_T9)goto _TL72;else{goto _TL74;}
_TL74:{struct Cyc_Warn_String_Warn_Warg_struct _T1F;_T1F.tag= 0;({__typeof__(_tag_fat("tq2 real_const not set.",sizeof(char),24U))_T20=_tag_fat("tq2 real_const not set.",sizeof(char),24U);_T1F.f1= _T20;});_TA= _T1F;}{struct Cyc_Warn_String_Warn_Warg_struct _T1F=_TA;void*_T20[1];_T20[0]= & _T1F;_TB= _tag_fat(_T20,sizeof(void*),1);Cyc_Warn_impos2(_TB);}goto _TL73;_TL72: _TL73: _TC= tq1;_TD= _TC.real_const;_TE= tq2;_TF= _TE.real_const;
# 291
if(_TD!=_TF)goto _TL77;else{goto _TL79;}_TL79: _T10= tq1;_T11= _T10.q_volatile;_T12= tq2;_T13= _T12.q_volatile;if(_T11!=_T13)goto _TL77;else{goto _TL78;}_TL78: _T14= tq1;_T15= _T14.q_restrict;_T16= tq2;_T17= _T16.q_restrict;if(_T15!=_T17)goto _TL77;else{goto _TL75;}
# 293
_TL77:{struct _tuple13 _T1F;_T1F.f0= t1;_T1F.f1= t2;_T18= _T1F;}Cyc_Unify_ts_failure= _T18;{struct _tuple14 _T1F;_T1A= tq1;
_T1F.f0= _T1A.real_const;_T1B= tq2;_T1F.f1= _T1B.real_const;_T19= _T1F;}Cyc_Unify_tqs_const= _T19;
Cyc_Unify_failure_reason= "qualifiers don't match";_T1C= & Cyc_Unify_Unify_val;_T1D= (struct Cyc_Unify_Unify_exn_struct*)_T1C;_rethrow(_T1D);goto _TL76;_TL75: _TL76:{struct _tuple14 _T1F;
# 299
_T1F.f0= (intptr_t)0;_T1F.f1= (intptr_t)0;_T1E= _T1F;}Cyc_Unify_tqs_const= _T1E;}
# 313
static intptr_t Cyc_Unify_unify_effect(void*e1,void*e2){intptr_t _T0;void*_T1;void*_T2;intptr_t _T3;intptr_t _T4;void*_T5;void*_T6;intptr_t _T7;intptr_t _T8;intptr_t _T9;void*_TA;void*_TB;intptr_t _TC;intptr_t _TD;void*_TE;void*_TF;intptr_t _T10;intptr_t _T11;intptr_t _T12;
e1= Cyc_Tcutil_normalize_effect(e1);
e2= Cyc_Tcutil_normalize_effect(e2);_T0= (intptr_t)0;_T1= e1;_T2= e2;_T3= 
Cyc_Tcutil_subset_effect(_T0,_T1,_T2);if(!_T3)goto _TL7A;_T4= (intptr_t)0;_T5= e2;_T6= e1;_T7= Cyc_Tcutil_subset_effect(_T4,_T5,_T6);if(!_T7)goto _TL7A;_T8= (intptr_t)1;
return _T8;_TL7A: _T9= (intptr_t)1;_TA= e1;_TB= e2;_TC= 
Cyc_Tcutil_subset_effect(_T9,_TA,_TB);if(!_TC)goto _TL7C;_TD= (intptr_t)1;_TE= e2;_TF= e1;_T10= Cyc_Tcutil_subset_effect(_TD,_TE,_TF);if(!_T10)goto _TL7C;_T11= (intptr_t)1;
return _T11;_TL7C: _T12= (intptr_t)0;
return _T12;}
# 323
static intptr_t Cyc_Unify_unify_const_exp_opt(struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){intptr_t _T0;intptr_t _T1;intptr_t _T2;
if(e1!=0)goto _TL7E;if(e2!=0)goto _TL7E;_T0= (intptr_t)1;
return _T0;_TL7E:
 if(e1==0)goto _TL82;else{goto _TL83;}_TL83: if(e2==0)goto _TL82;else{goto _TL80;}
_TL82: _T1= (intptr_t)0;return _T1;_TL80: _T2= 
Cyc_Evexp_same_uint_const_exp(e1,e2);return _T2;}struct _tuple15{struct Cyc_Absyn_Tvar*f0;void*f1;};struct _tuple16{struct Cyc_Absyn_VarargInfo*f0;struct Cyc_Absyn_VarargInfo*f1;};
# 332
static void Cyc_Unify_unify_it(void*t1,void*t2,const struct _CycFn*cvaruf,void*env){struct _tuple13 _T0;struct _tuple13 _T1;void*_T2;int*_T3;int _T4;void*_T5;int*_T6;int _T7;void*_T8;void*_T9;struct Cyc_Absyn_Evar_Absyn_Type_struct*_TA;struct Cyc_Core_Opt**_TB;void*_TC;struct Cyc_Absyn_Evar_Absyn_Type_struct*_TD;void**_TE;void*_TF;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T10;struct Cyc_Core_Opt**_T11;void*_T12;void*_T13;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T14;struct Cyc_Core_Opt**_T15;void*_T16;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T17;struct Cyc_Core_Opt**_T18;struct Cyc_Core_Opt**_T19;struct Cyc_Core_Opt*_T1A;struct Cyc_Core_Opt*_T1B;void*_T1C;struct Cyc_Absyn_Kind*_T1D;struct Cyc_Core_Opt**_T1E;struct Cyc_Core_Opt*_T1F;struct Cyc_Core_Opt*_T20;void*_T21;struct Cyc_Absyn_Kind*_T22;intptr_t _T23;struct Cyc_Core_Opt**_T24;struct Cyc_Core_Opt**_T25;struct Cyc_Core_Opt**_T26;struct Cyc_Core_Opt*_T27;struct Cyc_Core_Opt*_T28;void*_T29;struct Cyc_Absyn_Kind*_T2A;struct Cyc_Core_Opt**_T2B;struct Cyc_Core_Opt*_T2C;struct Cyc_Core_Opt*_T2D;void*_T2E;struct Cyc_Absyn_Kind*_T2F;intptr_t _T30;struct Cyc_Core_Opt**_T31;struct Cyc_Core_Opt**_T32;void**_T33;struct Cyc_Core_Opt**_T34;struct Cyc_Core_Opt*_T35;struct Cyc_Core_Opt*_T36;void*_T37;struct Cyc_Core_Opt**_T38;struct Cyc_Core_Opt*_T39;struct Cyc_Core_Opt*_T3A;void*_T3B;const struct _CycFn*_T3C;struct Cyc_List_List*_T3D;struct Cyc_List_List*_T3E;void*_T3F;struct Cyc_Absyn_Tvar*_T40;void*_T41;intptr_t _T42;struct Cyc_List_List*_T43;struct Cyc_Core_Opt**_T44;struct Cyc_Core_Opt**_T45;struct Cyc_Core_Opt**_T46;struct Cyc_Core_Opt*_T47;struct Cyc_Core_Opt*_T48;void*_T49;const struct _CycFn*_T4A;struct Cyc_List_List*_T4B;struct Cyc_List_List*_T4C;void*_T4D;struct Cyc_Absyn_Tvar*_T4E;void*_T4F;intptr_t _T50;struct Cyc_List_List*_T51;struct Cyc_Core_Opt**_T52;struct Cyc_Core_Opt**_T53;struct Cyc_Core_Opt**_T54;struct Cyc_Core_Opt*_T55;struct Cyc_Core_Opt*_T56;void*_T57;const struct _CycFn*_T58;struct Cyc_List_List*_T59;struct Cyc_List_List*_T5A;void*_T5B;struct Cyc_Absyn_Tvar*_T5C;void*_T5D;intptr_t _T5E;struct Cyc_List_List*_T5F;struct Cyc_List_List*_T60;void*_T61;struct Cyc_List_List*_T62;struct Cyc_Core_Opt**_T63;struct Cyc_Core_Opt**_T64;struct Cyc_Core_Opt*_T65;void*_T66;void*_T67;const struct _CycFn*_T68;void*_T69;void*_T6A;int*_T6B;int _T6C;void*_T6D;void*_T6E;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T6F;void**_T70;void*_T71;struct _RegionHandle*_T72;struct Cyc_Core_Opt*_T73;void*_T74;struct Cyc_List_List*_T75;void*_T76;struct Cyc_Absyn_Kind*_T77;struct Cyc_Core_Opt*_T78;void*_T79;struct Cyc_Absyn_Kind*_T7A;intptr_t _T7B;void**_T7C;void*_T7D;int*_T7E;int _T7F;void*_T80;struct Cyc_Core_Opt*_T81;void*_T82;struct Cyc_Absyn_Kind*_T83;enum Cyc_Absyn_KindQual _T84;int _T85;struct Cyc_Absyn_PtrInfo _T86;struct Cyc_Absyn_PtrAtts _T87;void*_T88;void*_T89;int*_T8A;unsigned _T8B;uintptr_t _T8C;void*_T8D;void*_T8E;void*_T8F;void*_T90;void*_T91;const struct _CycFn*_T92;void*_T93;intptr_t _T94;void**_T95;struct _tuple13 _T96;struct _tuple13 _T97;void*_T98;int*_T99;int _T9A;void*_T9B;int*_T9C;int _T9D;intptr_t _T9E;void(*_T9F)(void);void*(*_TA0)(const struct _CycFn*self,void*,void*,void*);void*_TA1;long _TA2;void*_TA3;int*_TA4;int _TA5;void*_TA6;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TA7;void*_TA8;int*_TA9;int _TAA;void*_TAB;int*_TAC;int _TAD;void*_TAE;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TAF;void*_TB0;int*_TB1;int _TB2;void*_TB3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB4;void*_TB5;int*_TB6;int _TB7;void*_TB8;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB9;void*_TBA;int*_TBB;int _TBC;void*_TBD;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TBE;void*_TBF;int*_TC0;unsigned _TC1;void*_TC2;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TC3;void*_TC4;int*_TC5;unsigned _TC6;void*_TC7;void*_TC8;void*_TC9;void*_TCA;enum Cyc_Absyn_AliasQualVal _TCB;int _TCC;enum Cyc_Absyn_AliasQualVal _TCD;int _TCE;struct _tuple13 _TCF;void*_TD0;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TD1;struct Cyc_List_List*_TD2;void*_TD3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TD4;struct Cyc_List_List*_TD5;struct Cyc_List_List*_TD6;void*_TD7;int*_TD8;unsigned _TD9;void*_TDA;void*_TDB;const struct _CycFn*_TDC;void*_TDD;void*_TDE;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TDF;struct Cyc_List_List*_TE0;void*_TE1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TE2;struct Cyc_List_List*_TE3;struct Cyc_List_List*_TE4;void*_TE5;int*_TE6;unsigned _TE7;void*_TE8;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TE9;void*_TEA;int*_TEB;unsigned _TEC;void*_TED;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TEE;struct Cyc_List_List*_TEF;void*_TF0;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TF1;struct Cyc_List_List*_TF2;struct Cyc_List_List*_TF3;void*_TF4;int*_TF5;unsigned _TF6;void*_TF7;struct Cyc_List_List*_TF8;void*_TF9;void*_TFA;struct Cyc_List_List*_TFB;void*_TFC;struct Cyc_Absyn_Tvar*_TFD;int _TFE;struct Cyc_Absyn_Tvar*_TFF;int _T100;void*_T101;void*_T102;const struct _CycFn*_T103;void*_T104;void*_T105;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T106;void*_T107;int*_T108;unsigned _T109;void*_T10A;struct Cyc_List_List*_T10B;void*_T10C;void*_T10D;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T10E;struct Cyc_List_List*_T10F;void*_T110;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T111;void**_T112;void*_T113;void*_T114;struct Cyc_Core_Opt*_T115;void*_T116;struct Cyc_Absyn_Kind*_T117;struct Cyc_Absyn_Kind*_T118;struct Cyc_Absyn_Kind*_T119;intptr_t _T11A;void**_T11B;void*_T11C;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T11D;struct Cyc_List_List*_T11E;void*_T11F;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T120;struct Cyc_List_List*_T121;struct Cyc_List_List*_T122;void*_T123;int*_T124;unsigned _T125;void*_T126;struct Cyc_List_List*_T127;void*_T128;void*_T129;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T12A;struct Cyc_List_List*_T12B;void*_T12C;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T12D;void**_T12E;void*_T12F;struct Cyc_List_List*_T130;void*_T131;void*_T132;struct _RegionHandle*_T133;struct Cyc_Core_Opt*_T134;void*_T135;struct Cyc_List_List*_T136;void*_T137;struct Cyc_Core_Opt*_T138;void*_T139;struct Cyc_Absyn_Kind*_T13A;struct Cyc_Absyn_Kind*_T13B;intptr_t _T13C;void**_T13D;void*_T13E;struct Cyc_List_List*_T13F;void*_T140;void*_T141;struct Cyc_List_List*_T142;void*_T143;void*_T144;void*_T145;const struct _CycFn*_T146;void*_T147;void*_T148;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T149;struct Cyc_List_List*_T14A;struct Cyc_List_List*_T14B;void*_T14C;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T14D;void*_T14E;int*_T14F;int _T150;void*_T151;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T152;struct Cyc_List_List*_T153;struct Cyc_List_List*_T154;void*_T155;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T156;struct Cyc_List_List*_T157;void*_T158;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T159;void*_T15A;int*_T15B;int _T15C;void*_T15D;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T15E;struct Cyc_List_List*_T15F;void*_T160;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T161;struct Cyc_List_List*_T162;struct Cyc_List_List*_T163;void*_T164;int*_T165;int _T166;void*_T167;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T168;struct Cyc_List_List*_T169;struct Cyc_List_List*_T16A;void*_T16B;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T16C;void*_T16D;int*_T16E;int _T16F;void*_T170;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T171;struct Cyc_List_List*_T172;struct Cyc_List_List*_T173;void*_T174;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T175;struct Cyc_List_List*_T176;void*_T177;struct Cyc_List_List*_T178;void*_T179;struct Cyc_List_List*_T17A;void*_T17B;void*_T17C;struct Cyc_List_List*_T17D;void*_T17E;struct Cyc_List_List*_T17F;void*_T180;int _T181;void*_T182;void*_T183;void*_T184;void*_T185;int _T186;struct Cyc_List_List*_T187;struct Cyc_List_List*_T188;const struct _CycFn*_T189;void*_T18A;void*_T18B;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T18C;void*_T18D;int*_T18E;unsigned _T18F;void*_T190;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T191;struct Cyc_List_List*_T192;void*_T193;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T194;struct Cyc_List_List*_T195;struct Cyc_List_List*_T196;void*_T197;int*_T198;unsigned _T199;void*_T19A;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T19B;struct Cyc_List_List*_T19C;struct Cyc_List_List*_T19D;void*_T19E;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T19F;void*_T1A0;int*_T1A1;int _T1A2;void*_T1A3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1A4;struct Cyc_List_List*_T1A5;struct Cyc_List_List*_T1A6;void*_T1A7;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1A8;struct Cyc_List_List*_T1A9;void*_T1AA;int*_T1AB;int _T1AC;void*_T1AD;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1AE;void*_T1AF;int*_T1B0;unsigned _T1B1;intptr_t _T1B2;void*_T1B3;int*_T1B4;unsigned _T1B5;void*_T1B6;int*_T1B7;unsigned _T1B8;void*_T1B9;int*_T1BA;int _T1BB;void*_T1BC;void*_T1BD;struct Cyc_Absyn_Tvar*_T1BE;int _T1BF;struct Cyc_Absyn_Tvar*_T1C0;int _T1C1;void*_T1C2;int*_T1C3;int _T1C4;void*_T1C5;struct Cyc_Absyn_PtrInfo _T1C6;struct Cyc_Absyn_PtrInfo _T1C7;struct Cyc_Absyn_PtrInfo _T1C8;struct Cyc_Absyn_PtrAtts _T1C9;struct Cyc_Absyn_PtrInfo _T1CA;struct Cyc_Absyn_PtrAtts _T1CB;struct Cyc_Absyn_PtrInfo _T1CC;struct Cyc_Absyn_PtrAtts _T1CD;struct Cyc_Absyn_PtrInfo _T1CE;struct Cyc_Absyn_PtrAtts _T1CF;struct Cyc_Absyn_PtrInfo _T1D0;struct Cyc_Absyn_PtrAtts _T1D1;struct Cyc_Absyn_PtrInfo _T1D2;struct Cyc_Absyn_PtrAtts _T1D3;void*_T1D4;struct Cyc_Absyn_PtrInfo _T1D5;struct Cyc_Absyn_PtrInfo _T1D6;struct Cyc_Absyn_PtrInfo _T1D7;struct Cyc_Absyn_PtrAtts _T1D8;struct Cyc_Absyn_PtrInfo _T1D9;struct Cyc_Absyn_PtrAtts _T1DA;struct Cyc_Absyn_PtrInfo _T1DB;struct Cyc_Absyn_PtrAtts _T1DC;struct Cyc_Absyn_PtrInfo _T1DD;struct Cyc_Absyn_PtrAtts _T1DE;struct Cyc_Absyn_PtrInfo _T1DF;struct Cyc_Absyn_PtrAtts _T1E0;struct Cyc_Absyn_PtrInfo _T1E1;struct Cyc_Absyn_PtrAtts _T1E2;void*_T1E3;void*_T1E4;const struct _CycFn*_T1E5;void*_T1E6;void*_T1E7;void*_T1E8;const struct _CycFn*_T1E9;void*_T1EA;void*_T1EB;void*_T1EC;const struct _CycFn*_T1ED;void*_T1EE;void*_T1EF;void*_T1F0;const struct _CycFn*_T1F1;void*_T1F2;intptr_t _T1F3;struct _tuple13 _T1F4;void*_T1F5;void*_T1F6;const struct _CycFn*_T1F7;void*_T1F8;intptr_t _T1F9;struct _tuple13 _T1FA;void*_T1FB;void*_T1FC;const struct _CycFn*_T1FD;void*_T1FE;intptr_t _T1FF;struct _tuple13 _T200;int*_T201;int _T202;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T203;void*_T204;int*_T205;int _T206;void*_T207;void*_T208;const struct _CycFn*_T209;void*_T20A;intptr_t _T20B;struct _tuple13 _T20C;void*_T20D;int*_T20E;int _T20F;void*_T210;void*_T211;intptr_t _T212;void*_T213;int*_T214;int _T215;void*_T216;struct Cyc_Absyn_ArrayInfo _T217;struct Cyc_Absyn_ArrayInfo _T218;struct Cyc_Absyn_ArrayInfo _T219;struct Cyc_Absyn_ArrayInfo _T21A;void*_T21B;struct Cyc_Absyn_ArrayInfo _T21C;struct Cyc_Absyn_ArrayInfo _T21D;struct Cyc_Absyn_ArrayInfo _T21E;struct Cyc_Absyn_ArrayInfo _T21F;void*_T220;void*_T221;const struct _CycFn*_T222;void*_T223;void*_T224;void*_T225;const struct _CycFn*_T226;void*_T227;intptr_t _T228;void*_T229;int*_T22A;int _T22B;void*_T22C;struct Cyc_Absyn_FnInfo _T22D;struct Cyc_Absyn_FnInfo _T22E;struct Cyc_Absyn_FnInfo _T22F;struct Cyc_Absyn_FnInfo _T230;struct Cyc_Absyn_FnInfo _T231;struct Cyc_Absyn_FnInfo _T232;struct Cyc_Absyn_FnInfo _T233;struct Cyc_Absyn_FnInfo _T234;struct Cyc_Absyn_FnInfo _T235;struct Cyc_Absyn_FnInfo _T236;struct Cyc_Absyn_FnInfo _T237;struct Cyc_Absyn_FnInfo _T238;struct Cyc_Absyn_FnInfo _T239;struct Cyc_Absyn_FnInfo _T23A;struct Cyc_Absyn_FnInfo _T23B;struct Cyc_Absyn_FnInfo _T23C;struct Cyc_Absyn_FnInfo _T23D;struct Cyc_Absyn_FnInfo _T23E;struct Cyc_Absyn_FnInfo _T23F;struct Cyc_Absyn_FnInfo _T240;void*_T241;struct Cyc_Absyn_FnInfo _T242;struct Cyc_Absyn_FnInfo _T243;struct Cyc_Absyn_FnInfo _T244;struct Cyc_Absyn_FnInfo _T245;struct Cyc_Absyn_FnInfo _T246;struct Cyc_Absyn_FnInfo _T247;struct Cyc_Absyn_FnInfo _T248;struct Cyc_Absyn_FnInfo _T249;struct Cyc_Absyn_FnInfo _T24A;struct Cyc_Absyn_FnInfo _T24B;struct Cyc_Absyn_FnInfo _T24C;struct Cyc_Absyn_FnInfo _T24D;struct Cyc_Absyn_FnInfo _T24E;struct Cyc_Absyn_FnInfo _T24F;struct Cyc_Absyn_FnInfo _T250;struct Cyc_Absyn_FnInfo _T251;struct Cyc_Absyn_FnInfo _T252;struct Cyc_Absyn_FnInfo _T253;struct Cyc_Absyn_FnInfo _T254;struct Cyc_Absyn_FnInfo _T255;struct Cyc_List_List*_T256;void*_T257;struct Cyc_Absyn_Tvar*_T258;struct Cyc_List_List*_T259;void*_T25A;struct Cyc_Absyn_Tvar*_T25B;intptr_t _T25C;struct _fat_ptr _T25D;struct Cyc_String_pa_PrintArg_struct _T25E;struct Cyc_List_List*_T25F;void*_T260;struct Cyc_Absyn_Tvar*_T261;struct Cyc_String_pa_PrintArg_struct _T262;struct Cyc_List_List*_T263;void*_T264;struct Cyc_Absyn_Tvar*_T265;struct Cyc_Absyn_Kind*_T266;struct Cyc_Absyn_Kind*_T267;struct Cyc_Absyn_Kind*_T268;struct Cyc_String_pa_PrintArg_struct _T269;struct Cyc_List_List*_T26A;void*_T26B;struct Cyc_Absyn_Tvar*_T26C;struct Cyc_Absyn_Kind*_T26D;struct Cyc_Absyn_Kind*_T26E;struct Cyc_Absyn_Kind*_T26F;struct _fat_ptr _T270;struct _fat_ptr _T271;unsigned char*_T272;const char*_T273;struct Cyc_List_List*_T274;struct _RegionHandle*_T275;struct _tuple15*_T276;struct _RegionHandle*_T277;struct Cyc_List_List*_T278;void*_T279;struct Cyc_List_List*_T27A;void*_T27B;struct Cyc_Absyn_Tvar*_T27C;struct Cyc_List_List*_T27D;struct Cyc_List_List*_T27E;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T27F;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T280;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T281;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T282;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T283;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T284;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T285;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T286;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T287;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T288;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T289;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T28A;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T28B;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T28C;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T28D;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T28E;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T28F;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T290;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T291;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T292;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T293;struct _RegionHandle*_T294;struct Cyc_List_List*_T295;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T296;void*_T297;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T298;void*_T299;void*_T29A;const struct _CycFn*_T29B;void*_T29C;void*_T29D;void*_T29E;const struct _CycFn*_T29F;void*_T2A0;struct Cyc_List_List*_T2A1;void*_T2A2;struct _tuple8*_T2A3;struct Cyc_List_List*_T2A4;void*_T2A5;struct _tuple8*_T2A6;void*_T2A7;void*_T2A8;const struct _CycFn*_T2A9;void*_T2AA;struct Cyc_List_List*_T2AB;struct Cyc_List_List*_T2AC;struct _tuple13 _T2AD;struct _tuple16 _T2AE;struct Cyc_Absyn_VarargInfo*_T2AF;struct Cyc_Absyn_VarargInfo*_T2B0;struct Cyc_Absyn_VarargInfo*_T2B1;struct Cyc_Absyn_VarargInfo*_T2B2;struct Cyc_Absyn_VarargInfo*_T2B3;void*_T2B4;void*_T2B5;const struct _CycFn*_T2B6;void*_T2B7;intptr_t _T2B8;int _T2B9;struct _tuple13 _T2BA;intptr_t _T2BB;struct _fat_ptr _T2BC;struct Cyc_String_pa_PrintArg_struct _T2BD;void*_T2BE;uintptr_t _T2BF;struct _fat_ptr _T2C0;struct Cyc_String_pa_PrintArg_struct _T2C1;void*_T2C2;uintptr_t _T2C3;struct _fat_ptr _T2C4;struct _fat_ptr _T2C5;struct _fat_ptr _T2C6;unsigned char*_T2C7;const char*_T2C8;intptr_t _T2C9;int _T2CA;struct Cyc_List_List*_T2CB;struct Cyc_Absyn_Vardecl*_T2CC;struct Cyc_List_List*_T2CD;void*_T2CE;struct Cyc_Absyn_Vardecl*_T2CF;struct Cyc_List_List*_T2D0;void*_T2D1;void*_T2D2;struct Cyc_List_List*_T2D3;void*_T2D4;struct Cyc_Absyn_Vardecl*_T2D5;struct Cyc_List_List*_T2D6;void*_T2D7;struct Cyc_Absyn_Vardecl*_T2D8;struct Cyc_List_List*_T2D9;struct Cyc_List_List*_T2DA;intptr_t _T2DB;intptr_t _T2DC;struct Cyc_List_List*_T2DD;struct Cyc_List_List*_T2DE;struct Cyc_AssnDef_ExistAssnFn*_T2DF;struct Cyc_AssnDef_ExistAssnFn*_T2E0;intptr_t _T2E1;intptr_t _T2E2;void*_T2E3;int*_T2E4;int _T2E5;void*_T2E6;void*_T2E7;enum Cyc_Absyn_AggrKind _T2E8;int _T2E9;enum Cyc_Absyn_AggrKind _T2EA;int _T2EB;struct Cyc_List_List*_T2EC;void*_T2ED;struct Cyc_List_List*_T2EE;void*_T2EF;struct Cyc_Absyn_Aggrfield*_T2F0;struct _fat_ptr*_T2F1;struct Cyc_Absyn_Aggrfield*_T2F2;struct _fat_ptr*_T2F3;int _T2F4;struct Cyc_Absyn_Aggrfield*_T2F5;void*_T2F6;struct Cyc_Absyn_Aggrfield*_T2F7;void*_T2F8;const struct _CycFn*_T2F9;void*_T2FA;struct Cyc_Absyn_Aggrfield*_T2FB;struct Cyc_Absyn_Tqual _T2FC;struct Cyc_Absyn_Aggrfield*_T2FD;void*_T2FE;struct Cyc_Absyn_Aggrfield*_T2FF;struct Cyc_Absyn_Tqual _T300;struct Cyc_Absyn_Aggrfield*_T301;void*_T302;struct _tuple13 _T303;struct Cyc_Absyn_Aggrfield*_T304;struct Cyc_List_List*_T305;struct Cyc_Absyn_Aggrfield*_T306;struct Cyc_List_List*_T307;intptr_t _T308;struct Cyc_Absyn_Aggrfield*_T309;struct Cyc_Absyn_Exp*_T30A;struct Cyc_Absyn_Aggrfield*_T30B;struct Cyc_Absyn_Exp*_T30C;intptr_t _T30D;struct Cyc_Absyn_Aggrfield*_T30E;struct Cyc_Absyn_Exp*_T30F;struct Cyc_Absyn_Aggrfield*_T310;struct Cyc_Absyn_Exp*_T311;intptr_t _T312;struct Cyc_List_List*_T313;struct Cyc_List_List*_T314;void*_T315;int*_T316;int _T317;void*_T318;void*_T319;struct Cyc_List_List*_T31A;struct Cyc_List_List*_T31B;const struct _CycFn*_T31C;void*_T31D;void*_T31E;int*_T31F;int _T320;void*_T321;void*_T322;struct Cyc_Absyn_Vardecl*_T323;void*_T324;struct Cyc_Absyn_Vardecl*_T325;void*_T326;intptr_t _T327;struct Cyc_Absyn_Vardecl*_T328;struct Cyc_Absyn_Vardecl*_T329;void*_T32A;struct Cyc_List_List*_T32B;struct Cyc_AssnDef_ExistAssnFn*_T32C;struct Cyc_AssnDef_ExistAssnFn*_T32D;intptr_t _T32E;struct Cyc_Unify_Unify_exn_struct*_T32F;struct Cyc_Unify_Unify_exn_struct*_T330;{struct _tuple13 _T331;
# 334
_T331.f0= t1;_T331.f1= t2;_T0= _T331;}Cyc_Unify_ts_failure= _T0;
Cyc_Unify_failure_reason= 0;
t1= Cyc_Absyn_compress(t1);
t2= Cyc_Absyn_compress(t2);
if(t1!=t2)goto _TL84;
return;_TL84:{struct _tuple13 _T331;
_T331.f0= t2;_T331.f1= t1;_T1= _T331;}{struct _tuple13 _T331=_T1;struct Cyc_Absyn_Typedefdecl*_T332;struct Cyc_Absyn_Typedefdecl*_T333;enum Cyc_Absyn_AggrKind _T334;enum Cyc_Absyn_AggrKind _T335;struct Cyc_List_List*_T336;struct Cyc_List_List*_T337;struct Cyc_Absyn_Vardecl*_T338;struct Cyc_AssnDef_ExistAssnFn*_T339;struct Cyc_Absyn_Exp*_T33A;struct Cyc_AssnDef_ExistAssnFn*_T33B;struct Cyc_Absyn_Exp*_T33C;struct Cyc_AssnDef_ExistAssnFn*_T33D;struct Cyc_Absyn_Exp*_T33E;struct Cyc_AssnDef_ExistAssnFn*_T33F;struct Cyc_Absyn_Exp*_T340;struct Cyc_List_List*_T341;struct Cyc_List_List*_T342;struct Cyc_Absyn_VarargInfo*_T343;intptr_t _T344;struct Cyc_List_List*_T345;struct Cyc_List_List*_T346;struct Cyc_List_List*_T347;struct Cyc_List_List*_T348;struct Cyc_Absyn_Vardecl*_T349;struct Cyc_AssnDef_ExistAssnFn*_T34A;struct Cyc_Absyn_Exp*_T34B;struct Cyc_AssnDef_ExistAssnFn*_T34C;struct Cyc_Absyn_Exp*_T34D;struct Cyc_AssnDef_ExistAssnFn*_T34E;struct Cyc_Absyn_Exp*_T34F;struct Cyc_AssnDef_ExistAssnFn*_T350;struct Cyc_List_List*_T351;struct Cyc_List_List*_T352;struct Cyc_Absyn_VarargInfo*_T353;intptr_t _T354;struct Cyc_List_List*_T355;struct Cyc_List_List*_T356;struct Cyc_Absyn_Exp*_T357;void*_T358;void*_T359;void*_T35A;void*_T35B;void*_T35C;void*_T35D;struct Cyc_Absyn_Tqual _T35E;void*_T35F;void*_T360;void*_T361;struct Cyc_Absyn_Tqual _T362;enum Cyc_Absyn_AliasQualVal _T363;enum Cyc_Absyn_AliasQualVal _T364;void*_T365;void*_T366;void*_T367;void*_T368;void*_T369;_T2= _T331.f0;_T3= (int*)_T2;_T4= *_T3;if(_T4!=1)goto _TL86;_T5= _T331.f1;_T6= (int*)_T5;_T7= *_T6;if(_T7!=1)goto _TL88;_T8= _T331.f0;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T36A=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T8;_T9= _T331.f0;_TA= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T9;_TB= & _TA->f1;_T369= (struct Cyc_Core_Opt**)_TB;_TC= _T331.f0;_TD= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_TC;_TE= & _TD->f2;_T368= (void**)_TE;_TF= _T331.f0;_T10= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_TF;_T11= & _T10->f4;_T367= (struct Cyc_Core_Opt**)_T11;}_T12= _T331.f1;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T36A=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T12;_T13= _T331.f1;_T14= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T13;_T15= & _T14->f1;_T366= (struct Cyc_Core_Opt**)_T15;_T16= _T331.f1;_T17= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T16;_T18= & _T17->f4;_T365= (struct Cyc_Core_Opt**)_T18;}{struct Cyc_Core_Opt**kind1opt=_T369;void**t2r=_T368;struct Cyc_Core_Opt**s1opt=_T367;struct Cyc_Core_Opt**kind2opt=_T366;struct Cyc_Core_Opt**s2opt=_T365;_T19= kind1opt;_T1A= *_T19;_T1B= 
# 342
_check_null(_T1A);_T1C= _T1B->v;_T1D= (struct Cyc_Absyn_Kind*)_T1C;_T1E= kind2opt;_T1F= *_T1E;_T20= _check_null(_T1F);_T21= _T20->v;_T22= (struct Cyc_Absyn_Kind*)_T21;_T23= Cyc_Kinds_kind_leq(_T1D,_T22);if(!_T23)goto _TL8A;_T24= kind2opt;_T25= kind1opt;
*_T24= *_T25;goto _TL8B;
_TL8A: _T26= kind2opt;_T27= *_T26;_T28= _check_null(_T27);_T29= _T28->v;_T2A= (struct Cyc_Absyn_Kind*)_T29;_T2B= kind1opt;_T2C= *_T2B;_T2D= _check_null(_T2C);_T2E= _T2D->v;_T2F= (struct Cyc_Absyn_Kind*)_T2E;_T30= Cyc_Kinds_kind_leq(_T2A,_T2F);if(!_T30)goto _TL8C;_T31= kind1opt;_T32= kind2opt;
*_T31= *_T32;goto _TL8D;
# 347
_TL8C: Cyc_Unify_fail_because("kinds are incompatible");_TL8D: _TL8B: _T33= t2r;
*_T33= t1;_T34= s1opt;_T35= *_T34;_T36= 
# 350
_check_null(_T35);_T37= _T36->v;{struct Cyc_List_List*s1=(struct Cyc_List_List*)_T37;_T38= s2opt;_T39= *_T38;_T3A= 
_check_null(_T39);_T3B= _T3A->v;{struct Cyc_List_List*s2=(struct Cyc_List_List*)_T3B;
if(s1!=s2)goto _TL8E;
return;_TL8E:
 _TL93: if(s1!=0)goto _TL91;else{goto _TL92;}
_TL91: _T3C= & Cyc_Tcutil_fast_tvar_cmp__fn;_T3D= s2;_T3E= s1;_T3F= _T3E->hd;_T40= (struct Cyc_Absyn_Tvar*)_T3F;_T41= (void*)_T40;_T42= Cyc_List_mem(_T3C,_T3D,_T41);if(_T42)goto _TL94;else{goto _TL96;}
_TL96: goto _TL92;_TL94: _T43= s1;
# 354
s1= _T43->tl;goto _TL93;_TL92:
# 357
 if(s1!=0)goto _TL97;_T44= s2opt;_T45= s1opt;
*_T44= *_T45;
return;_TL97: _T46= s1opt;_T47= *_T46;_T48= 
# 361
_check_null(_T47);_T49= _T48->v;s1= (struct Cyc_List_List*)_T49;
_TL9C: if(s2!=0)goto _TL9A;else{goto _TL9B;}
_TL9A: _T4A= & Cyc_Tcutil_fast_tvar_cmp__fn;_T4B= s1;_T4C= s2;_T4D= _T4C->hd;_T4E= (struct Cyc_Absyn_Tvar*)_T4D;_T4F= (void*)_T4E;_T50= Cyc_List_mem(_T4A,_T4B,_T4F);if(_T50)goto _TL9D;else{goto _TL9F;}
_TL9F: goto _TL9B;_TL9D: _T51= s2;
# 362
s2= _T51->tl;goto _TL9C;_TL9B:
# 365
 if(s2!=0)goto _TLA0;_T52= s1opt;_T53= s2opt;
*_T52= *_T53;
return;_TLA0: _T54= s2opt;_T55= *_T54;_T56= 
# 369
_check_null(_T55);_T57= _T56->v;s2= (struct Cyc_List_List*)_T57;{
struct Cyc_List_List*ans=0;
_TLA5: if(s2!=0)goto _TLA3;else{goto _TLA4;}
_TLA3: _T58= & Cyc_Tcutil_fast_tvar_cmp__fn;_T59= s1;_T5A= s2;_T5B= _T5A->hd;_T5C= (struct Cyc_Absyn_Tvar*)_T5B;_T5D= (void*)_T5C;_T5E= Cyc_List_mem(_T58,_T59,_T5D);if(!_T5E)goto _TLA6;{struct Cyc_List_List*_T36A=_cycalloc(sizeof(struct Cyc_List_List));_T60= s2;_T61= _T60->hd;
_T36A->hd= (struct Cyc_Absyn_Tvar*)_T61;_T36A->tl= ans;_T5F= (struct Cyc_List_List*)_T36A;}ans= _T5F;goto _TLA7;_TLA6: _TLA7: _T62= s2;
# 371
s2= _T62->tl;goto _TLA5;_TLA4: _T63= s1opt;_T64= s2opt;{struct Cyc_Core_Opt*_T36A=_cycalloc(sizeof(struct Cyc_Core_Opt));
# 374
_T36A->v= ans;_T65= (struct Cyc_Core_Opt*)_T36A;}*_T64= _T65;*_T63= *_T64;
return;}}}}_TL88: _T66= t2;_T67= t1;_T68= cvaruf;_T69= env;
# 413
Cyc_Unify_unify_it(_T66,_T67,_T68,_T69);
return;_TL86: _T6A= _T331.f1;_T6B= (int*)_T6A;_T6C= *_T6B;if(_T6C!=1)goto _TLA8;_T6D= _T331.f1;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T36A=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T6D;_T369= _T36A->f1;_T6E= _T331.f1;_T6F= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T6E;_T70= & _T6F->f2;_T368= (void**)_T70;_T367= _T36A->f4;}{struct Cyc_Core_Opt*kind1=_T369;void**ref1_ref=_T368;struct Cyc_Core_Opt*s1opt=_T367;_T71= t1;_T72= Cyc_Core_heap_region;_T73= 
# 380
_check_null(s1opt);_T74= _T73->v;_T75= (struct Cyc_List_List*)_T74;_T76= t2;Cyc_Unify_occurs(_T71,_T72,_T75,_T76);{
struct Cyc_Absyn_Kind*kind2=Cyc_Tcutil_type_kind(t2);_T77= kind2;_T78= 
# 384
_check_null(kind1);_T79= _T78->v;_T7A= (struct Cyc_Absyn_Kind*)_T79;_T7B= Cyc_Kinds_kind_leq(_T77,_T7A);if(!_T7B)goto _TLAA;_T7C= ref1_ref;
*_T7C= t2;
return;_TLAA: {struct Cyc_Absyn_PtrInfo _T36A;_T7D= t2;_T7E= (int*)_T7D;_T7F= *_T7E;if(_T7F!=4)goto _TLAC;_T80= t2;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T36B=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T80;_T36A= _T36B->f1;}_T81= kind1;_T82= _T81->v;_T83= (struct Cyc_Absyn_Kind*)_T82;_T84= _T83->kind;_T85= (int)_T84;if(_T85!=2)goto _TLAE;{struct Cyc_Absyn_PtrInfo pinfo=_T36A;_T86= pinfo;_T87= _T86.ptr_atts;_T88= _T87.bounds;{
# 393
void*c=Cyc_Absyn_compress(_T88);_T89= c;_T8A= (int*)_T89;_T8B= *_T8A;switch(_T8B){case 3: _T8C= (uintptr_t)0U;_T8D= c;_T8E= 
# 396
Cyc_Absyn_thinconst();_T8F= Cyc_BansheeIf_equality_constraint(_T8D,_T8E);Cyc_BansheeIf_add_constraint(_T8C,_T8F);goto _LL44;case 1: _LL44: _T90= c;_T91= 
# 399
Cyc_Absyn_bounds_one();_T92= cvaruf;_T93= env;_T94= Cyc_Unify_unify_c(_T90,_T91,_T92,_T93);if(_T94)goto _TLB1;else{goto _TLB3;}
_TLB3: goto _LL46;_TLB1: _T95= ref1_ref;
*_T95= t2;
return;default: _LL46:{struct _tuple13 _T36B;
# 404
_T36B.f0= t1;_T36B.f1= t2;_T96= _T36B;}Cyc_Unify_ts_failure= _T96;
Cyc_Unify_fail_because("kinds are incompatible");};}}goto _TLAF;_TLAE: goto _LL3E;_TLAF: goto _TLAD;_TLAC: _LL3E:{struct _tuple13 _T36B;
# 408
_T36B.f0= t1;_T36B.f1= t2;_T97= _T36B;}Cyc_Unify_ts_failure= _T97;
Cyc_Unify_fail_because("kinds are incompatible");_TLAD:;}}}goto _TLA9;_TLA8: _T98= _T331.f0;_T99= (int*)_T98;_T9A= *_T99;if(_T9A!=3)goto _TLB4;goto _LLA;_TLB4: _T9B= _T331.f1;_T9C= (int*)_T9B;_T9D= *_T9C;if(_T9D!=3)goto _TLB6;_LLA:{const struct _CycFn*_T36A=cvaruf;_T9F= _T36A->call;_TA0= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T9F;_TA1= _TA0(_T36A,env,t2,t1);_TA2= (long)_TA1;_T9E= (intptr_t)_TA2;}
# 417
if(_T9E)goto _TLB8;else{goto _TLBA;}
_TLBA: Cyc_Unify_fail_because("constraint variables could not be unified");goto _TLB9;_TLB8: _TLB9: goto _LL0;_TLB6: _TA3= _T331.f0;_TA4= (int*)_TA3;_TA5= *_TA4;if(_TA5!=0)goto _TLBB;_TA6= _T331.f0;_TA7= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA6;_TA8= _TA7->f1;_TA9= (int*)_TA8;_TAA= *_TA9;if(_TAA!=9)goto _TLBD;goto _LLE;_TLBD: _TAB= _T331.f1;_TAC= (int*)_TAB;_TAD= *_TAC;if(_TAD!=0)goto _TLBF;_TAE= _T331.f1;_TAF= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TAE;_TB0= _TAF->f1;_TB1= (int*)_TB0;_TB2= *_TB1;if(_TB2!=9)goto _TLC1;goto _LLD;_TLC1: _TB3= _T331.f0;_TB4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TB3;_TB5= _TB4->f1;_TB6= (int*)_TB5;_TB7= *_TB6;if(_TB7!=10)goto _TLC3;goto _LLF;_TLC3: _TB8= _T331.f1;_TB9= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TB8;_TBA= _TB9->f1;_TBB= (int*)_TBA;_TBC= *_TBB;if(_TBC!=10)goto _TLC5;goto _LL11;_TLC5: _TBD= _T331.f0;_TBE= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TBD;_TBF= _TBE->f1;_TC0= (int*)_TBF;_TC1= *_TC0;switch(_TC1){case 16: _TC2= _T331.f1;_TC3= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TC2;_TC4= _TC3->f1;_TC5= (int*)_TC4;_TC6= *_TC5;switch(_TC6){case 16: _TC7= _T331.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T36A=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TC7;_TC8= _T36A->f1;{struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*_T36B=(struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*)_TC8;_T364= _T36B->f1;}}_TC9= _T331.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T36A=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TC9;_TCA= _T36A->f1;{struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*_T36B=(struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*)_TCA;_T363= _T36B->f1;}}{enum Cyc_Absyn_AliasQualVal aqv1=_T364;enum Cyc_Absyn_AliasQualVal aqv2=_T363;_TCB= aqv1;_TCC= (int)_TCB;_TCD= aqv2;_TCE= (int)_TCD;
# 432
if(_TCC==_TCE)goto _TLC9;{struct _tuple13 _T36A;
_T36A.f0= t1;_T36A.f1= t2;_TCF= _T36A;}Cyc_Unify_ts_failure= _TCF;
Cyc_Unify_fail_because("(different alias qualifiers)");goto _TLCA;_TLC9: _TLCA: goto _LL0;}case 17: _TD0= _T331.f1;_TD1= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TD0;_TD2= _TD1->f2;if(_TD2==0)goto _TLCB;_TD3= _T331.f1;_TD4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TD3;_TD5= _TD4->f2;_TD6= (struct Cyc_List_List*)_TD5;_TD7= _TD6->hd;_TD8= (int*)_TD7;_TD9= *_TD8;switch(_TD9){case 2: _LL18:
# 440
 Cyc_Unify_fail_because("(abstracted type variable doesn't unify with constant)");case 1: _TDA= t2;_TDB= t1;_TDC= cvaruf;_TDD= env;
# 442
Cyc_Unify_unify_it(_TDA,_TDB,_TDC,_TDD);goto _LL0;default: goto _LL27;}goto _TLCC;_TLCB: goto _LL27;_TLCC:;default: goto _LL27;};case 17: _TDE= _T331.f0;_TDF= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TDE;_TE0= _TDF->f2;if(_TE0==0)goto _TLCE;_TE1= _T331.f0;_TE2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TE1;_TE3= _TE2->f2;_TE4= (struct Cyc_List_List*)_TE3;_TE5= _TE4->hd;_TE6= (int*)_TE5;_TE7= *_TE6;switch(_TE7){case 2: _TE8= _T331.f1;_TE9= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TE8;_TEA= _TE9->f1;_TEB= (int*)_TEA;_TEC= *_TEB;switch(_TEC){case 16: goto _LL18;case 17: _TED= _T331.f1;_TEE= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TED;_TEF= _TEE->f2;if(_TEF==0)goto _TLD2;_TF0= _T331.f1;_TF1= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TF0;_TF2= _TF1->f2;_TF3= (struct Cyc_List_List*)_TF2;_TF4= _TF3->hd;_TF5= (int*)_TF4;_TF6= *_TF5;switch(_TF6){case 2: _TF7= _T331.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T36A=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TF7;_TF8= _T36A->f2;{struct Cyc_List_List _T36B=*_TF8;_TF9= _T36B.hd;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T36C=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_TF9;_T369= _T36C->f1;}}}_TFA= _T331.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T36A=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TFA;_TFB= _T36A->f2;{struct Cyc_List_List _T36B=*_TFB;_TFC= _T36B.hd;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T36C=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_TFC;_T368= _T36C->f1;}}}{struct Cyc_Absyn_Tvar*tv2=_T369;struct Cyc_Absyn_Tvar*tv1=_T368;_TFD= tv2;_TFE= _TFD->identity;_TFF= tv1;_T100= _TFF->identity;
# 453
if(_TFE==_T100)goto _TLD5;
# 455
Cyc_Unify_fail_because("(variable types are not the same)");goto _TLD6;_TLD5: _TLD6: goto _LL0;}case 1: _T101= t2;_T102= t1;_T103= cvaruf;_T104= env;
# 464
Cyc_Unify_unify_it(_T101,_T102,_T103,_T104);goto _LL0;default: goto _LL27;}goto _TLD3;_TLD2: goto _LL27;_TLD3:;default: goto _LL27;};case 1: _T105= _T331.f1;_T106= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T105;_T107= _T106->f1;_T108= (int*)_T107;_T109= *_T108;switch(_T109){case 16: _T10A= _T331.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T36A=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T10A;_T10B= _T36A->f2;{struct Cyc_List_List _T36B=*_T10B;_T10C= _T36B.hd;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T36C=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T10C;_T369= _T36C->f1;_T10D= _T331.f0;_T10E= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T10D;_T10F= _T10E->f2;_T110= _T10F->hd;_T111= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T110;_T112= & _T111->f2;_T368= (void**)_T112;}_T367= _T36B.tl;}}_T113= _T331.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T36A=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T113;_T114= _T36A->f1;{struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*_T36B=(struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*)_T114;_T364= _T36B->f1;}}{struct Cyc_Core_Opt*k=_T369;void**ref=_T368;struct Cyc_List_List*bnd=_T367;enum Cyc_Absyn_AliasQualVal aqv=_T364;_T115= 
# 446
_check_null(k);_T116= _T115->v;_T117= (struct Cyc_Absyn_Kind*)_T116;_T118= & Cyc_Kinds_aqk;_T119= (struct Cyc_Absyn_Kind*)_T118;_T11A= Cyc_Kinds_kind_eq(_T117,_T119);if(_T11A)goto _TLD8;else{goto _TLDA;}
_TLDA: Cyc_Unify_fail_because("(incompatible kind)");goto _TLD9;_TLD8: _TLD9: _T11B= ref;
*_T11B= t1;goto _LL0;}case 17: _T11C= _T331.f1;_T11D= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T11C;_T11E= _T11D->f2;if(_T11E==0)goto _TLDB;_T11F= _T331.f1;_T120= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T11F;_T121= _T120->f2;_T122= (struct Cyc_List_List*)_T121;_T123= _T122->hd;_T124= (int*)_T123;_T125= *_T124;switch(_T125){case 2: _T126= _T331.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T36A=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T126;_T127= _T36A->f2;{struct Cyc_List_List _T36B=*_T127;_T128= _T36B.hd;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T36C=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T128;_T369= _T36C->f1;_T129= _T331.f0;_T12A= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T129;_T12B= _T12A->f2;_T12C= _T12B->hd;_T12D= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T12C;_T12E= & _T12D->f2;_T368= (void**)_T12E;_T367= _T36C->f4;}}}_T12F= _T331.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T36A=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T12F;_T130= _T36A->f2;{struct Cyc_List_List _T36B=*_T130;_T131= _T36B.hd;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T36C=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T131;_T366= _T36C->f1;}_T365= _T36B.tl;}}{struct Cyc_Core_Opt*k=_T369;void**ref=_T368;struct Cyc_Core_Opt*s2_opt=_T367;struct Cyc_Absyn_Tvar*tv=_T366;struct Cyc_List_List*bnd=_T365;_T132= t1;_T133= Cyc_Core_heap_region;_T134= 
# 469
_check_null(s2_opt);_T135= _T134->v;_T136= (struct Cyc_List_List*)_T135;_T137= t2;Cyc_Unify_occurs(_T132,_T133,_T136,_T137);_T138= 
# 471
_check_null(k);_T139= _T138->v;_T13A= (struct Cyc_Absyn_Kind*)_T139;_T13B= Cyc_Tcutil_type_kind(t1);_T13C= Cyc_Kinds_kind_eq(_T13A,_T13B);if(_T13C)goto _TLDE;else{goto _TLE0;}
_TLE0: Cyc_Unify_fail_because("(incompatible kinds");goto _TLDF;_TLDE: _TLDF: _T13D= ref;
*_T13D= t1;goto _LL0;}case 1: _T13E= _T331.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T36A=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T13E;_T13F= _T36A->f2;{struct Cyc_List_List _T36B=*_T13F;_T140= _T36B.hd;_T369= (void*)_T140;}}_T141= _T331.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T36A=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T141;_T142= _T36A->f2;{struct Cyc_List_List _T36B=*_T142;_T143= _T36B.hd;_T368= (void*)_T143;}}{void*ev2=_T369;void*ev1=_T368;_T144= ev1;_T145= ev2;_T146= cvaruf;_T147= env;
# 477
Cyc_Unify_unify_it(_T144,_T145,_T146,_T147);goto _LL0;}default: goto _LL27;}goto _TLDC;_TLDB: goto _LL27;_TLDC:;default: goto _LL27;};case 0: _T148= _T331.f0;_T149= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T148;_T14A= _T149->f2;_T14B= (struct Cyc_List_List*)_T14A;_T14C= _T14B->hd;_T14D= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T14C;_T14E= _T14D->f1;_T14F= (int*)_T14E;_T150= *_T14F;if(_T150!=15)goto _TLE1;_T151= _T331.f0;_T152= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T151;_T153= _T152->f2;_T154= (struct Cyc_List_List*)_T153;_T155= _T154->hd;_T156= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T155;_T157= _T156->f2;if(_T157==0)goto _TLE3;_T158= _T331.f1;_T159= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T158;_T15A= _T159->f1;_T15B= (int*)_T15A;_T15C= *_T15B;if(_T15C!=17)goto _TLE5;_T15D= _T331.f1;_T15E= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T15D;_T15F= _T15E->f2;if(_T15F==0)goto _TLE7;_T160= _T331.f1;_T161= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T160;_T162= _T161->f2;_T163= (struct Cyc_List_List*)_T162;_T164= _T163->hd;_T165= (int*)_T164;_T166= *_T165;if(_T166!=0)goto _TLE9;_T167= _T331.f1;_T168= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T167;_T169= _T168->f2;_T16A= (struct Cyc_List_List*)_T169;_T16B= _T16A->hd;_T16C= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T16B;_T16D= _T16C->f1;_T16E= (int*)_T16D;_T16F= *_T16E;if(_T16F!=15)goto _TLEB;_T170= _T331.f1;_T171= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T170;_T172= _T171->f2;_T173= (struct Cyc_List_List*)_T172;_T174= _T173->hd;_T175= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T174;_T176= _T175->f2;if(_T176==0)goto _TLED;_T177= _T331.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T36A=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T177;_T178= _T36A->f2;{struct Cyc_List_List _T36B=*_T178;_T179= _T36B.hd;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T36C=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T179;_T17A= _T36C->f2;{struct Cyc_List_List _T36D=*_T17A;_T17B= _T36D.hd;_T369= (void*)_T17B;}}}}_T17C= _T331.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T36A=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T17C;_T17D= _T36A->f2;{struct Cyc_List_List _T36B=*_T17D;_T17E= _T36B.hd;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T36C=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T17E;_T17F= _T36C->f2;{struct Cyc_List_List _T36D=*_T17F;_T180= _T36D.hd;_T368= (void*)_T180;}}}}{void*tv2=_T369;void*tv1=_T368;_T181= 
# 459
Cyc_Tcutil_typecmp(tv2,tv1);if(!_T181)goto _TLEF;
Cyc_Unify_fail_because("(aquals(`a) variables are not the same)");goto _TLF0;_TLEF: _TLF0: goto _LL0;}_TLED: goto _LL27;_TLEB: goto _LL27;_TLE9: goto _LL27;_TLE7: goto _LL27;_TLE5: goto _LL27;_TLE3: goto _LL27;_TLE1: goto _LL27;default: goto _LL27;}goto _TLCF;_TLCE: goto _LL27;_TLCF:;default: _LL27: _T182= _T331.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T36A=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T182;_T183= _T36A->f1;_T369= (void*)_T183;_T368= _T36A->f2;}_T184= _T331.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T36A=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T184;_T185= _T36A->f1;_T367= (void*)_T185;_T366= _T36A->f2;}{void*c1=_T369;struct Cyc_List_List*ts1=_T368;void*c2=_T367;struct Cyc_List_List*ts2=_T366;_T186= 
# 486
Cyc_Tcutil_tycon_cmp(c1,c2);if(_T186==0)goto _TLF1;
Cyc_Unify_fail_because("different type constructors");goto _TLF2;_TLF1: _TLF2: _T187= ts1;_T188= ts2;_T189= cvaruf;_T18A= env;
Cyc_Unify_unify_list(_T187,_T188,_T189,_T18A);
return;}}goto _TLC0;_TLBF: _T18B= _T331.f0;_T18C= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T18B;_T18D= _T18C->f1;_T18E= (int*)_T18D;_T18F= *_T18E;switch(_T18F){case 10: _LLF: _LL10: goto _LL12;case 16: goto _LL39;case 17: _T190= _T331.f0;_T191= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T190;_T192= _T191->f2;if(_T192==0)goto _TLF4;_T193= _T331.f0;_T194= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T193;_T195= _T194->f2;_T196= (struct Cyc_List_List*)_T195;_T197= _T196->hd;_T198= (int*)_T197;_T199= *_T198;switch(_T199){case 2: goto _LL39;case 1: goto _LL39;case 0: _T19A= _T331.f0;_T19B= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T19A;_T19C= _T19B->f2;_T19D= (struct Cyc_List_List*)_T19C;_T19E= _T19D->hd;_T19F= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T19E;_T1A0= _T19F->f1;_T1A1= (int*)_T1A0;_T1A2= *_T1A1;if(_T1A2!=15)goto _TLF7;_T1A3= _T331.f0;_T1A4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1A3;_T1A5= _T1A4->f2;_T1A6= (struct Cyc_List_List*)_T1A5;_T1A7= _T1A6->hd;_T1A8= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1A7;_T1A9= _T1A8->f2;if(_T1A9==0)goto _TLF9;goto _LL39;_TLF9: goto _LL39;_TLF7: goto _LL39;default: goto _LL39;}goto _TLF5;_TLF4: goto _LL39;_TLF5:;default: goto _LL39;}_TLC0: goto _TLBC;_TLBB: _T1AA= _T331.f1;_T1AB= (int*)_T1AA;_T1AC= *_T1AB;if(_T1AC!=0)goto _TLFB;_T1AD= _T331.f1;_T1AE= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1AD;_T1AF= _T1AE->f1;_T1B0= (int*)_T1AF;_T1B1= *_T1B0;switch(_T1B1){case 9: _LLD: _LLE: goto _LL10;case 10: _LL11: _LL12: _T1B2= 
# 427
Cyc_Unify_unify_effect(t1,t2);if(_T1B2)goto _TLFE;else{goto _TL100;}
_TL100: Cyc_Unify_fail_because("effects don't unify");goto _TLFF;_TLFE: _TLFF:
 return;default: _T1B3= _T331.f0;_T1B4= (int*)_T1B3;_T1B5= *_T1B4;switch(_T1B5){case 2: goto _LL39;case 4: goto _LL39;case 9: goto _LL39;case 5: goto _LL39;case 6: goto _LL39;case 7: goto _LL39;case 8: goto _LL39;case 12: goto _LL39;default: goto _LL39;};}goto _TLFC;_TLFB: _T1B6= _T331.f0;_T1B7= (int*)_T1B6;_T1B8= *_T1B7;switch(_T1B8){case 2: _T1B9= _T331.f1;_T1BA= (int*)_T1B9;_T1BB= *_T1BA;if(_T1BB!=2)goto _TL103;_T1BC= _T331.f0;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T36A=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T1BC;_T369= _T36A->f1;}_T1BD= _T331.f1;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T36A=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T1BD;_T368= _T36A->f1;}{struct Cyc_Absyn_Tvar*tv2=_T369;struct Cyc_Absyn_Tvar*tv1=_T368;_T1BE= tv2;_T1BF= _T1BE->identity;_T1C0= tv1;_T1C1= _T1C0->identity;
# 493
if(_T1BF==_T1C1)goto _TL105;
Cyc_Unify_fail_because("variable types are not the same");goto _TL106;_TL105: _TL106:
 return;}_TL103: goto _LL39;case 4: _T1C2= _T331.f1;_T1C3= (int*)_T1C2;_T1C4= *_T1C3;if(_T1C4!=4)goto _TL107;_T1C5= _T331.f0;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T36A=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T1C5;_T1C6= _T36A->f1;_T369= _T1C6.elt_type;_T1C7= _T36A->f1;_T362= _T1C7.elt_tq;_T1C8= _T36A->f1;_T1C9= _T1C8.ptr_atts;_T368= _T1C9.eff;_T1CA= _T36A->f1;_T1CB= _T1CA.ptr_atts;_T367= _T1CB.nullable;_T1CC= _T36A->f1;_T1CD= _T1CC.ptr_atts;_T366= _T1CD.bounds;_T1CE= _T36A->f1;_T1CF= _T1CE.ptr_atts;_T365= _T1CF.zero_term;_T1D0= _T36A->f1;_T1D1= _T1D0.ptr_atts;_T361= _T1D1.autoreleased;_T1D2= _T36A->f1;_T1D3= _T1D2.ptr_atts;_T360= _T1D3.aqual;}_T1D4= _T331.f1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T36A=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T1D4;_T1D5= _T36A->f1;_T35F= _T1D5.elt_type;_T1D6= _T36A->f1;_T35E= _T1D6.elt_tq;_T1D7= _T36A->f1;_T1D8= _T1D7.ptr_atts;_T35D= _T1D8.eff;_T1D9= _T36A->f1;_T1DA= _T1D9.ptr_atts;_T35C= _T1DA.nullable;_T1DB= _T36A->f1;_T1DC= _T1DB.ptr_atts;_T35B= _T1DC.bounds;_T1DD= _T36A->f1;_T1DE= _T1DD.ptr_atts;_T35A= _T1DE.zero_term;_T1DF= _T36A->f1;_T1E0= _T1DF.ptr_atts;_T359= _T1E0.autoreleased;_T1E1= _T36A->f1;_T1E2= _T1E1.ptr_atts;_T358= _T1E2.aqual;}{void*t2a=_T369;struct Cyc_Absyn_Tqual tqual2a=_T362;void*rgn2=_T368;void*null2a=_T367;void*b2=_T366;void*zt2=_T365;void*rel2=_T361;void*aq2=_T360;void*t1a=_T35F;struct Cyc_Absyn_Tqual tqual1a=_T35E;void*rgn1=_T35D;void*null1a=_T35C;void*b1=_T35B;void*zt1=_T35A;void*rel1=_T359;void*aq1=_T358;_T1E3= t1a;_T1E4= t2a;_T1E5= cvaruf;_T1E6= env;
# 499
Cyc_Unify_unify_it(_T1E3,_T1E4,_T1E5,_T1E6);_T1E7= rgn2;_T1E8= rgn1;_T1E9= cvaruf;_T1EA= env;
Cyc_Unify_unify_it(_T1E7,_T1E8,_T1E9,_T1EA);{
# 502
const char*orig_failure=Cyc_Unify_failure_reason;_T1EB= aq2;_T1EC= aq1;_T1ED= cvaruf;_T1EE= env;
Cyc_Unify_unify_it(_T1EB,_T1EC,_T1ED,_T1EE);_T1EF= zt1;_T1F0= zt2;_T1F1= cvaruf;_T1F2= env;_T1F3= 
# 505
Cyc_Unify_unify_c(_T1EF,_T1F0,_T1F1,_T1F2);if(_T1F3)goto _TL109;else{goto _TL10B;}
_TL10B:{struct _tuple13 _T36A;_T36A.f0= t1;_T36A.f1= t2;_T1F4= _T36A;}Cyc_Unify_ts_failure= _T1F4;
Cyc_Unify_fail_because("not both zero terminated");goto _TL10A;_TL109: _TL10A: _T1F5= rel1;_T1F6= rel2;_T1F7= cvaruf;_T1F8= env;_T1F9= 
# 509
Cyc_Unify_unify_c(_T1F5,_T1F6,_T1F7,_T1F8);if(_T1F9)goto _TL10C;else{goto _TL10E;}
_TL10E:{struct _tuple13 _T36A;_T36A.f0= t1;_T36A.f1= t2;_T1FA= _T36A;}Cyc_Unify_ts_failure= _T1FA;
Cyc_Unify_fail_because("not both autoreleased");goto _TL10D;_TL10C: _TL10D:
# 513
 Cyc_Unify_unify_tqual(tqual1a,t1a,tqual2a,t2a);_T1FB= b1;_T1FC= b2;_T1FD= cvaruf;_T1FE= env;_T1FF= 
Cyc_Unify_unify_c(_T1FB,_T1FC,_T1FD,_T1FE);if(_T1FF)goto _TL10F;else{goto _TL111;}
_TL111:{struct _tuple13 _T36A;_T36A.f0= t1;_T36A.f1= t2;_T200= _T36A;}Cyc_Unify_ts_failure= _T200;
Cyc_Unify_fail_because("different pointer bounds");goto _TL110;_TL10F: _TL110: {
# 519
void*_T36A=Cyc_Absyn_compress(b1);_T201= (int*)_T36A;_T202= *_T201;if(_T202!=0)goto _TL112;_T203= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T36A;_T204= _T203->f1;_T205= (int*)_T204;_T206= *_T205;if(_T206!=14)goto _TL114;
# 521
Cyc_Unify_failure_reason= orig_failure;
return;_TL114: goto _LL4A;_TL112: _LL4A: _T207= null1a;_T208= null2a;_T209= cvaruf;_T20A= env;_T20B= 
# 524
Cyc_Unify_unify_c(_T207,_T208,_T209,_T20A);if(_T20B)goto _TL116;else{goto _TL118;}
_TL118:{struct _tuple13 _T36B;_T36B.f0= t1;_T36B.f1= t2;_T20C= _T36B;}Cyc_Unify_ts_failure= _T20C;
Cyc_Unify_fail_because("one pointer may be NULL while the other cannot");goto _TL117;_TL116: _TL117:
# 528
 return;;}}}goto _TL108;_TL107: goto _LL39;_TL108:;case 9: _T20D= _T331.f1;_T20E= (int*)_T20D;_T20F= *_T20E;if(_T20F!=9)goto _TL119;_T210= _T331.f0;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T36A=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_T210;_T369= _T36A->f1;}_T211= _T331.f1;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T36A=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_T211;_T368= _T36A->f1;}{struct Cyc_Absyn_Exp*e1=_T369;struct Cyc_Absyn_Exp*e2=_T368;_T212= 
# 532
Cyc_Evexp_same_uint_const_exp(e1,e2);if(_T212)goto _TL11B;else{goto _TL11D;}
_TL11D: Cyc_Unify_fail_because("cannot prove expressions are the same");goto _TL11C;_TL11B: _TL11C:
 return;}_TL119: goto _LL39;case 5: _T213= _T331.f1;_T214= (int*)_T213;_T215= *_T214;if(_T215!=5)goto _TL11E;_T216= _T331.f0;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T36A=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T216;_T217= _T36A->f1;_T369= _T217.elt_type;_T218= _T36A->f1;_T362= _T218.tq;_T219= _T36A->f1;_T368= _T219.num_elts;_T21A= _T36A->f1;_T367= _T21A.zero_term;}_T21B= _T331.f1;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T36A=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T21B;_T21C= _T36A->f1;_T366= _T21C.elt_type;_T21D= _T36A->f1;_T35E= _T21D.tq;_T21E= _T36A->f1;_T357= _T21E.num_elts;_T21F= _T36A->f1;_T365= _T21F.zero_term;}{void*t2a=_T369;struct Cyc_Absyn_Tqual tq2a=_T362;struct Cyc_Absyn_Exp*e1=_T368;void*zt1=_T367;void*t1a=_T366;struct Cyc_Absyn_Tqual tq1a=_T35E;struct Cyc_Absyn_Exp*e2=_T357;void*zt2=_T365;_T220= t1a;_T221= t2a;_T222= cvaruf;_T223= env;
# 538
Cyc_Unify_unify_it(_T220,_T221,_T222,_T223);
Cyc_Unify_unify_tqual(tq1a,t1a,tq2a,t2a);
Cyc_Unify_failure_reason= "not both zero terminated";_T224= zt1;_T225= zt2;_T226= cvaruf;_T227= env;
Cyc_Unify_unify_it(_T224,_T225,_T226,_T227);_T228= 
Cyc_Unify_unify_const_exp_opt(e1,e2);if(_T228)goto _TL120;else{goto _TL122;}
_TL122: Cyc_Unify_fail_because("different array sizes");goto _TL121;_TL120: _TL121:
 return;}_TL11E: goto _LL39;case 6: _T229= _T331.f1;_T22A= (int*)_T229;_T22B= *_T22A;if(_T22B!=6)goto _TL123;_T22C= _T331.f0;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T36A=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T22C;_T22D= _T36A->f1;_T356= _T22D.tvars;_T22E= _T36A->f1;_T369= _T22E.effect;_T22F= _T36A->f1;_T362= _T22F.ret_tqual;_T230= _T36A->f1;_T368= _T230.ret_type;_T231= _T36A->f1;_T355= _T231.args;_T232= _T36A->f1;_T354= _T232.c_varargs;_T233= _T36A->f1;_T353= _T233.cyc_varargs;_T234= _T36A->f1;_T352= _T234.qual_bnd;_T235= _T36A->f1;_T351= _T235.attributes;_T236= _T36A->f1;_T357= _T236.checks_clause;_T237= _T36A->f1;_T350= _T237.checks_assn;_T238= _T36A->f1;_T34F= _T238.requires_clause;_T239= _T36A->f1;_T34E= _T239.requires_assn;_T23A= _T36A->f1;_T34D= _T23A.ensures_clause;_T23B= _T36A->f1;_T34C= _T23B.ensures_assn;_T23C= _T36A->f1;_T34B= _T23C.throws_clause;_T23D= _T36A->f1;_T34A= _T23D.throws_assn;_T23E= _T36A->f1;_T349= _T23E.return_value;_T23F= _T36A->f1;_T348= _T23F.arg_vardecls;_T240= _T36A->f1;_T347= _T240.effconstr;}_T241= _T331.f1;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T36A=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T241;_T242= _T36A->f1;_T346= _T242.tvars;_T243= _T36A->f1;_T367= _T243.effect;_T244= _T36A->f1;_T35E= _T244.ret_tqual;_T245= _T36A->f1;_T366= _T245.ret_type;_T246= _T36A->f1;_T345= _T246.args;_T247= _T36A->f1;_T344= _T247.c_varargs;_T248= _T36A->f1;_T343= _T248.cyc_varargs;_T249= _T36A->f1;_T342= _T249.qual_bnd;_T24A= _T36A->f1;_T341= _T24A.attributes;_T24B= _T36A->f1;_T340= _T24B.checks_clause;_T24C= _T36A->f1;_T33F= _T24C.checks_assn;_T24D= _T36A->f1;_T33E= _T24D.requires_clause;_T24E= _T36A->f1;_T33D= _T24E.requires_assn;_T24F= _T36A->f1;_T33C= _T24F.ensures_clause;_T250= _T36A->f1;_T33B= _T250.ensures_assn;_T251= _T36A->f1;_T33A= _T251.throws_clause;_T252= _T36A->f1;_T339= _T252.throws_assn;_T253= _T36A->f1;_T338= _T253.return_value;_T254= _T36A->f1;_T337= _T254.arg_vardecls;_T255= _T36A->f1;_T336= _T255.effconstr;}{struct Cyc_List_List*tvs2=_T356;void*eff2=_T369;struct Cyc_Absyn_Tqual rt_tq2=_T362;void*rt2=_T368;struct Cyc_List_List*args2=_T355;intptr_t c_vararg2=_T354;struct Cyc_Absyn_VarargInfo*cyc_vararg2=_T353;struct Cyc_List_List*qb2=_T352;struct Cyc_List_List*atts2=_T351;struct Cyc_Absyn_Exp*chk2=_T357;struct Cyc_AssnDef_ExistAssnFn*chk_relns2=_T350;struct Cyc_Absyn_Exp*req2=_T34F;struct Cyc_AssnDef_ExistAssnFn*req_relns2=_T34E;struct Cyc_Absyn_Exp*ens2=_T34D;struct Cyc_AssnDef_ExistAssnFn*ens_relns2=_T34C;struct Cyc_Absyn_Exp*thrws2=_T34B;struct Cyc_AssnDef_ExistAssnFn*thrws_relns2=_T34A;struct Cyc_Absyn_Vardecl*return_value2=_T349;struct Cyc_List_List*argvds2=_T348;struct Cyc_List_List*effc2=_T347;struct Cyc_List_List*tvs1=_T346;void*eff1=_T367;struct Cyc_Absyn_Tqual rt_tq1=_T35E;void*rt1=_T366;struct Cyc_List_List*args1=_T345;intptr_t c_vararg1=_T344;struct Cyc_Absyn_VarargInfo*cyc_vararg1=_T343;struct Cyc_List_List*qb1=_T342;struct Cyc_List_List*atts1=_T341;struct Cyc_Absyn_Exp*chk1=_T340;struct Cyc_AssnDef_ExistAssnFn*chk_relns1=_T33F;struct Cyc_Absyn_Exp*req1=_T33E;struct Cyc_AssnDef_ExistAssnFn*req_relns1=_T33D;struct Cyc_Absyn_Exp*ens1=_T33C;struct Cyc_AssnDef_ExistAssnFn*ens_relns1=_T33B;struct Cyc_Absyn_Exp*thrws1=_T33A;struct Cyc_AssnDef_ExistAssnFn*thrws_relns1=_T339;struct Cyc_Absyn_Vardecl*return_value1=_T338;struct Cyc_List_List*argvds1=_T337;struct Cyc_List_List*effc1=_T336;{struct _RegionHandle _T36A=_new_region(0U,"rgn");struct _RegionHandle*rgn=& _T36A;_push_region(rgn);{
# 555
struct Cyc_List_List*inst=0;
_TL125: if(tvs1!=0)goto _TL126;else{goto _TL127;}
_TL126: if(tvs2!=0)goto _TL128;
Cyc_Unify_fail_because("second function type has too few type variables");goto _TL129;_TL128: _TL129: _T256= tvs1;_T257= _T256->hd;_T258= (struct Cyc_Absyn_Tvar*)_T257;{
void*kb1=_T258->kind;_T259= tvs2;_T25A= _T259->hd;_T25B= (struct Cyc_Absyn_Tvar*)_T25A;{
void*kb2=_T25B->kind;_T25C= 
Cyc_Unify_unify_kindbound(kb1,kb2);if(_T25C)goto _TL12A;else{goto _TL12C;}
_TL12C:{struct Cyc_String_pa_PrintArg_struct _T36B;_T36B.tag= 0;_T25F= tvs1;_T260= _T25F->hd;_T261= (struct Cyc_Absyn_Tvar*)_T260;
({__typeof__(Cyc_Absynpp_tvar2string(_T261))_T36C=Cyc_Absynpp_tvar2string(_T261);_T36B.f1= _T36C;});_T25E= _T36B;}{struct Cyc_String_pa_PrintArg_struct _T36B=_T25E;{struct Cyc_String_pa_PrintArg_struct _T36C;_T36C.tag= 0;_T263= tvs1;_T264= _T263->hd;_T265= (struct Cyc_Absyn_Tvar*)_T264;_T266= & Cyc_Kinds_bk;_T267= (struct Cyc_Absyn_Kind*)_T266;_T268= 
Cyc_Kinds_tvar_kind(_T265,_T267);({__typeof__(Cyc_Kinds_kind2string(_T268))_T36D=Cyc_Kinds_kind2string(_T268);_T36C.f1= _T36D;});_T262= _T36C;}{struct Cyc_String_pa_PrintArg_struct _T36C=_T262;{struct Cyc_String_pa_PrintArg_struct _T36D;_T36D.tag= 0;_T26A= tvs2;_T26B= _T26A->hd;_T26C= (struct Cyc_Absyn_Tvar*)_T26B;_T26D= & Cyc_Kinds_bk;_T26E= (struct Cyc_Absyn_Kind*)_T26D;_T26F= 
Cyc_Kinds_tvar_kind(_T26C,_T26E);({__typeof__(Cyc_Kinds_kind2string(_T26F))_T36E=Cyc_Kinds_kind2string(_T26F);_T36D.f1= _T36E;});_T269= _T36D;}{struct Cyc_String_pa_PrintArg_struct _T36D=_T269;void*_T36E[3];_T36E[0]= & _T36B;_T36E[1]= & _T36C;_T36E[2]= & _T36D;_T270= 
# 563
_tag_fat("type var %s has different kinds %s and %s",sizeof(char),42U);_T271= _tag_fat(_T36E,sizeof(void*),3);_T25D= Cyc_aprintf(_T270,_T271);}}}_T272= _untag_fat_ptr_check_bound(_T25D,sizeof(char),1U);_T273= (const char*)_T272;
# 562
Cyc_Unify_fail_because(_T273);goto _TL12B;_TL12A: _TL12B: _T275= rgn;{struct Cyc_List_List*_T36B=_region_malloc(_T275,0U,sizeof(struct Cyc_List_List));_T277= rgn;{struct _tuple15*_T36C=_region_malloc(_T277,0U,sizeof(struct _tuple15));_T278= tvs2;_T279= _T278->hd;
# 566
_T36C->f0= (struct Cyc_Absyn_Tvar*)_T279;_T27A= tvs1;_T27B= _T27A->hd;_T27C= (struct Cyc_Absyn_Tvar*)_T27B;({__typeof__(Cyc_Absyn_var_type(_T27C))_T36D=Cyc_Absyn_var_type(_T27C);_T36C->f1= _T36D;});_T276= (struct _tuple15*)_T36C;}_T36B->hd= _T276;_T36B->tl= inst;_T274= (struct Cyc_List_List*)_T36B;}inst= _T274;_T27D= tvs1;
tvs1= _T27D->tl;_T27E= tvs2;
tvs2= _T27E->tl;}}goto _TL125;_TL127:
# 570
 if(tvs2==0)goto _TL12D;
Cyc_Unify_fail_because("second function type has too many type variables");goto _TL12E;_TL12D: _TL12E:
 if(inst==0)goto _TL12F;{
struct Cyc_Absyn_FnType_Absyn_Type_struct*newftype1;newftype1= _cycalloc(sizeof(struct Cyc_Absyn_FnType_Absyn_Type_struct));_T27F= newftype1;_T27F->tag= 6;_T280= newftype1;
_T280->f1.tvars= 0;_T281= newftype1;_T281->f1.effect= eff1;_T282= newftype1;_T282->f1.ret_tqual= rt_tq1;_T283= newftype1;_T283->f1.ret_type= rt1;_T284= newftype1;_T284->f1.args= args1;_T285= newftype1;_T285->f1.c_varargs= c_vararg1;_T286= newftype1;_T286->f1.cyc_varargs= cyc_vararg1;_T287= newftype1;
_T287->f1.qual_bnd= qb1;_T288= newftype1;_T288->f1.attributes= atts1;_T289= newftype1;_T289->f1.checks_clause= chk1;_T28A= newftype1;_T28A->f1.checks_assn= chk_relns1;_T28B= newftype1;_T28B->f1.requires_clause= req1;_T28C= newftype1;_T28C->f1.requires_assn= req_relns1;_T28D= newftype1;_T28D->f1.ensures_clause= ens1;_T28E= newftype1;
_T28E->f1.ensures_assn= ens_relns1;_T28F= newftype1;_T28F->f1.throws_clause= thrws1;_T290= newftype1;_T290->f1.throws_assn= thrws_relns1;_T291= newftype1;_T291->f1.return_value= return_value1;_T292= newftype1;_T292->f1.arg_vardecls= argvds1;_T293= newftype1;_T293->f1.effconstr= effc1;_T294= rgn;_T295= inst;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T36B=_cycalloc(sizeof(struct Cyc_Absyn_FnType_Absyn_Type_struct));_T36B->tag= 6;
# 579
_T36B->f1.tvars= 0;_T36B->f1.effect= eff2;_T36B->f1.ret_tqual= rt_tq2;_T36B->f1.ret_type= rt2;_T36B->f1.args= args2;
_T36B->f1.c_varargs= c_vararg2;_T36B->f1.cyc_varargs= cyc_vararg2;_T36B->f1.qual_bnd= qb2;_T36B->f1.attributes= atts2;_T36B->f1.checks_clause= chk2;
_T36B->f1.checks_assn= chk_relns2;_T36B->f1.requires_clause= req2;_T36B->f1.requires_assn= req_relns2;_T36B->f1.ensures_clause= ens2;_T36B->f1.ensures_assn= ens_relns2;
_T36B->f1.throws_clause= thrws2;_T36B->f1.throws_assn= thrws_relns2;_T36B->f1.return_value= return_value2;_T36B->f1.arg_vardecls= argvds2;_T36B->f1.effconstr= effc2;_T296= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T36B;}_T297= (void*)_T296;{
# 577
void*newftype2=Cyc_Tcutil_rsubstitute(_T294,_T295,_T297);_T298= newftype1;_T299= (void*)_T298;_T29A= newftype2;_T29B= cvaruf;_T29C= env;
# 583
Cyc_Unify_unify_it(_T299,_T29A,_T29B,_T29C);_npop_handler(0);return;}}_TL12F:;}_pop_region();}_T29D= rt1;_T29E= rt2;_T29F= cvaruf;_T2A0= env;
# 587
Cyc_Unify_unify_it(_T29D,_T29E,_T29F,_T2A0);
Cyc_Unify_unify_tqual(rt_tq1,rt1,rt_tq2,rt2);
_TL134: if(args1!=0)goto _TL135;else{goto _TL133;}_TL135: if(args2!=0)goto _TL132;else{goto _TL133;}
_TL132: _T2A1= args1;_T2A2= _T2A1->hd;_T2A3= (struct _tuple8*)_T2A2;{struct _tuple8 _T36A=*_T2A3;void*_T36B;struct Cyc_Absyn_Tqual _T36C;_T36C= _T36A.f1;_T36B= _T36A.f2;{struct Cyc_Absyn_Tqual tqa=_T36C;void*ta=_T36B;_T2A4= args2;_T2A5= _T2A4->hd;_T2A6= (struct _tuple8*)_T2A5;{
struct _tuple8 _T36D=*_T2A6;void*_T36E;struct Cyc_Absyn_Tqual _T36F;_T36F= _T36D.f1;_T36E= _T36D.f2;{struct Cyc_Absyn_Tqual tqb=_T36F;void*tb=_T36E;_T2A7= ta;_T2A8= tb;_T2A9= cvaruf;_T2AA= env;
Cyc_Unify_unify_it(_T2A7,_T2A8,_T2A9,_T2AA);
Cyc_Unify_unify_tqual(tqa,ta,tqb,tb);}}}}_T2AB= args1;
# 589
args1= _T2AB->tl;_T2AC= args2;args2= _T2AC->tl;goto _TL134;_TL133:{struct _tuple13 _T36A;
# 595
_T36A.f0= t1;_T36A.f1= t2;_T2AD= _T36A;}Cyc_Unify_ts_failure= _T2AD;
if(args1!=0)goto _TL138;else{goto _TL139;}_TL139: if(args2!=0)goto _TL138;else{goto _TL136;}
_TL138: Cyc_Unify_fail_because("function types have different number of arguments");goto _TL137;_TL136: _TL137:
 if(c_vararg1==c_vararg2)goto _TL13A;
Cyc_Unify_fail_because("only one function type takes C varargs");goto _TL13B;_TL13A: _TL13B:{struct _tuple16 _T36A;
# 601
_T36A.f0= cyc_vararg1;_T36A.f1= cyc_vararg2;_T2AE= _T36A;}{struct _tuple16 _T36A=_T2AE;intptr_t _T36B;void*_T36C;struct Cyc_Absyn_Tqual _T36D;struct _fat_ptr*_T36E;intptr_t _T36F;void*_T370;struct Cyc_Absyn_Tqual _T371;struct _fat_ptr*_T372;_T2AF= _T36A.f0;if(_T2AF!=0)goto _TL13C;_T2B0= _T36A.f1;if(_T2B0!=0)goto _TL13E;goto _LL52;_TL13E: goto _LL58;_TL13C: _T2B1= _T36A.f1;if(_T2B1!=0)goto _TL140;_LL58:
# 606
 Cyc_Unify_fail_because("only one function type takes varargs");goto _TL141;_TL140: _T2B2= _T36A.f0;{struct Cyc_Absyn_VarargInfo _T373=*_T2B2;_T372= _T373.name;_T371= _T373.tq;_T370= _T373.type;_T36F= _T373.inject;}_T2B3= _T36A.f1;{struct Cyc_Absyn_VarargInfo _T373=*_T2B3;_T36E= _T373.name;_T36D= _T373.tq;_T36C= _T373.type;_T36B= _T373.inject;}{struct _fat_ptr*n1=_T372;struct Cyc_Absyn_Tqual tq1=_T371;void*tp1=_T370;intptr_t i1=_T36F;struct _fat_ptr*n2=_T36E;struct Cyc_Absyn_Tqual tq2=_T36D;void*tp2=_T36C;intptr_t i2=_T36B;_T2B4= tp1;_T2B5= tp2;_T2B6= cvaruf;_T2B7= env;
# 608
Cyc_Unify_unify_it(_T2B4,_T2B5,_T2B6,_T2B7);
Cyc_Unify_unify_tqual(tq1,tp1,tq2,tp2);
if(i1==i2)goto _TL142;
Cyc_Unify_fail_because("only one function type injects varargs");goto _TL143;_TL142: _TL143:;}_TL141: _LL52:;}{
# 615
intptr_t bad_effect;
if(eff1!=0)goto _TL144;if(eff2!=0)goto _TL144;
bad_effect= (intptr_t)0;goto _TL145;
_TL144: if(eff1==0)goto _TL148;else{goto _TL149;}_TL149: if(eff2==0)goto _TL148;else{goto _TL146;}
_TL148: bad_effect= (intptr_t)1;goto _TL147;
# 621
_TL146: _T2B8= Cyc_Unify_unify_effect(eff1,eff2);_T2B9= !_T2B8;bad_effect= (intptr_t)_T2B9;_TL147: _TL145:{struct _tuple13 _T36A;
_T36A.f0= t1;_T36A.f1= t2;_T2BA= _T36A;}Cyc_Unify_ts_failure= _T2BA;_T2BB= bad_effect;
if(!_T2BB)goto _TL14A;{struct Cyc_String_pa_PrintArg_struct _T36A;_T36A.tag= 0;_T2BE= eff1;_T2BF= (uintptr_t)_T2BE;
# 625
if(!_T2BF)goto _TL14C;({__typeof__(Cyc_Absynpp_typ2string(eff1))_T36B=Cyc_Absynpp_typ2string(eff1);_T36A.f1= _T36B;});goto _TL14D;_TL14C: _T2C0= _tag_fat("-",sizeof(char),2U);_T36A.f1= _T2C0;_TL14D: _T2BD= _T36A;}{struct Cyc_String_pa_PrintArg_struct _T36A=_T2BD;{struct Cyc_String_pa_PrintArg_struct _T36B;_T36B.tag= 0;_T2C2= eff2;_T2C3= (uintptr_t)_T2C2;
if(!_T2C3)goto _TL14E;({__typeof__(Cyc_Absynpp_typ2string(eff2))_T36C=Cyc_Absynpp_typ2string(eff2);_T36B.f1= _T36C;});goto _TL14F;_TL14E: _T2C4= _tag_fat("-",sizeof(char),2U);_T36B.f1= _T2C4;_TL14F: _T2C1= _T36B;}{struct Cyc_String_pa_PrintArg_struct _T36B=_T2C1;void*_T36C[2];_T36C[0]= & _T36A;_T36C[1]= & _T36B;_T2C5= 
# 624
_tag_fat("function effects (%s,%s) do not match",sizeof(char),38U);_T2C6= _tag_fat(_T36C,sizeof(void*),2);_T2BC= Cyc_aprintf(_T2C5,_T2C6);}}_T2C7= _untag_fat_ptr_check_bound(_T2BC,sizeof(char),1U);_T2C8= (const char*)_T2C7;Cyc_Unify_fail_because(_T2C8);goto _TL14B;_TL14A: _TL14B: _T2C9= 
# 627
Cyc_Atts_equiv_fn_atts(atts2,atts1);if(_T2C9)goto _TL150;else{goto _TL152;}
_TL152: Cyc_Unify_fail_because("function types have different attributes");goto _TL151;_TL150: _TL151: _T2CA= 
# 630
Cyc_Tcutil_cmp_effect_constraints(effc1,effc2);if(!_T2CA)goto _TL153;
Cyc_Unify_fail_because("function types have different effect constraints");goto _TL154;_TL153: _TL154: {
# 635
struct Cyc_List_List*terms=0;{
struct Cyc_List_List*vds=argvds1;_TL158: if(vds!=0)goto _TL156;else{goto _TL157;}
_TL156:{struct Cyc_List_List*_T36A=_cycalloc(sizeof(struct Cyc_List_List));_T2CD= vds;_T2CE= _T2CD->hd;_T2CF= (struct Cyc_Absyn_Vardecl*)_T2CE;if(_T2CF!=0)goto _TL159;_T2CC= 0;goto _TL15A;_TL159: _T2D0= vds;_T2D1= _T2D0->hd;_T2CC= (struct Cyc_Absyn_Vardecl*)_T2D1;_TL15A: _T2D3= vds;_T2D4= _T2D3->hd;_T2D5= (struct Cyc_Absyn_Vardecl*)_T2D4;
if(_T2D5!=0)goto _TL15B;_T2D2= 0;goto _TL15C;_TL15B: _T2D6= vds;_T2D7= _T2D6->hd;_T2D8= (struct Cyc_Absyn_Vardecl*)_T2D7;_T2D2= _T2D8->type;_TL15C:
# 637
({__typeof__(Cyc_AssnDef_fresh_var(_T2CC,_T2D2))_T36B=Cyc_AssnDef_fresh_var(_T2CC,_T2D2);_T36A->hd= _T36B;});
# 639
_T36A->tl= terms;_T2CB= (struct Cyc_List_List*)_T36A;}
# 637
terms= _T2CB;_T2D9= vds;
# 636
vds= _T2D9->tl;goto _TL158;_TL157:;}
# 640
terms= Cyc_List_imp_rev(terms);{struct Cyc_List_List*_T36A=_cycalloc(sizeof(struct Cyc_List_List));
# 642
({__typeof__(Cyc_AssnDef_fresh_var(0,0))_T36B=Cyc_AssnDef_fresh_var(0,0);_T36A->hd= _T36B;});_T36A->tl= terms;_T2DA= (struct Cyc_List_List*)_T36A;}terms= _T2DA;_T2DB= 
# 647
Cyc_Unify_check_logical_equivalence(terms,chk_relns1,chk_relns2);if(_T2DB)goto _TL15D;else{goto _TL15F;}
_TL15F: Cyc_Unify_fail_because("@check clauses not equivalent");goto _TL15E;_TL15D: _TL15E: _T2DC= 
Cyc_Unify_check_logical_equivalence(terms,req_relns1,req_relns2);if(_T2DC)goto _TL160;else{goto _TL162;}
_TL162: Cyc_Unify_fail_because("@requires clauses not equivalent");goto _TL161;_TL160: _TL161:{struct Cyc_List_List*_T36A=_cycalloc(sizeof(struct Cyc_List_List));
# 652
({__typeof__(Cyc_AssnDef_fresh_var(0,0))_T36B=Cyc_AssnDef_fresh_var(0,0);_T36A->hd= _T36B;});_T36A->tl= terms;_T2DD= (struct Cyc_List_List*)_T36A;}terms= _T2DD;{struct Cyc_List_List*_T36A=_cycalloc(sizeof(struct Cyc_List_List));
({__typeof__(Cyc_AssnDef_fresh_var(0,0))_T36B=Cyc_AssnDef_fresh_var(0,0);_T36A->hd= _T36B;});_T36A->tl= terms;_T2DE= (struct Cyc_List_List*)_T36A;}_T2DF= ens_relns1;_T2E0= ens_relns2;_T2E1= Cyc_Unify_check_logical_equivalence(_T2DE,_T2DF,_T2E0);if(_T2E1)goto _TL163;else{goto _TL165;}
# 655
_TL165: Cyc_Unify_fail_because("@ensures clauses not equivalent");goto _TL164;_TL163: _TL164: _T2E2= 
Cyc_Unify_check_logical_equivalence(terms,thrws_relns1,thrws_relns2);if(_T2E2)goto _TL166;else{goto _TL168;}
_TL168: Cyc_Unify_fail_because("@throws clauses not equivalent");goto _TL167;_TL166: _TL167:
 return;}}}_TL123: goto _LL39;case 7: _T2E3= _T331.f1;_T2E4= (int*)_T2E3;_T2E5= *_T2E4;if(_T2E5!=7)goto _TL169;_T2E6= _T331.f0;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T36A=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T2E6;_T335= _T36A->f1;_T354= _T36A->f2;_T356= _T36A->f3;}_T2E7= _T331.f1;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T36A=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T2E7;_T334= _T36A->f1;_T344= _T36A->f2;_T355= _T36A->f3;}{enum Cyc_Absyn_AggrKind k2=_T335;intptr_t tup2=_T354;struct Cyc_List_List*fs2=_T356;enum Cyc_Absyn_AggrKind k1=_T334;intptr_t tup1=_T344;struct Cyc_List_List*fs1=_T355;_T2E8= k1;_T2E9= (int)_T2E8;_T2EA= k2;_T2EB= (int)_T2EA;
# 661
if(_T2E9==_T2EB)goto _TL16B;
Cyc_Unify_fail_because("struct and union type");goto _TL16C;_TL16B: _TL16C:
 _TL170: if(fs1!=0)goto _TL171;else{goto _TL16F;}_TL171: if(fs2!=0)goto _TL16E;else{goto _TL16F;}
_TL16E: _T2EC= fs1;_T2ED= _T2EC->hd;{struct Cyc_Absyn_Aggrfield*f1=(struct Cyc_Absyn_Aggrfield*)_T2ED;_T2EE= fs2;_T2EF= _T2EE->hd;{
struct Cyc_Absyn_Aggrfield*f2=(struct Cyc_Absyn_Aggrfield*)_T2EF;_T2F0= f1;_T2F1= _T2F0->name;_T2F2= f2;_T2F3= _T2F2->name;_T2F4= 
Cyc_strptrcmp(_T2F1,_T2F3);if(_T2F4==0)goto _TL172;
Cyc_Unify_fail_because("different member names");goto _TL173;_TL172: _TL173: _T2F5= f1;_T2F6= _T2F5->type;_T2F7= f2;_T2F8= _T2F7->type;_T2F9= cvaruf;_T2FA= env;
Cyc_Unify_unify_it(_T2F6,_T2F8,_T2F9,_T2FA);_T2FB= f1;_T2FC= _T2FB->tq;_T2FD= f1;_T2FE= _T2FD->type;_T2FF= f2;_T300= _T2FF->tq;_T301= f2;_T302= _T301->type;
Cyc_Unify_unify_tqual(_T2FC,_T2FE,_T300,_T302);{struct _tuple13 _T36A;
_T36A.f0= t1;_T36A.f1= t2;_T303= _T36A;}Cyc_Unify_ts_failure= _T303;_T304= f1;_T305= _T304->attributes;_T306= f2;_T307= _T306->attributes;_T308= 
Cyc_Atts_same_atts(_T305,_T307);if(_T308)goto _TL174;else{goto _TL176;}
_TL176: Cyc_Unify_fail_because("different attributes on member");goto _TL175;_TL174: _TL175: _T309= f1;_T30A= _T309->width;_T30B= f2;_T30C= _T30B->width;_T30D= 
Cyc_Unify_unify_const_exp_opt(_T30A,_T30C);if(_T30D)goto _TL177;else{goto _TL179;}
_TL179: Cyc_Unify_fail_because("different bitfield widths on member");goto _TL178;_TL177: _TL178: _T30E= f1;_T30F= _T30E->requires_clause;_T310= f2;_T311= _T310->requires_clause;_T312= 
Cyc_Unify_unify_const_exp_opt(_T30F,_T311);if(_T312)goto _TL17A;else{goto _TL17C;}
_TL17C: Cyc_Unify_fail_because("different @requires clauses on member");goto _TL17B;_TL17A: _TL17B:;}}_T313= fs1;
# 663
fs1= _T313->tl;_T314= fs2;fs2= _T314->tl;goto _TL170;_TL16F:
# 678
 if(fs1!=0)goto _TL17F;else{goto _TL180;}_TL180: if(fs2!=0)goto _TL17F;else{goto _TL17D;}
_TL17F: Cyc_Unify_fail_because("different number of members");goto _TL17E;_TL17D: _TL17E:
 return;}_TL169: goto _LL39;case 8: _T315= _T331.f1;_T316= (int*)_T315;_T317= *_T316;if(_T317!=8)goto _TL181;_T318= _T331.f0;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T36A=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T318;_T356= _T36A->f2;_T333= _T36A->f3;}_T319= _T331.f1;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T36A=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T319;_T355= _T36A->f2;_T332= _T36A->f3;}{struct Cyc_List_List*ts1=_T356;struct Cyc_Absyn_Typedefdecl*td1=_T333;struct Cyc_List_List*ts2=_T355;struct Cyc_Absyn_Typedefdecl*td2=_T332;
# 683
if(td1==td2)goto _TL183;
Cyc_Unify_fail_because("different abstract typedefs");goto _TL184;_TL183: _TL184:
 Cyc_Unify_failure_reason= "type parameters to typedef differ";_T31A= ts1;_T31B= ts2;_T31C= cvaruf;_T31D= env;
Cyc_Unify_unify_list(_T31A,_T31B,_T31C,_T31D);
return;}_TL181: goto _LL39;case 12: _T31E= _T331.f1;_T31F= (int*)_T31E;_T320= *_T31F;if(_T320!=12)goto _TL185;_T321= _T331.f0;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T36A=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T321;_T349= _T36A->f1;_T350= _T36A->f3;}_T322= _T331.f1;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T36A=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T322;_T338= _T36A->f1;_T34E= _T36A->f3;}{struct Cyc_Absyn_Vardecl*vd1=_T349;struct Cyc_AssnDef_ExistAssnFn*a1=_T350;struct Cyc_Absyn_Vardecl*vd2=_T338;struct Cyc_AssnDef_ExistAssnFn*a2=_T34E;_T323= vd1;_T324= _T323->type;_T325= vd2;_T326= _T325->type;_T327= 
# 690
Cyc_Unify_unify(_T324,_T326);if(_T327)goto _TL187;else{goto _TL189;}
_TL189: Cyc_Unify_fail_because("@subset types have distinct base types");goto _TL188;_TL187: _TL188: _T328= vd1;_T329= vd1;_T32A= _T329->type;{
void*t=Cyc_AssnDef_fresh_var(_T328,_T32A);{struct Cyc_List_List*_T36A=_cycalloc(sizeof(struct Cyc_List_List));
_T36A->hd= t;_T36A->tl= 0;_T32B= (struct Cyc_List_List*)_T36A;}_T32C= a1;_T32D= a2;_T32E= Cyc_Unify_check_logical_equivalence(_T32B,_T32C,_T32D);if(_T32E)goto _TL18A;else{goto _TL18C;}
_TL18C: Cyc_Unify_fail_because("@subset predicates are not equivalent");goto _TL18B;_TL18A: _TL18B:
 return;}}_TL185: goto _LL39;default: _LL39: _T32F= & Cyc_Unify_Unify_val;_T330= (struct Cyc_Unify_Unify_exn_struct*)_T32F;_rethrow(_T330);}_TLFC: _TLBC: _TLA9: _LL0:;}}
