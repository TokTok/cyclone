#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};extern char Cyc_Core_Not_found[10U];struct Cyc___cycFILE;
# 53 "./cyclone/library/std/cycboot.h"
extern struct Cyc___cycFILE*Cyc_stderr;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};
# 75
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 100
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 179 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);
# 185
extern struct Cyc_List_List*Cyc_List_append(struct Cyc_List_List*,struct Cyc_List_List*);
# 196
extern struct Cyc_List_List*Cyc_List_imp_append(struct Cyc_List_List*,struct Cyc_List_List*);
# 331
extern void*Cyc_List_assoc_cmp(const struct _CycFn*,struct Cyc_List_List*,void*);
# 52 "./cyclone/library/std/string.h"
extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);struct Cyc_AssnDef_ExistAssnFn;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple0{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};
# 148 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{intptr_t print_const: 1;intptr_t q_volatile: 1;intptr_t q_restrict: 1;intptr_t real_const: 1;uintptr_t loc;};
# 187
enum Cyc_Absyn_AggrKind{Cyc_Absyn_StructA =0U,Cyc_Absyn_UnionA =1U};
# 211 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_AliasHint{Cyc_Absyn_UniqueHint =0U,Cyc_Absyn_RefcntHint =1U,Cyc_Absyn_RestrictedHint =2U,Cyc_Absyn_NoHint =3U};
# 218
enum Cyc_Absyn_KindQual{Cyc_Absyn_AnyKind =0U,Cyc_Absyn_MemKind =1U,Cyc_Absyn_BoxKind =2U,Cyc_Absyn_EffKind =3U,Cyc_Absyn_IntKind =4U,Cyc_Absyn_BoolKind =5U,Cyc_Absyn_PtrBndKind =6U,Cyc_Absyn_AqualKind =7U};struct Cyc_Absyn_Kind{enum Cyc_Absyn_KindQual kind;enum Cyc_Absyn_AliasHint aliashint;};struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct{int tag;struct Cyc_Absyn_Kind*f1;};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;intptr_t inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;intptr_t c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct{int tag;void*f1;};struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct{int tag;void*f1;void*f2;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_VarType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Tvar*f1;};struct Cyc_Absyn_Exp{void*topt;void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Stmt{void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Pat{void*r;void*topt;uintptr_t loc;};struct Cyc_Absyn_Switch_clause{struct Cyc_Absyn_Pat*pattern;struct Cyc_Core_Opt*pat_vars;struct Cyc_Absyn_Exp*where_clause;struct Cyc_Absyn_Stmt*body;uintptr_t loc;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;uintptr_t varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;intptr_t escapes;intptr_t is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;intptr_t is_inline;struct _tuple0*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;intptr_t escapes;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;intptr_t tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;intptr_t expected_mem_kind;};struct Cyc_Absyn_Datatypedecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*fields;intptr_t is_extensible;};struct Cyc_Absyn_Enumdecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_Core_Opt*fields;};struct Cyc_Absyn_Typedefdecl{struct _tuple0*name;struct Cyc_Absyn_Tqual tq;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*kind;void*defn;struct Cyc_List_List*atts;intptr_t extern_c;};
# 1051
int Cyc_Absyn_qvar_cmp(struct _tuple0*,struct _tuple0*);
# 1099
extern void*Cyc_Absyn_heap_rgn_type;
# 1101
extern void*Cyc_Absyn_al_qual_type;
# 1105
extern void*Cyc_Absyn_false_type;
# 1107
extern void*Cyc_Absyn_var_type(struct Cyc_Absyn_Tvar*);extern void*Cyc_Absyn_join_eff(struct Cyc_List_List*);
# 1121
extern struct _tuple0*Cyc_Absyn_exn_name;
struct Cyc_Absyn_Datatypedecl*Cyc_Absyn_exn_tud (void);
# 1155
void*Cyc_Absyn_fatptr_type(void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*);
# 63 "cyclone/library/compiler/absynpp.h"
struct _fat_ptr Cyc_Absynpp_typ2string(void*);
# 101
struct _fat_ptr Cyc_Absynpp_effconstr2string(struct Cyc_List_List*);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};
# 62 "./cyclone/library/std/dict.h"
extern struct Cyc_Dict_Dict Cyc_Dict_empty(const struct _CycFn*);
# 87
extern struct Cyc_Dict_Dict Cyc_Dict_insert(struct Cyc_Dict_Dict,void*,void*);
# 108
extern void*Cyc_Dict_lookup(struct Cyc_Dict_Dict,void*);
# 170
extern struct Cyc_Dict_Dict Cyc_Dict_copy(struct Cyc_Dict_Dict);extern char Cyc_Tcenv_Env_error[10U];struct Cyc_Tcenv_Env_error_exn_struct{char*tag;};struct Cyc_Tcenv_Genv{struct Cyc_Dict_Dict aggrdecls;struct Cyc_Dict_Dict datatypedecls;struct Cyc_Dict_Dict enumdecls;struct Cyc_Dict_Dict typedefs;struct Cyc_Dict_Dict ordinaries;};struct Cyc_Tcenv_Fenv;struct Cyc_Tcenv_Tenv{struct Cyc_List_List*ns;struct Cyc_Tcenv_Genv*ae;struct Cyc_Tcenv_Fenv*le;intptr_t allow_valueof: 1;intptr_t in_extern_c_include: 1;intptr_t in_tempest: 1;intptr_t tempest_generalize: 1;intptr_t in_extern_c_inc_repeat: 1;};
# 88 "cyclone/library/compiler/tcenv.h"
enum Cyc_Tcenv_NewStatus{Cyc_Tcenv_NoneNew =0U,Cyc_Tcenv_InNew =1U,Cyc_Tcenv_InNewAggr =2U};
# 155
extern void*Cyc_Tcenv_glob_curr_rgn;
# 30 "cyclone/library/compiler/currgn.h"
struct Cyc_Absyn_Tvar*Cyc_CurRgn_curr_rgn_tvar (void);
void*Cyc_CurRgn_curr_rgn_type (void);
# 34 "cyclone/library/compiler/kinds.h"
extern struct Cyc_Absyn_Kind Cyc_Kinds_ek;
# 92 "cyclone/library/compiler/kinds.h"
struct Cyc_Core_Opt Cyc_Kinds_tvar_kind_opt(struct Cyc_Absyn_Tvar*);
# 129 "cyclone/library/compiler/tcutil.h"
int Cyc_Tcutil_typecmp(void*,void*);
# 145
intptr_t Cyc_Tcutil_subset_effect(intptr_t,void*,void*);
# 147
intptr_t Cyc_Tcutil_check_eff_in_cap(uintptr_t,intptr_t,void*,struct Cyc_List_List*,void*);
# 149
intptr_t Cyc_Tcutil_satisfies_effect_constraints(uintptr_t,struct Cyc_List_List*,struct Cyc_List_List*);
# 168
void Cyc_Tcutil_check_unique_tvars(uintptr_t,struct Cyc_List_List*);
# 209
struct Cyc_Absyn_Tvar*Cyc_Tcutil_new_tvar(void*);
# 211
int Cyc_Tcutil_new_tvar_id (void);
# 213
void Cyc_Tcutil_add_tvar_identity(struct Cyc_Absyn_Tvar*);
void Cyc_Tcutil_add_tvar_identities(struct Cyc_List_List*);
# 262
struct Cyc_List_List*Cyc_Tcutil_get_aquals_bounds(struct Cyc_Absyn_Fndecl*);struct Cyc___cycFILE;
# 98 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct Cyc___cycFILE*Cyc_stderr;
# 127
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 161
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Typ_Warn_Warg_struct{int tag;void*f1;};
# 79 "cyclone/library/compiler/warn.h"
void Cyc_Warn_err2(uintptr_t,struct _fat_ptr);char Cyc_Tcenv_Env_error[10U]="Env_error";
# 53 "cyclone/library/compiler/tcenv.cyc"
struct Cyc_Tcenv_Env_error_exn_struct Cyc_Tcenv_Env_error_val={Cyc_Tcenv_Env_error};
# 55
void*Cyc_Tcenv_env_err(struct _fat_ptr msg){struct Cyc_Tcenv_Env_error_exn_struct*_T0;struct Cyc_Tcenv_Env_error_exn_struct*_T1;_T0= & Cyc_Tcenv_Env_error_val;_T1= (struct Cyc_Tcenv_Env_error_exn_struct*)_T0;_rethrow(_T1);}struct _tuple13{struct Cyc_Absyn_Switch_clause*f0;struct Cyc_List_List*f1;struct Cyc_List_List*f2;};struct Cyc_Tcenv_SharedFenv{void*return_typ;struct Cyc_List_List*delayed_effect_checks;struct Cyc_List_List*delayed_constraint_checks;};struct Cyc_Tcenv_FenvFlags{enum Cyc_Tcenv_NewStatus in_new;intptr_t in_notreadctxt: 1;intptr_t in_lhs: 1;intptr_t abstract_ok: 1;intptr_t in_stmt_exp: 1;};struct Cyc_Tcenv_InitialConstraint_Tcenv_StoreConstraintEnv_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Tcenv_LastConstraint_Tcenv_StoreConstraintEnv_struct{int tag;void*f1;};struct Cyc_Tcenv_Fenv{struct Cyc_Tcenv_SharedFenv*shared;struct Cyc_List_List*type_vars;struct Cyc_List_List*aquals_bounds;const struct _tuple13*ctrl_env;void*capability;void*curr_rgn;void*curr_lifo_rgn;struct Cyc_Tcenv_FenvFlags flags;void*lastconstraint;struct Cyc_List_List*effconstr;};extern int Cyc_Absyn_qvar_cmp(struct _tuple0*,struct _tuple0*);int  __attribute__((weak )) Cyc_Absyn_qvar_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Absyn_qvar_cmp((struct _tuple0*)a0,(struct _tuple0*)a1);}const struct _CycFn Cyc_Absyn_qvar_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_qvar_cmp__entry,(void(*)(void))Cyc_Absyn_qvar_cmp};
# 135
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_tc_init (void){struct Cyc_Tcenv_Genv*_T0;const struct _CycFn*_T1;struct Cyc_Tcenv_Genv*_T2;const struct _CycFn*_T3;struct Cyc_Tcenv_Genv*_T4;const struct _CycFn*_T5;struct Cyc_Tcenv_Genv*_T6;const struct _CycFn*_T7;struct Cyc_Tcenv_Genv*_T8;const struct _CycFn*_T9;struct Cyc_Tcenv_Genv*_TA;struct Cyc_Tcenv_Genv*_TB;struct Cyc_Dict_Dict _TC;struct _tuple0*_TD;void*_TE;struct Cyc_Absyn_Datatypedecl**_TF;void*_T10;struct Cyc_Tcenv_Tenv*_T11;
# 137
struct Cyc_Tcenv_Genv*ae;ae= _cycalloc(sizeof(struct Cyc_Tcenv_Genv));_T0= ae;_T1= & Cyc_Absyn_qvar_cmp__fn;({__typeof__(Cyc_Dict_empty(_T1))_T12=Cyc_Dict_empty(_T1);_T0->aggrdecls= _T12;});_T2= ae;_T3= & Cyc_Absyn_qvar_cmp__fn;
({__typeof__(Cyc_Dict_empty(_T3))_T12=Cyc_Dict_empty(_T3);_T2->datatypedecls= _T12;});_T4= ae;_T5= & Cyc_Absyn_qvar_cmp__fn;
({__typeof__(Cyc_Dict_empty(_T5))_T12=Cyc_Dict_empty(_T5);_T4->enumdecls= _T12;});_T6= ae;_T7= & Cyc_Absyn_qvar_cmp__fn;
({__typeof__(Cyc_Dict_empty(_T7))_T12=Cyc_Dict_empty(_T7);_T6->typedefs= _T12;});_T8= ae;_T9= & Cyc_Absyn_qvar_cmp__fn;
({__typeof__(Cyc_Dict_empty(_T9))_T12=Cyc_Dict_empty(_T9);_T8->ordinaries= _T12;});_TA= ae;_TB= ae;_TC= _TB->datatypedecls;_TD= Cyc_Absyn_exn_name;_TE= (void*)_TD;{struct Cyc_Absyn_Datatypedecl**_T12=_cycalloc(sizeof(struct Cyc_Absyn_Datatypedecl*));
({__typeof__(Cyc_Absyn_exn_tud())_T13=Cyc_Absyn_exn_tud();*_T12= _T13;});_TF= (struct Cyc_Absyn_Datatypedecl**)_T12;}_T10= (void*)_TF;({__typeof__(Cyc_Dict_insert(_TC,_TE,_T10))_T12=Cyc_Dict_insert(_TC,_TE,_T10);_TA->datatypedecls= _T12;});{struct Cyc_Tcenv_Tenv*_T12=_cycalloc(sizeof(struct Cyc_Tcenv_Tenv));
_T12->ns= 0;_T12->ae= ae;_T12->le= 0;_T12->allow_valueof= (intptr_t)0;_T12->in_extern_c_include= (intptr_t)0;_T12->in_tempest= (intptr_t)0;_T12->tempest_generalize= (intptr_t)0;_T12->in_extern_c_inc_repeat= (intptr_t)0;_T11= (struct Cyc_Tcenv_Tenv*)_T12;}return _T11;}struct _tuple14{void*f0;intptr_t f1;};
# 145
void*Cyc_Tcenv_lookup_ordinary_global(struct Cyc_Tcenv_Tenv*te,uintptr_t loc,struct _tuple0*q,intptr_t is_use){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Tcenv_Genv*_T1;struct Cyc_Dict_Dict _T2;struct _tuple0*_T3;void*_T4;void*_T5;intptr_t _T6;struct _tuple14*_T7;struct _tuple14*_T8;struct _tuple14 _T9;void*_TA;_T0= te;_T1= _T0->ae;_T2= _T1->ordinaries;_T3= q;_T4= (void*)_T3;_T5= Cyc_Dict_lookup(_T2,_T4);{
struct _tuple14*ans=(struct _tuple14*)_T5;_T6= is_use;
if(!_T6)goto _TL0;_T7= ans;
(*_T7).f1= (intptr_t)1;goto _TL1;_TL0: _TL1: _T8= ans;_T9= *_T8;_TA= _T9.f0;
return _TA;}}
# 151
struct Cyc_Absyn_Aggrdecl**Cyc_Tcenv_lookup_aggrdecl(struct Cyc_Tcenv_Tenv*te,uintptr_t loc,struct _tuple0*q){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Tcenv_Genv*_T1;struct Cyc_Dict_Dict _T2;struct _tuple0*_T3;void*_T4;void*_T5;struct Cyc_Absyn_Aggrdecl**_T6;_T0= te;_T1= _T0->ae;_T2= _T1->aggrdecls;_T3= q;_T4= (void*)_T3;_T5= Cyc_Dict_lookup(_T2,_T4);_T6= (struct Cyc_Absyn_Aggrdecl**)_T5;
return _T6;}
# 154
struct Cyc_Absyn_Datatypedecl**Cyc_Tcenv_lookup_datatypedecl(struct Cyc_Tcenv_Tenv*te,uintptr_t loc,struct _tuple0*q){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Tcenv_Genv*_T1;struct Cyc_Dict_Dict _T2;struct _tuple0*_T3;void*_T4;void*_T5;struct Cyc_Absyn_Datatypedecl**_T6;_T0= te;_T1= _T0->ae;_T2= _T1->datatypedecls;_T3= q;_T4= (void*)_T3;_T5= Cyc_Dict_lookup(_T2,_T4);_T6= (struct Cyc_Absyn_Datatypedecl**)_T5;
return _T6;}
# 157
struct Cyc_Absyn_Datatypedecl***Cyc_Tcenv_lookup_xdatatypedecl(struct _RegionHandle*r,struct Cyc_Tcenv_Tenv*te,uintptr_t loc,struct _tuple0*q){struct Cyc_Absyn_Datatypedecl***_T0;struct _RegionHandle*_T1;struct Cyc_Tcenv_Tenv*_T2;struct Cyc_Tcenv_Genv*_T3;struct Cyc_Dict_Dict _T4;struct _tuple0*_T5;void*_T6;void*_T7;_T1= r;{struct Cyc_Absyn_Datatypedecl***_T8=_region_malloc(_T1,0U,sizeof(struct Cyc_Absyn_Datatypedecl**));_T2= te;_T3= _T2->ae;_T4= _T3->datatypedecls;_T5= q;_T6= (void*)_T5;_T7= Cyc_Dict_lookup(_T4,_T6);
*_T8= (struct Cyc_Absyn_Datatypedecl**)_T7;_T0= (struct Cyc_Absyn_Datatypedecl***)_T8;}return _T0;}
# 160
struct Cyc_Absyn_Enumdecl**Cyc_Tcenv_lookup_enumdecl(struct Cyc_Tcenv_Tenv*te,uintptr_t loc,struct _tuple0*q){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Tcenv_Genv*_T1;struct Cyc_Dict_Dict _T2;struct _tuple0*_T3;void*_T4;void*_T5;struct Cyc_Absyn_Enumdecl**_T6;_T0= te;_T1= _T0->ae;_T2= _T1->enumdecls;_T3= q;_T4= (void*)_T3;_T5= Cyc_Dict_lookup(_T2,_T4);_T6= (struct Cyc_Absyn_Enumdecl**)_T5;
return _T6;}
# 163
struct Cyc_Absyn_Typedefdecl*Cyc_Tcenv_lookup_typedefdecl(struct Cyc_Tcenv_Tenv*te,uintptr_t loc,struct _tuple0*q){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Tcenv_Genv*_T1;struct Cyc_Dict_Dict _T2;struct _tuple0*_T3;void*_T4;void*_T5;struct Cyc_Absyn_Typedefdecl*_T6;_T0= te;_T1= _T0->ae;_T2= _T1->typedefs;_T3= q;_T4= (void*)_T3;_T5= Cyc_Dict_lookup(_T2,_T4);_T6= (struct Cyc_Absyn_Typedefdecl*)_T5;
return _T6;}
# 169
static struct Cyc_Tcenv_Fenv*Cyc_Tcenv_get_fenv(struct Cyc_Tcenv_Tenv*te,struct _fat_ptr err_msg){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Tcenv_Fenv*_T1;_T0= te;{
struct Cyc_Tcenv_Fenv*le=_T0->le;
if(le!=0)goto _TL2;Cyc_Tcenv_env_err(err_msg);goto _TL3;_TL2: _TL3: _T1= le;
# 173
return _T1;}}
# 175
static struct Cyc_Tcenv_Tenv*Cyc_Tcenv_put_fenv(struct Cyc_Tcenv_Tenv*te,struct Cyc_Tcenv_Fenv*fe){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Tcenv_Fenv*_T1;struct _fat_ptr _T2;struct Cyc_Tcenv_Tenv*_T3;struct Cyc_Tcenv_Tenv*_T4;struct Cyc_Tcenv_Tenv*_T5;struct Cyc_Tcenv_Tenv*_T6;_T0= te;_T1= _T0->le;
if(_T1!=0)goto _TL4;_T2= 
_tag_fat("put_fenv",sizeof(char),9U);Cyc_Tcenv_env_err(_T2);goto _TL5;_TL4: _TL5: {
struct Cyc_Tcenv_Tenv*ans;ans= _cycalloc(sizeof(struct Cyc_Tcenv_Tenv));_T3= ans;_T4= te;*_T3= *_T4;_T5= ans;
_T5->le= fe;_T6= ans;
return _T6;}}
# 182
static struct Cyc_Tcenv_Tenv*Cyc_Tcenv_put_emptyfenv(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Tcenv_Tenv*_T2;struct Cyc_Tcenv_Tenv*_T3;
struct Cyc_Tcenv_Tenv*ans;ans= _cycalloc(sizeof(struct Cyc_Tcenv_Tenv));_T0= ans;_T1= te;*_T0= *_T1;_T2= ans;
_T2->le= 0;_T3= ans;
return _T3;}
# 188
void*Cyc_Tcenv_return_typ(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Tenv*_T0;struct _fat_ptr _T1;struct Cyc_Tcenv_Fenv*_T2;struct Cyc_Tcenv_SharedFenv*_T3;void*_T4;_T0= te;_T1= _tag_fat("return_typ",sizeof(char),11U);_T2= Cyc_Tcenv_get_fenv(_T0,_T1);_T3= _T2->shared;_T4= _T3->return_typ;return _T4;}
# 190
struct Cyc_List_List*Cyc_Tcenv_lookup_type_vars(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Tcenv_Fenv*_T2;struct Cyc_Tcenv_Fenv*_T3;struct Cyc_List_List*_T4;_T0= te;{
struct Cyc_Tcenv_Fenv*le=_T0->le;_T1= te;_T2= _T1->le;
if(_T2!=0)goto _TL6;
return 0;_TL6: _T3= le;_T4= _T3->type_vars;
return _T4;}}
# 196
struct Cyc_Core_Opt*Cyc_Tcenv_lookup_opt_type_vars(struct Cyc_Tcenv_Tenv*te){struct Cyc_Core_Opt*_T0;{struct Cyc_Core_Opt*_T1=_cycalloc(sizeof(struct Cyc_Core_Opt));
({__typeof__(Cyc_Tcenv_lookup_type_vars(te))_T2=Cyc_Tcenv_lookup_type_vars(te);_T1->v= _T2;});_T0= (struct Cyc_Core_Opt*)_T1;}return _T0;}
# 200
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_add_type_vars(uintptr_t loc,struct Cyc_Tcenv_Tenv*te,struct Cyc_List_List*tvs){struct Cyc_Tcenv_Fenv*_T0;struct Cyc_Tcenv_Tenv*_T1;struct _fat_ptr _T2;struct Cyc_Tcenv_Fenv*_T3;struct Cyc_List_List*_T4;struct Cyc_Tcenv_Fenv*_T5;struct Cyc_List_List*_T6;struct Cyc_Tcenv_Fenv*_T7;struct Cyc_Tcenv_Tenv*_T8;
struct Cyc_Tcenv_Fenv*fe;fe= _cycalloc(sizeof(struct Cyc_Tcenv_Fenv));_T0= fe;_T1= te;_T2= _tag_fat("add_type_vars",sizeof(char),14U);_T3= Cyc_Tcenv_get_fenv(_T1,_T2);*_T0= *_T3;
Cyc_Tcutil_add_tvar_identities(tvs);_T4= tvs;_T5= fe;_T6= _T5->type_vars;{
struct Cyc_List_List*new_tvs=Cyc_List_append(_T4,_T6);
Cyc_Tcutil_check_unique_tvars(loc,new_tvs);_T7= fe;
_T7->type_vars= new_tvs;_T8= 
Cyc_Tcenv_put_fenv(te,fe);return _T8;}}
# 209
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_set_new_status(enum Cyc_Tcenv_NewStatus status,struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Tcenv_Fenv*_T2;struct Cyc_Tcenv_Fenv*_T3;struct Cyc_Tcenv_Fenv*_T4;struct Cyc_Tcenv_Tenv*_T5;_T0= te;{
struct Cyc_Tcenv_Fenv*le=_T0->le;
if(le!=0)goto _TL8;_T1= 
Cyc_Tcenv_put_emptyfenv(te);return _T1;_TL8: {
struct Cyc_Tcenv_Fenv*ans;ans= _cycalloc(sizeof(struct Cyc_Tcenv_Fenv));_T2= ans;_T3= le;*_T2= *_T3;_T4= ans;
_T4->flags.in_new= status;_T5= 
Cyc_Tcenv_put_fenv(te,ans);return _T5;}}}
# 217
enum Cyc_Tcenv_NewStatus Cyc_Tcenv_new_status(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Tcenv_Fenv*_T1;struct Cyc_Tcenv_FenvFlags _T2;enum Cyc_Tcenv_NewStatus _T3;_T0= te;{
struct Cyc_Tcenv_Fenv*le=_T0->le;
if(le!=0)goto _TLA;
return 0U;_TLA: _T1= le;_T2= _T1->flags;_T3= _T2.in_new;
return _T3;}}
# 223
intptr_t Cyc_Tcenv_abstract_val_ok(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Tenv*_T0;intptr_t _T1;struct Cyc_Tcenv_Fenv*_T2;struct Cyc_Tcenv_FenvFlags _T3;intptr_t _T4;_T0= te;{
struct Cyc_Tcenv_Fenv*le=_T0->le;
if(le!=0)goto _TLC;_T1= (intptr_t)0;
return _T1;_TLC: _T2= le;_T3= _T2->flags;_T4= _T3.abstract_ok;
return _T4;}}
# 229
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_enter_abstract_val_ok(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Tcenv_Fenv*_T2;struct Cyc_Tcenv_Fenv*_T3;struct Cyc_Tcenv_Fenv*_T4;struct Cyc_Tcenv_Tenv*_T5;_T0= te;{
struct Cyc_Tcenv_Fenv*le=_T0->le;
if(le!=0)goto _TLE;_T1= 
Cyc_Tcenv_put_emptyfenv(te);return _T1;_TLE: {
struct Cyc_Tcenv_Fenv*ans;ans= _cycalloc(sizeof(struct Cyc_Tcenv_Fenv));_T2= ans;_T3= le;*_T2= *_T3;_T4= ans;
_T4->flags.abstract_ok= (intptr_t)1;_T5= 
Cyc_Tcenv_put_fenv(te,ans);return _T5;}}}
# 237
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_clear_abstract_val_ok(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Tcenv_Fenv*_T2;struct Cyc_Tcenv_Fenv*_T3;struct Cyc_Tcenv_Fenv*_T4;struct Cyc_Tcenv_Tenv*_T5;_T0= te;{
struct Cyc_Tcenv_Fenv*le=_T0->le;
if(le!=0)goto _TL10;_T1= 
Cyc_Tcenv_put_emptyfenv(te);return _T1;_TL10: {
struct Cyc_Tcenv_Fenv*ans;ans= _cycalloc(sizeof(struct Cyc_Tcenv_Fenv));_T2= ans;_T3= le;*_T2= *_T3;_T4= ans;
_T4->flags.abstract_ok= (intptr_t)0;_T5= 
Cyc_Tcenv_put_fenv(te,ans);return _T5;}}}
# 245
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_enter_notreadctxt(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Tcenv_Fenv*_T2;struct Cyc_Tcenv_Fenv*_T3;struct Cyc_Tcenv_Fenv*_T4;struct Cyc_Tcenv_Tenv*_T5;_T0= te;{
struct Cyc_Tcenv_Fenv*le=_T0->le;
if(le!=0)goto _TL12;_T1= 
Cyc_Tcenv_put_emptyfenv(te);return _T1;_TL12: {
struct Cyc_Tcenv_Fenv*ans;ans= _cycalloc(sizeof(struct Cyc_Tcenv_Fenv));_T2= ans;_T3= le;*_T2= *_T3;_T4= ans;
_T4->flags.in_notreadctxt= (intptr_t)1;_T5= 
Cyc_Tcenv_put_fenv(te,ans);return _T5;}}}
# 253
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_clear_notreadctxt(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Tcenv_Fenv*_T2;struct Cyc_Tcenv_Fenv*_T3;struct Cyc_Tcenv_Fenv*_T4;struct Cyc_Tcenv_Tenv*_T5;_T0= te;{
struct Cyc_Tcenv_Fenv*le=_T0->le;
if(le!=0)goto _TL14;_T1= 
Cyc_Tcenv_put_emptyfenv(te);return _T1;_TL14: {
struct Cyc_Tcenv_Fenv*ans;ans= _cycalloc(sizeof(struct Cyc_Tcenv_Fenv));_T2= ans;_T3= le;*_T2= *_T3;_T4= ans;
_T4->flags.in_notreadctxt= (intptr_t)0;_T5= 
Cyc_Tcenv_put_fenv(te,ans);return _T5;}}}
# 261
intptr_t Cyc_Tcenv_in_notreadctxt(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Tenv*_T0;intptr_t _T1;struct Cyc_Tcenv_Fenv*_T2;struct Cyc_Tcenv_FenvFlags _T3;intptr_t _T4;_T0= te;{
struct Cyc_Tcenv_Fenv*le=_T0->le;
if(le!=0)goto _TL16;_T1= (intptr_t)0;
return _T1;_TL16: _T2= le;_T3= _T2->flags;_T4= _T3.in_notreadctxt;
return _T4;}}
# 267
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_enter_lhs(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Tcenv_Fenv*_T2;struct Cyc_Tcenv_Fenv*_T3;struct Cyc_Tcenv_Fenv*_T4;struct Cyc_Tcenv_Tenv*_T5;_T0= te;{
struct Cyc_Tcenv_Fenv*le=_T0->le;
if(le!=0)goto _TL18;_T1= 
Cyc_Tcenv_put_emptyfenv(te);return _T1;_TL18: {
struct Cyc_Tcenv_Fenv*ans;ans= _cycalloc(sizeof(struct Cyc_Tcenv_Fenv));_T2= ans;_T3= le;*_T2= *_T3;_T4= ans;
_T4->flags.in_lhs= (intptr_t)1;_T5= 
Cyc_Tcenv_put_fenv(te,ans);return _T5;}}}
# 275
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_clear_lhs(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Tcenv_Fenv*_T2;struct Cyc_Tcenv_Fenv*_T3;struct Cyc_Tcenv_Fenv*_T4;struct Cyc_Tcenv_Tenv*_T5;_T0= te;{
struct Cyc_Tcenv_Fenv*le=_T0->le;
if(le!=0)goto _TL1A;_T1= 
Cyc_Tcenv_put_emptyfenv(te);return _T1;_TL1A: {
struct Cyc_Tcenv_Fenv*ans;ans= _cycalloc(sizeof(struct Cyc_Tcenv_Fenv));_T2= ans;_T3= le;*_T2= *_T3;_T4= ans;
_T4->flags.in_lhs= (intptr_t)0;_T5= 
Cyc_Tcenv_put_fenv(te,ans);return _T5;}}}
# 283
intptr_t Cyc_Tcenv_in_lhs(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Tenv*_T0;intptr_t _T1;struct Cyc_Tcenv_Fenv*_T2;struct Cyc_Tcenv_FenvFlags _T3;intptr_t _T4;_T0= te;{
struct Cyc_Tcenv_Fenv*le=_T0->le;
if(le!=0)goto _TL1C;_T1= (intptr_t)0;
return _T1;_TL1C: _T2= le;_T3= _T2->flags;_T4= _T3.in_lhs;
return _T4;}}
# 289
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_enter_stmt_exp(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Tcenv_Fenv*_T2;struct Cyc_Tcenv_Fenv*_T3;struct Cyc_Tcenv_Fenv*_T4;struct Cyc_Tcenv_Tenv*_T5;_T0= te;{
struct Cyc_Tcenv_Fenv*le=_T0->le;
if(le!=0)goto _TL1E;_T1= 
Cyc_Tcenv_put_emptyfenv(te);return _T1;_TL1E: {
struct Cyc_Tcenv_Fenv*ans;ans= _cycalloc(sizeof(struct Cyc_Tcenv_Fenv));_T2= ans;_T3= le;*_T2= *_T3;_T4= ans;
_T4->flags.in_stmt_exp= (intptr_t)1;_T5= 
Cyc_Tcenv_put_fenv(te,ans);return _T5;}}}
# 297
intptr_t Cyc_Tcenv_in_stmt_exp(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Tenv*_T0;intptr_t _T1;struct Cyc_Tcenv_Fenv*_T2;struct Cyc_Tcenv_FenvFlags _T3;intptr_t _T4;_T0= te;{
struct Cyc_Tcenv_Fenv*le=_T0->le;
if(le!=0)goto _TL20;_T1= (intptr_t)0;
return _T1;_TL20: _T2= le;_T3= _T2->flags;_T4= _T3.in_stmt_exp;
return _T4;}}
# 305
const struct _tuple13*const Cyc_Tcenv_process_fallthru(struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Stmt*s,struct Cyc_Absyn_Switch_clause***clauseopt){struct Cyc_Tcenv_Tenv*_T0;struct _fat_ptr _T1;struct Cyc_Tcenv_Fenv*_T2;struct Cyc_Absyn_Switch_clause***_T3;struct Cyc_Absyn_Switch_clause**_T4;const struct _tuple13*_T5;struct _tuple13 _T6;const struct _tuple13*_T7;_T0= te;_T1= 
# 307
_tag_fat("process_fallthru",sizeof(char),17U);_T2= Cyc_Tcenv_get_fenv(_T0,_T1);{const struct _tuple13*ans=_T2->ctrl_env;
if(ans==0)goto _TL22;_T3= clauseopt;{struct Cyc_Absyn_Switch_clause**_T8=_cycalloc(sizeof(struct Cyc_Absyn_Switch_clause*));_T5= ans;_T6= *_T5;
*_T8= _T6.f0;_T4= (struct Cyc_Absyn_Switch_clause**)_T8;}*_T3= _T4;goto _TL23;_TL22: _TL23: _T7= ans;
return _T7;}}
# 313
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_set_fallthru(struct Cyc_Tcenv_Tenv*te,struct Cyc_List_List*new_tvs,struct Cyc_List_List*vds,struct Cyc_Absyn_Switch_clause*clause){struct Cyc_List_List*_T0;struct Cyc_List_List*_T1;void*_T2;struct Cyc_Absyn_Vardecl*_T3;struct Cyc_List_List*_T4;struct _tuple13*_T5;struct _tuple13*_T6;struct _tuple13*_T7;struct Cyc_Tcenv_Fenv*_T8;struct Cyc_Tcenv_Tenv*_T9;struct _fat_ptr _TA;struct Cyc_Tcenv_Fenv*_TB;struct Cyc_Tcenv_Fenv*_TC;struct Cyc_Tcenv_Tenv*_TD;
# 315
struct Cyc_List_List*ft_typ=0;
_TL27: if(vds!=0)goto _TL25;else{goto _TL26;}
_TL25:{struct Cyc_List_List*_TE=_cycalloc(sizeof(struct Cyc_List_List));_T1= vds;_T2= _T1->hd;_T3= (struct Cyc_Absyn_Vardecl*)_T2;_TE->hd= _T3->type;_TE->tl= ft_typ;_T0= (struct Cyc_List_List*)_TE;}ft_typ= _T0;_T4= vds;
# 316
vds= _T4->tl;goto _TL27;_TL26: {
# 318
struct _tuple13*new_ctrl_env;new_ctrl_env= _cycalloc(sizeof(struct _tuple13));_T5= new_ctrl_env;_T5->f0= clause;_T6= new_ctrl_env;_T6->f1= new_tvs;_T7= new_ctrl_env;({__typeof__(Cyc_List_imp_rev(ft_typ))_TE=Cyc_List_imp_rev(ft_typ);_T7->f2= _TE;});{
struct Cyc_Tcenv_Fenv*new_fe;new_fe= _cycalloc(sizeof(struct Cyc_Tcenv_Fenv));_T8= new_fe;_T9= te;_TA= _tag_fat("set_fallthru",sizeof(char),13U);_TB= Cyc_Tcenv_get_fenv(_T9,_TA);*_T8= *_TB;_TC= new_fe;
_TC->ctrl_env= new_ctrl_env;_TD= 
Cyc_Tcenv_put_fenv(te,new_fe);return _TD;}}}
# 324
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_clear_fallthru(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Fenv*_T0;struct Cyc_Tcenv_Tenv*_T1;struct _fat_ptr _T2;struct Cyc_Tcenv_Fenv*_T3;struct Cyc_Tcenv_Fenv*_T4;struct Cyc_Tcenv_Tenv*_T5;
struct Cyc_Tcenv_Fenv*fe;fe= _cycalloc(sizeof(struct Cyc_Tcenv_Fenv));_T0= fe;_T1= te;_T2= _tag_fat("clear_fallthru",sizeof(char),15U);_T3= Cyc_Tcenv_get_fenv(_T1,_T2);*_T0= *_T3;_T4= fe;
_T4->ctrl_env= 0;_T5= 
Cyc_Tcenv_put_fenv(te,fe);return _T5;}
# 330
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_allow_valueof(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Fenv*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Tcenv_Fenv*_T2;struct Cyc_Tcenv_Fenv*_T3;struct Cyc_Tcenv_Tenv*_T4;struct Cyc_Tcenv_Fenv*_T5;struct Cyc_Tcenv_Tenv*_T6;struct Cyc_Tcenv_Tenv*_T7;struct Cyc_Tcenv_Tenv*_T8;struct Cyc_Tcenv_Tenv*_T9;_T1= te;_T2= _T1->le;
if(_T2!=0)goto _TL28;_T0= 0;goto _TL29;_TL28:{struct Cyc_Tcenv_Fenv*_TA=_cycalloc(sizeof(struct Cyc_Tcenv_Fenv));_T4= te;_T5= _T4->le;*_TA= *_T5;_T3= (struct Cyc_Tcenv_Fenv*)_TA;}_T0= _T3;_TL29: {struct Cyc_Tcenv_Fenv*fe=_T0;
struct Cyc_Tcenv_Tenv*ans;ans= _cycalloc(sizeof(struct Cyc_Tcenv_Tenv));_T6= ans;_T7= te;*_T6= *_T7;_T8= ans;
_T8->allow_valueof= (intptr_t)1;_T9= ans;
return _T9;}}
# 336
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_enter_extern_c_include(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Fenv*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Tcenv_Fenv*_T2;struct Cyc_Tcenv_Fenv*_T3;struct Cyc_Tcenv_Tenv*_T4;struct Cyc_Tcenv_Fenv*_T5;struct Cyc_Tcenv_Tenv*_T6;struct Cyc_Tcenv_Tenv*_T7;struct Cyc_Tcenv_Tenv*_T8;struct Cyc_Tcenv_Tenv*_T9;_T1= te;_T2= _T1->le;
if(_T2!=0)goto _TL2A;_T0= 0;goto _TL2B;_TL2A:{struct Cyc_Tcenv_Fenv*_TA=_cycalloc(sizeof(struct Cyc_Tcenv_Fenv));_T4= te;_T5= _T4->le;*_TA= *_T5;_T3= (struct Cyc_Tcenv_Fenv*)_TA;}_T0= _T3;_TL2B: {struct Cyc_Tcenv_Fenv*fe=_T0;
struct Cyc_Tcenv_Tenv*ans;ans= _cycalloc(sizeof(struct Cyc_Tcenv_Tenv));_T6= ans;_T7= te;*_T6= *_T7;_T8= ans;
_T8->in_extern_c_include= (intptr_t)1;_T9= ans;
return _T9;}}
# 342
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_enter_tempest(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Fenv*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Tcenv_Fenv*_T2;struct Cyc_Tcenv_Fenv*_T3;struct Cyc_Tcenv_Tenv*_T4;struct Cyc_Tcenv_Fenv*_T5;struct Cyc_Tcenv_Tenv*_T6;struct Cyc_Tcenv_Tenv*_T7;struct Cyc_Tcenv_Tenv*_T8;struct Cyc_Tcenv_Tenv*_T9;_T1= te;_T2= _T1->le;
if(_T2!=0)goto _TL2C;_T0= 0;goto _TL2D;_TL2C:{struct Cyc_Tcenv_Fenv*_TA=_cycalloc(sizeof(struct Cyc_Tcenv_Fenv));_T4= te;_T5= _T4->le;*_TA= *_T5;_T3= (struct Cyc_Tcenv_Fenv*)_TA;}_T0= _T3;_TL2D: {struct Cyc_Tcenv_Fenv*fe=_T0;
struct Cyc_Tcenv_Tenv*ans;ans= _cycalloc(sizeof(struct Cyc_Tcenv_Tenv));_T6= ans;_T7= te;*_T6= *_T7;_T8= ans;
_T8->in_tempest= (intptr_t)1;_T9= ans;
return _T9;}}
# 348
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_clear_tempest(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Fenv*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Tcenv_Fenv*_T2;struct Cyc_Tcenv_Fenv*_T3;struct Cyc_Tcenv_Tenv*_T4;struct Cyc_Tcenv_Fenv*_T5;struct Cyc_Tcenv_Tenv*_T6;struct Cyc_Tcenv_Tenv*_T7;struct Cyc_Tcenv_Tenv*_T8;struct Cyc_Tcenv_Tenv*_T9;_T1= te;_T2= _T1->le;
if(_T2!=0)goto _TL2E;_T0= 0;goto _TL2F;_TL2E:{struct Cyc_Tcenv_Fenv*_TA=_cycalloc(sizeof(struct Cyc_Tcenv_Fenv));_T4= te;_T5= _T4->le;*_TA= *_T5;_T3= (struct Cyc_Tcenv_Fenv*)_TA;}_T0= _T3;_TL2F: {struct Cyc_Tcenv_Fenv*fe=_T0;
struct Cyc_Tcenv_Tenv*ans;ans= _cycalloc(sizeof(struct Cyc_Tcenv_Tenv));_T6= ans;_T7= te;*_T6= *_T7;_T8= ans;
_T8->in_tempest= (intptr_t)0;_T9= ans;
return _T9;}}
# 354
intptr_t Cyc_Tcenv_in_tempest(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Tenv*_T0;intptr_t _T1;_T0= te;_T1= _T0->in_tempest;return _T1;}
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_add_region(struct Cyc_Tcenv_Tenv*te,void*rgn,intptr_t opened,intptr_t lifo){struct Cyc_Tcenv_Fenv*_T0;struct Cyc_Tcenv_Tenv*_T1;struct _fat_ptr _T2;struct Cyc_Tcenv_Fenv*_T3;struct Cyc_Tcenv_Fenv*_T4;struct Cyc_List_List*_T5;struct Cyc_List_List*_T6;struct Cyc_Tcenv_Fenv*_T7;intptr_t _T8;struct Cyc_Tcenv_Fenv*_T9;intptr_t _TA;struct Cyc_Tcenv_Fenv*_TB;int*_TC;int _TD;struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_TE;struct Cyc_Tcenv_Fenv*_TF;struct Cyc_Tcenv_LastConstraint_Tcenv_StoreConstraintEnv_struct*_T10;struct Cyc_Tcenv_LastConstraint_Tcenv_StoreConstraintEnv_struct*_T11;void**_T12;void**_T13;int*_T14;int _T15;struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_T16;void*_T17;int*_T18;int _T19;struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_T1A;void*_T1B;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1C;void*_T1D;int*_T1E;int _T1F;void*_T20;void*_T21;struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_T22;struct Cyc_List_List*_T23;void**_T24;struct Cyc_Tcenv_Fenv*_T25;struct Cyc_List_List*_T26;struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*_T27;struct Cyc_List_List*_T28;struct Cyc_Tcenv_Fenv*_T29;struct Cyc_Tcenv_Tenv*_T2A;
struct Cyc_Tcenv_Fenv*ans;ans= _cycalloc(sizeof(struct Cyc_Tcenv_Fenv));_T0= ans;_T1= te;_T2= _tag_fat("add_region",sizeof(char),11U);_T3= Cyc_Tcenv_get_fenv(_T1,_T2);*_T0= *_T3;_T4= ans;{struct Cyc_List_List*_T2B=_cycalloc(sizeof(struct Cyc_List_List));
_T2B->hd= rgn;{struct Cyc_List_List*_T2C=_cycalloc(sizeof(struct Cyc_List_List));_T7= ans;_T2C->hd= _T7->capability;_T2C->tl= 0;_T6= (struct Cyc_List_List*)_T2C;}_T2B->tl= _T6;_T5= (struct Cyc_List_List*)_T2B;}({__typeof__(Cyc_Absyn_join_eff(_T5))_T2B=Cyc_Absyn_join_eff(_T5);_T4->capability= _T2B;});_T8= lifo;
# 359
if(!_T8)goto _TL30;_T9= ans;
_T9->curr_lifo_rgn= rgn;_TA= opened;
if(_TA)goto _TL32;else{goto _TL34;}
# 364
_TL34:{void*dj=0;_TB= ans;{
void*_T2B=_TB->lastconstraint;void*_T2C;_TC= (int*)_T2B;_TD= *_TC;if(_TD!=0)goto _TL35;{struct Cyc_Tcenv_InitialConstraint_Tcenv_StoreConstraintEnv_struct*_T2D=(struct Cyc_Tcenv_InitialConstraint_Tcenv_StoreConstraintEnv_struct*)_T2B;_T2C= _T2D->f1;}{struct Cyc_List_List*l=_T2C;{struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_T2D=_cycalloc(sizeof(struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct));_T2D->tag= 1;
# 367
_T2D->f1= rgn;({__typeof__(Cyc_Absyn_join_eff(l))_T2E=Cyc_Absyn_join_eff(l);_T2D->f2= _T2E;});_TE= (struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_T2D;}dj= (void*)_TE;_TF= ans;{struct Cyc_Tcenv_LastConstraint_Tcenv_StoreConstraintEnv_struct*_T2D=_cycalloc(sizeof(struct Cyc_Tcenv_LastConstraint_Tcenv_StoreConstraintEnv_struct));_T2D->tag= 1;
_T2D->f1= dj;_T10= (struct Cyc_Tcenv_LastConstraint_Tcenv_StoreConstraintEnv_struct*)_T2D;}_TF->lastconstraint= (void*)_T10;goto _LL0;}_TL35:{struct Cyc_Tcenv_LastConstraint_Tcenv_StoreConstraintEnv_struct*_T2D=(struct Cyc_Tcenv_LastConstraint_Tcenv_StoreConstraintEnv_struct*)_T2B;_T11= (struct Cyc_Tcenv_LastConstraint_Tcenv_StoreConstraintEnv_struct*)_T2B;_T12= & _T11->f1;_T2C= (void**)_T12;}{void**c=(void**)_T2C;_T13= c;{
# 371
void*_T2D=*_T13;struct Cyc_List_List*_T2E;void*_T2F;_T14= (int*)_T2D;_T15= *_T14;if(_T15!=1)goto _TL37;_T16= (struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_T2D;_T17= _T16->f2;_T18= (int*)_T17;_T19= *_T18;if(_T19!=0)goto _TL39;_T1A= (struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_T2D;_T1B= _T1A->f2;_T1C= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1B;_T1D= _T1C->f1;_T1E= (int*)_T1D;_T1F= *_T1E;if(_T1F!=9)goto _TL3B;{struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_T30=(struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_T2D;_T20= _T30->f1;_T2F= (void*)_T20;_T21= _T30->f2;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T31=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T21;_T2E= _T31->f2;}}{void*e=_T2F;struct Cyc_List_List*l=_T2E;{struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_T30=_cycalloc(sizeof(struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct));_T30->tag= 1;
# 373
_T30->f1= rgn;{struct Cyc_List_List*_T31=_cycalloc(sizeof(struct Cyc_List_List));_T31->hd= e;_T31->tl= l;_T23= (struct Cyc_List_List*)_T31;}({__typeof__(Cyc_Absyn_join_eff(_T23))_T31=Cyc_Absyn_join_eff(_T23);_T30->f2= _T31;});_T22= (struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_T30;}dj= (void*)_T22;_T24= c;
*_T24= dj;goto _LL5;}_TL3B: goto _LL8;_TL39: goto _LL8;_TL37: _LL8: goto _LL5;_LL5:;}goto _LL0;}_LL0:;}_T25= ans;{struct Cyc_List_List*_T2B=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*_T2C=_cycalloc(sizeof(struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct));_T2C->tag= 0;
# 381
_T2C->f1= rgn;_T27= (struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*)_T2C;}_T2B->hd= (void*)_T27;{struct Cyc_List_List*_T2C=_cycalloc(sizeof(struct Cyc_List_List));({__typeof__(_check_null(dj))_T2D=_check_null(dj);_T2C->hd= _T2D;});_T29= ans;_T2C->tl= _T29->effconstr;_T28= (struct Cyc_List_List*)_T2C;}_T2B->tl= _T28;_T26= (struct Cyc_List_List*)_T2B;}_T25->effconstr= _T26;}goto _TL33;_TL32: _TL33: goto _TL31;_TL30: _TL31: _T2A= 
# 384
Cyc_Tcenv_put_fenv(te,ans);return _T2A;}
# 387
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_new_named_block(uintptr_t loc,struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Tvar*block_rgn){struct Cyc_Tcenv_Fenv*_T0;struct Cyc_Tcenv_Tenv*_T1;struct _fat_ptr _T2;struct Cyc_Tcenv_Fenv*_T3;struct Cyc_Absyn_VarType_Absyn_Type_struct*_T4;struct Cyc_Absyn_VarType_Absyn_Type_struct*_T5;struct Cyc_Tcenv_Fenv*_T6;struct Cyc_List_List*_T7;struct Cyc_Tcenv_Fenv*_T8;uintptr_t _T9;struct Cyc_Tcenv_Fenv*_TA;struct Cyc_List_List*_TB;struct Cyc_Tcenv_Fenv*_TC;struct Cyc_List_List*_TD;struct Cyc_Absyn_VarType_Absyn_Type_struct*_TE;struct Cyc_List_List*_TF;struct Cyc_Tcenv_Fenv*_T10;struct Cyc_Tcenv_Fenv*_T11;struct Cyc_Absyn_VarType_Absyn_Type_struct*_T12;struct Cyc_Tcenv_Tenv*_T13;
struct Cyc_Tcenv_Fenv*ans;ans= _cycalloc(sizeof(struct Cyc_Tcenv_Fenv));_T0= ans;_T1= te;_T2= _tag_fat("new_named_block",sizeof(char),16U);_T3= Cyc_Tcenv_get_fenv(_T1,_T2);*_T0= *_T3;{
struct Cyc_Absyn_VarType_Absyn_Type_struct*block_typ;block_typ= _cycalloc(sizeof(struct Cyc_Absyn_VarType_Absyn_Type_struct));_T4= block_typ;_T4->tag= 2;_T5= block_typ;_T5->f1= block_rgn;_T6= ans;{struct Cyc_List_List*_T14=_cycalloc(sizeof(struct Cyc_List_List));
_T14->hd= block_rgn;_T8= ans;_T14->tl= _T8->type_vars;_T7= (struct Cyc_List_List*)_T14;}_T6->type_vars= _T7;_T9= loc;_TA= ans;_TB= _TA->type_vars;
Cyc_Tcutil_check_unique_tvars(_T9,_TB);_TC= ans;{struct Cyc_List_List*_T14=_cycalloc(sizeof(struct Cyc_List_List));_TE= block_typ;
# 393
_T14->hd= (void*)_TE;{struct Cyc_List_List*_T15=_cycalloc(sizeof(struct Cyc_List_List));_T10= ans;_T15->hd= _T10->capability;_T15->tl= 0;_TF= (struct Cyc_List_List*)_T15;}_T14->tl= _TF;_TD= (struct Cyc_List_List*)_T14;}({__typeof__(Cyc_Absyn_join_eff(_TD))_T14=Cyc_Absyn_join_eff(_TD);_TC->capability= _T14;});_T11= ans;_T12= block_typ;
_T11->curr_rgn= (void*)_T12;_T13= 
Cyc_Tcenv_put_fenv(te,ans);return _T13;}}
# 398
static struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct Cyc_Tcenv_eff_kb={0,(struct Cyc_Absyn_Kind*)& Cyc_Kinds_ek};
# 400
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_new_block(uintptr_t loc,struct Cyc_Tcenv_Tenv*te){struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T0;struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T1;void*_T2;struct Cyc_Tcenv_Tenv*_T3;_T0= & Cyc_Tcenv_eff_kb;_T1= (struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T0;_T2= (void*)_T1;{
struct Cyc_Absyn_Tvar*t=Cyc_Tcutil_new_tvar(_T2);
Cyc_Tcutil_add_tvar_identity(t);_T3= 
Cyc_Tcenv_new_named_block(loc,te,t);return _T3;}}
# 406
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_new_effect_constraints(struct Cyc_Tcenv_Tenv*te,struct Cyc_List_List*ecs,uintptr_t loc){struct Cyc_Tcenv_Fenv*_T0;struct Cyc_Tcenv_Tenv*_T1;struct _fat_ptr _T2;struct Cyc_Tcenv_Fenv*_T3;struct Cyc_Tcenv_Fenv*_T4;struct Cyc_Tcenv_Fenv*_T5;struct Cyc_List_List*_T6;struct Cyc_List_List*_T7;struct Cyc_Tcenv_Tenv*_T8;
struct Cyc_Tcenv_Fenv*ans;ans= _cycalloc(sizeof(struct Cyc_Tcenv_Fenv));_T0= ans;_T1= te;_T2= _tag_fat("new_effect_equalities",sizeof(char),22U);_T3= Cyc_Tcenv_get_fenv(_T1,_T2);*_T0= *_T3;_T4= ans;_T5= ans;_T6= _T5->effconstr;_T7= ecs;
({__typeof__(Cyc_List_append(_T6,_T7))_T9=Cyc_List_append(_T6,_T7);_T4->effconstr= _T9;});_T8= 
Cyc_Tcenv_put_fenv(te,ans);return _T8;}
# 412
void*Cyc_Tcenv_glob_curr_rgn=0;
void*Cyc_Tcenv_curr_rgn(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Tenv*_T0;void*_T1;struct Cyc_Tcenv_Fenv*_T2;struct Cyc_Tcenv_Fenv*_T3;void*_T4;_T0= te;{
struct Cyc_Tcenv_Fenv*le=_T0->le;
if(le!=0)goto _TL3D;
Cyc_Tcenv_glob_curr_rgn= Cyc_Absyn_heap_rgn_type;_T1= Cyc_Absyn_heap_rgn_type;
return _T1;_TL3D: _T2= le;
# 419
Cyc_Tcenv_glob_curr_rgn= _T2->curr_rgn;_T3= le;_T4= _T3->curr_rgn;
return _T4;}}
# 422
void*Cyc_Tcenv_curr_lifo_rgn(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Tenv*_T0;void*_T1;struct Cyc_Tcenv_Fenv*_T2;void*_T3;_T0= te;{
struct Cyc_Tcenv_Fenv*le=_T0->le;
if(le!=0)goto _TL3F;_T1= Cyc_Absyn_heap_rgn_type;
return _T1;_TL3F: _T2= le;_T3= _T2->curr_lifo_rgn;
return _T3;}}
# 429
struct Cyc_List_List*Cyc_Tcenv_curr_effect_constraints(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Tcenv_Fenv*_T1;struct Cyc_List_List*_T2;_T0= te;{
struct Cyc_Tcenv_Fenv*le=_T0->le;
if(le!=0)goto _TL41;
return 0;_TL41: _T1= le;_T2= _T1->effconstr;
return _T2;}}
# 435
struct Cyc_List_List*Cyc_Tcenv_curr_aquals_bounds(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Tcenv_Fenv*_T1;struct Cyc_List_List*_T2;_T0= te;{
struct Cyc_Tcenv_Fenv*le=_T0->le;
if(le!=0)goto _TL43;
return 0;_TL43: _T1= le;_T2= _T1->aquals_bounds;
return _T2;}}struct _tuple15{void*f0;void*f1;};
# 441
static void Cyc_Tcenv_print_aquals_bound(struct Cyc_List_List*aqb){struct Cyc_List_List*_T0;void*_T1;struct Cyc_String_pa_PrintArg_struct _T2;struct Cyc_String_pa_PrintArg_struct _T3;struct Cyc___cycFILE*_T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct Cyc_List_List*_T7;
struct Cyc_List_List*i=aqb;_TL48: if(i!=0)goto _TL46;else{goto _TL47;}
_TL46: _T0= i;_T1= _T0->hd;{struct _tuple15*_T8=(struct _tuple15*)_T1;void*_T9;void*_TA;{struct _tuple15 _TB=*_T8;_TA= _TB.f0;_T9= _TB.f1;}{void*tv=_TA;void*b=_T9;{struct Cyc_String_pa_PrintArg_struct _TB;_TB.tag= 0;
({__typeof__(Cyc_Absynpp_typ2string(tv))_TC=Cyc_Absynpp_typ2string(tv);_TB.f1= _TC;});_T2= _TB;}{struct Cyc_String_pa_PrintArg_struct _TB=_T2;{struct Cyc_String_pa_PrintArg_struct _TC;_TC.tag= 0;({__typeof__(Cyc_Absynpp_typ2string(b))_TD=Cyc_Absynpp_typ2string(b);_TC.f1= _TD;});_T3= _TC;}{struct Cyc_String_pa_PrintArg_struct _TC=_T3;void*_TD[2];_TD[0]= & _TB;_TD[1]= & _TC;_T4= Cyc_stderr;_T5= _tag_fat(" (%s, %s) ",sizeof(char),11U);_T6= _tag_fat(_TD,sizeof(void*),2);Cyc_fprintf(_T4,_T5,_T6);}}}}_T7= i;
# 442
i= _T7->tl;goto _TL48;_TL47:;}extern int Cyc_Tcutil_typecmp(void*,void*);int  __attribute__((weak )) Cyc_Tcutil_typecmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Tcutil_typecmp(a0,a1);}const struct _CycFn Cyc_Tcutil_typecmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_typecmp__entry,(void(*)(void))Cyc_Tcutil_typecmp};struct _try_env1A{int exit;struct Cyc_Tcenv_Tenv*ret;struct Cyc_List_List**v0;void**v1;struct Cyc_Tcenv_Tenv**v2;};static void _try_body1A(void*env_void){void*_T0;const struct _CycFn*_T1;struct _try_env1A*_T2;struct Cyc_List_List**_T3;struct Cyc_List_List*_T4;struct _try_env1A*_T5;void**_T6;void*_T7;struct _try_env1A*_T8;struct Cyc_Tcenv_Tenv**_T9;struct _try_env1A*_TA;struct _try_env1A*_TB;_T0= env_void;{struct _try_env1A*env=(struct _try_env1A*)_T0;_T1= & Cyc_Tcutil_typecmp__fn;_T2= env;_T3= _T2->v0;_T4= *_T3;_T5= env;_T6= _T5->v1;_T7= *_T6;{
# 451
void*found=Cyc_List_assoc_cmp(_T1,_T4,_T7);_T8= env;_T9= _T8->v2;{struct Cyc_Tcenv_Tenv*_TC=*_T9;_npop_handler(0);_TA= env;_TA->ret= _TC;_TB= env;_TB->exit= 1;return;}}_pop_handler();}}
# 447
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_add_aquals_bound(struct Cyc_Tcenv_Tenv*te,void*aq,void*bnd){struct Cyc_Tcenv_Fenv*_T0;struct Cyc_Tcenv_Tenv*_T1;struct _fat_ptr _T2;struct Cyc_Tcenv_Fenv*_T3;struct Cyc_Tcenv_Fenv*_T4;void(*_T5)(void*env_void);struct _try_env1A*_T6;int _T7;void*_T8;char**_T9;char*_TA;char*_TB;int _TC;struct Cyc_Tcenv_Tenv*_TD;struct Cyc_Tcenv_Fenv*_TE;struct Cyc_List_List*_TF;struct _tuple15*_T10;struct Cyc_Tcenv_Tenv*_T11;
struct Cyc_Tcenv_Fenv*ans;ans= _cycalloc(sizeof(struct Cyc_Tcenv_Fenv));_T0= ans;_T1= te;_T2= _tag_fat("add_aquals_bound",sizeof(char),17U);_T3= Cyc_Tcenv_get_fenv(_T1,_T2);*_T0= *_T3;_T4= ans;{
struct Cyc_List_List*aqb=_T4->aquals_bounds;{struct _try_env1A _T12;_T12.exit= 0;_T12.v0= & aqb;_T12.v1= & aq;_T12.v2= & te;_T5= _try_body1A;_T6= & _T12;_T7= _cyc_try(_T5,_T6);if(!_T7)goto _TL49;_T8= Cyc_Core_get_exn_thrown();{void*_T13=(void*)_T8;void*_T14;_T9= (char**)_T13;_TA= *_T9;_TB= Cyc_Core_Not_found;if(_TA!=_TB)goto _TL4B;goto _LL0;_TL4B: _T14= _T13;{void*exn=_T14;_rethrow(exn);}_LL0:;}goto _TL4A;_TL49: _TC= _T12.exit;if(_TC!=1)goto _TL4D;_TD= _T12.ret;return _TD;_TL4D: _TL4A:;}_TE= ans;{struct Cyc_List_List*_T12=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple15*_T13=_cycalloc(sizeof(struct _tuple15));
# 457
_T13->f0= aq;_T13->f1= bnd;_T10= (struct _tuple15*)_T13;}_T12->hd= _T10;_T12->tl= aqb;_TF= (struct Cyc_List_List*)_T12;}_TE->aquals_bounds= _TF;_T11= 
Cyc_Tcenv_put_fenv(te,ans);return _T11;}}
# 464
void Cyc_Tcenv_check_effect_accessible_nodelay(struct Cyc_Tcenv_Tenv*te,uintptr_t loc,void*rgn){struct Cyc_Tcenv_Tenv*_T0;intptr_t _T1;struct Cyc_Tcenv_Tenv*_T2;struct _fat_ptr _T3;intptr_t _T4;void*_T5;struct Cyc_Tcenv_Fenv*_T6;void*_T7;intptr_t _T8;intptr_t _T9;void*_TA;struct Cyc_Tcenv_Fenv*_TB;void*_TC;intptr_t _TD;uintptr_t _TE;intptr_t _TF;void*_T10;struct Cyc_Tcenv_Fenv*_T11;struct Cyc_List_List*_T12;struct Cyc_Tcenv_Fenv*_T13;void*_T14;intptr_t _T15;uintptr_t _T16;intptr_t _T17;void*_T18;struct Cyc_Tcenv_Fenv*_T19;struct Cyc_List_List*_T1A;struct Cyc_Tcenv_Fenv*_T1B;void*_T1C;intptr_t _T1D;struct Cyc_Warn_String_Warn_Warg_struct _T1E;struct Cyc_Warn_Typ_Warn_Warg_struct _T1F;uintptr_t _T20;struct _fat_ptr _T21;_T0= te;_T1= _T0->allow_valueof;
# 466
if(!_T1)goto _TL4F;
return;_TL4F: _T2= te;_T3= 
_tag_fat("check_rgn_accessible",sizeof(char),21U);{struct Cyc_Tcenv_Fenv*fe=Cyc_Tcenv_get_fenv(_T2,_T3);_T4= (intptr_t)0;_T5= rgn;_T6= fe;_T7= _T6->capability;_T8= 
Cyc_Tcutil_subset_effect(_T4,_T5,_T7);if(_T8)goto _TL53;else{goto _TL54;}_TL54: _T9= (intptr_t)1;_TA= rgn;_TB= fe;_TC= _TB->capability;_TD= Cyc_Tcutil_subset_effect(_T9,_TA,_TC);if(_TD)goto _TL53;else{goto _TL51;}
_TL53: return;_TL51: _TE= loc;_TF= (intptr_t)0;_T10= rgn;_T11= fe;_T12= _T11->effconstr;_T13= fe;_T14= _T13->capability;_T15= 
# 474
Cyc_Tcutil_check_eff_in_cap(_TE,_TF,_T10,_T12,_T14);if(_T15)goto _TL57;else{goto _TL58;}_TL58: _T16= loc;_T17= (intptr_t)1;_T18= rgn;_T19= fe;_T1A= _T19->effconstr;_T1B= fe;_T1C= _T1B->capability;_T1D= 
Cyc_Tcutil_check_eff_in_cap(_T16,_T17,_T18,_T1A,_T1C);
# 474
if(_T1D)goto _TL57;else{goto _TL55;}
# 476
_TL57: return;_TL55:{struct Cyc_Warn_String_Warn_Warg_struct _T22;_T22.tag= 0;
# 480
({__typeof__(_tag_fat("Expression accesses unavailable region ",sizeof(char),40U))_T23=_tag_fat("Expression accesses unavailable region ",sizeof(char),40U);_T22.f1= _T23;});_T1E= _T22;}{struct Cyc_Warn_String_Warn_Warg_struct _T22=_T1E;{struct Cyc_Warn_Typ_Warn_Warg_struct _T23;_T23.tag= 2;_T23.f1= rgn;_T1F= _T23;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T23=_T1F;void*_T24[2];_T24[0]= & _T22;_T24[1]= & _T23;_T20= loc;_T21= _tag_fat(_T24,sizeof(void*),2);Cyc_Warn_err2(_T20,_T21);}}}}struct _tuple16{void*f0;void*f1;struct Cyc_List_List*f2;uintptr_t f3;};
# 485
void Cyc_Tcenv_check_effect_accessible(struct Cyc_Tcenv_Tenv*te,uintptr_t loc,void*eff){struct Cyc_Tcenv_Tenv*_T0;intptr_t _T1;struct Cyc_Tcenv_Tenv*_T2;struct _fat_ptr _T3;intptr_t _T4;void*_T5;void*_T6;intptr_t _T7;uintptr_t _T8;intptr_t _T9;void*_TA;struct Cyc_List_List*_TB;void*_TC;intptr_t _TD;struct Cyc_Tcenv_SharedFenv*_TE;struct Cyc_List_List*_TF;struct _tuple16*_T10;struct Cyc_Tcenv_SharedFenv*_T11;_T0= te;_T1= _T0->allow_valueof;
# 487
if(!_T1)goto _TL59;
return;_TL59: _T2= te;_T3= 
# 490
_tag_fat("check_effect_accessible",sizeof(char),24U);{
# 489
struct Cyc_Tcenv_Fenv*_T12=
Cyc_Tcenv_get_fenv(_T2,_T3);struct Cyc_List_List*_T13;struct Cyc_Tcenv_SharedFenv*_T14;void*_T15;{struct Cyc_Tcenv_Fenv _T16=*_T12;_T15= _T16.capability;_T14= _T16.shared;_T13= _T16.effconstr;}{void*capability=_T15;struct Cyc_Tcenv_SharedFenv*shared=_T14;struct Cyc_List_List*effc=_T13;_T4= (intptr_t)0;_T5= eff;_T6= capability;_T7= 
Cyc_Tcutil_subset_effect(_T4,_T5,_T6);if(!_T7)goto _TL5B;
return;_TL5B: _T8= loc;_T9= (intptr_t)0;_TA= eff;_TB= effc;_TC= capability;_TD= 
Cyc_Tcutil_check_eff_in_cap(_T8,_T9,_TA,_TB,_TC);if(!_TD)goto _TL5D;
return;_TL5D: _TE= shared;{struct Cyc_List_List*_T16=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple16*_T17=_cycalloc(sizeof(struct _tuple16));
# 496
_T17->f0= capability;_T17->f1= eff;_T17->f2= effc;_T17->f3= loc;_T10= (struct _tuple16*)_T17;}_T16->hd= _T10;_T11= shared;_T16->tl= _T11->delayed_effect_checks;_TF= (struct Cyc_List_List*)_T16;}
# 495
_TE->delayed_effect_checks= _TF;}}}
# 498
void Cyc_Tcenv_check_delayed_effects(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Tenv*_T0;struct _fat_ptr _T1;struct Cyc_Tcenv_Fenv*_T2;struct Cyc_Tcenv_SharedFenv*_T3;struct Cyc_List_List*_T4;void*_T5;intptr_t _T6;void*_T7;void*_T8;intptr_t _T9;uintptr_t _TA;intptr_t _TB;void*_TC;struct Cyc_List_List*_TD;void*_TE;intptr_t _TF;struct Cyc_Warn_String_Warn_Warg_struct _T10;struct Cyc_Warn_Typ_Warn_Warg_struct _T11;struct Cyc_Warn_String_Warn_Warg_struct _T12;struct Cyc_Warn_Typ_Warn_Warg_struct _T13;uintptr_t _T14;struct _fat_ptr _T15;struct Cyc_List_List*_T16;_T0= te;_T1= 
_tag_fat("check_delayed_constraints",sizeof(char),26U);_T2= Cyc_Tcenv_get_fenv(_T0,_T1);_T3= _T2->shared;{struct Cyc_List_List*checks=_T3->delayed_effect_checks;
_TL62: if(checks!=0)goto _TL60;else{goto _TL61;}
_TL60: _T4= checks;_T5= _T4->hd;{struct _tuple16*_T17=(struct _tuple16*)_T5;uintptr_t _T18;struct Cyc_List_List*_T19;void*_T1A;void*_T1B;{struct _tuple16 _T1C=*_T17;_T1B= _T1C.f0;_T1A= _T1C.f1;_T19= _T1C.f2;_T18= _T1C.f3;}{void*capability=_T1B;void*eff=_T1A;struct Cyc_List_List*constr=_T19;uintptr_t loc=_T18;_T6= (intptr_t)1;_T7= eff;_T8= capability;_T9= 
Cyc_Tcutil_subset_effect(_T6,_T7,_T8);if(!_T9)goto _TL63;goto _TL5F;_TL63: _TA= loc;_TB= (intptr_t)1;_TC= eff;_TD= constr;_TE= capability;_TF= 
# 504
Cyc_Tcutil_check_eff_in_cap(_TA,_TB,_TC,_TD,_TE);if(!_TF)goto _TL65;goto _TL5F;_TL65:{struct Cyc_Warn_String_Warn_Warg_struct _T1C;_T1C.tag= 0;
# 506
({__typeof__(_tag_fat("Capability \n",sizeof(char),13U))_T1D=_tag_fat("Capability \n",sizeof(char),13U);_T1C.f1= _T1D;});_T10= _T1C;}{struct Cyc_Warn_String_Warn_Warg_struct _T1C=_T10;{struct Cyc_Warn_Typ_Warn_Warg_struct _T1D;_T1D.tag= 2;_T1D.f1= capability;_T11= _T1D;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T1D=_T11;{struct Cyc_Warn_String_Warn_Warg_struct _T1E;_T1E.tag= 0;({__typeof__(_tag_fat("\ndoes not cover function's effect\n",sizeof(char),35U))_T1F=_tag_fat("\ndoes not cover function's effect\n",sizeof(char),35U);_T1E.f1= _T1F;});_T12= _T1E;}{struct Cyc_Warn_String_Warn_Warg_struct _T1E=_T12;{struct Cyc_Warn_Typ_Warn_Warg_struct _T1F;_T1F.tag= 2;_T1F.f1= eff;_T13= _T1F;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T1F=_T13;void*_T20[4];_T20[0]= & _T1C;_T20[1]= & _T1D;_T20[2]= & _T1E;_T20[3]= & _T1F;_T14= loc;_T15= _tag_fat(_T20,sizeof(void*),4);Cyc_Warn_err2(_T14,_T15);}}}}}}_TL5F: _T16= checks;
# 500
checks= _T16->tl;goto _TL62;_TL61:;}}struct _tuple17{struct Cyc_List_List*f0;struct Cyc_List_List*f1;uintptr_t f2;};
# 510
void Cyc_Tcenv_check_effect_constraints(struct Cyc_Tcenv_Tenv*te,uintptr_t loc,struct Cyc_List_List*ec){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Tcenv_Fenv*_T1;intptr_t _T2;struct Cyc_Warn_String_Warn_Warg_struct _T3;uintptr_t _T4;struct _fat_ptr _T5;struct Cyc_Tcenv_Tenv*_T6;struct Cyc_Tcenv_Fenv*_T7;intptr_t _T8;struct Cyc_Tcenv_SharedFenv*_T9;struct Cyc_List_List*_TA;struct _tuple17*_TB;struct Cyc_Tcenv_SharedFenv*_TC;_T0= te;_T1= _T0->le;
if(_T1!=0)goto _TL67;_T2= 
Cyc_Tcutil_satisfies_effect_constraints(loc,ec,0);if(_T2)goto _TL69;else{goto _TL6B;}
_TL6B:{struct Cyc_Warn_String_Warn_Warg_struct _TD;_TD.tag= 0;({__typeof__(_tag_fat("the effect constraints are not satisfied here",sizeof(char),46U))_TE=_tag_fat("the effect constraints are not satisfied here",sizeof(char),46U);_TD.f1= _TE;});_T3= _TD;}{struct Cyc_Warn_String_Warn_Warg_struct _TD=_T3;void*_TE[1];_TE[0]= & _TD;_T4= loc;_T5= _tag_fat(_TE,sizeof(void*),1);Cyc_Warn_err2(_T4,_T5);}goto _TL6A;_TL69: _TL6A:
# 515
 return;_TL67: _T6= te;_T7= _T6->le;{
# 517
struct Cyc_Tcenv_Fenv _TD=*_T7;struct Cyc_Tcenv_SharedFenv*_TE;struct Cyc_List_List*_TF;_TF= _TD.effconstr;_TE= _TD.shared;{struct Cyc_List_List*env_ec=_TF;struct Cyc_Tcenv_SharedFenv*shared=_TE;_T8= 
Cyc_Tcutil_satisfies_effect_constraints(loc,ec,env_ec);if(_T8)goto _TL6C;else{goto _TL6E;}
_TL6E: _T9= shared;{struct Cyc_List_List*_T10=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple17*_T11=_cycalloc(sizeof(struct _tuple17));
_T11->f0= ec;_T11->f1= env_ec;_T11->f2= loc;_TB= (struct _tuple17*)_T11;}_T10->hd= _TB;_TC= shared;_T10->tl= _TC->delayed_constraint_checks;_TA= (struct Cyc_List_List*)_T10;}
# 519
_T9->delayed_constraint_checks= _TA;goto _TL6D;_TL6C: _TL6D:;}}}
# 524
void Cyc_Tcenv_check_delayed_constraints(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Tenv*_T0;struct _fat_ptr _T1;struct Cyc_Tcenv_Fenv*_T2;struct Cyc_Tcenv_SharedFenv*_T3;struct Cyc_List_List*_T4;void*_T5;intptr_t _T6;struct Cyc_Warn_String_Warn_Warg_struct _T7;uintptr_t _T8;struct _fat_ptr _T9;struct Cyc_List_List*_TA;_T0= te;_T1= 
_tag_fat("check_delayed_constraints",sizeof(char),26U);_T2= Cyc_Tcenv_get_fenv(_T0,_T1);_T3= _T2->shared;{struct Cyc_List_List*checks=_T3->delayed_constraint_checks;
_TL72: if(checks!=0)goto _TL70;else{goto _TL71;}
_TL70: _T4= checks;_T5= _T4->hd;{struct _tuple17*_TB=(struct _tuple17*)_T5;uintptr_t _TC;struct Cyc_List_List*_TD;struct Cyc_List_List*_TE;{struct _tuple17 _TF=*_TB;_TE= _TF.f0;_TD= _TF.f1;_TC= _TF.f2;}{struct Cyc_List_List*ec=_TE;struct Cyc_List_List*env_ec=_TD;uintptr_t loc=_TC;_T6= 
Cyc_Tcutil_satisfies_effect_constraints(loc,ec,env_ec);if(_T6)goto _TL73;else{goto _TL75;}
_TL75:{struct Cyc_Warn_String_Warn_Warg_struct _TF;_TF.tag= 0;({__typeof__(_tag_fat("the effect constraints are not satisfied here",sizeof(char),46U))_T10=_tag_fat("the effect constraints are not satisfied here",sizeof(char),46U);_TF.f1= _T10;});_T7= _TF;}{struct Cyc_Warn_String_Warn_Warg_struct _TF=_T7;void*_T10[1];_T10[0]= & _TF;_T8= loc;_T9= _tag_fat(_T10,sizeof(void*),1);Cyc_Warn_err2(_T8,_T9);}goto _TL74;_TL73: _TL74:;}}_TA= checks;
# 526
checks= _TA->tl;goto _TL72;_TL71:;}}
# 533
static struct Cyc_Tcenv_SharedFenv*Cyc_Tcenv_new_shared_fenv(void*ret){struct Cyc_Tcenv_SharedFenv*_T0;{struct Cyc_Tcenv_SharedFenv*_T1=_cycalloc(sizeof(struct Cyc_Tcenv_SharedFenv));
# 535
_T1->return_typ= ret;_T1->delayed_effect_checks= 0;_T1->delayed_constraint_checks= 0;_T0= (struct Cyc_Tcenv_SharedFenv*)_T1;}
# 534
return _T0;}
# 538
void*Cyc_Tcenv_make_init_store_constraint(struct Cyc_List_List*tvs,void*sc){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Tvar*_T2;void*_T3;struct Cyc_Absyn_Kind*_T4;struct Cyc_Absyn_Kind*_T5;struct Cyc_Absyn_Kind*_T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;void*_T9;struct Cyc_Absyn_Tvar*_TA;struct Cyc_List_List*_TB;void*_TC;int*_TD;int _TE;void*_TF;void*_T10;struct Cyc_Tcenv_LastConstraint_Tcenv_StoreConstraintEnv_struct*_T11;void*_T12;int*_T13;int _T14;void*_T15;struct Cyc_Tcenv_LastConstraint_Tcenv_StoreConstraintEnv_struct*_T16;void*_T17;struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_T18;void*_T19;int*_T1A;int _T1B;void*_T1C;struct Cyc_Tcenv_LastConstraint_Tcenv_StoreConstraintEnv_struct*_T1D;void*_T1E;struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_T1F;void*_T20;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T21;void*_T22;int*_T23;int _T24;void*_T25;void*_T26;void*_T27;void*_T28;struct Cyc_List_List*_T29;struct Cyc_Tcenv_InitialConstraint_Tcenv_StoreConstraintEnv_struct*_T2A;void*_T2B;
struct Cyc_List_List*es=0;
_TL79: if(tvs!=0)goto _TL77;else{goto _TL78;}
_TL77: _T0= tvs;_T1= _T0->hd;_T2= (struct Cyc_Absyn_Tvar*)_T1;{struct Cyc_Core_Opt _T2C=Cyc_Kinds_tvar_kind_opt(_T2);struct Cyc_Absyn_Kind*_T2D;_T3= _T2C.v;_T2D= (struct Cyc_Absyn_Kind*)_T3;{struct Cyc_Absyn_Kind*k=_T2D;_T4= k;_T5= & Cyc_Kinds_ek;_T6= (struct Cyc_Absyn_Kind*)_T5;
if(_T4!=_T6)goto _TL7A;{struct Cyc_List_List*_T2E=_cycalloc(sizeof(struct Cyc_List_List));_T8= tvs;_T9= _T8->hd;_TA= (struct Cyc_Absyn_Tvar*)_T9;
({__typeof__(Cyc_Absyn_var_type(_TA))_T2F=Cyc_Absyn_var_type(_TA);_T2E->hd= _T2F;});_T2E->tl= es;_T7= (struct Cyc_List_List*)_T2E;}es= _T7;goto _TL7B;_TL7A: _TL7B:;}}_TB= tvs;
# 540
tvs= _TB->tl;goto _TL79;_TL78:{struct Cyc_List_List*_T2C;void*_T2D;if(sc==0)goto _TL7C;_TC= sc;_TD= (int*)_TC;_TE= *_TD;if(_TE!=0)goto _TL7E;_TF= sc;{struct Cyc_Tcenv_InitialConstraint_Tcenv_StoreConstraintEnv_struct*_T2E=(struct Cyc_Tcenv_InitialConstraint_Tcenv_StoreConstraintEnv_struct*)_TF;_T2D= _T2E->f1;}{struct Cyc_List_List*ll=_T2D;
# 547
es= Cyc_List_imp_append(es,ll);goto _LL3;}_TL7E: _T10= sc;_T11= (struct Cyc_Tcenv_LastConstraint_Tcenv_StoreConstraintEnv_struct*)_T10;_T12= _T11->f1;_T13= (int*)_T12;_T14= *_T13;if(_T14!=1)goto _TL80;_T15= sc;_T16= (struct Cyc_Tcenv_LastConstraint_Tcenv_StoreConstraintEnv_struct*)_T15;_T17= _T16->f1;_T18= (struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_T17;_T19= _T18->f2;_T1A= (int*)_T19;_T1B= *_T1A;if(_T1B!=0)goto _TL82;_T1C= sc;_T1D= (struct Cyc_Tcenv_LastConstraint_Tcenv_StoreConstraintEnv_struct*)_T1C;_T1E= _T1D->f1;_T1F= (struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_T1E;_T20= _T1F->f2;_T21= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T20;_T22= _T21->f1;_T23= (int*)_T22;_T24= *_T23;if(_T24!=9)goto _TL84;_T25= sc;{struct Cyc_Tcenv_LastConstraint_Tcenv_StoreConstraintEnv_struct*_T2E=(struct Cyc_Tcenv_LastConstraint_Tcenv_StoreConstraintEnv_struct*)_T25;_T26= _T2E->f1;{struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_T2F=(struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_T26;_T27= _T2F->f1;_T2D= (void*)_T27;_T28= _T2F->f2;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T30=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T28;_T2C= _T30->f2;}}}{void*r=_T2D;struct Cyc_List_List*l=_T2C;
# 550
es= Cyc_List_imp_append(es,l);{struct Cyc_List_List*_T2E=_cycalloc(sizeof(struct Cyc_List_List));
_T2E->hd= r;_T2E->tl= es;_T29= (struct Cyc_List_List*)_T2E;}es= _T29;goto _LL3;}_TL84: goto _LL8;_TL82: goto _LL8;_TL80: goto _LL8;_TL7C: _LL8: goto _LL3;_LL3:;}{struct Cyc_Tcenv_InitialConstraint_Tcenv_StoreConstraintEnv_struct*_T2C=_cycalloc(sizeof(struct Cyc_Tcenv_InitialConstraint_Tcenv_StoreConstraintEnv_struct));_T2C->tag= 0;
# 556
_T2C->f1= es;_T2A= (struct Cyc_Tcenv_InitialConstraint_Tcenv_StoreConstraintEnv_struct*)_T2C;}_T2B= (void*)_T2A;return _T2B;}struct _tuple18{struct Cyc_List_List*f0;void*f1;void*f2;};
# 559
struct Cyc_Tcenv_Fenv*Cyc_Tcenv_new_fenv(uintptr_t loc,struct Cyc_Absyn_Fndecl*fd){struct Cyc_Absyn_Tvar*_T0;struct _fat_ptr*_T1;struct _fat_ptr _T2;struct Cyc_String_pa_PrintArg_struct _T3;struct Cyc_Absyn_Fndecl*_T4;struct _tuple0*_T5;struct _tuple0 _T6;struct _fat_ptr*_T7;struct _fat_ptr _T8;struct _fat_ptr _T9;struct Cyc_Absyn_Tvar*_TA;struct Cyc_Absyn_Tvar*_TB;struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_TC;struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_TD;struct Cyc_Absyn_Tvar*_TE;struct _tuple18 _TF;struct Cyc_List_List*_T10;struct Cyc_Absyn_Fndecl*_T11;struct Cyc_Absyn_FnInfo _T12;struct Cyc_List_List*_T13;struct Cyc_List_List*_T14;struct Cyc_Absyn_Fndecl*_T15;struct Cyc_Absyn_FnInfo _T16;void*_T17;struct Cyc_Absyn_Fndecl*_T18;struct Cyc_Absyn_FnInfo _T19;struct Cyc_List_List*_T1A;struct Cyc_List_List*_T1B;struct Cyc_Absyn_VarType_Absyn_Type_struct*_T1C;struct Cyc_Absyn_Fndecl*_T1D;struct Cyc_Core_Opt*_T1E;struct Cyc_Core_Opt*_T1F;void*_T20;struct Cyc_List_List*_T21;void*_T22;struct Cyc_Absyn_Vardecl*_T23;struct Cyc_List_List*_T24;struct Cyc_Absyn_Fndecl*_T25;struct Cyc_Absyn_FnInfo _T26;struct Cyc_Absyn_VarargInfo*_T27;struct Cyc_Absyn_Fndecl*_T28;struct Cyc_Absyn_FnInfo _T29;struct Cyc_Absyn_VarargInfo*_T2A;struct Cyc_Absyn_Fndecl*_T2B;struct Cyc_Core_Opt*_T2C;struct Cyc_Core_Opt*_T2D;void*_T2E;struct Cyc_List_List*_T2F;void*_T30;struct Cyc_Absyn_Vardecl*_T31;struct _tuple0*_T32;struct _tuple0 _T33;struct _fat_ptr*_T34;struct _fat_ptr*_T35;int _T36;struct Cyc_Absyn_Vardecl*_T37;struct Cyc_List_List*_T38;struct Cyc_Tcenv_Fenv*_T39;struct Cyc_List_List*_T3A;struct Cyc_List_List*_T3B;struct Cyc_Absyn_Fndecl*_T3C;struct Cyc_Absyn_FnInfo _T3D;
struct Cyc_Absyn_Tvar*rgn0;rgn0= _cycalloc(sizeof(struct Cyc_Absyn_Tvar));_T0= rgn0;{struct _fat_ptr*_T3E=_cycalloc(sizeof(struct _fat_ptr));{struct Cyc_String_pa_PrintArg_struct _T3F;_T3F.tag= 0;_T4= fd;_T5= _T4->name;_T6= *_T5;_T7= _T6.f1;_T3F.f1= *_T7;_T3= _T3F;}{struct Cyc_String_pa_PrintArg_struct _T3F=_T3;void*_T40[1];_T40[0]= & _T3F;_T8= _tag_fat("`%s",sizeof(char),4U);_T9= _tag_fat(_T40,sizeof(void*),1);_T2= Cyc_aprintf(_T8,_T9);}*_T3E= _T2;_T1= (struct _fat_ptr*)_T3E;}_T0->name= _T1;_TA= rgn0;({__typeof__(Cyc_Tcutil_new_tvar_id())_T3E=Cyc_Tcutil_new_tvar_id();_TA->identity= _T3E;});_TB= rgn0;_TC= & Cyc_Tcenv_eff_kb;_TD= (struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_TC;_TB->kind= (void*)_TD;_TE= rgn0;
_TE->aquals_bound= 0;{struct _tuple18 _T3E;{struct Cyc_List_List*_T3F=_cycalloc(sizeof(struct Cyc_List_List));
# 564
({__typeof__(Cyc_CurRgn_curr_rgn_tvar())_T40=Cyc_CurRgn_curr_rgn_tvar();_T3F->hd= _T40;});_T11= fd;_T12= _T11->i;_T3F->tl= _T12.tvars;_T10= (struct Cyc_List_List*)_T3F;}_T3E.f0= _T10;{struct Cyc_List_List*_T3F=_cycalloc(sizeof(struct Cyc_List_List));
({__typeof__(Cyc_CurRgn_curr_rgn_type())_T40=Cyc_CurRgn_curr_rgn_type();_T3F->hd= _T40;});{struct Cyc_List_List*_T40=_cycalloc(sizeof(struct Cyc_List_List));_T15= fd;_T16= _T15->i;_T17= _T16.effect;({__typeof__(_check_null(_T17))_T41=_check_null(_T17);_T40->hd= _T41;});_T40->tl= 0;_T14= (struct Cyc_List_List*)_T40;}_T3F->tl= _T14;_T13= (struct Cyc_List_List*)_T3F;}({__typeof__(Cyc_Absyn_join_eff(_T13))_T3F=Cyc_Absyn_join_eff(_T13);_T3E.f1= _T3F;});_T18= fd;_T19= _T18->i;
_T3E.f2= _T19.ret_type;_TF= _T3E;}{
# 563
struct _tuple18 _T3E=_TF;void*_T3F;void*_T40;struct Cyc_List_List*_T41;_T41= _T3E.f0;_T40= _T3E.f1;_T3F= _T3E.f2;{struct Cyc_List_List*tvs1=_T41;void*cap=_T40;void*ret_t=_T3F;
# 567
struct Cyc_List_List*tvs;tvs= _cycalloc(sizeof(struct Cyc_List_List));_T1A= tvs;_T1A->hd= rgn0;_T1B= tvs;_T1B->tl= tvs1;
Cyc_Tcutil_check_unique_tvars(loc,tvs);{
void*init_store_constraint=Cyc_Tcenv_make_init_store_constraint(tvs,0);{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T42=_cycalloc(sizeof(struct Cyc_Absyn_VarType_Absyn_Type_struct));_T42->tag= 2;
# 571
_T42->f1= rgn0;_T1C= (struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T42;}{void*param_rgn=(void*)_T1C;_T1D= fd;_T1E= _T1D->param_vardecls;_T1F= 
_check_null(_T1E);_T20= _T1F->v;{struct Cyc_List_List*vds=(struct Cyc_List_List*)_T20;_TL89: if(vds!=0)goto _TL87;else{goto _TL88;}
_TL87: _T21= vds;_T22= _T21->hd;_T23= (struct Cyc_Absyn_Vardecl*)_T22;_T23->rgn= param_rgn;_T24= vds;
# 572
vds= _T24->tl;goto _TL89;_TL88:;}_T25= fd;_T26= _T25->i;_T27= _T26.cyc_varargs;
# 574
if(_T27==0)goto _TL8A;_T28= fd;_T29= _T28->i;_T2A= _T29.cyc_varargs;{
struct Cyc_Absyn_VarargInfo _T42=*_T2A;intptr_t _T43;void*_T44;struct Cyc_Absyn_Tqual _T45;struct _fat_ptr*_T46;_T46= _T42.name;_T45= _T42.tq;_T44= _T42.type;_T43= _T42.inject;{struct _fat_ptr*n=_T46;struct Cyc_Absyn_Tqual tq=_T45;void*t=_T44;intptr_t i=_T43;_T2B= fd;_T2C= _T2B->param_vardecls;_T2D= 
# 577
_check_null(_T2C);_T2E= _T2D->v;{struct Cyc_List_List*vds=(struct Cyc_List_List*)_T2E;_TL8F: if(vds!=0)goto _TL8D;else{goto _TL8E;}
_TL8D: _T2F= vds;_T30= _T2F->hd;{struct Cyc_Absyn_Vardecl*vd=(struct Cyc_Absyn_Vardecl*)_T30;_T31= vd;_T32= _T31->name;_T33= *_T32;_T34= _T33.f1;_T35= 
_check_null(n);_T36= Cyc_strptrcmp(_T34,_T35);if(_T36!=0)goto _TL90;_T37= vd;
({__typeof__(Cyc_Absyn_fatptr_type(t,param_rgn,Cyc_Absyn_al_qual_type,tq,Cyc_Absyn_false_type,Cyc_Absyn_false_type))_T47=Cyc_Absyn_fatptr_type(t,param_rgn,Cyc_Absyn_al_qual_type,tq,Cyc_Absyn_false_type,Cyc_Absyn_false_type);_T37->type= _T47;});goto _TL8E;_TL90:;}_T38= vds;
# 577
vds= _T38->tl;goto _TL8F;_TL8E:;}}}goto _TL8B;_TL8A: _TL8B:{struct Cyc_Tcenv_Fenv*_T42=_cycalloc(sizeof(struct Cyc_Tcenv_Fenv));
# 586
({__typeof__(Cyc_Tcenv_new_shared_fenv(ret_t))_T43=Cyc_Tcenv_new_shared_fenv(ret_t);_T42->shared= _T43;});
_T42->type_vars= tvs;
# 589
({__typeof__(Cyc_Tcutil_get_aquals_bounds(fd))_T43=Cyc_Tcutil_get_aquals_bounds(fd);_T42->aquals_bounds= _T43;});
_T42->ctrl_env= 0;{struct Cyc_List_List*_T43=_cycalloc(sizeof(struct Cyc_List_List));
_T43->hd= param_rgn;{struct Cyc_List_List*_T44=_cycalloc(sizeof(struct Cyc_List_List));_T44->hd= cap;_T44->tl= 0;_T3B= (struct Cyc_List_List*)_T44;}_T43->tl= _T3B;_T3A= (struct Cyc_List_List*)_T43;}({__typeof__(Cyc_Absyn_join_eff(_T3A))_T43=Cyc_Absyn_join_eff(_T3A);_T42->capability= _T43;});
_T42->curr_rgn= param_rgn;
({__typeof__(Cyc_CurRgn_curr_rgn_type())_T43=Cyc_CurRgn_curr_rgn_type();_T42->curr_lifo_rgn= _T43;});
_T42->flags.in_new= 0U;_T42->flags.in_notreadctxt= (intptr_t)0;_T42->flags.in_lhs= (intptr_t)0;_T42->flags.abstract_ok= (intptr_t)0;_T42->flags.in_stmt_exp= (intptr_t)0;
_T42->lastconstraint= init_store_constraint;_T3C= fd;_T3D= _T3C->i;
_T42->effconstr= _T3D.effconstr;_T39= (struct Cyc_Tcenv_Fenv*)_T42;}
# 586
return _T39;}}}}}
# 599
struct Cyc_Tcenv_Fenv*Cyc_Tcenv_nested_fenv(uintptr_t loc,struct Cyc_Tcenv_Fenv*old_fenv,struct Cyc_Absyn_Fndecl*fd){struct Cyc_Tcenv_Fenv*_T0;struct Cyc_Absyn_Tvar*_T1;struct _fat_ptr*_T2;struct _fat_ptr _T3;struct Cyc_String_pa_PrintArg_struct _T4;struct Cyc_Absyn_Fndecl*_T5;struct _tuple0*_T6;struct _tuple0 _T7;struct _fat_ptr*_T8;struct _fat_ptr _T9;struct _fat_ptr _TA;struct Cyc_Absyn_Tvar*_TB;struct Cyc_Absyn_Tvar*_TC;struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_TD;struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_TE;struct Cyc_Absyn_Tvar*_TF;struct Cyc_List_List*_T10;struct Cyc_List_List*_T11;struct Cyc_Absyn_Fndecl*_T12;struct Cyc_Absyn_FnInfo _T13;struct Cyc_List_List*_T14;struct Cyc_List_List*_T15;struct Cyc_Absyn_VarType_Absyn_Type_struct*_T16;struct Cyc_Absyn_Fndecl*_T17;struct Cyc_Core_Opt*_T18;struct Cyc_Core_Opt*_T19;void*_T1A;struct Cyc_List_List*_T1B;void*_T1C;struct Cyc_Absyn_Vardecl*_T1D;struct Cyc_List_List*_T1E;struct Cyc_Absyn_Fndecl*_T1F;struct Cyc_Absyn_FnInfo _T20;struct Cyc_Absyn_VarargInfo*_T21;struct Cyc_Absyn_Fndecl*_T22;struct Cyc_Absyn_FnInfo _T23;struct Cyc_Absyn_VarargInfo*_T24;struct Cyc_Absyn_Fndecl*_T25;struct Cyc_Core_Opt*_T26;struct Cyc_Core_Opt*_T27;void*_T28;struct Cyc_List_List*_T29;void*_T2A;struct Cyc_Absyn_Vardecl*_T2B;struct _tuple0*_T2C;struct _tuple0 _T2D;struct _fat_ptr*_T2E;struct _fat_ptr*_T2F;int _T30;struct Cyc_Absyn_Vardecl*_T31;struct Cyc_List_List*_T32;struct Cyc_Tcenv_Fenv*_T33;struct Cyc_Absyn_Fndecl*_T34;struct Cyc_Absyn_FnInfo _T35;void*_T36;struct Cyc_List_List*_T37;struct Cyc_List_List*_T38;struct Cyc_Absyn_Fndecl*_T39;struct Cyc_Absyn_FnInfo _T3A;void*_T3B;struct Cyc_Absyn_Fndecl*_T3C;struct Cyc_Absyn_FnInfo _T3D;struct Cyc_List_List*_T3E;struct Cyc_List_List*_T3F;struct Cyc_List_List*_T40;void*_T41;struct Cyc_Tcenv_SharedFenv*_T42;struct Cyc_List_List*_T43;struct Cyc_List_List*_T44;_T0= old_fenv;{struct Cyc_Tcenv_Fenv _T45=*_T0;_T44= _T45.aquals_bounds;_T43= _T45.type_vars;_T42= _T45.shared;_T41= _T45.lastconstraint;_T40= _T45.effconstr;}{struct Cyc_List_List*aqb=_T44;struct Cyc_List_List*type_vars=_T43;struct Cyc_Tcenv_SharedFenv*shared=_T42;void*lc=_T41;struct Cyc_List_List*ec_old=_T40;
# 607
struct Cyc_Absyn_Tvar*rgn0;rgn0= _cycalloc(sizeof(struct Cyc_Absyn_Tvar));_T1= rgn0;{struct _fat_ptr*_T45=_cycalloc(sizeof(struct _fat_ptr));{struct Cyc_String_pa_PrintArg_struct _T46;_T46.tag= 0;_T5= fd;_T6= _T5->name;_T7= *_T6;_T8= _T7.f1;
_T46.f1= *_T8;_T4= _T46;}{struct Cyc_String_pa_PrintArg_struct _T46=_T4;void*_T47[1];_T47[0]= & _T46;_T9= _tag_fat("`%s",sizeof(char),4U);_TA= _tag_fat(_T47,sizeof(void*),1);_T3= Cyc_aprintf(_T9,_TA);}*_T45= _T3;_T2= (struct _fat_ptr*)_T45;}_T1->name= _T2;_TB= rgn0;({__typeof__(Cyc_Tcutil_new_tvar_id())_T45=Cyc_Tcutil_new_tvar_id();_TB->identity= _T45;});_TC= rgn0;_TD= & Cyc_Tcenv_eff_kb;_TE= (struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_TD;_TC->kind= (void*)_TE;_TF= rgn0;_TF->aquals_bound= 0;{
struct Cyc_List_List*tvs;tvs= _cycalloc(sizeof(struct Cyc_List_List));_T10= tvs;_T10->hd= rgn0;_T11= tvs;_T12= fd;_T13= _T12->i;_T14= _T13.tvars;_T15= type_vars;({__typeof__(Cyc_List_append(_T14,_T15))_T45=Cyc_List_append(_T14,_T15);_T11->tl= _T45;});
Cyc_Tcutil_check_unique_tvars(loc,tvs);{
void*initconstr=Cyc_Tcenv_make_init_store_constraint(tvs,lc);{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T45=_cycalloc(sizeof(struct Cyc_Absyn_VarType_Absyn_Type_struct));_T45->tag= 2;
_T45->f1= rgn0;_T16= (struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T45;}{void*param_rgn=(void*)_T16;_T17= fd;_T18= _T17->param_vardecls;_T19= 
_check_null(_T18);_T1A= _T19->v;{struct Cyc_List_List*vds=(struct Cyc_List_List*)_T1A;_TL95: if(vds!=0)goto _TL93;else{goto _TL94;}
_TL93: _T1B= vds;_T1C= _T1B->hd;_T1D= (struct Cyc_Absyn_Vardecl*)_T1C;_T1D->rgn= param_rgn;_T1E= vds;
# 613
vds= _T1E->tl;goto _TL95;_TL94:;}_T1F= fd;_T20= _T1F->i;_T21= _T20.cyc_varargs;
# 615
if(_T21==0)goto _TL96;_T22= fd;_T23= _T22->i;_T24= _T23.cyc_varargs;{
struct Cyc_Absyn_VarargInfo _T45=*_T24;intptr_t _T46;void*_T47;struct Cyc_Absyn_Tqual _T48;struct _fat_ptr*_T49;_T49= _T45.name;_T48= _T45.tq;_T47= _T45.type;_T46= _T45.inject;{struct _fat_ptr*n=_T49;struct Cyc_Absyn_Tqual tq=_T48;void*t=_T47;intptr_t i=_T46;_T25= fd;_T26= _T25->param_vardecls;_T27= 
# 618
_check_null(_T26);_T28= _T27->v;{struct Cyc_List_List*vds=(struct Cyc_List_List*)_T28;_TL9B: if(vds!=0)goto _TL99;else{goto _TL9A;}
_TL99: _T29= vds;_T2A= _T29->hd;{struct Cyc_Absyn_Vardecl*vd=(struct Cyc_Absyn_Vardecl*)_T2A;_T2B= vd;_T2C= _T2B->name;_T2D= *_T2C;_T2E= _T2D.f1;_T2F= 
_check_null(n);_T30= Cyc_strptrcmp(_T2E,_T2F);if(_T30!=0)goto _TL9C;_T31= vd;
({__typeof__(Cyc_Absyn_fatptr_type(t,param_rgn,Cyc_Absyn_al_qual_type,tq,Cyc_Absyn_false_type,Cyc_Absyn_false_type))_T4A=Cyc_Absyn_fatptr_type(t,param_rgn,Cyc_Absyn_al_qual_type,tq,Cyc_Absyn_false_type,Cyc_Absyn_false_type);_T31->type= _T4A;});goto _TL9A;_TL9C:;}_T32= vds;
# 618
vds= _T32->tl;goto _TL9B;_TL9A:;}}}goto _TL97;_TL96: _TL97:{struct Cyc_Tcenv_Fenv*_T45=_cycalloc(sizeof(struct Cyc_Tcenv_Fenv));_T34= fd;_T35= _T34->i;_T36= _T35.ret_type;
# 626
({__typeof__(Cyc_Tcenv_new_shared_fenv(_T36))_T46=Cyc_Tcenv_new_shared_fenv(_T36);_T45->shared= _T46;});
_T45->type_vars= tvs;
# 629
_T45->aquals_bounds= aqb;
_T45->ctrl_env= 0;{struct Cyc_List_List*_T46=_cycalloc(sizeof(struct Cyc_List_List));
_T46->hd= param_rgn;{struct Cyc_List_List*_T47=_cycalloc(sizeof(struct Cyc_List_List));_T39= fd;_T3A= _T39->i;_T3B= _T3A.effect;({__typeof__(_check_null(_T3B))_T48=_check_null(_T3B);_T47->hd= _T48;});_T47->tl= 0;_T38= (struct Cyc_List_List*)_T47;}_T46->tl= _T38;_T37= (struct Cyc_List_List*)_T46;}({__typeof__(Cyc_Absyn_join_eff(_T37))_T46=Cyc_Absyn_join_eff(_T37);_T45->capability= _T46;});
_T45->curr_rgn= param_rgn;
({__typeof__(Cyc_CurRgn_curr_rgn_type())_T46=Cyc_CurRgn_curr_rgn_type();_T45->curr_lifo_rgn= _T46;});
_T45->flags.in_new= 0U;_T45->flags.in_notreadctxt= (intptr_t)0;_T45->flags.in_lhs= (intptr_t)0;_T45->flags.abstract_ok= (intptr_t)0;_T45->flags.in_stmt_exp= (intptr_t)0;
_T45->lastconstraint= initconstr;_T3C= fd;_T3D= _T3C->i;_T3E= _T3D.effconstr;_T3F= ec_old;
({__typeof__(Cyc_List_append(_T3E,_T3F))_T46=Cyc_List_append(_T3E,_T3F);_T45->effconstr= _T46;});_T33= (struct Cyc_Tcenv_Fenv*)_T45;}
# 626
return _T33;}}}}}
# 639
struct Cyc_Tcenv_Fenv*Cyc_Tcenv_bogus_fenv(void*ret_type,struct Cyc_List_List*args){struct Cyc_Absyn_Tvar*_T0;struct _fat_ptr*_T1;struct Cyc_Absyn_Tvar*_T2;struct Cyc_Absyn_Tvar*_T3;struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T4;struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T5;struct Cyc_Absyn_Tvar*_T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;struct Cyc_Absyn_VarType_Absyn_Type_struct*_T9;struct Cyc_Tcenv_Fenv*_TA;struct Cyc_List_List*_TB;struct Cyc_Tcenv_InitialConstraint_Tcenv_StoreConstraintEnv_struct*_TC;
struct Cyc_Absyn_Tvar*rgn0;rgn0= _cycalloc(sizeof(struct Cyc_Absyn_Tvar));_T0= rgn0;{struct _fat_ptr*_TD=_cycalloc(sizeof(struct _fat_ptr));({__typeof__(_tag_fat("bogus",sizeof(char),6U))_TE=_tag_fat("bogus",sizeof(char),6U);*_TD= _TE;});_T1= (struct _fat_ptr*)_TD;}_T0->name= _T1;_T2= rgn0;({__typeof__(Cyc_Tcutil_new_tvar_id())_TD=Cyc_Tcutil_new_tvar_id();_T2->identity= _TD;});_T3= rgn0;_T4= & Cyc_Tcenv_eff_kb;_T5= (struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T4;_T3->kind= (void*)_T5;_T6= rgn0;_T6->aquals_bound= 0;{
struct Cyc_List_List*tvs;tvs= _cycalloc(sizeof(struct Cyc_List_List));_T7= tvs;_T7->hd= rgn0;_T8= tvs;_T8->tl= 0;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_TD=_cycalloc(sizeof(struct Cyc_Absyn_VarType_Absyn_Type_struct));_TD->tag= 2;
# 643
_TD->f1= rgn0;_T9= (struct Cyc_Absyn_VarType_Absyn_Type_struct*)_TD;}{void*param_rgn=(void*)_T9;{struct Cyc_Tcenv_Fenv*_TD=_cycalloc(sizeof(struct Cyc_Tcenv_Fenv));
({__typeof__(Cyc_Tcenv_new_shared_fenv(ret_type))_TE=Cyc_Tcenv_new_shared_fenv(ret_type);_TD->shared= _TE;});
_TD->type_vars= tvs;
# 647
_TD->aquals_bounds= 0;
_TD->ctrl_env= 0;{struct Cyc_List_List*_TE=_cycalloc(sizeof(struct Cyc_List_List));
_TE->hd= param_rgn;_TE->tl= 0;_TB= (struct Cyc_List_List*)_TE;}({__typeof__(Cyc_Absyn_join_eff(_TB))_TE=Cyc_Absyn_join_eff(_TB);_TD->capability= _TE;});
_TD->curr_rgn= param_rgn;
({__typeof__(Cyc_CurRgn_curr_rgn_type())_TE=Cyc_CurRgn_curr_rgn_type();_TD->curr_lifo_rgn= _TE;});
_TD->flags.in_new= 0U;_TD->flags.in_notreadctxt= (intptr_t)0;_TD->flags.in_lhs= (intptr_t)0;_TD->flags.abstract_ok= (intptr_t)0;_TD->flags.in_stmt_exp= (intptr_t)0;{struct Cyc_Tcenv_InitialConstraint_Tcenv_StoreConstraintEnv_struct*_TE=_cycalloc(sizeof(struct Cyc_Tcenv_InitialConstraint_Tcenv_StoreConstraintEnv_struct));_TE->tag= 0;
_TE->f1= 0;_TC= (struct Cyc_Tcenv_InitialConstraint_Tcenv_StoreConstraintEnv_struct*)_TE;}_TD->lastconstraint= (void*)_TC;
_TD->effconstr= 0;_TA= (struct Cyc_Tcenv_Fenv*)_TD;}
# 644
return _TA;}}}
# 657
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_copy_tenv_dicts(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Tcenv_Tenv*_T2;struct Cyc_Tcenv_Genv*_T3;struct Cyc_Tcenv_Tenv*_T4;struct Cyc_Tcenv_Genv*_T5;struct Cyc_Tcenv_Tenv*_T6;struct Cyc_Tcenv_Genv*_T7;struct Cyc_Tcenv_Tenv*_T8;struct Cyc_Tcenv_Genv*_T9;struct Cyc_Dict_Dict _TA;struct Cyc_Tcenv_Tenv*_TB;struct Cyc_Tcenv_Genv*_TC;struct Cyc_Tcenv_Tenv*_TD;struct Cyc_Tcenv_Genv*_TE;struct Cyc_Dict_Dict _TF;struct Cyc_Tcenv_Tenv*_T10;struct Cyc_Tcenv_Genv*_T11;struct Cyc_Tcenv_Tenv*_T12;struct Cyc_Tcenv_Genv*_T13;struct Cyc_Dict_Dict _T14;struct Cyc_Tcenv_Tenv*_T15;struct Cyc_Tcenv_Genv*_T16;struct Cyc_Tcenv_Tenv*_T17;struct Cyc_Tcenv_Genv*_T18;struct Cyc_Dict_Dict _T19;struct Cyc_Tcenv_Tenv*_T1A;struct Cyc_Tcenv_Genv*_T1B;struct Cyc_Tcenv_Tenv*_T1C;struct Cyc_Tcenv_Genv*_T1D;struct Cyc_Dict_Dict _T1E;struct Cyc_Tcenv_Tenv*_T1F;struct Cyc_Tcenv_Tenv*_T20;
struct Cyc_Tcenv_Tenv*ans;ans= _cycalloc(sizeof(struct Cyc_Tcenv_Tenv));_T0= ans;_T1= te;*_T0= *_T1;_T2= ans;{struct Cyc_Tcenv_Genv*_T21=_cycalloc(sizeof(struct Cyc_Tcenv_Genv));_T4= te;_T5= _T4->ae;
*_T21= *_T5;_T3= (struct Cyc_Tcenv_Genv*)_T21;}_T2->ae= _T3;_T6= ans;_T7= _T6->ae;_T8= te;_T9= _T8->ae;_TA= _T9->aggrdecls;
({__typeof__(Cyc_Dict_copy(_TA))_T21=Cyc_Dict_copy(_TA);_T7->aggrdecls= _T21;});_TB= ans;_TC= _TB->ae;_TD= te;_TE= _TD->ae;_TF= _TE->enumdecls;
({__typeof__(Cyc_Dict_copy(_TF))_T21=Cyc_Dict_copy(_TF);_TC->enumdecls= _T21;});_T10= ans;_T11= _T10->ae;_T12= te;_T13= _T12->ae;_T14= _T13->datatypedecls;
({__typeof__(Cyc_Dict_copy(_T14))_T21=Cyc_Dict_copy(_T14);_T11->datatypedecls= _T21;});_T15= ans;_T16= _T15->ae;_T17= te;_T18= _T17->ae;_T19= _T18->typedefs;
({__typeof__(Cyc_Dict_copy(_T19))_T21=Cyc_Dict_copy(_T19);_T16->typedefs= _T21;});_T1A= ans;_T1B= _T1A->ae;_T1C= te;_T1D= _T1C->ae;_T1E= _T1D->ordinaries;
({__typeof__(Cyc_Dict_copy(_T1E))_T21=Cyc_Dict_copy(_T1E);_T1B->ordinaries= _T21;});_T1F= ans;
_T1F->le= 0;_T20= ans;
return _T20;}
# 669
void Cyc_Tcenv_print_delayed_checks(struct Cyc_List_List*dcc){struct Cyc_List_List*_T0;void*_T1;struct Cyc_String_pa_PrintArg_struct _T2;struct Cyc_String_pa_PrintArg_struct _T3;struct Cyc___cycFILE*_T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct Cyc_List_List*_T7;
struct Cyc_List_List*c=dcc;_TLA1: if(c!=0)goto _TL9F;else{goto _TLA0;}
_TL9F: _T0= c;_T1= _T0->hd;{struct _tuple17*_T8=(struct _tuple17*)_T1;struct Cyc_List_List*_T9;struct Cyc_List_List*_TA;{struct _tuple17 _TB=*_T8;_TA= _TB.f0;_T9= _TB.f1;}{struct Cyc_List_List*ec1=_TA;struct Cyc_List_List*env=_T9;{struct Cyc_String_pa_PrintArg_struct _TB;_TB.tag= 0;
({__typeof__(Cyc_Absynpp_effconstr2string(ec1))_TC=Cyc_Absynpp_effconstr2string(ec1);_TB.f1= _TC;});_T2= _TB;}{struct Cyc_String_pa_PrintArg_struct _TB=_T2;{struct Cyc_String_pa_PrintArg_struct _TC;_TC.tag= 0;({__typeof__(Cyc_Absynpp_effconstr2string(env))_TD=Cyc_Absynpp_effconstr2string(env);_TC.f1= _TD;});_T3= _TC;}{struct Cyc_String_pa_PrintArg_struct _TC=_T3;void*_TD[2];_TD[0]= & _TB;_TD[1]= & _TC;_T4= Cyc_stderr;_T5= _tag_fat(" (%s , %s)\n",sizeof(char),12U);_T6= _tag_fat(_TD,sizeof(void*),2);Cyc_fprintf(_T4,_T5,_T6);}}}}_T7= c;
# 670
c= _T7->tl;goto _TLA1;_TLA0:;}
