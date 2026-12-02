#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};
# 166 "./cyclone/library/std/core.h"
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
extern long Cyc_List_forall_c(const struct _CycFn*,void*,struct Cyc_List_List*);
# 317
extern long Cyc_List_mem(const struct _CycFn*,struct Cyc_List_List*,void*);
# 40 "./cyclone/library/std/string.h"
extern unsigned long Cyc_strlen(struct _fat_ptr);
# 51
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);
extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);struct Cyc_AssnDef_ExistAssnFn;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple0{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};
# 148 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{long print_const: 1;long q_volatile: 1;long q_restrict: 1;long real_const: 1;unsigned loc;};
# 186
enum Cyc_Absyn_AggrKind{Cyc_Absyn_StructA =0U,Cyc_Absyn_UnionA =1U};
# 191
enum Cyc_Absyn_AliasQualVal{Cyc_Absyn_Aliasable_qual =0U,Cyc_Absyn_Unique_qual =1U,Cyc_Absyn_Refcnt_qual =2U,Cyc_Absyn_Restricted_qual =3U};
# 210 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_AliasHint{Cyc_Absyn_UniqueHint =0U,Cyc_Absyn_RefcntHint =1U,Cyc_Absyn_RestrictedHint =2U,Cyc_Absyn_NoHint =3U};
# 217
enum Cyc_Absyn_KindQual{Cyc_Absyn_AnyKind =0U,Cyc_Absyn_MemKind =1U,Cyc_Absyn_BoxKind =2U,Cyc_Absyn_EffKind =3U,Cyc_Absyn_IntKind =4U,Cyc_Absyn_BoolKind =5U,Cyc_Absyn_PtrBndKind =6U,Cyc_Absyn_AqualKind =7U};struct Cyc_Absyn_Kind{enum Cyc_Absyn_KindQual kind;enum Cyc_Absyn_AliasHint aliashint;};struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct{int tag;struct Cyc_Absyn_Kind*f1;};struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct{int tag;struct Cyc_Core_Opt*f1;};struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct{int tag;struct Cyc_Core_Opt*f1;struct Cyc_Absyn_Kind*f2;};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_PtrLoc{unsigned ptr_loc;unsigned rgn_loc;unsigned zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;long inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;long c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;unsigned zt_loc;};struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct{int tag;enum Cyc_Absyn_AliasQualVal f1;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Evar_Absyn_Type_struct{int tag;struct Cyc_Core_Opt*f1;void*f2;int f3;struct Cyc_Core_Opt*f4;};struct Cyc_Absyn_VarType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Tvar*f1;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};struct Cyc_Absyn_FnType_Absyn_Type_struct{int tag;struct Cyc_Absyn_FnInfo f1;};struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct{int tag;enum Cyc_Absyn_AggrKind f1;long f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_TypedefType_Absyn_Type_struct{int tag;struct _tuple0*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_Typedefdecl*f3;void*f4;};struct Cyc_Absyn_ValueofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_SubsetType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_AssnDef_ExistAssnFn*f3;};struct _tuple8{struct _fat_ptr*f0;struct Cyc_Absyn_Tqual f1;void*f2;};struct Cyc_Absyn_Exp{void*topt;void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;unsigned varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;long escapes;long is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Aggrfield{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*width;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*requires_clause;};struct Cyc_Absyn_Typedefdecl{struct _tuple0*name;struct Cyc_Absyn_Tqual tq;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*kind;void*defn;struct Cyc_List_List*atts;long extern_c;};
# 1070
void*Cyc_Absyn_compress(void*);
# 1105
extern void*Cyc_Absyn_var_type(struct Cyc_Absyn_Tvar*);
# 1133
void*Cyc_Absyn_bounds_one (void);
# 1137
void*Cyc_Absyn_thinconst (void);struct Cyc_Absynpp_Params{long expand_typedefs;long qvar_to_Cids;long add_cyc_prefix;long decls_first;long rewrite_temp_tvars;long print_all_tvars;long print_all_kinds;long print_all_effects;long print_using_stmts;long print_externC_stmts;long print_full_evars;long print_zeroterm;long generate_line_directives;long use_curr_namespace;struct Cyc_List_List*curr_namespace;long gen_clean_cyclone;};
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
extern long Cyc_AssnDef_simple_prove(void*,void*);
# 68 "cyclone/library/compiler/attributes.h"
long Cyc_Atts_same_atts(struct Cyc_List_List*,struct Cyc_List_List*);
# 72
long Cyc_Atts_equiv_fn_atts(struct Cyc_List_List*,struct Cyc_List_List*);struct Cyc___cycFILE;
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
long Cyc_BansheeIf_add_constraint(unsigned,void*);
# 42 "cyclone/library/compiler/evexp.h"
extern long Cyc_Evexp_same_uint_const_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);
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
long Cyc_Kinds_kind_leq(struct Cyc_Absyn_Kind*,struct Cyc_Absyn_Kind*);
long Cyc_Kinds_kind_eq(struct Cyc_Absyn_Kind*,struct Cyc_Absyn_Kind*);
# 7 "cyclone/library/compiler/pratt_prover.h"
long Cyc_PrattProver_constraint_prove(void*,void*);
# 99 "cyclone/library/compiler/tcutil.h"
struct Cyc_Absyn_Kind*Cyc_Tcutil_type_kind(void*);
# 128
int Cyc_Tcutil_typecmp(void*,void*);
# 134
void*Cyc_Tcutil_rsubstitute(struct _RegionHandle*,struct Cyc_List_List*,void*);
# 144
long Cyc_Tcutil_subset_effect(long,void*,void*);
# 205
void*Cyc_Tcutil_normalize_effect(void*);
# 255
int Cyc_Tcutil_fast_tvar_cmp(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Tvar*);
# 260
int Cyc_Tcutil_tycon_cmp(void*,void*);
# 267
int Cyc_Tcutil_cmp_effect_constraints(struct Cyc_List_List*,struct Cyc_List_List*);
# 270
long Cyc_Tcutil_is_cvar_type(void*);
void*Cyc_Tcutil_ptrbnd_cvar_equivalent(void*);
# 32 "cyclone/library/compiler/warn.h"
extern int Cyc_Warn_num_errors;
extern int Cyc_Warn_max_errors;struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};
# 82
void*Cyc_Warn_impos2(struct _fat_ptr);char Cyc_Unify_Unify[6U]="Unify";struct Cyc_Unify_Unify_exn_struct{char*tag;};
# 37 "cyclone/library/compiler/unify.cyc"
struct Cyc_Unify_Unify_exn_struct Cyc_Unify_Unify_val={Cyc_Unify_Unify};struct _tuple13{void*f0;void*f1;};
# 40
static struct _tuple13 Cyc_Unify_ts_failure={.f0=0,.f1=0};struct _tuple14{long f0;long f1;};
static struct _tuple14 Cyc_Unify_tqs_const={.f0=0,.f1=0};
static const char*Cyc_Unify_failure_reason=0;
# 44
static void Cyc_Unify_fail_because(const char*reason){struct Cyc_Unify_Unify_exn_struct*_T0;struct Cyc_Unify_Unify_exn_struct*_T1;
Cyc_Unify_failure_reason= reason;_T0= & Cyc_Unify_Unify_val;_T1= (struct Cyc_Unify_Unify_exn_struct*)_T0;_rethrow(_T1);}
# 52
void Cyc_Unify_explain_failure (void){struct _fat_ptr _T0;struct _fat_ptr _T1;void*_T2;void*_T3;unsigned _T4;int _T5;struct Cyc_String_pa_PrintArg_struct _T6;struct _fat_ptr _T7;void*_T8;void*_T9;unsigned _TA;struct Cyc___cycFILE*_TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct _fat_ptr _TE;struct _fat_ptr _TF;void*_T10;void*_T11;unsigned _T12;int _T13;struct Cyc_Absynpp_Params*_T14;struct Cyc_Absynpp_Params*_T15;struct _tuple13 _T16;struct _tuple13 _T17;struct _fat_ptr _T18;void*_T19;unsigned long long _T1A;struct _fat_ptr _T1B;void*_T1C;unsigned long long _T1D;struct Cyc_String_pa_PrintArg_struct _T1E;struct Cyc___cycFILE*_T1F;struct _fat_ptr _T20;struct _fat_ptr _T21;struct _fat_ptr _T22;unsigned _T23;int _T24;struct Cyc___cycFILE*_T25;struct _fat_ptr _T26;struct _fat_ptr _T27;struct Cyc___cycFILE*_T28;struct _fat_ptr _T29;struct _fat_ptr _T2A;struct Cyc___cycFILE*_T2B;struct _fat_ptr _T2C;struct _fat_ptr _T2D;int _T2E;unsigned _T2F;struct _fat_ptr _T30;unsigned _T31;unsigned _T32;struct Cyc___cycFILE*_T33;struct _fat_ptr _T34;struct _fat_ptr _T35;struct Cyc_String_pa_PrintArg_struct _T36;struct Cyc___cycFILE*_T37;struct _fat_ptr _T38;struct _fat_ptr _T39;struct _fat_ptr _T3A;unsigned _T3B;unsigned _T3C;int _T3D;struct Cyc___cycFILE*_T3E;struct _fat_ptr _T3F;struct _fat_ptr _T40;struct Cyc___cycFILE*_T41;struct _fat_ptr _T42;struct _fat_ptr _T43;int _T44;unsigned long _T45;struct _fat_ptr _T46;void*_T47;void*_T48;unsigned _T49;unsigned long _T4A;unsigned long _T4B;struct Cyc___cycFILE*_T4C;struct _fat_ptr _T4D;struct _fat_ptr _T4E;struct Cyc_String_pa_PrintArg_struct _T4F;struct _fat_ptr _T50;void*_T51;void*_T52;unsigned _T53;struct Cyc___cycFILE*_T54;struct _fat_ptr _T55;struct _fat_ptr _T56;struct Cyc___cycFILE*_T57;struct _fat_ptr _T58;struct _fat_ptr _T59;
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
p.print_all_effects= 1;_T14= & p;_T15= (struct Cyc_Absynpp_Params*)_T14;
Cyc_Absynpp_set_params(_T15);}goto _TL5;_TL4: _TL5: {void*_T5A;void*_T5B;_T16= Cyc_Unify_ts_failure;_T5B= _T16.f0;_T17= Cyc_Unify_ts_failure;_T5A= _T17.f1;{void*t1f=_T5B;void*t2f=_T5A;_T19= t1f;_T1A= (unsigned long long)_T19;
# 69
if(!_T1A)goto _TL6;_T18= Cyc_Absynpp_typ2string(t1f);goto _TL7;_TL6: _T18= _tag_fat("<?>",sizeof(char),4U);_TL7: {struct _fat_ptr s1=_T18;_T1C= t2f;_T1D= (unsigned long long)_T1C;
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
Cyc_strlen(_T46);_T4B= _T45 + _T4A;if(_T4B < 80U)goto _TL12;_T4C= Cyc_stderr;_T4D= 
_tag_fat("\n\t",sizeof(char),3U);_T4E= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T4C,_T4D,_T4E);goto _TL13;_TL12: _TL13:{struct Cyc_String_pa_PrintArg_struct _T5C;_T5C.tag= 0;{const char*_T5D=Cyc_Unify_failure_reason;_T51= (void*)_T5D;_T52= (void*)_T5D;_T53= _get_zero_arr_size_char(_T52,1U);_T50= _tag_fat(_T51,sizeof(char),_T53);}
_T5C.f1= _T50;_T4F= _T5C;}{struct Cyc_String_pa_PrintArg_struct _T5C=_T4F;void*_T5D[1];_T5D[0]= & _T5C;_T54= Cyc_stderr;_T55= _tag_fat("(%s)",sizeof(char),5U);_T56= _tag_fat(_T5D,sizeof(void*),1);Cyc_fprintf(_T54,_T55,_T56);}goto _TL11;_TL10: _TL11: _T57= Cyc_stderr;_T58= 
# 100
_tag_fat("\n",sizeof(char),2U);_T59= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T57,_T58,_T59);
Cyc_fflush(Cyc_stderr);}}}}}
# 106
static long Cyc_Unify_check_logical_equivalence(struct Cyc_List_List*terms,struct Cyc_AssnDef_ExistAssnFn*eaf1opt,struct Cyc_AssnDef_ExistAssnFn*eaf2opt){void*_T0;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T1;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T2;void*_T3;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T4;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T5;int _T6;long _T7;long _T8;int _T9;long _TA;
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
Cyc_AssnDef_simple_prove(a2,a1);if(!_TA)goto _TL1C;_T9= 1;goto _TL1D;_TL1C: _T9= Cyc_PrattProver_constraint_prove(a2,a1);_TL1D: _T6= _T9;goto _TL19;_TL18: _T6= 0;_TL19:
# 113
 return _T6;}}}
# 117
long Cyc_Unify_unify_kindbound(void*kb1,void*kb2){struct _tuple13 _T0;void*_T1;int*_T2;unsigned _T3;void*_T4;int*_T5;unsigned _T6;void*_T7;void*_T8;int _T9;void*_TA;void*_TB;void*_TC;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_TD;struct Cyc_Core_Opt**_TE;long _TF;struct Cyc_Core_Opt**_T10;struct Cyc_Core_Opt*_T11;void*_T12;int*_T13;unsigned _T14;long _T15;void*_T16;void*_T17;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T18;struct Cyc_Core_Opt**_T19;void*_T1A;void*_T1B;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T1C;struct Cyc_Core_Opt**_T1D;long _T1E;struct Cyc_Core_Opt**_T1F;struct Cyc_Core_Opt*_T20;void*_T21;void*_T22;struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T23;struct Cyc_Core_Opt**_T24;struct Cyc_Core_Opt**_T25;struct Cyc_Core_Opt*_T26;void*_T27;void*_T28;struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T29;struct Cyc_Core_Opt**_T2A;{struct _tuple13 _T2B;
({__typeof__(Cyc_Kinds_compress_kb(kb1))_T2C=Cyc_Kinds_compress_kb(kb1);_T2B.f0= _T2C;});({__typeof__(Cyc_Kinds_compress_kb(kb2))_T2C=Cyc_Kinds_compress_kb(kb2);_T2B.f1= _T2C;});_T0= _T2B;}{struct _tuple13 _T2B=_T0;struct Cyc_Absyn_Kind*_T2C;void*_T2D;void*_T2E;void*_T2F;_T1= _T2B.f0;_T2= (int*)_T1;_T3= *_T2;switch(_T3){case 0: _T4= _T2B.f1;_T5= (int*)_T4;_T6= *_T5;switch(_T6){case 0: _T7= _T2B.f0;{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T30=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T7;_T2F= _T30->f1;}_T8= _T2B.f1;{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T30=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T8;_T2E= _T30->f1;}{struct Cyc_Absyn_Kind*k1=_T2F;struct Cyc_Absyn_Kind*k2=_T2E;_T9= k1==k2;
# 120
return _T9;}case 2: _TA= _T2B.f0;{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T30=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_TA;_T2F= _T30->f1;}_TB= _T2B.f1;{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T30=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_TB;_TC= _T2B.f1;_TD= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_TC;_TE= & _TD->f1;_T2E= (struct Cyc_Core_Opt**)_TE;_T2D= _T30->f2;}_LL8: {struct Cyc_Absyn_Kind*k1=_T2F;struct Cyc_Core_Opt**x=_T2E;struct Cyc_Absyn_Kind*k2=_T2D;_TF= 
# 130
Cyc_Kinds_kind_leq(k1,k2);if(_TF)goto _TL20;else{goto _TL22;}
_TL22: return 0;_TL20: _T10= x;{struct Cyc_Core_Opt*_T30=_cycalloc(sizeof(struct Cyc_Core_Opt));
_T30->v= kb1;_T11= (struct Cyc_Core_Opt*)_T30;}*_T10= _T11;
return 1;}default: goto _LLB;};case 2: _T12= _T2B.f1;_T13= (int*)_T12;_T14= *_T13;switch(_T14){case 0: _T15= 
# 122
Cyc_Unify_unify_kindbound(kb2,kb1);return _T15;case 2: _T16= _T2B.f0;{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T30=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T16;_T17= _T2B.f0;_T18= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T17;_T19= & _T18->f1;_T2F= (struct Cyc_Core_Opt**)_T19;_T2E= _T30->f2;}_T1A= _T2B.f1;{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T30=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T1A;_T1B= _T2B.f1;_T1C= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T1B;_T1D= & _T1C->f1;_T2D= (struct Cyc_Core_Opt**)_T1D;_T2C= _T30->f2;}{struct Cyc_Core_Opt**y=_T2F;struct Cyc_Absyn_Kind*k1=_T2E;struct Cyc_Core_Opt**x=(struct Cyc_Core_Opt**)_T2D;struct Cyc_Absyn_Kind*k2=_T2C;_T1E= 
# 124
Cyc_Kinds_kind_leq(k2,k1);if(!_T1E)goto _TL24;_T1F= y;{struct Cyc_Core_Opt*_T30=_cycalloc(sizeof(struct Cyc_Core_Opt));
_T30->v= kb2;_T20= (struct Cyc_Core_Opt*)_T30;}*_T1F= _T20;
return 1;_TL24: _T2F= k1;_T2E= x;_T2D= k2;goto _LL8;}default: _LLB: _T2F= _T2B.f0;_T21= _T2B.f1;{struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T30=(struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T21;_T22= _T2B.f1;_T23= (struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T22;_T24= & _T23->f1;_T2E= (struct Cyc_Core_Opt**)_T24;}_LLC: {void*y=_T2F;struct Cyc_Core_Opt**x=_T2E;_T25= x;{struct Cyc_Core_Opt*_T30=_cycalloc(sizeof(struct Cyc_Core_Opt));
# 137
_T30->v= y;_T26= (struct Cyc_Core_Opt*)_T30;}*_T25= _T26;
return 1;}};default: _T27= _T2B.f0;{struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T30=(struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T27;_T28= _T2B.f0;_T29= (struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T28;_T2A= & _T29->f1;_T2F= (struct Cyc_Core_Opt**)_T2A;}_T2E= _T2B.f1;{struct Cyc_Core_Opt**x=(struct Cyc_Core_Opt**)_T2F;void*y=_T2E;_T2F= y;_T2E= x;goto _LLC;}};}}extern int Cyc_Tcutil_fast_tvar_cmp(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Tvar*);void* __attribute__((weak )) Cyc_Tcutil_fast_tvar_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Tcutil_fast_tvar_cmp((struct Cyc_Absyn_Tvar*)a0,(struct Cyc_Absyn_Tvar*)a1));}const struct _CycFn Cyc_Tcutil_fast_tvar_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_fast_tvar_cmp__entry,(void(*)(void))Cyc_Tcutil_fast_tvar_cmp};
# 144
void Cyc_Unify_occurs(void*evar,struct _RegionHandle*r,struct Cyc_List_List*env,void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;const struct _CycFn*_T4;struct Cyc_List_List*_T5;struct Cyc_Absyn_Tvar*_T6;void*_T7;long _T8;void*_T9;void*_TA;void*_TB;struct Cyc_Absyn_Evar_Absyn_Type_struct*_TC;struct Cyc_Core_Opt**_TD;struct Cyc_Warn_String_Warn_Warg_struct _TE;struct _fat_ptr _TF;struct Cyc_Core_Opt**_T10;struct Cyc_Core_Opt*_T11;struct Cyc_Core_Opt*_T12;void*_T13;long _T14;const struct _CycFn*_T15;struct Cyc_List_List*_T16;struct Cyc_List_List*_T17;void*_T18;struct Cyc_Absyn_Tvar*_T19;void*_T1A;long _T1B;struct Cyc_List_List*_T1C;long _T1D;struct Cyc_Core_Opt**_T1E;struct Cyc_Core_Opt*_T1F;struct Cyc_Core_Opt*_T20;void*_T21;const struct _CycFn*_T22;struct Cyc_List_List*_T23;struct Cyc_List_List*_T24;void*_T25;struct Cyc_Absyn_Tvar*_T26;void*_T27;long _T28;struct Cyc_List_List*_T29;struct Cyc_List_List*_T2A;void*_T2B;struct Cyc_List_List*_T2C;struct Cyc_Core_Opt**_T2D;struct Cyc_Core_Opt*_T2E;void*_T2F;void*_T30;struct _RegionHandle*_T31;struct Cyc_List_List*_T32;struct Cyc_Absyn_PtrInfo _T33;void*_T34;void*_T35;struct _RegionHandle*_T36;struct Cyc_List_List*_T37;struct Cyc_Absyn_PtrInfo _T38;struct Cyc_Absyn_PtrAtts _T39;void*_T3A;void*_T3B;struct _RegionHandle*_T3C;struct Cyc_List_List*_T3D;struct Cyc_Absyn_PtrInfo _T3E;struct Cyc_Absyn_PtrAtts _T3F;void*_T40;void*_T41;struct _RegionHandle*_T42;struct Cyc_List_List*_T43;struct Cyc_Absyn_PtrInfo _T44;struct Cyc_Absyn_PtrAtts _T45;void*_T46;void*_T47;struct _RegionHandle*_T48;struct Cyc_List_List*_T49;struct Cyc_Absyn_PtrInfo _T4A;struct Cyc_Absyn_PtrAtts _T4B;void*_T4C;void*_T4D;struct _RegionHandle*_T4E;struct Cyc_List_List*_T4F;struct Cyc_Absyn_PtrInfo _T50;struct Cyc_Absyn_PtrAtts _T51;void*_T52;void*_T53;struct Cyc_Absyn_ArrayInfo _T54;struct Cyc_Absyn_ArrayInfo _T55;void*_T56;struct Cyc_Absyn_FnInfo _T57;struct Cyc_Absyn_FnInfo _T58;struct Cyc_Absyn_FnInfo _T59;struct Cyc_Absyn_FnInfo _T5A;struct Cyc_Absyn_FnInfo _T5B;struct Cyc_Absyn_FnInfo _T5C;struct Cyc_Absyn_FnInfo _T5D;void*_T5E;struct _RegionHandle*_T5F;struct Cyc_List_List*_T60;struct Cyc_List_List*_T61;void*_T62;struct _tuple8*_T63;struct _tuple8 _T64;void*_T65;struct Cyc_List_List*_T66;void*_T67;struct _RegionHandle*_T68;struct Cyc_List_List*_T69;struct Cyc_Absyn_VarargInfo*_T6A;void*_T6B;struct Cyc_List_List*_T6C;void*_T6D;struct Cyc_List_List*_T6E;void*_T6F;void*_T70;struct _RegionHandle*_T71;struct Cyc_List_List*_T72;struct Cyc_List_List*_T73;void*_T74;struct Cyc_Absyn_Aggrfield*_T75;void*_T76;struct Cyc_List_List*_T77;void*_T78;void*_T79;void*_T7A;struct _RegionHandle*_T7B;struct Cyc_List_List*_T7C;struct Cyc_List_List*_T7D;void*_T7E;struct Cyc_List_List*_T7F;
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
long problem=0;_T10= sopt;_T11= *_T10;_T12= 
_check_null(_T11);_T13= _T12->v;{struct Cyc_List_List*s=(struct Cyc_List_List*)_T13;_TL31: if(s!=0)goto _TL32;else{goto _TL30;}_TL32: _T14= problem;if(_T14)goto _TL30;else{goto _TL2F;}
_TL2F: _T15= & Cyc_Tcutil_fast_tvar_cmp__fn;_T16= env;_T17= s;_T18= _T17->hd;_T19= (struct Cyc_Absyn_Tvar*)_T18;_T1A= (void*)_T19;_T1B= Cyc_List_mem(_T15,_T16,_T1A);if(_T1B)goto _TL33;else{goto _TL35;}
_TL35: problem= 1;goto _TL34;_TL33: _TL34: _T1C= s;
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
static long Cyc_Unify_cvar_default(int a,void*t1,void*t2){return 0;}static long Cyc_Unify_cvar_default(int,void*,void*);static void*Cyc_Unify_cvar_default__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){return(void*)((long)Cyc_Unify_cvar_default((int)((long)a0),a1,a2));}static const struct _CycFn Cyc_Unify_cvar_default__fn={(void(*)(void))Cyc_Unify_cvar_default__entry,(void(*)(void))Cyc_Unify_cvar_default};
# 223
long Cyc_Unify_unify(void*t1,void*t2){struct _handler_cons*_T0;int _T1;void*_T2;void*_T3;const struct _CycFn*_T4;long _T5;void*_T6;void*_T7;struct Cyc_Unify_Unify_exn_struct*_T8;char*_T9;char*_TA;struct _handler_cons _TB;_T0= & _TB;_push_handler(_T0);{int _TC=0;_T1= setjmp(_TB.handler);if(!_T1)goto _TL52;_TC= 1;goto _TL53;_TL52: _TL53: if(_TC)goto _TL54;else{goto _TL56;}_TL56: _T2= t1;_T3= t2;_T4= & Cyc_Unify_cvar_default__fn;_T5= (long)0;_T6= (void*)_T5;
# 225
Cyc_Unify_unify_it(_T2,_T3,_T4,_T6);{long _TD=1;_npop_handler(0);return _TD;}_pop_handler();goto _TL55;_TL54: _T7= Cyc_Core_get_exn_thrown();{void*_TD=(void*)_T7;void*_TE;_T8= (struct Cyc_Unify_Unify_exn_struct*)_TD;_T9= _T8->tag;_TA= Cyc_Unify_Unify;if(_T9!=_TA)goto _TL57;
# 233
return 0;_TL57: _TE= _TD;{void*exn=_TE;_rethrow(exn);};}_TL55:;}}
# 237
long Cyc_Unify_unify_c(void*t1,void*t2,const struct _CycFn*f,void*e){struct _handler_cons*_T0;int _T1;void*_T2;void*_T3;const struct _CycFn*_T4;void*_T5;void*_T6;struct Cyc_Unify_Unify_exn_struct*_T7;char*_T8;char*_T9;struct _handler_cons _TA;_T0= & _TA;_push_handler(_T0);{int _TB=0;_T1= setjmp(_TA.handler);if(!_T1)goto _TL59;_TB= 1;goto _TL5A;_TL59: _TL5A: if(_TB)goto _TL5B;else{goto _TL5D;}_TL5D: _T2= t1;_T3= t2;_T4= f;_T5= e;
# 240
Cyc_Unify_unify_it(_T2,_T3,_T4,_T5);{long _TC=1;_npop_handler(0);return _TC;}_pop_handler();goto _TL5C;_TL5B: _T6= Cyc_Core_get_exn_thrown();{void*_TC=(void*)_T6;void*_TD;_T7= (struct Cyc_Unify_Unify_exn_struct*)_TC;_T8= _T7->tag;_T9= Cyc_Unify_Unify;if(_T8!=_T9)goto _TL5E;
# 248
return 0;_TL5E: _TD= _TC;{void*exn=_TD;_rethrow(exn);};}_TL5C:;}}
# 253
static long Cyc_Unify_unify_cvar(struct Cyc_List_List**env,void*t1,void*t2){long _T0;long _T1;void*_T2;unsigned long long _T3;void*_T4;unsigned long long _T5;struct Cyc_List_List**_T6;struct Cyc_List_List*_T7;struct Cyc_List_List**_T8;_T0= 
Cyc_Tcutil_is_cvar_type(t1);if(_T0)goto _TL62;else{goto _TL63;}_TL63: _T1= Cyc_Tcutil_is_cvar_type(t2);if(_T1)goto _TL62;else{goto _TL60;}
_TL62:{void*cv1=Cyc_Tcutil_ptrbnd_cvar_equivalent(t1);
void*cv2=Cyc_Tcutil_ptrbnd_cvar_equivalent(t2);_T2= cv1;_T3= (unsigned long long)_T2;
if(!_T3)goto _TL64;_T4= cv2;_T5= (unsigned long long)_T4;if(!_T5)goto _TL64;_T6= env;{struct Cyc_List_List*_T9=_cycalloc(sizeof(struct Cyc_List_List));
({__typeof__(Cyc_BansheeIf_equality_constraint(cv1,cv2))_TA=Cyc_BansheeIf_equality_constraint(cv1,cv2);_T9->hd= _TA;});_T8= _check_null(env);_T9->tl= *_T8;_T7= (struct Cyc_List_List*)_T9;}*_T6= _T7;
return 1;_TL64:;}goto _TL61;_TL60: _TL61:
# 262
 return 0;}static long Cyc_Unify_unify_cvar(struct Cyc_List_List**,void*,void*);static void*Cyc_Unify_unify_cvar__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){return(void*)((long)Cyc_Unify_unify_cvar((struct Cyc_List_List**)a0,a1,a2));}static const struct _CycFn Cyc_Unify_unify_cvar__fn={(void(*)(void))Cyc_Unify_unify_cvar__entry,(void(*)(void))Cyc_Unify_unify_cvar};extern long Cyc_BansheeIf_add_constraint(unsigned,void*);void* __attribute__((weak )) Cyc_BansheeIf_add_constraint__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_BansheeIf_add_constraint((unsigned)((long)a0),a1));}const struct _CycFn Cyc_BansheeIf_add_constraint__fn  __attribute__((weak )) ={(void(*)(void))Cyc_BansheeIf_add_constraint__entry,(void(*)(void))Cyc_BansheeIf_add_constraint};
# 265
long Cyc_Unify_unify_and_constrain(unsigned loc,void*t1,void*t2){void*_T0;void*_T1;const struct _CycFn*_T2;struct Cyc_List_List**_T3;void*_T4;long _T5;const struct _CycFn*_T6;unsigned _T7;long _T8;void*_T9;struct Cyc_List_List*_TA;long _TB;
struct Cyc_List_List*constraints=0;_T0= t1;_T1= t2;_T2= & Cyc_Unify_unify_cvar__fn;_T3= & constraints;_T4= (void*)_T3;_T5= 
Cyc_Unify_unify_c(_T0,_T1,_T2,_T4);if(!_T5)goto _TL66;_T6= & Cyc_BansheeIf_add_constraint__fn;_T7= loc;_T8= (long)_T7;_T9= (void*)_T8;_TA= constraints;_TB= 
Cyc_List_forall_c(_T6,_T9,_TA);return _TB;_TL66:
# 270
 return 0;}
# 275
static void Cyc_Unify_unify_list(struct Cyc_List_List*t1,struct Cyc_List_List*t2,const struct _CycFn*f,void*e){struct Cyc_List_List*_T0;void*_T1;struct Cyc_List_List*_T2;void*_T3;const struct _CycFn*_T4;void*_T5;struct Cyc_List_List*_T6;struct Cyc_List_List*_T7;struct Cyc_Unify_Unify_exn_struct*_T8;struct Cyc_Unify_Unify_exn_struct*_T9;
# 278
_TL6B: if(t1!=0)goto _TL6C;else{goto _TL6A;}_TL6C: if(t2!=0)goto _TL69;else{goto _TL6A;}
_TL69: _T0= t1;_T1= _T0->hd;_T2= t2;_T3= _T2->hd;_T4= f;_T5= e;Cyc_Unify_unify_it(_T1,_T3,_T4,_T5);_T6= t1;
# 278
t1= _T6->tl;_T7= t2;t2= _T7->tl;goto _TL6B;_TL6A:
# 280
 if(t1!=0)goto _TL6F;else{goto _TL70;}_TL70: if(t2!=0)goto _TL6F;else{goto _TL6D;}
_TL6F: _T8= & Cyc_Unify_Unify_val;_T9= (struct Cyc_Unify_Unify_exn_struct*)_T8;_rethrow(_T9);goto _TL6E;_TL6D: _TL6E:;}
# 285
static void Cyc_Unify_unify_tqual(struct Cyc_Absyn_Tqual tq1,void*t1,struct Cyc_Absyn_Tqual tq2,void*t2){struct Cyc_Absyn_Tqual _T0;long _T1;struct Cyc_Absyn_Tqual _T2;long _T3;struct Cyc_Warn_String_Warn_Warg_struct _T4;struct _fat_ptr _T5;struct Cyc_Absyn_Tqual _T6;long _T7;struct Cyc_Absyn_Tqual _T8;long _T9;struct Cyc_Warn_String_Warn_Warg_struct _TA;struct _fat_ptr _TB;struct Cyc_Absyn_Tqual _TC;long _TD;struct Cyc_Absyn_Tqual _TE;long _TF;struct Cyc_Absyn_Tqual _T10;long _T11;struct Cyc_Absyn_Tqual _T12;long _T13;struct Cyc_Absyn_Tqual _T14;long _T15;struct Cyc_Absyn_Tqual _T16;long _T17;struct _tuple13 _T18;struct _tuple14 _T19;struct Cyc_Absyn_Tqual _T1A;struct Cyc_Absyn_Tqual _T1B;struct Cyc_Unify_Unify_exn_struct*_T1C;struct Cyc_Unify_Unify_exn_struct*_T1D;struct _tuple14 _T1E;_T0= tq1;_T1= _T0.print_const;
if(!_T1)goto _TL71;_T2= tq1;_T3= _T2.real_const;if(_T3)goto _TL71;else{goto _TL73;}
_TL73:{struct Cyc_Warn_String_Warn_Warg_struct _T1F;_T1F.tag= 0;({__typeof__(_tag_fat("tq1 real_const not set.",sizeof(char),24U))_T20=_tag_fat("tq1 real_const not set.",sizeof(char),24U);_T1F.f1= _T20;});_T4= _T1F;}{struct Cyc_Warn_String_Warn_Warg_struct _T1F=_T4;void*_T20[1];_T20[0]= & _T1F;_T5= _tag_fat(_T20,sizeof(void*),1);Cyc_Warn_impos2(_T5);}goto _TL72;_TL71: _TL72: _T6= tq2;_T7= _T6.print_const;
if(!_T7)goto _TL74;_T8= tq2;_T9= _T8.real_const;if(_T9)goto _TL74;else{goto _TL76;}
_TL76:{struct Cyc_Warn_String_Warn_Warg_struct _T1F;_T1F.tag= 0;({__typeof__(_tag_fat("tq2 real_const not set.",sizeof(char),24U))_T20=_tag_fat("tq2 real_const not set.",sizeof(char),24U);_T1F.f1= _T20;});_TA= _T1F;}{struct Cyc_Warn_String_Warn_Warg_struct _T1F=_TA;void*_T20[1];_T20[0]= & _T1F;_TB= _tag_fat(_T20,sizeof(void*),1);Cyc_Warn_impos2(_TB);}goto _TL75;_TL74: _TL75: _TC= tq1;_TD= _TC.real_const;_TE= tq2;_TF= _TE.real_const;
# 291
if(_TD!=_TF)goto _TL79;else{goto _TL7B;}_TL7B: _T10= tq1;_T11= _T10.q_volatile;_T12= tq2;_T13= _T12.q_volatile;if(_T11!=_T13)goto _TL79;else{goto _TL7A;}_TL7A: _T14= tq1;_T15= _T14.q_restrict;_T16= tq2;_T17= _T16.q_restrict;if(_T15!=_T17)goto _TL79;else{goto _TL77;}
# 293
_TL79:{struct _tuple13 _T1F;_T1F.f0= t1;_T1F.f1= t2;_T18= _T1F;}Cyc_Unify_ts_failure= _T18;{struct _tuple14 _T1F;_T1A= tq1;
_T1F.f0= _T1A.real_const;_T1B= tq2;_T1F.f1= _T1B.real_const;_T19= _T1F;}Cyc_Unify_tqs_const= _T19;
Cyc_Unify_failure_reason= "qualifiers don't match";_T1C= & Cyc_Unify_Unify_val;_T1D= (struct Cyc_Unify_Unify_exn_struct*)_T1C;_rethrow(_T1D);goto _TL78;_TL77: _TL78:{struct _tuple14 _T1F;
# 299
_T1F.f0= 0;_T1F.f1= 0;_T1E= _T1F;}Cyc_Unify_tqs_const= _T1E;}
# 313
static long Cyc_Unify_unify_effect(void*e1,void*e2){long _T0;long _T1;long _T2;long _T3;
e1= Cyc_Tcutil_normalize_effect(e1);
e2= Cyc_Tcutil_normalize_effect(e2);_T0= 
Cyc_Tcutil_subset_effect(0,e1,e2);if(!_T0)goto _TL7C;_T1= Cyc_Tcutil_subset_effect(0,e2,e1);if(!_T1)goto _TL7C;
return 1;_TL7C: _T2= 
Cyc_Tcutil_subset_effect(1,e1,e2);if(!_T2)goto _TL7E;_T3= Cyc_Tcutil_subset_effect(1,e2,e1);if(!_T3)goto _TL7E;
return 1;_TL7E:
 return 0;}
# 323
static long Cyc_Unify_unify_const_exp_opt(struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){long _T0;
if(e1!=0)goto _TL80;if(e2!=0)goto _TL80;
return 1;_TL80:
 if(e1==0)goto _TL84;else{goto _TL85;}_TL85: if(e2==0)goto _TL84;else{goto _TL82;}
_TL84: return 0;_TL82: _T0= 
Cyc_Evexp_same_uint_const_exp(e1,e2);return _T0;}struct _tuple15{struct Cyc_Absyn_Tvar*f0;void*f1;};struct _tuple16{struct Cyc_Absyn_VarargInfo*f0;struct Cyc_Absyn_VarargInfo*f1;};
# 332
static void Cyc_Unify_unify_it(void*t1,void*t2,const struct _CycFn*cvaruf,void*env){struct _tuple13 _T0;struct _tuple13 _T1;void*_T2;int*_T3;int _T4;void*_T5;int*_T6;int _T7;void*_T8;void*_T9;struct Cyc_Absyn_Evar_Absyn_Type_struct*_TA;struct Cyc_Core_Opt**_TB;void*_TC;struct Cyc_Absyn_Evar_Absyn_Type_struct*_TD;void**_TE;void*_TF;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T10;struct Cyc_Core_Opt**_T11;void*_T12;void*_T13;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T14;struct Cyc_Core_Opt**_T15;void*_T16;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T17;struct Cyc_Core_Opt**_T18;struct Cyc_Core_Opt**_T19;struct Cyc_Core_Opt*_T1A;struct Cyc_Core_Opt*_T1B;void*_T1C;struct Cyc_Absyn_Kind*_T1D;struct Cyc_Core_Opt**_T1E;struct Cyc_Core_Opt*_T1F;struct Cyc_Core_Opt*_T20;void*_T21;struct Cyc_Absyn_Kind*_T22;long _T23;struct Cyc_Core_Opt**_T24;struct Cyc_Core_Opt**_T25;struct Cyc_Core_Opt**_T26;struct Cyc_Core_Opt*_T27;struct Cyc_Core_Opt*_T28;void*_T29;struct Cyc_Absyn_Kind*_T2A;struct Cyc_Core_Opt**_T2B;struct Cyc_Core_Opt*_T2C;struct Cyc_Core_Opt*_T2D;void*_T2E;struct Cyc_Absyn_Kind*_T2F;long _T30;struct Cyc_Core_Opt**_T31;struct Cyc_Core_Opt**_T32;void**_T33;struct Cyc_Core_Opt**_T34;struct Cyc_Core_Opt*_T35;struct Cyc_Core_Opt*_T36;void*_T37;struct Cyc_Core_Opt**_T38;struct Cyc_Core_Opt*_T39;struct Cyc_Core_Opt*_T3A;void*_T3B;const struct _CycFn*_T3C;struct Cyc_List_List*_T3D;struct Cyc_List_List*_T3E;void*_T3F;struct Cyc_Absyn_Tvar*_T40;void*_T41;long _T42;struct Cyc_List_List*_T43;struct Cyc_Core_Opt**_T44;struct Cyc_Core_Opt**_T45;struct Cyc_Core_Opt**_T46;struct Cyc_Core_Opt*_T47;struct Cyc_Core_Opt*_T48;void*_T49;const struct _CycFn*_T4A;struct Cyc_List_List*_T4B;struct Cyc_List_List*_T4C;void*_T4D;struct Cyc_Absyn_Tvar*_T4E;void*_T4F;long _T50;struct Cyc_List_List*_T51;struct Cyc_Core_Opt**_T52;struct Cyc_Core_Opt**_T53;struct Cyc_Core_Opt**_T54;struct Cyc_Core_Opt*_T55;struct Cyc_Core_Opt*_T56;void*_T57;const struct _CycFn*_T58;struct Cyc_List_List*_T59;struct Cyc_List_List*_T5A;void*_T5B;struct Cyc_Absyn_Tvar*_T5C;void*_T5D;long _T5E;struct Cyc_List_List*_T5F;struct Cyc_List_List*_T60;void*_T61;struct Cyc_List_List*_T62;struct Cyc_Core_Opt**_T63;struct Cyc_Core_Opt**_T64;struct Cyc_Core_Opt*_T65;void*_T66;void*_T67;const struct _CycFn*_T68;void*_T69;void*_T6A;int*_T6B;int _T6C;void*_T6D;void*_T6E;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T6F;void**_T70;void*_T71;struct _RegionHandle*_T72;struct Cyc_Core_Opt*_T73;void*_T74;struct Cyc_List_List*_T75;void*_T76;struct Cyc_Absyn_Kind*_T77;struct Cyc_Core_Opt*_T78;void*_T79;struct Cyc_Absyn_Kind*_T7A;long _T7B;void**_T7C;void*_T7D;int*_T7E;int _T7F;void*_T80;struct Cyc_Core_Opt*_T81;void*_T82;struct Cyc_Absyn_Kind*_T83;enum Cyc_Absyn_KindQual _T84;int _T85;struct Cyc_Absyn_PtrInfo _T86;struct Cyc_Absyn_PtrAtts _T87;void*_T88;void*_T89;int*_T8A;unsigned _T8B;void*_T8C;void*_T8D;void*_T8E;void*_T8F;void*_T90;const struct _CycFn*_T91;void*_T92;long _T93;void**_T94;struct _tuple13 _T95;struct _tuple13 _T96;void*_T97;int*_T98;int _T99;void*_T9A;int*_T9B;int _T9C;long _T9D;void(*_T9E)(void);void*(*_T9F)(const struct _CycFn*self,void*,void*,void*);void*_TA0;long _TA1;void*_TA2;int*_TA3;int _TA4;void*_TA5;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TA6;void*_TA7;int*_TA8;int _TA9;void*_TAA;int*_TAB;int _TAC;void*_TAD;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TAE;void*_TAF;int*_TB0;int _TB1;void*_TB2;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB3;void*_TB4;int*_TB5;int _TB6;void*_TB7;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB8;void*_TB9;int*_TBA;int _TBB;void*_TBC;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TBD;void*_TBE;int*_TBF;unsigned _TC0;void*_TC1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TC2;void*_TC3;int*_TC4;unsigned _TC5;void*_TC6;void*_TC7;void*_TC8;void*_TC9;enum Cyc_Absyn_AliasQualVal _TCA;int _TCB;enum Cyc_Absyn_AliasQualVal _TCC;int _TCD;struct _tuple13 _TCE;void*_TCF;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TD0;struct Cyc_List_List*_TD1;void*_TD2;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TD3;struct Cyc_List_List*_TD4;struct Cyc_List_List*_TD5;void*_TD6;int*_TD7;unsigned _TD8;void*_TD9;void*_TDA;const struct _CycFn*_TDB;void*_TDC;void*_TDD;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TDE;struct Cyc_List_List*_TDF;void*_TE0;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TE1;struct Cyc_List_List*_TE2;struct Cyc_List_List*_TE3;void*_TE4;int*_TE5;unsigned _TE6;void*_TE7;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TE8;void*_TE9;int*_TEA;unsigned _TEB;void*_TEC;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TED;struct Cyc_List_List*_TEE;void*_TEF;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TF0;struct Cyc_List_List*_TF1;struct Cyc_List_List*_TF2;void*_TF3;int*_TF4;unsigned _TF5;void*_TF6;struct Cyc_List_List*_TF7;void*_TF8;void*_TF9;struct Cyc_List_List*_TFA;void*_TFB;struct Cyc_Absyn_Tvar*_TFC;int _TFD;struct Cyc_Absyn_Tvar*_TFE;int _TFF;void*_T100;void*_T101;const struct _CycFn*_T102;void*_T103;void*_T104;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T105;void*_T106;int*_T107;unsigned _T108;void*_T109;struct Cyc_List_List*_T10A;void*_T10B;void*_T10C;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T10D;struct Cyc_List_List*_T10E;void*_T10F;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T110;void**_T111;void*_T112;void*_T113;struct Cyc_Core_Opt*_T114;void*_T115;struct Cyc_Absyn_Kind*_T116;struct Cyc_Absyn_Kind*_T117;struct Cyc_Absyn_Kind*_T118;long _T119;void**_T11A;void*_T11B;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T11C;struct Cyc_List_List*_T11D;void*_T11E;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T11F;struct Cyc_List_List*_T120;struct Cyc_List_List*_T121;void*_T122;int*_T123;unsigned _T124;void*_T125;struct Cyc_List_List*_T126;void*_T127;void*_T128;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T129;struct Cyc_List_List*_T12A;void*_T12B;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T12C;void**_T12D;void*_T12E;struct Cyc_List_List*_T12F;void*_T130;void*_T131;struct _RegionHandle*_T132;struct Cyc_Core_Opt*_T133;void*_T134;struct Cyc_List_List*_T135;void*_T136;struct Cyc_Core_Opt*_T137;void*_T138;struct Cyc_Absyn_Kind*_T139;struct Cyc_Absyn_Kind*_T13A;long _T13B;void**_T13C;void*_T13D;struct Cyc_List_List*_T13E;void*_T13F;void*_T140;struct Cyc_List_List*_T141;void*_T142;void*_T143;void*_T144;const struct _CycFn*_T145;void*_T146;void*_T147;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T148;struct Cyc_List_List*_T149;struct Cyc_List_List*_T14A;void*_T14B;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T14C;void*_T14D;int*_T14E;int _T14F;void*_T150;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T151;struct Cyc_List_List*_T152;struct Cyc_List_List*_T153;void*_T154;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T155;struct Cyc_List_List*_T156;void*_T157;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T158;void*_T159;int*_T15A;int _T15B;void*_T15C;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T15D;struct Cyc_List_List*_T15E;void*_T15F;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T160;struct Cyc_List_List*_T161;struct Cyc_List_List*_T162;void*_T163;int*_T164;int _T165;void*_T166;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T167;struct Cyc_List_List*_T168;struct Cyc_List_List*_T169;void*_T16A;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T16B;void*_T16C;int*_T16D;int _T16E;void*_T16F;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T170;struct Cyc_List_List*_T171;struct Cyc_List_List*_T172;void*_T173;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T174;struct Cyc_List_List*_T175;void*_T176;struct Cyc_List_List*_T177;void*_T178;struct Cyc_List_List*_T179;void*_T17A;void*_T17B;struct Cyc_List_List*_T17C;void*_T17D;struct Cyc_List_List*_T17E;void*_T17F;int _T180;void*_T181;void*_T182;void*_T183;void*_T184;int _T185;struct Cyc_List_List*_T186;struct Cyc_List_List*_T187;const struct _CycFn*_T188;void*_T189;void*_T18A;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T18B;void*_T18C;int*_T18D;unsigned _T18E;void*_T18F;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T190;struct Cyc_List_List*_T191;void*_T192;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T193;struct Cyc_List_List*_T194;struct Cyc_List_List*_T195;void*_T196;int*_T197;unsigned _T198;void*_T199;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T19A;struct Cyc_List_List*_T19B;struct Cyc_List_List*_T19C;void*_T19D;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T19E;void*_T19F;int*_T1A0;int _T1A1;void*_T1A2;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1A3;struct Cyc_List_List*_T1A4;struct Cyc_List_List*_T1A5;void*_T1A6;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1A7;struct Cyc_List_List*_T1A8;void*_T1A9;int*_T1AA;int _T1AB;void*_T1AC;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1AD;void*_T1AE;int*_T1AF;unsigned _T1B0;long _T1B1;void*_T1B2;int*_T1B3;unsigned _T1B4;void*_T1B5;int*_T1B6;unsigned _T1B7;void*_T1B8;int*_T1B9;int _T1BA;void*_T1BB;void*_T1BC;struct Cyc_Absyn_Tvar*_T1BD;int _T1BE;struct Cyc_Absyn_Tvar*_T1BF;int _T1C0;void*_T1C1;int*_T1C2;int _T1C3;void*_T1C4;struct Cyc_Absyn_PtrInfo _T1C5;struct Cyc_Absyn_PtrInfo _T1C6;struct Cyc_Absyn_PtrInfo _T1C7;struct Cyc_Absyn_PtrAtts _T1C8;struct Cyc_Absyn_PtrInfo _T1C9;struct Cyc_Absyn_PtrAtts _T1CA;struct Cyc_Absyn_PtrInfo _T1CB;struct Cyc_Absyn_PtrAtts _T1CC;struct Cyc_Absyn_PtrInfo _T1CD;struct Cyc_Absyn_PtrAtts _T1CE;struct Cyc_Absyn_PtrInfo _T1CF;struct Cyc_Absyn_PtrAtts _T1D0;struct Cyc_Absyn_PtrInfo _T1D1;struct Cyc_Absyn_PtrAtts _T1D2;void*_T1D3;struct Cyc_Absyn_PtrInfo _T1D4;struct Cyc_Absyn_PtrInfo _T1D5;struct Cyc_Absyn_PtrInfo _T1D6;struct Cyc_Absyn_PtrAtts _T1D7;struct Cyc_Absyn_PtrInfo _T1D8;struct Cyc_Absyn_PtrAtts _T1D9;struct Cyc_Absyn_PtrInfo _T1DA;struct Cyc_Absyn_PtrAtts _T1DB;struct Cyc_Absyn_PtrInfo _T1DC;struct Cyc_Absyn_PtrAtts _T1DD;struct Cyc_Absyn_PtrInfo _T1DE;struct Cyc_Absyn_PtrAtts _T1DF;struct Cyc_Absyn_PtrInfo _T1E0;struct Cyc_Absyn_PtrAtts _T1E1;void*_T1E2;void*_T1E3;const struct _CycFn*_T1E4;void*_T1E5;void*_T1E6;void*_T1E7;const struct _CycFn*_T1E8;void*_T1E9;void*_T1EA;void*_T1EB;const struct _CycFn*_T1EC;void*_T1ED;void*_T1EE;void*_T1EF;const struct _CycFn*_T1F0;void*_T1F1;long _T1F2;struct _tuple13 _T1F3;void*_T1F4;void*_T1F5;const struct _CycFn*_T1F6;void*_T1F7;long _T1F8;struct _tuple13 _T1F9;void*_T1FA;void*_T1FB;const struct _CycFn*_T1FC;void*_T1FD;long _T1FE;struct _tuple13 _T1FF;int*_T200;int _T201;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T202;void*_T203;int*_T204;int _T205;void*_T206;void*_T207;const struct _CycFn*_T208;void*_T209;long _T20A;struct _tuple13 _T20B;void*_T20C;int*_T20D;int _T20E;void*_T20F;void*_T210;long _T211;void*_T212;int*_T213;int _T214;void*_T215;struct Cyc_Absyn_ArrayInfo _T216;struct Cyc_Absyn_ArrayInfo _T217;struct Cyc_Absyn_ArrayInfo _T218;struct Cyc_Absyn_ArrayInfo _T219;void*_T21A;struct Cyc_Absyn_ArrayInfo _T21B;struct Cyc_Absyn_ArrayInfo _T21C;struct Cyc_Absyn_ArrayInfo _T21D;struct Cyc_Absyn_ArrayInfo _T21E;void*_T21F;void*_T220;const struct _CycFn*_T221;void*_T222;void*_T223;void*_T224;const struct _CycFn*_T225;void*_T226;long _T227;void*_T228;int*_T229;int _T22A;void*_T22B;struct Cyc_Absyn_FnInfo _T22C;struct Cyc_Absyn_FnInfo _T22D;struct Cyc_Absyn_FnInfo _T22E;struct Cyc_Absyn_FnInfo _T22F;struct Cyc_Absyn_FnInfo _T230;struct Cyc_Absyn_FnInfo _T231;struct Cyc_Absyn_FnInfo _T232;struct Cyc_Absyn_FnInfo _T233;struct Cyc_Absyn_FnInfo _T234;struct Cyc_Absyn_FnInfo _T235;struct Cyc_Absyn_FnInfo _T236;struct Cyc_Absyn_FnInfo _T237;struct Cyc_Absyn_FnInfo _T238;struct Cyc_Absyn_FnInfo _T239;struct Cyc_Absyn_FnInfo _T23A;struct Cyc_Absyn_FnInfo _T23B;struct Cyc_Absyn_FnInfo _T23C;struct Cyc_Absyn_FnInfo _T23D;struct Cyc_Absyn_FnInfo _T23E;struct Cyc_Absyn_FnInfo _T23F;void*_T240;struct Cyc_Absyn_FnInfo _T241;struct Cyc_Absyn_FnInfo _T242;struct Cyc_Absyn_FnInfo _T243;struct Cyc_Absyn_FnInfo _T244;struct Cyc_Absyn_FnInfo _T245;struct Cyc_Absyn_FnInfo _T246;struct Cyc_Absyn_FnInfo _T247;struct Cyc_Absyn_FnInfo _T248;struct Cyc_Absyn_FnInfo _T249;struct Cyc_Absyn_FnInfo _T24A;struct Cyc_Absyn_FnInfo _T24B;struct Cyc_Absyn_FnInfo _T24C;struct Cyc_Absyn_FnInfo _T24D;struct Cyc_Absyn_FnInfo _T24E;struct Cyc_Absyn_FnInfo _T24F;struct Cyc_Absyn_FnInfo _T250;struct Cyc_Absyn_FnInfo _T251;struct Cyc_Absyn_FnInfo _T252;struct Cyc_Absyn_FnInfo _T253;struct Cyc_Absyn_FnInfo _T254;struct Cyc_List_List*_T255;void*_T256;struct Cyc_Absyn_Tvar*_T257;struct Cyc_List_List*_T258;void*_T259;struct Cyc_Absyn_Tvar*_T25A;long _T25B;struct _fat_ptr _T25C;struct Cyc_String_pa_PrintArg_struct _T25D;struct Cyc_List_List*_T25E;void*_T25F;struct Cyc_Absyn_Tvar*_T260;struct Cyc_String_pa_PrintArg_struct _T261;struct Cyc_List_List*_T262;void*_T263;struct Cyc_Absyn_Tvar*_T264;struct Cyc_Absyn_Kind*_T265;struct Cyc_Absyn_Kind*_T266;struct Cyc_Absyn_Kind*_T267;struct Cyc_String_pa_PrintArg_struct _T268;struct Cyc_List_List*_T269;void*_T26A;struct Cyc_Absyn_Tvar*_T26B;struct Cyc_Absyn_Kind*_T26C;struct Cyc_Absyn_Kind*_T26D;struct Cyc_Absyn_Kind*_T26E;struct _fat_ptr _T26F;struct _fat_ptr _T270;unsigned char*_T271;const char*_T272;struct Cyc_List_List*_T273;struct _RegionHandle*_T274;struct _tuple15*_T275;struct _RegionHandle*_T276;struct Cyc_List_List*_T277;void*_T278;struct Cyc_List_List*_T279;void*_T27A;struct Cyc_Absyn_Tvar*_T27B;struct Cyc_List_List*_T27C;struct Cyc_List_List*_T27D;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T27E;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T27F;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T280;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T281;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T282;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T283;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T284;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T285;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T286;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T287;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T288;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T289;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T28A;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T28B;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T28C;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T28D;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T28E;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T28F;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T290;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T291;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T292;struct _RegionHandle*_T293;struct Cyc_List_List*_T294;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T295;void*_T296;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T297;void*_T298;void*_T299;const struct _CycFn*_T29A;void*_T29B;void*_T29C;void*_T29D;const struct _CycFn*_T29E;void*_T29F;struct Cyc_List_List*_T2A0;void*_T2A1;struct _tuple8*_T2A2;struct Cyc_List_List*_T2A3;void*_T2A4;struct _tuple8*_T2A5;void*_T2A6;void*_T2A7;const struct _CycFn*_T2A8;void*_T2A9;struct Cyc_List_List*_T2AA;struct Cyc_List_List*_T2AB;struct _tuple13 _T2AC;struct _tuple16 _T2AD;struct Cyc_Absyn_VarargInfo*_T2AE;struct Cyc_Absyn_VarargInfo*_T2AF;struct Cyc_Absyn_VarargInfo*_T2B0;struct Cyc_Absyn_VarargInfo*_T2B1;struct Cyc_Absyn_VarargInfo*_T2B2;void*_T2B3;void*_T2B4;const struct _CycFn*_T2B5;void*_T2B6;long _T2B7;struct _tuple13 _T2B8;long _T2B9;struct _fat_ptr _T2BA;struct Cyc_String_pa_PrintArg_struct _T2BB;void*_T2BC;unsigned long long _T2BD;struct _fat_ptr _T2BE;struct Cyc_String_pa_PrintArg_struct _T2BF;void*_T2C0;unsigned long long _T2C1;struct _fat_ptr _T2C2;struct _fat_ptr _T2C3;struct _fat_ptr _T2C4;unsigned char*_T2C5;const char*_T2C6;long _T2C7;int _T2C8;struct Cyc_List_List*_T2C9;struct Cyc_Absyn_Vardecl*_T2CA;struct Cyc_List_List*_T2CB;void*_T2CC;struct Cyc_Absyn_Vardecl*_T2CD;struct Cyc_List_List*_T2CE;void*_T2CF;void*_T2D0;struct Cyc_List_List*_T2D1;void*_T2D2;struct Cyc_Absyn_Vardecl*_T2D3;struct Cyc_List_List*_T2D4;void*_T2D5;struct Cyc_Absyn_Vardecl*_T2D6;struct Cyc_List_List*_T2D7;struct Cyc_List_List*_T2D8;long _T2D9;long _T2DA;struct Cyc_List_List*_T2DB;struct Cyc_List_List*_T2DC;struct Cyc_AssnDef_ExistAssnFn*_T2DD;struct Cyc_AssnDef_ExistAssnFn*_T2DE;long _T2DF;long _T2E0;void*_T2E1;int*_T2E2;int _T2E3;void*_T2E4;void*_T2E5;enum Cyc_Absyn_AggrKind _T2E6;int _T2E7;enum Cyc_Absyn_AggrKind _T2E8;int _T2E9;struct Cyc_List_List*_T2EA;void*_T2EB;struct Cyc_List_List*_T2EC;void*_T2ED;struct Cyc_Absyn_Aggrfield*_T2EE;struct _fat_ptr*_T2EF;struct Cyc_Absyn_Aggrfield*_T2F0;struct _fat_ptr*_T2F1;int _T2F2;struct Cyc_Absyn_Aggrfield*_T2F3;void*_T2F4;struct Cyc_Absyn_Aggrfield*_T2F5;void*_T2F6;const struct _CycFn*_T2F7;void*_T2F8;struct Cyc_Absyn_Aggrfield*_T2F9;struct Cyc_Absyn_Tqual _T2FA;struct Cyc_Absyn_Aggrfield*_T2FB;void*_T2FC;struct Cyc_Absyn_Aggrfield*_T2FD;struct Cyc_Absyn_Tqual _T2FE;struct Cyc_Absyn_Aggrfield*_T2FF;void*_T300;struct _tuple13 _T301;struct Cyc_Absyn_Aggrfield*_T302;struct Cyc_List_List*_T303;struct Cyc_Absyn_Aggrfield*_T304;struct Cyc_List_List*_T305;long _T306;struct Cyc_Absyn_Aggrfield*_T307;struct Cyc_Absyn_Exp*_T308;struct Cyc_Absyn_Aggrfield*_T309;struct Cyc_Absyn_Exp*_T30A;long _T30B;struct Cyc_Absyn_Aggrfield*_T30C;struct Cyc_Absyn_Exp*_T30D;struct Cyc_Absyn_Aggrfield*_T30E;struct Cyc_Absyn_Exp*_T30F;long _T310;struct Cyc_List_List*_T311;struct Cyc_List_List*_T312;void*_T313;int*_T314;int _T315;void*_T316;void*_T317;struct Cyc_List_List*_T318;struct Cyc_List_List*_T319;const struct _CycFn*_T31A;void*_T31B;void*_T31C;int*_T31D;int _T31E;void*_T31F;void*_T320;struct Cyc_Absyn_Vardecl*_T321;void*_T322;struct Cyc_Absyn_Vardecl*_T323;void*_T324;long _T325;struct Cyc_Absyn_Vardecl*_T326;struct Cyc_Absyn_Vardecl*_T327;void*_T328;struct Cyc_List_List*_T329;struct Cyc_AssnDef_ExistAssnFn*_T32A;struct Cyc_AssnDef_ExistAssnFn*_T32B;long _T32C;struct Cyc_Unify_Unify_exn_struct*_T32D;struct Cyc_Unify_Unify_exn_struct*_T32E;{struct _tuple13 _T32F;
# 334
_T32F.f0= t1;_T32F.f1= t2;_T0= _T32F;}Cyc_Unify_ts_failure= _T0;
Cyc_Unify_failure_reason= 0;
t1= Cyc_Absyn_compress(t1);
t2= Cyc_Absyn_compress(t2);
if(t1!=t2)goto _TL86;
return;_TL86:{struct _tuple13 _T32F;
_T32F.f0= t2;_T32F.f1= t1;_T1= _T32F;}{struct _tuple13 _T32F=_T1;struct Cyc_Absyn_Typedefdecl*_T330;struct Cyc_Absyn_Typedefdecl*_T331;enum Cyc_Absyn_AggrKind _T332;enum Cyc_Absyn_AggrKind _T333;struct Cyc_List_List*_T334;struct Cyc_List_List*_T335;struct Cyc_Absyn_Vardecl*_T336;struct Cyc_AssnDef_ExistAssnFn*_T337;struct Cyc_Absyn_Exp*_T338;struct Cyc_AssnDef_ExistAssnFn*_T339;struct Cyc_Absyn_Exp*_T33A;struct Cyc_AssnDef_ExistAssnFn*_T33B;struct Cyc_Absyn_Exp*_T33C;struct Cyc_AssnDef_ExistAssnFn*_T33D;struct Cyc_Absyn_Exp*_T33E;struct Cyc_List_List*_T33F;struct Cyc_List_List*_T340;struct Cyc_Absyn_VarargInfo*_T341;long _T342;struct Cyc_List_List*_T343;struct Cyc_List_List*_T344;struct Cyc_List_List*_T345;struct Cyc_List_List*_T346;struct Cyc_Absyn_Vardecl*_T347;struct Cyc_AssnDef_ExistAssnFn*_T348;struct Cyc_Absyn_Exp*_T349;struct Cyc_AssnDef_ExistAssnFn*_T34A;struct Cyc_Absyn_Exp*_T34B;struct Cyc_AssnDef_ExistAssnFn*_T34C;struct Cyc_Absyn_Exp*_T34D;struct Cyc_AssnDef_ExistAssnFn*_T34E;struct Cyc_List_List*_T34F;struct Cyc_List_List*_T350;struct Cyc_Absyn_VarargInfo*_T351;long _T352;struct Cyc_List_List*_T353;struct Cyc_List_List*_T354;struct Cyc_Absyn_Exp*_T355;void*_T356;void*_T357;void*_T358;void*_T359;void*_T35A;void*_T35B;struct Cyc_Absyn_Tqual _T35C;void*_T35D;void*_T35E;void*_T35F;struct Cyc_Absyn_Tqual _T360;enum Cyc_Absyn_AliasQualVal _T361;enum Cyc_Absyn_AliasQualVal _T362;void*_T363;void*_T364;void*_T365;void*_T366;void*_T367;_T2= _T32F.f0;_T3= (int*)_T2;_T4= *_T3;if(_T4!=1)goto _TL88;_T5= _T32F.f1;_T6= (int*)_T5;_T7= *_T6;if(_T7!=1)goto _TL8A;_T8= _T32F.f0;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T368=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T8;_T9= _T32F.f0;_TA= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T9;_TB= & _TA->f1;_T367= (struct Cyc_Core_Opt**)_TB;_TC= _T32F.f0;_TD= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_TC;_TE= & _TD->f2;_T366= (void**)_TE;_TF= _T32F.f0;_T10= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_TF;_T11= & _T10->f4;_T365= (struct Cyc_Core_Opt**)_T11;}_T12= _T32F.f1;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T368=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T12;_T13= _T32F.f1;_T14= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T13;_T15= & _T14->f1;_T364= (struct Cyc_Core_Opt**)_T15;_T16= _T32F.f1;_T17= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T16;_T18= & _T17->f4;_T363= (struct Cyc_Core_Opt**)_T18;}{struct Cyc_Core_Opt**kind1opt=_T367;void**t2r=_T366;struct Cyc_Core_Opt**s1opt=_T365;struct Cyc_Core_Opt**kind2opt=_T364;struct Cyc_Core_Opt**s2opt=_T363;_T19= kind1opt;_T1A= *_T19;_T1B= 
# 342
_check_null(_T1A);_T1C= _T1B->v;_T1D= (struct Cyc_Absyn_Kind*)_T1C;_T1E= kind2opt;_T1F= *_T1E;_T20= _check_null(_T1F);_T21= _T20->v;_T22= (struct Cyc_Absyn_Kind*)_T21;_T23= Cyc_Kinds_kind_leq(_T1D,_T22);if(!_T23)goto _TL8C;_T24= kind2opt;_T25= kind1opt;
*_T24= *_T25;goto _TL8D;
_TL8C: _T26= kind2opt;_T27= *_T26;_T28= _check_null(_T27);_T29= _T28->v;_T2A= (struct Cyc_Absyn_Kind*)_T29;_T2B= kind1opt;_T2C= *_T2B;_T2D= _check_null(_T2C);_T2E= _T2D->v;_T2F= (struct Cyc_Absyn_Kind*)_T2E;_T30= Cyc_Kinds_kind_leq(_T2A,_T2F);if(!_T30)goto _TL8E;_T31= kind1opt;_T32= kind2opt;
*_T31= *_T32;goto _TL8F;
# 347
_TL8E: Cyc_Unify_fail_because("kinds are incompatible");_TL8F: _TL8D: _T33= t2r;
*_T33= t1;_T34= s1opt;_T35= *_T34;_T36= 
# 350
_check_null(_T35);_T37= _T36->v;{struct Cyc_List_List*s1=(struct Cyc_List_List*)_T37;_T38= s2opt;_T39= *_T38;_T3A= 
_check_null(_T39);_T3B= _T3A->v;{struct Cyc_List_List*s2=(struct Cyc_List_List*)_T3B;
if(s1!=s2)goto _TL90;
return;_TL90:
 _TL95: if(s1!=0)goto _TL93;else{goto _TL94;}
_TL93: _T3C= & Cyc_Tcutil_fast_tvar_cmp__fn;_T3D= s2;_T3E= s1;_T3F= _T3E->hd;_T40= (struct Cyc_Absyn_Tvar*)_T3F;_T41= (void*)_T40;_T42= Cyc_List_mem(_T3C,_T3D,_T41);if(_T42)goto _TL96;else{goto _TL98;}
_TL98: goto _TL94;_TL96: _T43= s1;
# 354
s1= _T43->tl;goto _TL95;_TL94:
# 357
 if(s1!=0)goto _TL99;_T44= s2opt;_T45= s1opt;
*_T44= *_T45;
return;_TL99: _T46= s1opt;_T47= *_T46;_T48= 
# 361
_check_null(_T47);_T49= _T48->v;s1= (struct Cyc_List_List*)_T49;
_TL9E: if(s2!=0)goto _TL9C;else{goto _TL9D;}
_TL9C: _T4A= & Cyc_Tcutil_fast_tvar_cmp__fn;_T4B= s1;_T4C= s2;_T4D= _T4C->hd;_T4E= (struct Cyc_Absyn_Tvar*)_T4D;_T4F= (void*)_T4E;_T50= Cyc_List_mem(_T4A,_T4B,_T4F);if(_T50)goto _TL9F;else{goto _TLA1;}
_TLA1: goto _TL9D;_TL9F: _T51= s2;
# 362
s2= _T51->tl;goto _TL9E;_TL9D:
# 365
 if(s2!=0)goto _TLA2;_T52= s1opt;_T53= s2opt;
*_T52= *_T53;
return;_TLA2: _T54= s2opt;_T55= *_T54;_T56= 
# 369
_check_null(_T55);_T57= _T56->v;s2= (struct Cyc_List_List*)_T57;{
struct Cyc_List_List*ans=0;
_TLA7: if(s2!=0)goto _TLA5;else{goto _TLA6;}
_TLA5: _T58= & Cyc_Tcutil_fast_tvar_cmp__fn;_T59= s1;_T5A= s2;_T5B= _T5A->hd;_T5C= (struct Cyc_Absyn_Tvar*)_T5B;_T5D= (void*)_T5C;_T5E= Cyc_List_mem(_T58,_T59,_T5D);if(!_T5E)goto _TLA8;{struct Cyc_List_List*_T368=_cycalloc(sizeof(struct Cyc_List_List));_T60= s2;_T61= _T60->hd;
_T368->hd= (struct Cyc_Absyn_Tvar*)_T61;_T368->tl= ans;_T5F= (struct Cyc_List_List*)_T368;}ans= _T5F;goto _TLA9;_TLA8: _TLA9: _T62= s2;
# 371
s2= _T62->tl;goto _TLA7;_TLA6: _T63= s1opt;_T64= s2opt;{struct Cyc_Core_Opt*_T368=_cycalloc(sizeof(struct Cyc_Core_Opt));
# 374
_T368->v= ans;_T65= (struct Cyc_Core_Opt*)_T368;}*_T64= _T65;*_T63= *_T64;
return;}}}}_TL8A: _T66= t2;_T67= t1;_T68= cvaruf;_T69= env;
# 413
Cyc_Unify_unify_it(_T66,_T67,_T68,_T69);
return;_TL88: _T6A= _T32F.f1;_T6B= (int*)_T6A;_T6C= *_T6B;if(_T6C!=1)goto _TLAA;_T6D= _T32F.f1;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T368=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T6D;_T367= _T368->f1;_T6E= _T32F.f1;_T6F= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T6E;_T70= & _T6F->f2;_T366= (void**)_T70;_T365= _T368->f4;}{struct Cyc_Core_Opt*kind1=_T367;void**ref1_ref=_T366;struct Cyc_Core_Opt*s1opt=_T365;_T71= t1;_T72= Cyc_Core_heap_region;_T73= 
# 380
_check_null(s1opt);_T74= _T73->v;_T75= (struct Cyc_List_List*)_T74;_T76= t2;Cyc_Unify_occurs(_T71,_T72,_T75,_T76);{
struct Cyc_Absyn_Kind*kind2=Cyc_Tcutil_type_kind(t2);_T77= kind2;_T78= 
# 384
_check_null(kind1);_T79= _T78->v;_T7A= (struct Cyc_Absyn_Kind*)_T79;_T7B= Cyc_Kinds_kind_leq(_T77,_T7A);if(!_T7B)goto _TLAC;_T7C= ref1_ref;
*_T7C= t2;
return;_TLAC: {struct Cyc_Absyn_PtrInfo _T368;_T7D= t2;_T7E= (int*)_T7D;_T7F= *_T7E;if(_T7F!=4)goto _TLAE;_T80= t2;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T369=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T80;_T368= _T369->f1;}_T81= kind1;_T82= _T81->v;_T83= (struct Cyc_Absyn_Kind*)_T82;_T84= _T83->kind;_T85= (int)_T84;if(_T85!=2)goto _TLB0;{struct Cyc_Absyn_PtrInfo pinfo=_T368;_T86= pinfo;_T87= _T86.ptr_atts;_T88= _T87.bounds;{
# 393
void*c=Cyc_Absyn_compress(_T88);_T89= c;_T8A= (int*)_T89;_T8B= *_T8A;switch(_T8B){case 3: _T8C= c;_T8D= 
# 396
Cyc_Absyn_thinconst();_T8E= Cyc_BansheeIf_equality_constraint(_T8C,_T8D);Cyc_BansheeIf_add_constraint(0U,_T8E);goto _LL44;case 1: _LL44: _T8F= c;_T90= 
# 399
Cyc_Absyn_bounds_one();_T91= cvaruf;_T92= env;_T93= Cyc_Unify_unify_c(_T8F,_T90,_T91,_T92);if(_T93)goto _TLB3;else{goto _TLB5;}
_TLB5: goto _LL46;_TLB3: _T94= ref1_ref;
*_T94= t2;
return;default: _LL46:{struct _tuple13 _T369;
# 404
_T369.f0= t1;_T369.f1= t2;_T95= _T369;}Cyc_Unify_ts_failure= _T95;
Cyc_Unify_fail_because("kinds are incompatible");};}}goto _TLB1;_TLB0: goto _LL3E;_TLB1: goto _TLAF;_TLAE: _LL3E:{struct _tuple13 _T369;
# 408
_T369.f0= t1;_T369.f1= t2;_T96= _T369;}Cyc_Unify_ts_failure= _T96;
Cyc_Unify_fail_because("kinds are incompatible");_TLAF:;}}}goto _TLAB;_TLAA: _T97= _T32F.f0;_T98= (int*)_T97;_T99= *_T98;if(_T99!=3)goto _TLB6;goto _LLA;_TLB6: _T9A= _T32F.f1;_T9B= (int*)_T9A;_T9C= *_T9B;if(_T9C!=3)goto _TLB8;_LLA:{const struct _CycFn*_T368=cvaruf;_T9E= _T368->call;_T9F= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T9E;_TA0= _T9F(_T368,env,t2,t1);_TA1= (long)_TA0;_T9D= (long)_TA1;}
# 417
if(_T9D)goto _TLBA;else{goto _TLBC;}
_TLBC: Cyc_Unify_fail_because("constraint variables could not be unified");goto _TLBB;_TLBA: _TLBB: goto _LL0;_TLB8: _TA2= _T32F.f0;_TA3= (int*)_TA2;_TA4= *_TA3;if(_TA4!=0)goto _TLBD;_TA5= _T32F.f0;_TA6= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA5;_TA7= _TA6->f1;_TA8= (int*)_TA7;_TA9= *_TA8;if(_TA9!=9)goto _TLBF;goto _LLE;_TLBF: _TAA= _T32F.f1;_TAB= (int*)_TAA;_TAC= *_TAB;if(_TAC!=0)goto _TLC1;_TAD= _T32F.f1;_TAE= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TAD;_TAF= _TAE->f1;_TB0= (int*)_TAF;_TB1= *_TB0;if(_TB1!=9)goto _TLC3;goto _LLD;_TLC3: _TB2= _T32F.f0;_TB3= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TB2;_TB4= _TB3->f1;_TB5= (int*)_TB4;_TB6= *_TB5;if(_TB6!=10)goto _TLC5;goto _LLF;_TLC5: _TB7= _T32F.f1;_TB8= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TB7;_TB9= _TB8->f1;_TBA= (int*)_TB9;_TBB= *_TBA;if(_TBB!=10)goto _TLC7;goto _LL11;_TLC7: _TBC= _T32F.f0;_TBD= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TBC;_TBE= _TBD->f1;_TBF= (int*)_TBE;_TC0= *_TBF;switch(_TC0){case 16: _TC1= _T32F.f1;_TC2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TC1;_TC3= _TC2->f1;_TC4= (int*)_TC3;_TC5= *_TC4;switch(_TC5){case 16: _TC6= _T32F.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T368=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TC6;_TC7= _T368->f1;{struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*_T369=(struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*)_TC7;_T362= _T369->f1;}}_TC8= _T32F.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T368=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TC8;_TC9= _T368->f1;{struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*_T369=(struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*)_TC9;_T361= _T369->f1;}}{enum Cyc_Absyn_AliasQualVal aqv1=_T362;enum Cyc_Absyn_AliasQualVal aqv2=_T361;_TCA= aqv1;_TCB= (int)_TCA;_TCC= aqv2;_TCD= (int)_TCC;
# 432
if(_TCB==_TCD)goto _TLCB;{struct _tuple13 _T368;
_T368.f0= t1;_T368.f1= t2;_TCE= _T368;}Cyc_Unify_ts_failure= _TCE;
Cyc_Unify_fail_because("(different alias qualifiers)");goto _TLCC;_TLCB: _TLCC: goto _LL0;}case 17: _TCF= _T32F.f1;_TD0= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TCF;_TD1= _TD0->f2;if(_TD1==0)goto _TLCD;_TD2= _T32F.f1;_TD3= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TD2;_TD4= _TD3->f2;_TD5= (struct Cyc_List_List*)_TD4;_TD6= _TD5->hd;_TD7= (int*)_TD6;_TD8= *_TD7;switch(_TD8){case 2: _LL18:
# 440
 Cyc_Unify_fail_because("(abstracted type variable doesn't unify with constant)");case 1: _TD9= t2;_TDA= t1;_TDB= cvaruf;_TDC= env;
# 442
Cyc_Unify_unify_it(_TD9,_TDA,_TDB,_TDC);goto _LL0;default: goto _LL27;}goto _TLCE;_TLCD: goto _LL27;_TLCE:;default: goto _LL27;};case 17: _TDD= _T32F.f0;_TDE= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TDD;_TDF= _TDE->f2;if(_TDF==0)goto _TLD0;_TE0= _T32F.f0;_TE1= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TE0;_TE2= _TE1->f2;_TE3= (struct Cyc_List_List*)_TE2;_TE4= _TE3->hd;_TE5= (int*)_TE4;_TE6= *_TE5;switch(_TE6){case 2: _TE7= _T32F.f1;_TE8= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TE7;_TE9= _TE8->f1;_TEA= (int*)_TE9;_TEB= *_TEA;switch(_TEB){case 16: goto _LL18;case 17: _TEC= _T32F.f1;_TED= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TEC;_TEE= _TED->f2;if(_TEE==0)goto _TLD4;_TEF= _T32F.f1;_TF0= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TEF;_TF1= _TF0->f2;_TF2= (struct Cyc_List_List*)_TF1;_TF3= _TF2->hd;_TF4= (int*)_TF3;_TF5= *_TF4;switch(_TF5){case 2: _TF6= _T32F.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T368=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TF6;_TF7= _T368->f2;{struct Cyc_List_List _T369=*_TF7;_TF8= _T369.hd;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T36A=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_TF8;_T367= _T36A->f1;}}}_TF9= _T32F.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T368=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TF9;_TFA= _T368->f2;{struct Cyc_List_List _T369=*_TFA;_TFB= _T369.hd;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T36A=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_TFB;_T366= _T36A->f1;}}}{struct Cyc_Absyn_Tvar*tv2=_T367;struct Cyc_Absyn_Tvar*tv1=_T366;_TFC= tv2;_TFD= _TFC->identity;_TFE= tv1;_TFF= _TFE->identity;
# 453
if(_TFD==_TFF)goto _TLD7;
# 455
Cyc_Unify_fail_because("(variable types are not the same)");goto _TLD8;_TLD7: _TLD8: goto _LL0;}case 1: _T100= t2;_T101= t1;_T102= cvaruf;_T103= env;
# 464
Cyc_Unify_unify_it(_T100,_T101,_T102,_T103);goto _LL0;default: goto _LL27;}goto _TLD5;_TLD4: goto _LL27;_TLD5:;default: goto _LL27;};case 1: _T104= _T32F.f1;_T105= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T104;_T106= _T105->f1;_T107= (int*)_T106;_T108= *_T107;switch(_T108){case 16: _T109= _T32F.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T368=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T109;_T10A= _T368->f2;{struct Cyc_List_List _T369=*_T10A;_T10B= _T369.hd;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T36A=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T10B;_T367= _T36A->f1;_T10C= _T32F.f0;_T10D= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T10C;_T10E= _T10D->f2;_T10F= _T10E->hd;_T110= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T10F;_T111= & _T110->f2;_T366= (void**)_T111;}_T365= _T369.tl;}}_T112= _T32F.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T368=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T112;_T113= _T368->f1;{struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*_T369=(struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*)_T113;_T362= _T369->f1;}}{struct Cyc_Core_Opt*k=_T367;void**ref=_T366;struct Cyc_List_List*bnd=_T365;enum Cyc_Absyn_AliasQualVal aqv=_T362;_T114= 
# 446
_check_null(k);_T115= _T114->v;_T116= (struct Cyc_Absyn_Kind*)_T115;_T117= & Cyc_Kinds_aqk;_T118= (struct Cyc_Absyn_Kind*)_T117;_T119= Cyc_Kinds_kind_eq(_T116,_T118);if(_T119)goto _TLDA;else{goto _TLDC;}
_TLDC: Cyc_Unify_fail_because("(incompatible kind)");goto _TLDB;_TLDA: _TLDB: _T11A= ref;
*_T11A= t1;goto _LL0;}case 17: _T11B= _T32F.f1;_T11C= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T11B;_T11D= _T11C->f2;if(_T11D==0)goto _TLDD;_T11E= _T32F.f1;_T11F= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T11E;_T120= _T11F->f2;_T121= (struct Cyc_List_List*)_T120;_T122= _T121->hd;_T123= (int*)_T122;_T124= *_T123;switch(_T124){case 2: _T125= _T32F.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T368=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T125;_T126= _T368->f2;{struct Cyc_List_List _T369=*_T126;_T127= _T369.hd;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T36A=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T127;_T367= _T36A->f1;_T128= _T32F.f0;_T129= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T128;_T12A= _T129->f2;_T12B= _T12A->hd;_T12C= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T12B;_T12D= & _T12C->f2;_T366= (void**)_T12D;_T365= _T36A->f4;}}}_T12E= _T32F.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T368=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T12E;_T12F= _T368->f2;{struct Cyc_List_List _T369=*_T12F;_T130= _T369.hd;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T36A=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T130;_T364= _T36A->f1;}_T363= _T369.tl;}}{struct Cyc_Core_Opt*k=_T367;void**ref=_T366;struct Cyc_Core_Opt*s2_opt=_T365;struct Cyc_Absyn_Tvar*tv=_T364;struct Cyc_List_List*bnd=_T363;_T131= t1;_T132= Cyc_Core_heap_region;_T133= 
# 469
_check_null(s2_opt);_T134= _T133->v;_T135= (struct Cyc_List_List*)_T134;_T136= t2;Cyc_Unify_occurs(_T131,_T132,_T135,_T136);_T137= 
# 471
_check_null(k);_T138= _T137->v;_T139= (struct Cyc_Absyn_Kind*)_T138;_T13A= Cyc_Tcutil_type_kind(t1);_T13B= Cyc_Kinds_kind_eq(_T139,_T13A);if(_T13B)goto _TLE0;else{goto _TLE2;}
_TLE2: Cyc_Unify_fail_because("(incompatible kinds");goto _TLE1;_TLE0: _TLE1: _T13C= ref;
*_T13C= t1;goto _LL0;}case 1: _T13D= _T32F.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T368=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T13D;_T13E= _T368->f2;{struct Cyc_List_List _T369=*_T13E;_T13F= _T369.hd;_T367= (void*)_T13F;}}_T140= _T32F.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T368=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T140;_T141= _T368->f2;{struct Cyc_List_List _T369=*_T141;_T142= _T369.hd;_T366= (void*)_T142;}}{void*ev2=_T367;void*ev1=_T366;_T143= ev1;_T144= ev2;_T145= cvaruf;_T146= env;
# 477
Cyc_Unify_unify_it(_T143,_T144,_T145,_T146);goto _LL0;}default: goto _LL27;}goto _TLDE;_TLDD: goto _LL27;_TLDE:;default: goto _LL27;};case 0: _T147= _T32F.f0;_T148= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T147;_T149= _T148->f2;_T14A= (struct Cyc_List_List*)_T149;_T14B= _T14A->hd;_T14C= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T14B;_T14D= _T14C->f1;_T14E= (int*)_T14D;_T14F= *_T14E;if(_T14F!=15)goto _TLE3;_T150= _T32F.f0;_T151= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T150;_T152= _T151->f2;_T153= (struct Cyc_List_List*)_T152;_T154= _T153->hd;_T155= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T154;_T156= _T155->f2;if(_T156==0)goto _TLE5;_T157= _T32F.f1;_T158= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T157;_T159= _T158->f1;_T15A= (int*)_T159;_T15B= *_T15A;if(_T15B!=17)goto _TLE7;_T15C= _T32F.f1;_T15D= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T15C;_T15E= _T15D->f2;if(_T15E==0)goto _TLE9;_T15F= _T32F.f1;_T160= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T15F;_T161= _T160->f2;_T162= (struct Cyc_List_List*)_T161;_T163= _T162->hd;_T164= (int*)_T163;_T165= *_T164;if(_T165!=0)goto _TLEB;_T166= _T32F.f1;_T167= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T166;_T168= _T167->f2;_T169= (struct Cyc_List_List*)_T168;_T16A= _T169->hd;_T16B= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T16A;_T16C= _T16B->f1;_T16D= (int*)_T16C;_T16E= *_T16D;if(_T16E!=15)goto _TLED;_T16F= _T32F.f1;_T170= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T16F;_T171= _T170->f2;_T172= (struct Cyc_List_List*)_T171;_T173= _T172->hd;_T174= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T173;_T175= _T174->f2;if(_T175==0)goto _TLEF;_T176= _T32F.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T368=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T176;_T177= _T368->f2;{struct Cyc_List_List _T369=*_T177;_T178= _T369.hd;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T36A=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T178;_T179= _T36A->f2;{struct Cyc_List_List _T36B=*_T179;_T17A= _T36B.hd;_T367= (void*)_T17A;}}}}_T17B= _T32F.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T368=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T17B;_T17C= _T368->f2;{struct Cyc_List_List _T369=*_T17C;_T17D= _T369.hd;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T36A=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T17D;_T17E= _T36A->f2;{struct Cyc_List_List _T36B=*_T17E;_T17F= _T36B.hd;_T366= (void*)_T17F;}}}}{void*tv2=_T367;void*tv1=_T366;_T180= 
# 459
Cyc_Tcutil_typecmp(tv2,tv1);if(!_T180)goto _TLF1;
Cyc_Unify_fail_because("(aquals(`a) variables are not the same)");goto _TLF2;_TLF1: _TLF2: goto _LL0;}_TLEF: goto _LL27;_TLED: goto _LL27;_TLEB: goto _LL27;_TLE9: goto _LL27;_TLE7: goto _LL27;_TLE5: goto _LL27;_TLE3: goto _LL27;default: goto _LL27;}goto _TLD1;_TLD0: goto _LL27;_TLD1:;default: _LL27: _T181= _T32F.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T368=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T181;_T182= _T368->f1;_T367= (void*)_T182;_T366= _T368->f2;}_T183= _T32F.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T368=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T183;_T184= _T368->f1;_T365= (void*)_T184;_T364= _T368->f2;}{void*c1=_T367;struct Cyc_List_List*ts1=_T366;void*c2=_T365;struct Cyc_List_List*ts2=_T364;_T185= 
# 486
Cyc_Tcutil_tycon_cmp(c1,c2);if(_T185==0)goto _TLF3;
Cyc_Unify_fail_because("different type constructors");goto _TLF4;_TLF3: _TLF4: _T186= ts1;_T187= ts2;_T188= cvaruf;_T189= env;
Cyc_Unify_unify_list(_T186,_T187,_T188,_T189);
return;}}goto _TLC2;_TLC1: _T18A= _T32F.f0;_T18B= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T18A;_T18C= _T18B->f1;_T18D= (int*)_T18C;_T18E= *_T18D;switch(_T18E){case 10: _LLF: _LL10: goto _LL12;case 16: goto _LL39;case 17: _T18F= _T32F.f0;_T190= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T18F;_T191= _T190->f2;if(_T191==0)goto _TLF6;_T192= _T32F.f0;_T193= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T192;_T194= _T193->f2;_T195= (struct Cyc_List_List*)_T194;_T196= _T195->hd;_T197= (int*)_T196;_T198= *_T197;switch(_T198){case 2: goto _LL39;case 1: goto _LL39;case 0: _T199= _T32F.f0;_T19A= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T199;_T19B= _T19A->f2;_T19C= (struct Cyc_List_List*)_T19B;_T19D= _T19C->hd;_T19E= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T19D;_T19F= _T19E->f1;_T1A0= (int*)_T19F;_T1A1= *_T1A0;if(_T1A1!=15)goto _TLF9;_T1A2= _T32F.f0;_T1A3= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1A2;_T1A4= _T1A3->f2;_T1A5= (struct Cyc_List_List*)_T1A4;_T1A6= _T1A5->hd;_T1A7= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1A6;_T1A8= _T1A7->f2;if(_T1A8==0)goto _TLFB;goto _LL39;_TLFB: goto _LL39;_TLF9: goto _LL39;default: goto _LL39;}goto _TLF7;_TLF6: goto _LL39;_TLF7:;default: goto _LL39;}_TLC2: goto _TLBE;_TLBD: _T1A9= _T32F.f1;_T1AA= (int*)_T1A9;_T1AB= *_T1AA;if(_T1AB!=0)goto _TLFD;_T1AC= _T32F.f1;_T1AD= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1AC;_T1AE= _T1AD->f1;_T1AF= (int*)_T1AE;_T1B0= *_T1AF;switch(_T1B0){case 9: _LLD: _LLE: goto _LL10;case 10: _LL11: _LL12: _T1B1= 
# 427
Cyc_Unify_unify_effect(t1,t2);if(_T1B1)goto _TL100;else{goto _TL102;}
_TL102: Cyc_Unify_fail_because("effects don't unify");goto _TL101;_TL100: _TL101:
 return;default: _T1B2= _T32F.f0;_T1B3= (int*)_T1B2;_T1B4= *_T1B3;switch(_T1B4){case 2: goto _LL39;case 4: goto _LL39;case 9: goto _LL39;case 5: goto _LL39;case 6: goto _LL39;case 7: goto _LL39;case 8: goto _LL39;case 12: goto _LL39;default: goto _LL39;};}goto _TLFE;_TLFD: _T1B5= _T32F.f0;_T1B6= (int*)_T1B5;_T1B7= *_T1B6;switch(_T1B7){case 2: _T1B8= _T32F.f1;_T1B9= (int*)_T1B8;_T1BA= *_T1B9;if(_T1BA!=2)goto _TL105;_T1BB= _T32F.f0;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T368=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T1BB;_T367= _T368->f1;}_T1BC= _T32F.f1;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T368=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T1BC;_T366= _T368->f1;}{struct Cyc_Absyn_Tvar*tv2=_T367;struct Cyc_Absyn_Tvar*tv1=_T366;_T1BD= tv2;_T1BE= _T1BD->identity;_T1BF= tv1;_T1C0= _T1BF->identity;
# 493
if(_T1BE==_T1C0)goto _TL107;
Cyc_Unify_fail_because("variable types are not the same");goto _TL108;_TL107: _TL108:
 return;}_TL105: goto _LL39;case 4: _T1C1= _T32F.f1;_T1C2= (int*)_T1C1;_T1C3= *_T1C2;if(_T1C3!=4)goto _TL109;_T1C4= _T32F.f0;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T368=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T1C4;_T1C5= _T368->f1;_T367= _T1C5.elt_type;_T1C6= _T368->f1;_T360= _T1C6.elt_tq;_T1C7= _T368->f1;_T1C8= _T1C7.ptr_atts;_T366= _T1C8.eff;_T1C9= _T368->f1;_T1CA= _T1C9.ptr_atts;_T365= _T1CA.nullable;_T1CB= _T368->f1;_T1CC= _T1CB.ptr_atts;_T364= _T1CC.bounds;_T1CD= _T368->f1;_T1CE= _T1CD.ptr_atts;_T363= _T1CE.zero_term;_T1CF= _T368->f1;_T1D0= _T1CF.ptr_atts;_T35F= _T1D0.autoreleased;_T1D1= _T368->f1;_T1D2= _T1D1.ptr_atts;_T35E= _T1D2.aqual;}_T1D3= _T32F.f1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T368=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T1D3;_T1D4= _T368->f1;_T35D= _T1D4.elt_type;_T1D5= _T368->f1;_T35C= _T1D5.elt_tq;_T1D6= _T368->f1;_T1D7= _T1D6.ptr_atts;_T35B= _T1D7.eff;_T1D8= _T368->f1;_T1D9= _T1D8.ptr_atts;_T35A= _T1D9.nullable;_T1DA= _T368->f1;_T1DB= _T1DA.ptr_atts;_T359= _T1DB.bounds;_T1DC= _T368->f1;_T1DD= _T1DC.ptr_atts;_T358= _T1DD.zero_term;_T1DE= _T368->f1;_T1DF= _T1DE.ptr_atts;_T357= _T1DF.autoreleased;_T1E0= _T368->f1;_T1E1= _T1E0.ptr_atts;_T356= _T1E1.aqual;}{void*t2a=_T367;struct Cyc_Absyn_Tqual tqual2a=_T360;void*rgn2=_T366;void*null2a=_T365;void*b2=_T364;void*zt2=_T363;void*rel2=_T35F;void*aq2=_T35E;void*t1a=_T35D;struct Cyc_Absyn_Tqual tqual1a=_T35C;void*rgn1=_T35B;void*null1a=_T35A;void*b1=_T359;void*zt1=_T358;void*rel1=_T357;void*aq1=_T356;_T1E2= t1a;_T1E3= t2a;_T1E4= cvaruf;_T1E5= env;
# 499
Cyc_Unify_unify_it(_T1E2,_T1E3,_T1E4,_T1E5);_T1E6= rgn2;_T1E7= rgn1;_T1E8= cvaruf;_T1E9= env;
Cyc_Unify_unify_it(_T1E6,_T1E7,_T1E8,_T1E9);{
# 502
const char*orig_failure=Cyc_Unify_failure_reason;_T1EA= aq2;_T1EB= aq1;_T1EC= cvaruf;_T1ED= env;
Cyc_Unify_unify_it(_T1EA,_T1EB,_T1EC,_T1ED);_T1EE= zt1;_T1EF= zt2;_T1F0= cvaruf;_T1F1= env;_T1F2= 
# 505
Cyc_Unify_unify_c(_T1EE,_T1EF,_T1F0,_T1F1);if(_T1F2)goto _TL10B;else{goto _TL10D;}
_TL10D:{struct _tuple13 _T368;_T368.f0= t1;_T368.f1= t2;_T1F3= _T368;}Cyc_Unify_ts_failure= _T1F3;
Cyc_Unify_fail_because("not both zero terminated");goto _TL10C;_TL10B: _TL10C: _T1F4= rel1;_T1F5= rel2;_T1F6= cvaruf;_T1F7= env;_T1F8= 
# 509
Cyc_Unify_unify_c(_T1F4,_T1F5,_T1F6,_T1F7);if(_T1F8)goto _TL10E;else{goto _TL110;}
_TL110:{struct _tuple13 _T368;_T368.f0= t1;_T368.f1= t2;_T1F9= _T368;}Cyc_Unify_ts_failure= _T1F9;
Cyc_Unify_fail_because("not both autoreleased");goto _TL10F;_TL10E: _TL10F:
# 513
 Cyc_Unify_unify_tqual(tqual1a,t1a,tqual2a,t2a);_T1FA= b1;_T1FB= b2;_T1FC= cvaruf;_T1FD= env;_T1FE= 
Cyc_Unify_unify_c(_T1FA,_T1FB,_T1FC,_T1FD);if(_T1FE)goto _TL111;else{goto _TL113;}
_TL113:{struct _tuple13 _T368;_T368.f0= t1;_T368.f1= t2;_T1FF= _T368;}Cyc_Unify_ts_failure= _T1FF;
Cyc_Unify_fail_because("different pointer bounds");goto _TL112;_TL111: _TL112: {
# 519
void*_T368=Cyc_Absyn_compress(b1);_T200= (int*)_T368;_T201= *_T200;if(_T201!=0)goto _TL114;_T202= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T368;_T203= _T202->f1;_T204= (int*)_T203;_T205= *_T204;if(_T205!=14)goto _TL116;
# 521
Cyc_Unify_failure_reason= orig_failure;
return;_TL116: goto _LL4A;_TL114: _LL4A: _T206= null1a;_T207= null2a;_T208= cvaruf;_T209= env;_T20A= 
# 524
Cyc_Unify_unify_c(_T206,_T207,_T208,_T209);if(_T20A)goto _TL118;else{goto _TL11A;}
_TL11A:{struct _tuple13 _T369;_T369.f0= t1;_T369.f1= t2;_T20B= _T369;}Cyc_Unify_ts_failure= _T20B;
Cyc_Unify_fail_because("one pointer may be NULL while the other cannot");goto _TL119;_TL118: _TL119:
# 528
 return;;}}}goto _TL10A;_TL109: goto _LL39;_TL10A:;case 9: _T20C= _T32F.f1;_T20D= (int*)_T20C;_T20E= *_T20D;if(_T20E!=9)goto _TL11B;_T20F= _T32F.f0;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T368=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_T20F;_T367= _T368->f1;}_T210= _T32F.f1;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T368=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_T210;_T366= _T368->f1;}{struct Cyc_Absyn_Exp*e1=_T367;struct Cyc_Absyn_Exp*e2=_T366;_T211= 
# 532
Cyc_Evexp_same_uint_const_exp(e1,e2);if(_T211)goto _TL11D;else{goto _TL11F;}
_TL11F: Cyc_Unify_fail_because("cannot prove expressions are the same");goto _TL11E;_TL11D: _TL11E:
 return;}_TL11B: goto _LL39;case 5: _T212= _T32F.f1;_T213= (int*)_T212;_T214= *_T213;if(_T214!=5)goto _TL120;_T215= _T32F.f0;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T368=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T215;_T216= _T368->f1;_T367= _T216.elt_type;_T217= _T368->f1;_T360= _T217.tq;_T218= _T368->f1;_T366= _T218.num_elts;_T219= _T368->f1;_T365= _T219.zero_term;}_T21A= _T32F.f1;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T368=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T21A;_T21B= _T368->f1;_T364= _T21B.elt_type;_T21C= _T368->f1;_T35C= _T21C.tq;_T21D= _T368->f1;_T355= _T21D.num_elts;_T21E= _T368->f1;_T363= _T21E.zero_term;}{void*t2a=_T367;struct Cyc_Absyn_Tqual tq2a=_T360;struct Cyc_Absyn_Exp*e1=_T366;void*zt1=_T365;void*t1a=_T364;struct Cyc_Absyn_Tqual tq1a=_T35C;struct Cyc_Absyn_Exp*e2=_T355;void*zt2=_T363;_T21F= t1a;_T220= t2a;_T221= cvaruf;_T222= env;
# 538
Cyc_Unify_unify_it(_T21F,_T220,_T221,_T222);
Cyc_Unify_unify_tqual(tq1a,t1a,tq2a,t2a);
Cyc_Unify_failure_reason= "not both zero terminated";_T223= zt1;_T224= zt2;_T225= cvaruf;_T226= env;
Cyc_Unify_unify_it(_T223,_T224,_T225,_T226);_T227= 
Cyc_Unify_unify_const_exp_opt(e1,e2);if(_T227)goto _TL122;else{goto _TL124;}
_TL124: Cyc_Unify_fail_because("different array sizes");goto _TL123;_TL122: _TL123:
 return;}_TL120: goto _LL39;case 6: _T228= _T32F.f1;_T229= (int*)_T228;_T22A= *_T229;if(_T22A!=6)goto _TL125;_T22B= _T32F.f0;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T368=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T22B;_T22C= _T368->f1;_T354= _T22C.tvars;_T22D= _T368->f1;_T367= _T22D.effect;_T22E= _T368->f1;_T360= _T22E.ret_tqual;_T22F= _T368->f1;_T366= _T22F.ret_type;_T230= _T368->f1;_T353= _T230.args;_T231= _T368->f1;_T352= _T231.c_varargs;_T232= _T368->f1;_T351= _T232.cyc_varargs;_T233= _T368->f1;_T350= _T233.qual_bnd;_T234= _T368->f1;_T34F= _T234.attributes;_T235= _T368->f1;_T355= _T235.checks_clause;_T236= _T368->f1;_T34E= _T236.checks_assn;_T237= _T368->f1;_T34D= _T237.requires_clause;_T238= _T368->f1;_T34C= _T238.requires_assn;_T239= _T368->f1;_T34B= _T239.ensures_clause;_T23A= _T368->f1;_T34A= _T23A.ensures_assn;_T23B= _T368->f1;_T349= _T23B.throws_clause;_T23C= _T368->f1;_T348= _T23C.throws_assn;_T23D= _T368->f1;_T347= _T23D.return_value;_T23E= _T368->f1;_T346= _T23E.arg_vardecls;_T23F= _T368->f1;_T345= _T23F.effconstr;}_T240= _T32F.f1;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T368=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T240;_T241= _T368->f1;_T344= _T241.tvars;_T242= _T368->f1;_T365= _T242.effect;_T243= _T368->f1;_T35C= _T243.ret_tqual;_T244= _T368->f1;_T364= _T244.ret_type;_T245= _T368->f1;_T343= _T245.args;_T246= _T368->f1;_T342= _T246.c_varargs;_T247= _T368->f1;_T341= _T247.cyc_varargs;_T248= _T368->f1;_T340= _T248.qual_bnd;_T249= _T368->f1;_T33F= _T249.attributes;_T24A= _T368->f1;_T33E= _T24A.checks_clause;_T24B= _T368->f1;_T33D= _T24B.checks_assn;_T24C= _T368->f1;_T33C= _T24C.requires_clause;_T24D= _T368->f1;_T33B= _T24D.requires_assn;_T24E= _T368->f1;_T33A= _T24E.ensures_clause;_T24F= _T368->f1;_T339= _T24F.ensures_assn;_T250= _T368->f1;_T338= _T250.throws_clause;_T251= _T368->f1;_T337= _T251.throws_assn;_T252= _T368->f1;_T336= _T252.return_value;_T253= _T368->f1;_T335= _T253.arg_vardecls;_T254= _T368->f1;_T334= _T254.effconstr;}{struct Cyc_List_List*tvs2=_T354;void*eff2=_T367;struct Cyc_Absyn_Tqual rt_tq2=_T360;void*rt2=_T366;struct Cyc_List_List*args2=_T353;long c_vararg2=_T352;struct Cyc_Absyn_VarargInfo*cyc_vararg2=_T351;struct Cyc_List_List*qb2=_T350;struct Cyc_List_List*atts2=_T34F;struct Cyc_Absyn_Exp*chk2=_T355;struct Cyc_AssnDef_ExistAssnFn*chk_relns2=_T34E;struct Cyc_Absyn_Exp*req2=_T34D;struct Cyc_AssnDef_ExistAssnFn*req_relns2=_T34C;struct Cyc_Absyn_Exp*ens2=_T34B;struct Cyc_AssnDef_ExistAssnFn*ens_relns2=_T34A;struct Cyc_Absyn_Exp*thrws2=_T349;struct Cyc_AssnDef_ExistAssnFn*thrws_relns2=_T348;struct Cyc_Absyn_Vardecl*return_value2=_T347;struct Cyc_List_List*argvds2=_T346;struct Cyc_List_List*effc2=_T345;struct Cyc_List_List*tvs1=_T344;void*eff1=_T365;struct Cyc_Absyn_Tqual rt_tq1=_T35C;void*rt1=_T364;struct Cyc_List_List*args1=_T343;long c_vararg1=_T342;struct Cyc_Absyn_VarargInfo*cyc_vararg1=_T341;struct Cyc_List_List*qb1=_T340;struct Cyc_List_List*atts1=_T33F;struct Cyc_Absyn_Exp*chk1=_T33E;struct Cyc_AssnDef_ExistAssnFn*chk_relns1=_T33D;struct Cyc_Absyn_Exp*req1=_T33C;struct Cyc_AssnDef_ExistAssnFn*req_relns1=_T33B;struct Cyc_Absyn_Exp*ens1=_T33A;struct Cyc_AssnDef_ExistAssnFn*ens_relns1=_T339;struct Cyc_Absyn_Exp*thrws1=_T338;struct Cyc_AssnDef_ExistAssnFn*thrws_relns1=_T337;struct Cyc_Absyn_Vardecl*return_value1=_T336;struct Cyc_List_List*argvds1=_T335;struct Cyc_List_List*effc1=_T334;{struct _RegionHandle _T368=_new_region(0U,"rgn");struct _RegionHandle*rgn=& _T368;_push_region(rgn);{
# 555
struct Cyc_List_List*inst=0;
_TL127: if(tvs1!=0)goto _TL128;else{goto _TL129;}
_TL128: if(tvs2!=0)goto _TL12A;
Cyc_Unify_fail_because("second function type has too few type variables");goto _TL12B;_TL12A: _TL12B: _T255= tvs1;_T256= _T255->hd;_T257= (struct Cyc_Absyn_Tvar*)_T256;{
void*kb1=_T257->kind;_T258= tvs2;_T259= _T258->hd;_T25A= (struct Cyc_Absyn_Tvar*)_T259;{
void*kb2=_T25A->kind;_T25B= 
Cyc_Unify_unify_kindbound(kb1,kb2);if(_T25B)goto _TL12C;else{goto _TL12E;}
_TL12E:{struct Cyc_String_pa_PrintArg_struct _T369;_T369.tag= 0;_T25E= tvs1;_T25F= _T25E->hd;_T260= (struct Cyc_Absyn_Tvar*)_T25F;
({__typeof__(Cyc_Absynpp_tvar2string(_T260))_T36A=Cyc_Absynpp_tvar2string(_T260);_T369.f1= _T36A;});_T25D= _T369;}{struct Cyc_String_pa_PrintArg_struct _T369=_T25D;{struct Cyc_String_pa_PrintArg_struct _T36A;_T36A.tag= 0;_T262= tvs1;_T263= _T262->hd;_T264= (struct Cyc_Absyn_Tvar*)_T263;_T265= & Cyc_Kinds_bk;_T266= (struct Cyc_Absyn_Kind*)_T265;_T267= 
Cyc_Kinds_tvar_kind(_T264,_T266);({__typeof__(Cyc_Kinds_kind2string(_T267))_T36B=Cyc_Kinds_kind2string(_T267);_T36A.f1= _T36B;});_T261= _T36A;}{struct Cyc_String_pa_PrintArg_struct _T36A=_T261;{struct Cyc_String_pa_PrintArg_struct _T36B;_T36B.tag= 0;_T269= tvs2;_T26A= _T269->hd;_T26B= (struct Cyc_Absyn_Tvar*)_T26A;_T26C= & Cyc_Kinds_bk;_T26D= (struct Cyc_Absyn_Kind*)_T26C;_T26E= 
Cyc_Kinds_tvar_kind(_T26B,_T26D);({__typeof__(Cyc_Kinds_kind2string(_T26E))_T36C=Cyc_Kinds_kind2string(_T26E);_T36B.f1= _T36C;});_T268= _T36B;}{struct Cyc_String_pa_PrintArg_struct _T36B=_T268;void*_T36C[3];_T36C[0]= & _T369;_T36C[1]= & _T36A;_T36C[2]= & _T36B;_T26F= 
# 563
_tag_fat("type var %s has different kinds %s and %s",sizeof(char),42U);_T270= _tag_fat(_T36C,sizeof(void*),3);_T25C= Cyc_aprintf(_T26F,_T270);}}}_T271= _untag_fat_ptr_check_bound(_T25C,sizeof(char),1U);_T272= (const char*)_T271;
# 562
Cyc_Unify_fail_because(_T272);goto _TL12D;_TL12C: _TL12D: _T274= rgn;{struct Cyc_List_List*_T369=_region_malloc(_T274,0U,sizeof(struct Cyc_List_List));_T276= rgn;{struct _tuple15*_T36A=_region_malloc(_T276,0U,sizeof(struct _tuple15));_T277= tvs2;_T278= _T277->hd;
# 566
_T36A->f0= (struct Cyc_Absyn_Tvar*)_T278;_T279= tvs1;_T27A= _T279->hd;_T27B= (struct Cyc_Absyn_Tvar*)_T27A;({__typeof__(Cyc_Absyn_var_type(_T27B))_T36B=Cyc_Absyn_var_type(_T27B);_T36A->f1= _T36B;});_T275= (struct _tuple15*)_T36A;}_T369->hd= _T275;_T369->tl= inst;_T273= (struct Cyc_List_List*)_T369;}inst= _T273;_T27C= tvs1;
tvs1= _T27C->tl;_T27D= tvs2;
tvs2= _T27D->tl;}}goto _TL127;_TL129:
# 570
 if(tvs2==0)goto _TL12F;
Cyc_Unify_fail_because("second function type has too many type variables");goto _TL130;_TL12F: _TL130:
 if(inst==0)goto _TL131;{
struct Cyc_Absyn_FnType_Absyn_Type_struct*newftype1;newftype1= _cycalloc(sizeof(struct Cyc_Absyn_FnType_Absyn_Type_struct));_T27E= newftype1;_T27E->tag= 6;_T27F= newftype1;
_T27F->f1.tvars= 0;_T280= newftype1;_T280->f1.effect= eff1;_T281= newftype1;_T281->f1.ret_tqual= rt_tq1;_T282= newftype1;_T282->f1.ret_type= rt1;_T283= newftype1;_T283->f1.args= args1;_T284= newftype1;_T284->f1.c_varargs= c_vararg1;_T285= newftype1;_T285->f1.cyc_varargs= cyc_vararg1;_T286= newftype1;
_T286->f1.qual_bnd= qb1;_T287= newftype1;_T287->f1.attributes= atts1;_T288= newftype1;_T288->f1.checks_clause= chk1;_T289= newftype1;_T289->f1.checks_assn= chk_relns1;_T28A= newftype1;_T28A->f1.requires_clause= req1;_T28B= newftype1;_T28B->f1.requires_assn= req_relns1;_T28C= newftype1;_T28C->f1.ensures_clause= ens1;_T28D= newftype1;
_T28D->f1.ensures_assn= ens_relns1;_T28E= newftype1;_T28E->f1.throws_clause= thrws1;_T28F= newftype1;_T28F->f1.throws_assn= thrws_relns1;_T290= newftype1;_T290->f1.return_value= return_value1;_T291= newftype1;_T291->f1.arg_vardecls= argvds1;_T292= newftype1;_T292->f1.effconstr= effc1;_T293= rgn;_T294= inst;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T369=_cycalloc(sizeof(struct Cyc_Absyn_FnType_Absyn_Type_struct));_T369->tag= 6;
# 579
_T369->f1.tvars= 0;_T369->f1.effect= eff2;_T369->f1.ret_tqual= rt_tq2;_T369->f1.ret_type= rt2;_T369->f1.args= args2;
_T369->f1.c_varargs= c_vararg2;_T369->f1.cyc_varargs= cyc_vararg2;_T369->f1.qual_bnd= qb2;_T369->f1.attributes= atts2;_T369->f1.checks_clause= chk2;
_T369->f1.checks_assn= chk_relns2;_T369->f1.requires_clause= req2;_T369->f1.requires_assn= req_relns2;_T369->f1.ensures_clause= ens2;_T369->f1.ensures_assn= ens_relns2;
_T369->f1.throws_clause= thrws2;_T369->f1.throws_assn= thrws_relns2;_T369->f1.return_value= return_value2;_T369->f1.arg_vardecls= argvds2;_T369->f1.effconstr= effc2;_T295= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T369;}_T296= (void*)_T295;{
# 577
void*newftype2=Cyc_Tcutil_rsubstitute(_T293,_T294,_T296);_T297= newftype1;_T298= (void*)_T297;_T299= newftype2;_T29A= cvaruf;_T29B= env;
# 583
Cyc_Unify_unify_it(_T298,_T299,_T29A,_T29B);_npop_handler(0);return;}}_TL131:;}_pop_region();}_T29C= rt1;_T29D= rt2;_T29E= cvaruf;_T29F= env;
# 587
Cyc_Unify_unify_it(_T29C,_T29D,_T29E,_T29F);
Cyc_Unify_unify_tqual(rt_tq1,rt1,rt_tq2,rt2);
_TL136: if(args1!=0)goto _TL137;else{goto _TL135;}_TL137: if(args2!=0)goto _TL134;else{goto _TL135;}
_TL134: _T2A0= args1;_T2A1= _T2A0->hd;_T2A2= (struct _tuple8*)_T2A1;{struct _tuple8 _T368=*_T2A2;void*_T369;struct Cyc_Absyn_Tqual _T36A;_T36A= _T368.f1;_T369= _T368.f2;{struct Cyc_Absyn_Tqual tqa=_T36A;void*ta=_T369;_T2A3= args2;_T2A4= _T2A3->hd;_T2A5= (struct _tuple8*)_T2A4;{
struct _tuple8 _T36B=*_T2A5;void*_T36C;struct Cyc_Absyn_Tqual _T36D;_T36D= _T36B.f1;_T36C= _T36B.f2;{struct Cyc_Absyn_Tqual tqb=_T36D;void*tb=_T36C;_T2A6= ta;_T2A7= tb;_T2A8= cvaruf;_T2A9= env;
Cyc_Unify_unify_it(_T2A6,_T2A7,_T2A8,_T2A9);
Cyc_Unify_unify_tqual(tqa,ta,tqb,tb);}}}}_T2AA= args1;
# 589
args1= _T2AA->tl;_T2AB= args2;args2= _T2AB->tl;goto _TL136;_TL135:{struct _tuple13 _T368;
# 595
_T368.f0= t1;_T368.f1= t2;_T2AC= _T368;}Cyc_Unify_ts_failure= _T2AC;
if(args1!=0)goto _TL13A;else{goto _TL13B;}_TL13B: if(args2!=0)goto _TL13A;else{goto _TL138;}
_TL13A: Cyc_Unify_fail_because("function types have different number of arguments");goto _TL139;_TL138: _TL139:
 if(c_vararg1==c_vararg2)goto _TL13C;
Cyc_Unify_fail_because("only one function type takes C varargs");goto _TL13D;_TL13C: _TL13D:{struct _tuple16 _T368;
# 601
_T368.f0= cyc_vararg1;_T368.f1= cyc_vararg2;_T2AD= _T368;}{struct _tuple16 _T368=_T2AD;long _T369;void*_T36A;struct Cyc_Absyn_Tqual _T36B;struct _fat_ptr*_T36C;long _T36D;void*_T36E;struct Cyc_Absyn_Tqual _T36F;struct _fat_ptr*_T370;_T2AE= _T368.f0;if(_T2AE!=0)goto _TL13E;_T2AF= _T368.f1;if(_T2AF!=0)goto _TL140;goto _LL52;_TL140: goto _LL58;_TL13E: _T2B0= _T368.f1;if(_T2B0!=0)goto _TL142;_LL58:
# 606
 Cyc_Unify_fail_because("only one function type takes varargs");goto _TL143;_TL142: _T2B1= _T368.f0;{struct Cyc_Absyn_VarargInfo _T371=*_T2B1;_T370= _T371.name;_T36F= _T371.tq;_T36E= _T371.type;_T36D= _T371.inject;}_T2B2= _T368.f1;{struct Cyc_Absyn_VarargInfo _T371=*_T2B2;_T36C= _T371.name;_T36B= _T371.tq;_T36A= _T371.type;_T369= _T371.inject;}{struct _fat_ptr*n1=_T370;struct Cyc_Absyn_Tqual tq1=_T36F;void*tp1=_T36E;long i1=_T36D;struct _fat_ptr*n2=_T36C;struct Cyc_Absyn_Tqual tq2=_T36B;void*tp2=_T36A;long i2=_T369;_T2B3= tp1;_T2B4= tp2;_T2B5= cvaruf;_T2B6= env;
# 608
Cyc_Unify_unify_it(_T2B3,_T2B4,_T2B5,_T2B6);
Cyc_Unify_unify_tqual(tq1,tp1,tq2,tp2);
if(i1==i2)goto _TL144;
Cyc_Unify_fail_because("only one function type injects varargs");goto _TL145;_TL144: _TL145:;}_TL143: _LL52:;}{
# 615
long bad_effect;
if(eff1!=0)goto _TL146;if(eff2!=0)goto _TL146;
bad_effect= 0;goto _TL147;
_TL146: if(eff1==0)goto _TL14A;else{goto _TL14B;}_TL14B: if(eff2==0)goto _TL14A;else{goto _TL148;}
_TL14A: bad_effect= 1;goto _TL149;
# 621
_TL148: _T2B7= Cyc_Unify_unify_effect(eff1,eff2);bad_effect= !_T2B7;_TL149: _TL147:{struct _tuple13 _T368;
_T368.f0= t1;_T368.f1= t2;_T2B8= _T368;}Cyc_Unify_ts_failure= _T2B8;_T2B9= bad_effect;
if(!_T2B9)goto _TL14C;{struct Cyc_String_pa_PrintArg_struct _T368;_T368.tag= 0;_T2BC= eff1;_T2BD= (unsigned long long)_T2BC;
# 625
if(!_T2BD)goto _TL14E;({__typeof__(Cyc_Absynpp_typ2string(eff1))_T369=Cyc_Absynpp_typ2string(eff1);_T368.f1= _T369;});goto _TL14F;_TL14E: _T2BE= _tag_fat("-",sizeof(char),2U);_T368.f1= _T2BE;_TL14F: _T2BB= _T368;}{struct Cyc_String_pa_PrintArg_struct _T368=_T2BB;{struct Cyc_String_pa_PrintArg_struct _T369;_T369.tag= 0;_T2C0= eff2;_T2C1= (unsigned long long)_T2C0;
if(!_T2C1)goto _TL150;({__typeof__(Cyc_Absynpp_typ2string(eff2))_T36A=Cyc_Absynpp_typ2string(eff2);_T369.f1= _T36A;});goto _TL151;_TL150: _T2C2= _tag_fat("-",sizeof(char),2U);_T369.f1= _T2C2;_TL151: _T2BF= _T369;}{struct Cyc_String_pa_PrintArg_struct _T369=_T2BF;void*_T36A[2];_T36A[0]= & _T368;_T36A[1]= & _T369;_T2C3= 
# 624
_tag_fat("function effects (%s,%s) do not match",sizeof(char),38U);_T2C4= _tag_fat(_T36A,sizeof(void*),2);_T2BA= Cyc_aprintf(_T2C3,_T2C4);}}_T2C5= _untag_fat_ptr_check_bound(_T2BA,sizeof(char),1U);_T2C6= (const char*)_T2C5;Cyc_Unify_fail_because(_T2C6);goto _TL14D;_TL14C: _TL14D: _T2C7= 
# 627
Cyc_Atts_equiv_fn_atts(atts2,atts1);if(_T2C7)goto _TL152;else{goto _TL154;}
_TL154: Cyc_Unify_fail_because("function types have different attributes");goto _TL153;_TL152: _TL153: _T2C8= 
# 630
Cyc_Tcutil_cmp_effect_constraints(effc1,effc2);if(!_T2C8)goto _TL155;
Cyc_Unify_fail_because("function types have different effect constraints");goto _TL156;_TL155: _TL156: {
# 635
struct Cyc_List_List*terms=0;{
struct Cyc_List_List*vds=argvds1;_TL15A: if(vds!=0)goto _TL158;else{goto _TL159;}
_TL158:{struct Cyc_List_List*_T368=_cycalloc(sizeof(struct Cyc_List_List));_T2CB= vds;_T2CC= _T2CB->hd;_T2CD= (struct Cyc_Absyn_Vardecl*)_T2CC;if(_T2CD!=0)goto _TL15B;_T2CA= 0;goto _TL15C;_TL15B: _T2CE= vds;_T2CF= _T2CE->hd;_T2CA= (struct Cyc_Absyn_Vardecl*)_T2CF;_TL15C: _T2D1= vds;_T2D2= _T2D1->hd;_T2D3= (struct Cyc_Absyn_Vardecl*)_T2D2;
if(_T2D3!=0)goto _TL15D;_T2D0= 0;goto _TL15E;_TL15D: _T2D4= vds;_T2D5= _T2D4->hd;_T2D6= (struct Cyc_Absyn_Vardecl*)_T2D5;_T2D0= _T2D6->type;_TL15E:
# 637
({__typeof__(Cyc_AssnDef_fresh_var(_T2CA,_T2D0))_T369=Cyc_AssnDef_fresh_var(_T2CA,_T2D0);_T368->hd= _T369;});
# 639
_T368->tl= terms;_T2C9= (struct Cyc_List_List*)_T368;}
# 637
terms= _T2C9;_T2D7= vds;
# 636
vds= _T2D7->tl;goto _TL15A;_TL159:;}
# 640
terms= Cyc_List_imp_rev(terms);{struct Cyc_List_List*_T368=_cycalloc(sizeof(struct Cyc_List_List));
# 642
({__typeof__(Cyc_AssnDef_fresh_var(0,0))_T369=Cyc_AssnDef_fresh_var(0,0);_T368->hd= _T369;});_T368->tl= terms;_T2D8= (struct Cyc_List_List*)_T368;}terms= _T2D8;_T2D9= 
# 647
Cyc_Unify_check_logical_equivalence(terms,chk_relns1,chk_relns2);if(_T2D9)goto _TL15F;else{goto _TL161;}
_TL161: Cyc_Unify_fail_because("@check clauses not equivalent");goto _TL160;_TL15F: _TL160: _T2DA= 
Cyc_Unify_check_logical_equivalence(terms,req_relns1,req_relns2);if(_T2DA)goto _TL162;else{goto _TL164;}
_TL164: Cyc_Unify_fail_because("@requires clauses not equivalent");goto _TL163;_TL162: _TL163:{struct Cyc_List_List*_T368=_cycalloc(sizeof(struct Cyc_List_List));
# 652
({__typeof__(Cyc_AssnDef_fresh_var(0,0))_T369=Cyc_AssnDef_fresh_var(0,0);_T368->hd= _T369;});_T368->tl= terms;_T2DB= (struct Cyc_List_List*)_T368;}terms= _T2DB;{struct Cyc_List_List*_T368=_cycalloc(sizeof(struct Cyc_List_List));
({__typeof__(Cyc_AssnDef_fresh_var(0,0))_T369=Cyc_AssnDef_fresh_var(0,0);_T368->hd= _T369;});_T368->tl= terms;_T2DC= (struct Cyc_List_List*)_T368;}_T2DD= ens_relns1;_T2DE= ens_relns2;_T2DF= Cyc_Unify_check_logical_equivalence(_T2DC,_T2DD,_T2DE);if(_T2DF)goto _TL165;else{goto _TL167;}
# 655
_TL167: Cyc_Unify_fail_because("@ensures clauses not equivalent");goto _TL166;_TL165: _TL166: _T2E0= 
Cyc_Unify_check_logical_equivalence(terms,thrws_relns1,thrws_relns2);if(_T2E0)goto _TL168;else{goto _TL16A;}
_TL16A: Cyc_Unify_fail_because("@throws clauses not equivalent");goto _TL169;_TL168: _TL169:
 return;}}}_TL125: goto _LL39;case 7: _T2E1= _T32F.f1;_T2E2= (int*)_T2E1;_T2E3= *_T2E2;if(_T2E3!=7)goto _TL16B;_T2E4= _T32F.f0;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T368=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T2E4;_T333= _T368->f1;_T352= _T368->f2;_T354= _T368->f3;}_T2E5= _T32F.f1;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T368=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T2E5;_T332= _T368->f1;_T342= _T368->f2;_T353= _T368->f3;}{enum Cyc_Absyn_AggrKind k2=_T333;long tup2=_T352;struct Cyc_List_List*fs2=_T354;enum Cyc_Absyn_AggrKind k1=_T332;long tup1=_T342;struct Cyc_List_List*fs1=_T353;_T2E6= k1;_T2E7= (int)_T2E6;_T2E8= k2;_T2E9= (int)_T2E8;
# 661
if(_T2E7==_T2E9)goto _TL16D;
Cyc_Unify_fail_because("struct and union type");goto _TL16E;_TL16D: _TL16E:
 _TL172: if(fs1!=0)goto _TL173;else{goto _TL171;}_TL173: if(fs2!=0)goto _TL170;else{goto _TL171;}
_TL170: _T2EA= fs1;_T2EB= _T2EA->hd;{struct Cyc_Absyn_Aggrfield*f1=(struct Cyc_Absyn_Aggrfield*)_T2EB;_T2EC= fs2;_T2ED= _T2EC->hd;{
struct Cyc_Absyn_Aggrfield*f2=(struct Cyc_Absyn_Aggrfield*)_T2ED;_T2EE= f1;_T2EF= _T2EE->name;_T2F0= f2;_T2F1= _T2F0->name;_T2F2= 
Cyc_strptrcmp(_T2EF,_T2F1);if(_T2F2==0)goto _TL174;
Cyc_Unify_fail_because("different member names");goto _TL175;_TL174: _TL175: _T2F3= f1;_T2F4= _T2F3->type;_T2F5= f2;_T2F6= _T2F5->type;_T2F7= cvaruf;_T2F8= env;
Cyc_Unify_unify_it(_T2F4,_T2F6,_T2F7,_T2F8);_T2F9= f1;_T2FA= _T2F9->tq;_T2FB= f1;_T2FC= _T2FB->type;_T2FD= f2;_T2FE= _T2FD->tq;_T2FF= f2;_T300= _T2FF->type;
Cyc_Unify_unify_tqual(_T2FA,_T2FC,_T2FE,_T300);{struct _tuple13 _T368;
_T368.f0= t1;_T368.f1= t2;_T301= _T368;}Cyc_Unify_ts_failure= _T301;_T302= f1;_T303= _T302->attributes;_T304= f2;_T305= _T304->attributes;_T306= 
Cyc_Atts_same_atts(_T303,_T305);if(_T306)goto _TL176;else{goto _TL178;}
_TL178: Cyc_Unify_fail_because("different attributes on member");goto _TL177;_TL176: _TL177: _T307= f1;_T308= _T307->width;_T309= f2;_T30A= _T309->width;_T30B= 
Cyc_Unify_unify_const_exp_opt(_T308,_T30A);if(_T30B)goto _TL179;else{goto _TL17B;}
_TL17B: Cyc_Unify_fail_because("different bitfield widths on member");goto _TL17A;_TL179: _TL17A: _T30C= f1;_T30D= _T30C->requires_clause;_T30E= f2;_T30F= _T30E->requires_clause;_T310= 
Cyc_Unify_unify_const_exp_opt(_T30D,_T30F);if(_T310)goto _TL17C;else{goto _TL17E;}
_TL17E: Cyc_Unify_fail_because("different @requires clauses on member");goto _TL17D;_TL17C: _TL17D:;}}_T311= fs1;
# 663
fs1= _T311->tl;_T312= fs2;fs2= _T312->tl;goto _TL172;_TL171:
# 678
 if(fs1!=0)goto _TL181;else{goto _TL182;}_TL182: if(fs2!=0)goto _TL181;else{goto _TL17F;}
_TL181: Cyc_Unify_fail_because("different number of members");goto _TL180;_TL17F: _TL180:
 return;}_TL16B: goto _LL39;case 8: _T313= _T32F.f1;_T314= (int*)_T313;_T315= *_T314;if(_T315!=8)goto _TL183;_T316= _T32F.f0;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T368=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T316;_T354= _T368->f2;_T331= _T368->f3;}_T317= _T32F.f1;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T368=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T317;_T353= _T368->f2;_T330= _T368->f3;}{struct Cyc_List_List*ts1=_T354;struct Cyc_Absyn_Typedefdecl*td1=_T331;struct Cyc_List_List*ts2=_T353;struct Cyc_Absyn_Typedefdecl*td2=_T330;
# 683
if(td1==td2)goto _TL185;
Cyc_Unify_fail_because("different abstract typedefs");goto _TL186;_TL185: _TL186:
 Cyc_Unify_failure_reason= "type parameters to typedef differ";_T318= ts1;_T319= ts2;_T31A= cvaruf;_T31B= env;
Cyc_Unify_unify_list(_T318,_T319,_T31A,_T31B);
return;}_TL183: goto _LL39;case 12: _T31C= _T32F.f1;_T31D= (int*)_T31C;_T31E= *_T31D;if(_T31E!=12)goto _TL187;_T31F= _T32F.f0;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T368=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T31F;_T347= _T368->f1;_T34E= _T368->f3;}_T320= _T32F.f1;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T368=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T320;_T336= _T368->f1;_T34C= _T368->f3;}{struct Cyc_Absyn_Vardecl*vd1=_T347;struct Cyc_AssnDef_ExistAssnFn*a1=_T34E;struct Cyc_Absyn_Vardecl*vd2=_T336;struct Cyc_AssnDef_ExistAssnFn*a2=_T34C;_T321= vd1;_T322= _T321->type;_T323= vd2;_T324= _T323->type;_T325= 
# 690
Cyc_Unify_unify(_T322,_T324);if(_T325)goto _TL189;else{goto _TL18B;}
_TL18B: Cyc_Unify_fail_because("@subset types have distinct base types");goto _TL18A;_TL189: _TL18A: _T326= vd1;_T327= vd1;_T328= _T327->type;{
void*t=Cyc_AssnDef_fresh_var(_T326,_T328);{struct Cyc_List_List*_T368=_cycalloc(sizeof(struct Cyc_List_List));
_T368->hd= t;_T368->tl= 0;_T329= (struct Cyc_List_List*)_T368;}_T32A= a1;_T32B= a2;_T32C= Cyc_Unify_check_logical_equivalence(_T329,_T32A,_T32B);if(_T32C)goto _TL18C;else{goto _TL18E;}
_TL18E: Cyc_Unify_fail_because("@subset predicates are not equivalent");goto _TL18D;_TL18C: _TL18D:
 return;}}_TL187: goto _LL39;default: _LL39: _T32D= & Cyc_Unify_Unify_val;_T32E= (struct Cyc_Unify_Unify_exn_struct*)_T32D;_rethrow(_T32E);}_TLFE: _TLBE: _TLAB: _LL0:;}}
