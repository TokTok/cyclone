#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};extern char Cyc_Core_Not_found[10U];
# 179 "./cyclone/library/std/core.h"
extern struct _RegionHandle*Cyc_Core_heap_region;struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 64 "./cyclone/library/std/list.h"
extern int Cyc_List_length(struct Cyc_List_List*);
# 89
extern struct Cyc_List_List*Cyc_List_rmap_c(struct _RegionHandle*,const struct _CycFn*,void*,struct Cyc_List_List*);
# 179
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);
# 196
extern struct Cyc_List_List*Cyc_List_imp_append(struct Cyc_List_List*,struct Cyc_List_List*);
# 206
extern struct Cyc_List_List*Cyc_List_rflatten(struct _RegionHandle*,struct Cyc_List_List*);
# 251
extern intptr_t Cyc_List_forall_c(const struct _CycFn*,void*,struct Cyc_List_List*);
# 273
extern struct Cyc_List_List*Cyc_List_rzip(struct _RegionHandle*,struct _RegionHandle*,struct Cyc_List_List*,struct Cyc_List_List*);
# 331
extern void*Cyc_List_assoc_cmp(const struct _CycFn*,struct Cyc_List_List*,void*);struct Cyc_AssnDef_ExistAssnFn;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple0{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};
# 148 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{intptr_t print_const: 1;intptr_t q_volatile: 1;intptr_t q_restrict: 1;intptr_t real_const: 1;uintptr_t loc;};
# 170
enum Cyc_Absyn_Size_of{Cyc_Absyn_Char_sz =0U,Cyc_Absyn_Short_sz =1U,Cyc_Absyn_Int_sz =2U,Cyc_Absyn_Long_sz =3U,Cyc_Absyn_LongLong_sz =4U,Cyc_Absyn_Int128_sz =5U,Cyc_Absyn_IntPtr_sz =6U};
# 181
enum Cyc_Absyn_Sign{Cyc_Absyn_Signed =0U,Cyc_Absyn_Unsigned =1U,Cyc_Absyn_None =2U};
# 187
enum Cyc_Absyn_AggrKind{Cyc_Absyn_StructA =0U,Cyc_Absyn_UnionA =1U};
# 192
enum Cyc_Absyn_AliasQualVal{Cyc_Absyn_Aliasable_qual =0U,Cyc_Absyn_Unique_qual =1U,Cyc_Absyn_Refcnt_qual =2U,Cyc_Absyn_Restricted_qual =3U};
# 211 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_AliasHint{Cyc_Absyn_UniqueHint =0U,Cyc_Absyn_RefcntHint =1U,Cyc_Absyn_RestrictedHint =2U,Cyc_Absyn_NoHint =3U};
# 218
enum Cyc_Absyn_KindQual{Cyc_Absyn_AnyKind =0U,Cyc_Absyn_MemKind =1U,Cyc_Absyn_BoxKind =2U,Cyc_Absyn_EffKind =3U,Cyc_Absyn_IntKind =4U,Cyc_Absyn_BoolKind =5U,Cyc_Absyn_PtrBndKind =6U,Cyc_Absyn_AqualKind =7U};struct Cyc_Absyn_Kind{enum Cyc_Absyn_KindQual kind;enum Cyc_Absyn_AliasHint aliashint;};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_PtrLoc{uintptr_t ptr_loc;uintptr_t rgn_loc;uintptr_t zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;intptr_t inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;intptr_t c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_UnknownDatatypeInfo{struct _tuple0*name;intptr_t is_extensible;};struct _union_DatatypeInfo_UnknownDatatype{int tag;struct Cyc_Absyn_UnknownDatatypeInfo val;};struct _union_DatatypeInfo_KnownDatatype{int tag;struct Cyc_Absyn_Datatypedecl**val;};union Cyc_Absyn_DatatypeInfo{struct _union_DatatypeInfo_UnknownDatatype UnknownDatatype;struct _union_DatatypeInfo_KnownDatatype KnownDatatype;};struct Cyc_Absyn_UnknownDatatypeFieldInfo{struct _tuple0*datatype_name;struct _tuple0*field_name;intptr_t is_extensible;};struct _union_DatatypeFieldInfo_UnknownDatatypefield{int tag;struct Cyc_Absyn_UnknownDatatypeFieldInfo val;};struct _tuple1{struct Cyc_Absyn_Datatypedecl*f0;struct Cyc_Absyn_Datatypefield*f1;};struct _union_DatatypeFieldInfo_KnownDatatypefield{int tag;struct _tuple1 val;};union Cyc_Absyn_DatatypeFieldInfo{struct _union_DatatypeFieldInfo_UnknownDatatypefield UnknownDatatypefield;struct _union_DatatypeFieldInfo_KnownDatatypefield KnownDatatypefield;};struct _tuple2{enum Cyc_Absyn_AggrKind f0;struct _tuple0*f1;struct Cyc_Core_Opt*f2;};struct _union_AggrInfo_UnknownAggr{int tag;struct _tuple2 val;};struct _union_AggrInfo_KnownAggr{int tag;struct Cyc_Absyn_Aggrdecl**val;};union Cyc_Absyn_AggrInfo{struct _union_AggrInfo_UnknownAggr UnknownAggr;struct _union_AggrInfo_KnownAggr KnownAggr;};struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;uintptr_t zt_loc;};struct Cyc_Absyn_IntCon_Absyn_TyCon_struct{int tag;enum Cyc_Absyn_Sign f1;enum Cyc_Absyn_Size_of f2;};struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct{int tag;enum Cyc_Absyn_AliasQualVal f1;};struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct{int tag;struct _tuple0*f1;struct Cyc_Absyn_Enumdecl*f2;};struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeInfo f1;};struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeFieldInfo f1;};struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_AggrInfo f1;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Evar_Absyn_Type_struct{int tag;struct Cyc_Core_Opt*f1;void*f2;int f3;struct Cyc_Core_Opt*f4;};struct Cyc_Absyn_VarType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Tvar*f1;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};struct Cyc_Absyn_FnType_Absyn_Type_struct{int tag;struct Cyc_Absyn_FnInfo f1;};struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct{int tag;enum Cyc_Absyn_AggrKind f1;intptr_t f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_SubsetType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_AssnDef_ExistAssnFn*f3;};
# 662
enum Cyc_Absyn_Coercion{Cyc_Absyn_Unknown_coercion =0U,Cyc_Absyn_No_coercion =1U,Cyc_Absyn_Null_to_NonNull =2U,Cyc_Absyn_Subset_coercion =3U,Cyc_Absyn_Other_coercion =4U};struct _tuple8{struct _fat_ptr*f0;struct Cyc_Absyn_Tqual f1;void*f2;};struct Cyc_Absyn_Exp{void*topt;void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;uintptr_t varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;intptr_t escapes;intptr_t is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Aggrfield{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*width;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*requires_clause;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;intptr_t tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;intptr_t expected_mem_kind;};struct Cyc_Absyn_Datatypefield{struct _tuple0*name;struct Cyc_List_List*typs;uintptr_t loc;enum Cyc_Absyn_Scope sc;};struct Cyc_Absyn_Datatypedecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*fields;intptr_t is_extensible;};struct Cyc_Absyn_Enumdecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_Core_Opt*fields;};
# 1051
int Cyc_Absyn_qvar_cmp(struct _tuple0*,struct _tuple0*);
# 1066
struct Cyc_Absyn_Tqual Cyc_Absyn_empty_tqual(uintptr_t);
# 1072
void*Cyc_Absyn_compress(void*);
# 1076
intptr_t Cyc_Absyn_type2bool(intptr_t,void*);
# 1107
extern void*Cyc_Absyn_var_type(struct Cyc_Absyn_Tvar*);
# 1135
void*Cyc_Absyn_bounds_one (void);
# 1138
void*Cyc_Absyn_fatconst (void);
void*Cyc_Absyn_thinconst (void);
# 79 "cyclone/library/compiler/attributes.h"
intptr_t Cyc_Atts_sub_attributes(struct Cyc_List_List*,struct Cyc_List_List*);
# 20 "cyclone/library/compiler/bansheeif.h"
void*Cyc_BansheeIf_equality_constraint(void*,void*);
# 23
void*Cyc_BansheeIf_implication_constraint(void*,void*);
# 27
void*Cyc_BansheeIf_cmpeq_constraint(void*,void*);
# 32
intptr_t Cyc_BansheeIf_add_constraint(uintptr_t,void*);
# 42 "cyclone/library/compiler/evexp.h"
extern intptr_t Cyc_Evexp_same_uint_const_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);
extern intptr_t Cyc_Evexp_lte_const_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);
# 31 "cyclone/library/compiler/kinds.h"
extern struct Cyc_Absyn_Kind Cyc_Kinds_ak;
# 101 "cyclone/library/compiler/kinds.h"
intptr_t Cyc_Kinds_kind_leq(struct Cyc_Absyn_Kind*,struct Cyc_Absyn_Kind*);struct Cyc_Set_Set;
# 190 "cyclone/library/compiler/assndef.h"
extern void*Cyc_AssnDef_fresh_var(struct Cyc_Absyn_Vardecl*,void*);struct Cyc_AssnDef_True_AssnDef_Assn_struct{int tag;};
# 243
extern struct Cyc_AssnDef_True_AssnDef_Assn_struct Cyc_AssnDef_true_assn;struct Cyc_AssnDef_AssnFn{struct Cyc_List_List*actuals;void*assn;};struct Cyc_AssnDef_ExistAssnFn{struct Cyc_AssnDef_AssnFn*af;struct Cyc_Set_Set*existvars;};
# 292
extern void*Cyc_AssnDef_existassnfn2assn(struct Cyc_AssnDef_ExistAssnFn*,struct Cyc_List_List*);
# 324
extern intptr_t Cyc_AssnDef_simple_prove(void*,void*);
# 7 "cyclone/library/compiler/pratt_prover.h"
intptr_t Cyc_PrattProver_constraint_prove(void*,void*);
# 19 "cyclone/library/compiler/subtype.h"
intptr_t Cyc_Subtype_check_aqual_bounds(struct Cyc_List_List*,void*,void*);
# 31 "cyclone/library/compiler/tcutil.h"
intptr_t Cyc_Tcutil_is_char_type(void*);
# 35
intptr_t Cyc_Tcutil_is_arithmetic_type(void*);
intptr_t Cyc_Tcutil_is_strict_arithmetic_type(void*);
# 41
intptr_t Cyc_Tcutil_is_pointer_type(void*);
# 55
intptr_t Cyc_Tcutil_is_bits_only_type(void*);
# 70
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_bounds_exp(void*,void*);
# 83
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_bounds_exp(void*,void*);
# 100
struct Cyc_Absyn_Kind*Cyc_Tcutil_type_kind(void*);
# 129
int Cyc_Tcutil_typecmp(void*,void*);
# 135
void*Cyc_Tcutil_rsubstitute(struct _RegionHandle*,struct Cyc_List_List*,void*);
# 145
intptr_t Cyc_Tcutil_subset_effect(intptr_t,void*,void*);
# 247
intptr_t Cyc_Tcutil_force_type2bool(intptr_t,void*);
# 268
int Cyc_Tcutil_cmp_effect_constraints(struct Cyc_List_List*,struct Cyc_List_List*);
# 271
intptr_t Cyc_Tcutil_is_cvar_type(void*);
void*Cyc_Tcutil_ptrbnd_cvar_equivalent(void*);
void*Cyc_Tcutil_get_pointer_bounds(void*);
# 279
intptr_t Cyc_Tcutil_will_lose_precision(void*,void*);
# 28 "cyclone/library/compiler/unify.h"
intptr_t Cyc_Unify_unify_kindbound(void*,void*);
intptr_t Cyc_Unify_unify(void*,void*);
intptr_t Cyc_Unify_unify_c(void*,void*,const struct _CycFn*,void*);
# 51 "cyclone/library/compiler/warn.h"
void*Cyc_Warn_impos(struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Typ_Warn_Warg_struct{int tag;void*f1;};
# 80
void Cyc_Warn_warn2(uintptr_t,struct _fat_ptr);
# 82
void*Cyc_Warn_impos2(struct _fat_ptr);struct _tuple13{enum Cyc_Absyn_Coercion f0;enum Cyc_Absyn_Coercion f1;};
# 41 "cyclone/library/compiler/subtype.cyc"
static enum Cyc_Absyn_Coercion Cyc_Subtype_join_coercion(enum Cyc_Absyn_Coercion c1,enum Cyc_Absyn_Coercion c2){enum Cyc_Absyn_Coercion _T0;int _T1;enum Cyc_Absyn_Coercion _T2;int _T3;enum Cyc_Absyn_Coercion _T4;struct _tuple13 _T5;enum Cyc_Absyn_Coercion _T6;enum Cyc_Absyn_Coercion _T7;enum Cyc_Absyn_Coercion _T8;enum Cyc_Absyn_Coercion _T9;enum Cyc_Absyn_Coercion _TA;enum Cyc_Absyn_Coercion _TB;int _TC;enum Cyc_Absyn_Coercion _TD;enum Cyc_Absyn_Coercion _TE;_T0= c1;_T1= (int)_T0;_T2= c2;_T3= (int)_T2;
if(_T1!=_T3)goto _TL0;_T4= c1;
return _T4;_TL0:{struct _tuple13 _TF;
_TF.f0= c1;_TF.f1= c2;_T5= _TF;}{struct _tuple13 _TF=_T5;enum Cyc_Absyn_Coercion _T10;_T6= _TF.f0;if(_T6!=Cyc_Absyn_Unknown_coercion)goto _TL2;goto _LL4;_TL2: _T7= _TF.f1;if(_T7!=Cyc_Absyn_Unknown_coercion)goto _TL4;_LL4:
# 47
 return 0U;_TL4: _T8= _TF.f0;if(_T8!=Cyc_Absyn_No_coercion)goto _TL6;_T10= _TF.f1;{enum Cyc_Absyn_Coercion o=_T10;_T10= o;goto _LL8;}_TL6: _T9= _TF.f1;if(_T9!=Cyc_Absyn_No_coercion)goto _TL8;_T10= _TF.f0;_LL8:{enum Cyc_Absyn_Coercion o=_T10;_TA= o;
# 51
return _TA;}_TL8: _TB= _TF.f0;_TC= (int)_TB;switch(_TC){case Cyc_Absyn_Null_to_NonNull: _TD= _TF.f1;if(_TD!=Cyc_Absyn_Other_coercion)goto _TLB;goto _LLC;_TLB: goto _LLD;case Cyc_Absyn_Other_coercion: _TE= _TF.f1;if(_TE!=Cyc_Absyn_Null_to_NonNull)goto _TLD;_LLC:
# 54
 return 2U;_TLD: goto _LLD;default: _LLD:
# 56
 return 0U;};}}
# 63
static intptr_t Cyc_Subtype_unify_cvar(struct Cyc_List_List**env,void*t1,void*t2){intptr_t _T0;intptr_t _T1;void*_T2;uintptr_t _T3;void*_T4;uintptr_t _T5;struct Cyc_List_List**_T6;struct Cyc_List_List*_T7;struct Cyc_List_List**_T8;intptr_t _T9;intptr_t _TA;_T0= 
Cyc_Tcutil_is_cvar_type(t1);if(_T0)goto _TL11;else{goto _TL12;}_TL12: _T1= Cyc_Tcutil_is_cvar_type(t2);if(_T1)goto _TL11;else{goto _TLF;}
_TL11:{void*cv1=Cyc_Tcutil_ptrbnd_cvar_equivalent(t1);
void*cv2=Cyc_Tcutil_ptrbnd_cvar_equivalent(t2);_T2= cv1;_T3= (uintptr_t)_T2;
if(!_T3)goto _TL13;_T4= cv2;_T5= (uintptr_t)_T4;if(!_T5)goto _TL13;_T6= env;{struct Cyc_List_List*_TB=_cycalloc(sizeof(struct Cyc_List_List));
({__typeof__(Cyc_BansheeIf_equality_constraint(cv1,cv2))_TC=Cyc_BansheeIf_equality_constraint(cv1,cv2);_TB->hd= _TC;});_T8= _check_null(env);_TB->tl= *_T8;_T7= (struct Cyc_List_List*)_TB;}*_T6= _T7;_T9= (intptr_t)1;
return _T9;_TL13:;}goto _TL10;_TLF: _TL10: _TA= (intptr_t)0;
# 72
return _TA;}struct _tuple14{enum Cyc_Absyn_Coercion f0;struct Cyc_List_List*f1;};static intptr_t Cyc_Subtype_unify_cvar(struct Cyc_List_List**,void*,void*);static void*Cyc_Subtype_unify_cvar__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){return(void*)((long)Cyc_Subtype_unify_cvar((struct Cyc_List_List**)a0,a1,a2));}static const struct _CycFn Cyc_Subtype_unify_cvar__fn={(void(*)(void))Cyc_Subtype_unify_cvar__entry,(void(*)(void))Cyc_Subtype_unify_cvar};
# 76
static struct _tuple14 Cyc_Subtype_force_equivalence(void*t1,void*t2){void*_T0;void*_T1;const struct _CycFn*_T2;struct Cyc_List_List**_T3;void*_T4;intptr_t _T5;struct _tuple14 _T6;struct _tuple14 _T7;
struct Cyc_List_List*retc=0;_T0= t1;_T1= t2;_T2= & Cyc_Subtype_unify_cvar__fn;_T3= & retc;_T4= (void*)_T3;_T5= 
Cyc_Unify_unify_c(_T0,_T1,_T2,_T4);if(!_T5)goto _TL15;{struct _tuple14 _T8;
_T8.f0= 1U;_T8.f1= retc;_T6= _T8;}return _T6;_TL15:{struct _tuple14 _T8;
# 81
_T8.f0= 0U;_T8.f1= 0;_T7= _T8;}return _T7;}
# 84
static struct _tuple14 Cyc_Subtype_ptrsubtype(struct Cyc_List_List*,void*,void*);
# 87
static struct Cyc_List_List*Cyc_Subtype_flatten_type(struct _RegionHandle*,intptr_t,void*);struct _tuple15{struct Cyc_List_List*f0;struct _RegionHandle*f1;intptr_t f2;};struct _tuple16{struct Cyc_Absyn_Tqual f0;void*f1;};
# 89
static struct Cyc_List_List*Cyc_Subtype_flatten_type_f(struct _tuple15*env,struct Cyc_Absyn_Aggrfield*x){struct _tuple15*_T0;void*_T1;struct Cyc_Absyn_Aggrfield*_T2;struct _RegionHandle*_T3;struct Cyc_List_List*_T4;struct Cyc_Absyn_Aggrfield*_T5;void*_T6;int _T7;struct Cyc_List_List*_T8;struct _RegionHandle*_T9;struct _tuple16*_TA;struct _RegionHandle*_TB;struct Cyc_Absyn_Aggrfield*_TC;struct Cyc_List_List*_TD;_T0= env;{
# 92
struct _tuple15 _TE=*_T0;intptr_t _TF;struct _RegionHandle*_T10;struct Cyc_List_List*_T11;_T11= _TE.f0;_T10= _TE.f1;_TF= _TE.f2;{struct Cyc_List_List*inst=_T11;struct _RegionHandle*r=_T10;intptr_t flatten=_TF;
if(inst!=0)goto _TL17;_T2= x;_T1= _T2->type;goto _TL18;_TL17: _T3= r;_T4= inst;_T5= x;_T6= _T5->type;_T1= Cyc_Tcutil_rsubstitute(_T3,_T4,_T6);_TL18: {void*t=_T1;
struct Cyc_List_List*ts=Cyc_Subtype_flatten_type(r,flatten,t);_T7= 
Cyc_List_length(ts);if(_T7!=1)goto _TL19;_T9= r;{struct Cyc_List_List*_T12=_region_malloc(_T9,0U,sizeof(struct Cyc_List_List));_TB= r;{struct _tuple16*_T13=_region_malloc(_TB,0U,sizeof(struct _tuple16));_TC= x;
_T13->f0= _TC->tq;_T13->f1= t;_TA= (struct _tuple16*)_T13;}_T12->hd= _TA;_T12->tl= 0;_T8= (struct Cyc_List_List*)_T12;}return _T8;_TL19: _TD= ts;
return _TD;}}}}static struct Cyc_List_List*Cyc_Subtype_flatten_type_f(struct _tuple15*,struct Cyc_Absyn_Aggrfield*);static void*Cyc_Subtype_flatten_type_f__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Subtype_flatten_type_f((struct _tuple15*)a0,(struct Cyc_Absyn_Aggrfield*)a1);}static const struct _CycFn Cyc_Subtype_flatten_type_f__fn={(void(*)(void))Cyc_Subtype_flatten_type_f__entry,(void(*)(void))Cyc_Subtype_flatten_type_f};
# 100
static struct Cyc_List_List*Cyc_Subtype_flatten_type(struct _RegionHandle*r,intptr_t flatten,void*t1){intptr_t _T0;void*_T1;int*_T2;unsigned _T3;void*_T4;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5;void*_T6;int*_T7;unsigned _T8;void*_T9;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TA;void*_TB;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_TC;union Cyc_Absyn_AggrInfo _TD;struct _union_AggrInfo_KnownAggr _TE;unsigned _TF;void*_T10;void*_T11;union Cyc_Absyn_AggrInfo _T12;struct _union_AggrInfo_KnownAggr _T13;struct Cyc_Absyn_Aggrdecl**_T14;struct Cyc_Absyn_Aggrdecl*_T15;enum Cyc_Absyn_AggrKind _T16;int _T17;struct Cyc_Absyn_Aggrdecl*_T18;struct Cyc_Absyn_AggrdeclImpl*_T19;struct Cyc_Absyn_Aggrdecl*_T1A;struct Cyc_Absyn_AggrdeclImpl*_T1B;struct Cyc_List_List*_T1C;struct Cyc_Absyn_Aggrdecl*_T1D;struct Cyc_Absyn_AggrdeclImpl*_T1E;struct Cyc_List_List*_T1F;struct Cyc_List_List*_T20;struct _RegionHandle*_T21;struct _tuple16*_T22;struct _RegionHandle*_T23;uintptr_t _T24;struct _RegionHandle*_T25;struct _RegionHandle*_T26;struct Cyc_Absyn_Aggrdecl*_T27;struct Cyc_List_List*_T28;struct Cyc_List_List*_T29;struct _tuple15 _T2A;struct Cyc_Absyn_Aggrdecl*_T2B;struct Cyc_Absyn_AggrdeclImpl*_T2C;struct Cyc_Absyn_AggrdeclImpl*_T2D;void*_T2E;struct _tuple15*_T2F;struct Cyc_Absyn_Aggrfield*_T30;struct _RegionHandle*_T31;const struct _CycFn*_T32;struct _tuple15*_T33;void*_T34;struct Cyc_List_List*_T35;struct _RegionHandle*_T36;struct Cyc_List_List*_T37;struct Cyc_List_List*_T38;struct Cyc_List_List*_T39;void*_T3A;struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T3B;enum Cyc_Absyn_AggrKind _T3C;void*_T3D;struct _tuple15 _T3E;struct Cyc_List_List*_T3F;void*_T40;struct _tuple15*_T41;struct Cyc_Absyn_Aggrfield*_T42;struct _RegionHandle*_T43;const struct _CycFn*_T44;struct _tuple15*_T45;void*_T46;struct Cyc_List_List*_T47;struct _RegionHandle*_T48;struct Cyc_List_List*_T49;struct Cyc_List_List*_T4A;struct Cyc_List_List*_T4B;struct Cyc_List_List*_T4C;struct _RegionHandle*_T4D;struct _tuple16*_T4E;struct _RegionHandle*_T4F;uintptr_t _T50;_T0= flatten;
if(!_T0)goto _TL1B;
t1= Cyc_Absyn_compress(t1);{struct Cyc_List_List*_T51;struct Cyc_Absyn_Aggrdecl*_T52;_T1= t1;_T2= (int*)_T1;_T3= *_T2;switch(_T3){case 0: _T4= t1;_T5= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4;_T6= _T5->f1;_T7= (int*)_T6;_T8= *_T7;switch(_T8){case 0:
# 105
 return 0;case 24: _T9= t1;_TA= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T9;_TB= _TA->f1;_TC= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TB;_TD= _TC->f1;_TE= _TD.KnownAggr;_TF= _TE.tag;if(_TF!=2)goto _TL1F;_T10= t1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T53=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T10;_T11= _T53->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T54=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T11;_T12= _T54->f1;_T13= _T12.KnownAggr;_T14= _T13.val;{struct Cyc_Absyn_Aggrdecl*_T55=*_T14;_T52= _T55;}}_T51= _T53->f2;}{struct Cyc_Absyn_Aggrdecl*ad=_T52;struct Cyc_List_List*ts=_T51;_T15= ad;_T16= _T15->kind;_T17= (int)_T16;
# 108
if(_T17==1)goto _TL23;else{goto _TL26;}_TL26: _T18= ad;_T19= _T18->impl;if(_T19==0)goto _TL23;else{goto _TL25;}_TL25: _T1A= ad;_T1B= _T1A->impl;_T1C= _T1B->exist_vars;if(_T1C!=0)goto _TL23;else{goto _TL24;}_TL24: _T1D= ad;_T1E= _T1D->impl;_T1F= _T1E->effconstr;if(_T1F!=0)goto _TL23;else{goto _TL21;}
# 110
_TL23: _T21= r;{struct Cyc_List_List*_T53=_region_malloc(_T21,0U,sizeof(struct Cyc_List_List));_T23= r;{struct _tuple16*_T54=_region_malloc(_T23,0U,sizeof(struct _tuple16));_T24= (uintptr_t)0U;({__typeof__(Cyc_Absyn_empty_tqual(_T24))_T55=Cyc_Absyn_empty_tqual(_T24);_T54->f0= _T55;});_T54->f1= t1;_T22= (struct _tuple16*)_T54;}_T53->hd= _T22;_T53->tl= 0;_T20= (struct Cyc_List_List*)_T53;}return _T20;_TL21: _T25= r;_T26= r;_T27= ad;_T28= _T27->tvs;_T29= ts;{
struct Cyc_List_List*inst=Cyc_List_rzip(_T25,_T26,_T28,_T29);{struct _tuple15 _T53;
_T53.f0= inst;_T53.f1= r;_T53.f2= flatten;_T2A= _T53;}{struct _tuple15 env=_T2A;_T2B= ad;_T2C= _T2B->impl;_T2D= 
_check_null(_T2C);{struct Cyc_List_List*_T53=_T2D->fields;struct Cyc_List_List*_T54;struct Cyc_Absyn_Aggrfield*_T55;if(_T53!=0)goto _TL27;
# 115
return 0;_TL27:{struct Cyc_List_List _T56=*_T53;_T2E= _T56.hd;_T55= (struct Cyc_Absyn_Aggrfield*)_T2E;_T54= _T56.tl;}{struct Cyc_Absyn_Aggrfield*hd=_T55;struct Cyc_List_List*tl=_T54;_T2F= & env;_T30= hd;{
# 117
struct Cyc_List_List*hd2=Cyc_Subtype_flatten_type_f(_T2F,_T30);
env.f2= (intptr_t)0;_T31= r;_T32= & Cyc_Subtype_flatten_type_f__fn;_T33= & env;_T34= (void*)_T33;_T35= tl;{
struct Cyc_List_List*tl2=Cyc_List_rmap_c(_T31,_T32,_T34,_T35);
struct Cyc_List_List*tts;_T36= r;tts= _region_malloc(_T36,0U,sizeof(struct Cyc_List_List));_T37= tts;_T37->hd= hd2;_T38= tts;_T38->tl= tl2;_T39= 
Cyc_List_rflatten(r,tts);return _T39;}}};}}}}goto _TL20;_TL1F: goto _LL7;_TL20:;default: goto _LL7;};case 7: _T3A= t1;_T3B= (struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T3A;_T3C= _T3B->f1;if(_T3C!=Cyc_Absyn_StructA)goto _TL29;_T3D= t1;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T53=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T3D;_T51= _T53->f3;}{struct Cyc_List_List*fs=_T51;{struct _tuple15 _T53;
# 124
_T53.f0= 0;_T53.f1= r;_T53.f2= flatten;_T3E= _T53;}{struct _tuple15 env=_T3E;struct Cyc_List_List*_T53;struct Cyc_Absyn_Aggrfield*_T54;if(fs!=0)goto _TL2B;
# 127
return 0;_TL2B: _T3F= fs;{struct Cyc_List_List _T55=*_T3F;_T40= _T55.hd;_T54= (struct Cyc_Absyn_Aggrfield*)_T40;_T53= _T55.tl;}{struct Cyc_Absyn_Aggrfield*hd=_T54;struct Cyc_List_List*tl=_T53;_T41= & env;_T42= hd;{
# 129
struct Cyc_List_List*hd2=Cyc_Subtype_flatten_type_f(_T41,_T42);
env.f2= (intptr_t)0;_T43= r;_T44= & Cyc_Subtype_flatten_type_f__fn;_T45= & env;_T46= (void*)_T45;_T47= tl;{
struct Cyc_List_List*tl2=Cyc_List_rmap_c(_T43,_T44,_T46,_T47);
struct Cyc_List_List*tts;_T48= r;tts= _region_malloc(_T48,0U,sizeof(struct Cyc_List_List));_T49= tts;_T49->hd= hd2;_T4A= tts;_T4A->tl= tl2;_T4B= 
Cyc_List_rflatten(r,tts);return _T4B;}}};}}goto _TL2A;_TL29: goto _LL7;_TL2A:;default: _LL7: goto _LL0;}_LL0:;}goto _TL1C;_TL1B: _TL1C: _T4D= r;{struct Cyc_List_List*_T51=_region_malloc(_T4D,0U,sizeof(struct Cyc_List_List));_T4F= r;{struct _tuple16*_T52=_region_malloc(_T4F,0U,sizeof(struct _tuple16));_T50= (uintptr_t)0U;
# 139
({__typeof__(Cyc_Absyn_empty_tqual(_T50))_T53=Cyc_Absyn_empty_tqual(_T50);_T52->f0= _T53;});_T52->f1= t1;_T4E= (struct _tuple16*)_T52;}_T51->hd= _T4E;_T51->tl= 0;_T4C= (struct Cyc_List_List*)_T51;}return _T4C;}struct _tuple17{void*f0;void*f1;};extern int Cyc_Tcutil_typecmp(void*,void*);int  __attribute__((weak )) Cyc_Tcutil_typecmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Tcutil_typecmp(a0,a1);}const struct _CycFn Cyc_Tcutil_typecmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_typecmp__entry,(void(*)(void))Cyc_Tcutil_typecmp};struct _try_env21{int exit;intptr_t ret;struct Cyc_List_List**v0;void**v1;void**v2;};static void _try_body21(void*env_void){void*_T0;const struct _CycFn*_T1;struct _try_env21*_T2;struct Cyc_List_List**_T3;struct Cyc_List_List*_T4;struct _try_env21*_T5;void**_T6;void*_T7;struct _try_env21*_T8;struct Cyc_List_List**_T9;struct Cyc_List_List*_TA;void*_TB;struct _try_env21*_TC;void**_TD;void*_TE;struct _try_env21*_TF;struct _try_env21*_T10;_T0= env_void;{struct _try_env21*env=(struct _try_env21*)_T0;_T1= & Cyc_Tcutil_typecmp__fn;_T2= env;_T3= _T2->v0;_T4= *_T3;_T5= env;_T6= _T5->v1;_T7= *_T6;{
# 152
void*aq_bound=Cyc_List_assoc_cmp(_T1,_T4,_T7);_T8= env;_T9= _T8->v0;_TA= *_T9;_TB= aq_bound;_TC= env;_TD= _TC->v2;_TE= *_TD;{intptr_t _T11=
Cyc_Subtype_check_aqual_bounds(_TA,_TB,_TE);_npop_handler(0);_TF= env;_TF->ret= _T11;_T10= env;_T10->exit= 1;return;}}_pop_handler();}}
# 144
intptr_t Cyc_Subtype_check_aqual_bounds(struct Cyc_List_List*aquals_bnd,void*aq,void*bnd){struct _tuple17 _T0;void*_T1;int*_T2;int _T3;void*_T4;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5;void*_T6;int*_T7;unsigned _T8;void*_T9;int*_TA;int _TB;void*_TC;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TD;void*_TE;int*_TF;int _T10;void*_T11;void*_T12;void*_T13;void*_T14;int _T15;enum Cyc_Absyn_AliasQualVal _T16;int _T17;enum Cyc_Absyn_AliasQualVal _T18;int _T19;enum Cyc_Absyn_AliasQualVal _T1A;int _T1B;intptr_t _T1C;void*_T1D;int*_T1E;int _T1F;void*_T20;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T21;void*_T22;int*_T23;int _T24;void*_T25;void*_T26;void*_T27;struct Cyc_List_List*_T28;struct Cyc_List_List*_T29;struct Cyc_List_List*_T2A;struct Cyc_List_List*_T2B;void*_T2C;void*_T2D;intptr_t _T2E;void*_T2F;int*_T30;int _T31;void*_T32;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T33;void*_T34;int*_T35;int _T36;void*_T37;void*_T38;void(*_T39)(void*env_void);struct _try_env21*_T3A;int _T3B;void*_T3C;char**_T3D;char*_T3E;char*_T3F;intptr_t _T40;int _T41;intptr_t _T42;struct Cyc_Warn_String_Warn_Warg_struct _T43;struct Cyc_Warn_Typ_Warn_Warg_struct _T44;struct Cyc_Warn_String_Warn_Warg_struct _T45;struct Cyc_Warn_Typ_Warn_Warg_struct _T46;struct _fat_ptr _T47;{struct _tuple17 _T48;
({__typeof__(Cyc_Absyn_compress(aq))_T49=Cyc_Absyn_compress(aq);_T48.f0= _T49;});({__typeof__(Cyc_Absyn_compress(bnd))_T49=Cyc_Absyn_compress(bnd);_T48.f1= _T49;});_T0= _T48;}{struct _tuple17 _T48=_T0;struct Cyc_List_List*_T49;enum Cyc_Absyn_AliasQualVal _T4A;enum Cyc_Absyn_AliasQualVal _T4B;_T1= _T48.f0;_T2= (int*)_T1;_T3= *_T2;if(_T3!=0)goto _TL2D;_T4= _T48.f0;_T5= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4;_T6= _T5->f1;_T7= (int*)_T6;_T8= *_T7;switch(_T8){case 16: _T9= _T48.f1;_TA= (int*)_T9;_TB= *_TA;if(_TB!=0)goto _TL30;_TC= _T48.f1;_TD= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TC;_TE= _TD->f1;_TF= (int*)_TE;_T10= *_TF;if(_T10!=16)goto _TL32;_T11= _T48.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4C=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T11;_T12= _T4C->f1;{struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*_T4D=(struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*)_T12;_T4B= _T4D->f1;}}_T13= _T48.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4C=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T13;_T14= _T4C->f1;{struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*_T4D=(struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*)_T14;_T4A= _T4D->f1;}}{enum Cyc_Absyn_AliasQualVal v_sub=_T4B;enum Cyc_Absyn_AliasQualVal v_sup=_T4A;_T16= v_sup;_T17= (int)_T16;_T18= v_sub;_T19= (int)_T18;
# 147
if(_T17!=_T19)goto _TL34;_T15= 1;goto _TL35;_TL34: _T1A= v_sup;_T1B= (int)_T1A;_T15= _T1B==3;_TL35: _T1C= (intptr_t)_T15;return _T1C;}_TL32: goto _LL7;_TL30: goto _LL7;case 17: _T1D= _T48.f1;_T1E= (int*)_T1D;_T1F= *_T1E;if(_T1F!=0)goto _TL36;_T20= _T48.f1;_T21= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T20;_T22= _T21->f1;_T23= (int*)_T22;_T24= *_T23;if(_T24!=16)goto _TL38;_T25= _T48.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4C=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T25;_T49= _T4C->f2;}_T26= _T48.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4C=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T26;_T27= _T4C->f1;{struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*_T4D=(struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*)_T27;_T4B= _T4D->f1;}}{struct Cyc_List_List*tv_sub=_T49;enum Cyc_Absyn_AliasQualVal v_sup=_T4B;_T28= aquals_bnd;_T29= 
# 149
_check_null(tv_sub);_T2A= _T29->tl;_T2B= _check_null(_T2A);_T2C= _T2B->hd;_T2D= bnd;_T2E= Cyc_Subtype_check_aqual_bounds(_T28,_T2C,_T2D);return _T2E;}_TL38: goto _LL7;_TL36: goto _LL7;case 15: _T2F= _T48.f1;_T30= (int*)_T2F;_T31= *_T30;if(_T31!=0)goto _TL3A;_T32= _T48.f1;_T33= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T32;_T34= _T33->f1;_T35= (int*)_T34;_T36= *_T35;if(_T36!=16)goto _TL3C;_T37= _T48.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4C=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T37;_T38= _T4C->f1;{struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*_T4D=(struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*)_T38;_T4B= _T4D->f1;}}{enum Cyc_Absyn_AliasQualVal v_sup=_T4B;struct _try_env21 _T4C;_T4C.exit= 0;_T4C.v0= & aquals_bnd;_T4C.v1= & aq;_T4C.v2= & bnd;_T39= _try_body21;_T3A= & _T4C;_T3B= _cyc_try(_T39,_T3A);if(!_T3B)goto _TL3E;_T3C= Cyc_Core_get_exn_thrown();{void*_T4D=(void*)_T3C;void*_T4E;_T3D= (char**)_T4D;_T3E= *_T3D;_T3F= Cyc_Core_Not_found;if(_T3E!=_T3F)goto _TL40;_T40= (intptr_t)0;
# 156
return _T40;_TL40: _T4E= _T4D;{void*exn=_T4E;_rethrow(exn);};}goto _TL3F;_TL3E: _T41= _T4C.exit;if(_T41!=1)goto _TL42;_T42= _T4C.ret;return _T42;_TL42: _TL3F:;}goto _TL3D;_TL3C: goto _LL7;_TL3D: goto _TL3B;_TL3A: goto _LL7;_TL3B:;default: goto _LL7;}goto _TL2E;_TL2D: _LL7:{struct Cyc_Warn_String_Warn_Warg_struct _T4C;_T4C.tag= 0;
# 159
({__typeof__(_tag_fat("check_aqual_bounds expects a constant bound; got ",sizeof(char),50U))_T4D=_tag_fat("check_aqual_bounds expects a constant bound; got ",sizeof(char),50U);_T4C.f1= _T4D;});_T43= _T4C;}{struct Cyc_Warn_String_Warn_Warg_struct _T4C=_T43;{struct Cyc_Warn_Typ_Warn_Warg_struct _T4D;_T4D.tag= 2;_T4D.f1= aq;_T44= _T4D;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T4D=_T44;{struct Cyc_Warn_String_Warn_Warg_struct _T4E;_T4E.tag= 0;({__typeof__(_tag_fat(",",sizeof(char),2U))_T4F=_tag_fat(",",sizeof(char),2U);_T4E.f1= _T4F;});_T45= _T4E;}{struct Cyc_Warn_String_Warn_Warg_struct _T4E=_T45;{struct Cyc_Warn_Typ_Warn_Warg_struct _T4F;_T4F.tag= 2;_T4F.f1= bnd;_T46= _T4F;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T4F=_T46;void*_T50[4];_T50[0]= & _T4C;_T50[1]= & _T4D;_T50[2]= & _T4E;_T50[3]= & _T4F;_T47= _tag_fat(_T50,sizeof(void*),4);Cyc_Warn_impos2(_T47);}}}}_TL2E:;}}
# 174
static intptr_t Cyc_Subtype_alias_qual_subtype(void*aq_sub,void*aq_sup,int mode){struct _tuple17 _T0;void*_T1;int*_T2;int _T3;void*_T4;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5;void*_T6;int*_T7;unsigned _T8;void*_T9;int*_TA;int _TB;void*_TC;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TD;void*_TE;int*_TF;int _T10;void*_T11;void*_T12;void*_T13;void*_T14;enum Cyc_Absyn_AliasQualVal _T15;int _T16;enum Cyc_Absyn_AliasQualVal _T17;int _T18;int _T19;intptr_t _T1A;int _T1B;enum Cyc_Absyn_AliasQualVal _T1C;int _T1D;enum Cyc_Absyn_AliasQualVal _T1E;int _T1F;enum Cyc_Absyn_AliasQualVal _T20;int _T21;intptr_t _T22;int _T23;enum Cyc_Absyn_AliasQualVal _T24;int _T25;enum Cyc_Absyn_AliasQualVal _T26;int _T27;enum Cyc_Absyn_AliasQualVal _T28;int _T29;int _T2A;enum Cyc_Absyn_AliasQualVal _T2B;int _T2C;int _T2D;enum Cyc_Absyn_AliasQualVal _T2E;int _T2F;enum Cyc_Absyn_AliasQualVal _T30;int _T31;enum Cyc_Absyn_AliasQualVal _T32;int _T33;intptr_t _T34;void*_T35;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T36;struct Cyc_List_List*_T37;void*_T38;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T39;struct Cyc_List_List*_T3A;struct Cyc_List_List*_T3B;void*_T3C;int*_T3D;unsigned _T3E;void*_T3F;int*_T40;int _T41;void*_T42;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T43;void*_T44;int*_T45;unsigned _T46;void*_T47;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T48;struct Cyc_List_List*_T49;void*_T4A;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4B;struct Cyc_List_List*_T4C;struct Cyc_List_List*_T4D;void*_T4E;int*_T4F;unsigned _T50;void*_T51;struct Cyc_List_List*_T52;void*_T53;void*_T54;struct Cyc_List_List*_T55;void*_T56;struct Cyc_Absyn_Tvar*_T57;int _T58;struct Cyc_Absyn_Tvar*_T59;int _T5A;int _T5B;intptr_t _T5C;void*_T5D;struct Cyc_List_List*_T5E;void*_T5F;void*_T60;struct Cyc_List_List*_T61;void*_T62;struct Cyc_List_List*_T63;void*_T64;struct Cyc_List_List*_T65;void*_T66;intptr_t _T67;void*_T68;struct Cyc_List_List*_T69;void*_T6A;void*_T6B;void*_T6C;struct Cyc_List_List*_T6D;void*_T6E;void*_T6F;int _T70;intptr_t _T71;void*_T72;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T73;struct Cyc_List_List*_T74;struct Cyc_List_List*_T75;void*_T76;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T77;void*_T78;int*_T79;int _T7A;void*_T7B;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T7C;struct Cyc_List_List*_T7D;struct Cyc_List_List*_T7E;void*_T7F;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T80;struct Cyc_List_List*_T81;void*_T82;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T83;struct Cyc_List_List*_T84;struct Cyc_List_List*_T85;void*_T86;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T87;struct Cyc_List_List*_T88;struct Cyc_List_List*_T89;struct Cyc_List_List*_T8A;void*_T8B;int*_T8C;int _T8D;void*_T8E;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T8F;void*_T90;int*_T91;int _T92;void*_T93;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T94;struct Cyc_List_List*_T95;void*_T96;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T97;struct Cyc_List_List*_T98;struct Cyc_List_List*_T99;void*_T9A;int*_T9B;int _T9C;void*_T9D;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T9E;struct Cyc_List_List*_T9F;struct Cyc_List_List*_TA0;void*_TA1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TA2;void*_TA3;int*_TA4;int _TA5;void*_TA6;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TA7;struct Cyc_List_List*_TA8;struct Cyc_List_List*_TA9;void*_TAA;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TAB;struct Cyc_List_List*_TAC;void*_TAD;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TAE;struct Cyc_List_List*_TAF;struct Cyc_List_List*_TB0;void*_TB1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB2;struct Cyc_List_List*_TB3;struct Cyc_List_List*_TB4;struct Cyc_List_List*_TB5;void*_TB6;struct Cyc_List_List*_TB7;void*_TB8;struct Cyc_List_List*_TB9;void*_TBA;void*_TBB;struct Cyc_List_List*_TBC;void*_TBD;struct Cyc_List_List*_TBE;void*_TBF;int _TC0;int _TC1;intptr_t _TC2;void*_TC3;int*_TC4;int _TC5;void*_TC6;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TC7;void*_TC8;int*_TC9;unsigned _TCA;void*_TCB;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TCC;struct Cyc_List_List*_TCD;void*_TCE;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TCF;struct Cyc_List_List*_TD0;struct Cyc_List_List*_TD1;void*_TD2;int*_TD3;unsigned _TD4;void*_TD5;struct Cyc_List_List*_TD6;void*_TD7;void*_TD8;struct Cyc_List_List*_TD9;void*_TDA;struct Cyc_List_List*_TDB;void*_TDC;struct Cyc_List_List*_TDD;void*_TDE;intptr_t _TDF;void*_TE0;struct Cyc_List_List*_TE1;void*_TE2;void*_TE3;struct Cyc_List_List*_TE4;void*_TE5;struct Cyc_List_List*_TE6;void*_TE7;struct Cyc_List_List*_TE8;void*_TE9;intptr_t _TEA;void*_TEB;struct Cyc_List_List*_TEC;void*_TED;void*_TEE;void*_TEF;struct Cyc_List_List*_TF0;void*_TF1;void*_TF2;int _TF3;intptr_t _TF4;intptr_t _TF5;{struct _tuple17 _TF6;
({__typeof__(Cyc_Absyn_compress(aq_sub))_TF7=Cyc_Absyn_compress(aq_sub);_TF6.f0= _TF7;});({__typeof__(Cyc_Absyn_compress(aq_sup))_TF7=Cyc_Absyn_compress(aq_sup);_TF6.f1= _TF7;});_T0= _TF6;}{struct _tuple17 _TF6=_T0;struct Cyc_Absyn_Tvar*_TF7;struct Cyc_List_List*_TF8;struct Cyc_Core_Opt*_TF9;struct Cyc_List_List*_TFA;struct Cyc_Core_Opt*_TFB;void*_TFC;void*_TFD;enum Cyc_Absyn_AliasQualVal _TFE;enum Cyc_Absyn_AliasQualVal _TFF;_T1= _TF6.f0;_T2= (int*)_T1;_T3= *_T2;if(_T3!=0)goto _TL44;_T4= _TF6.f0;_T5= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4;_T6= _T5->f1;_T7= (int*)_T6;_T8= *_T7;switch(_T8){case 16: _T9= _TF6.f1;_TA= (int*)_T9;_TB= *_TA;if(_TB!=0)goto _TL47;_TC= _TF6.f1;_TD= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TC;_TE= _TD->f1;_TF= (int*)_TE;_T10= *_TF;if(_T10!=16)goto _TL49;_T11= _TF6.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T100=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T11;_T12= _T100->f1;{struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*_T101=(struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*)_T12;_TFF= _T101->f1;}}_T13= _TF6.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T100=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T13;_T14= _T100->f1;{struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*_T101=(struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*)_T14;_TFE= _T101->f1;}}{enum Cyc_Absyn_AliasQualVal v_sub=_TFF;enum Cyc_Absyn_AliasQualVal v_sup=_TFE;
# 177
if(mode!=1)goto _TL4B;_T15= v_sub;_T16= (int)_T15;_T17= v_sup;_T18= (int)_T17;_T19= _T16==_T18;_T1A= (intptr_t)_T19;
return _T1A;_TL4B:
 if(mode!=2)goto _TL4D;_T1C= v_sub;_T1D= (int)_T1C;_T1E= v_sup;_T1F= (int)_T1E;
if(_T1D!=_T1F)goto _TL4F;_T20= v_sub;_T21= (int)_T20;_T1B= _T21!=3;goto _TL50;_TL4F: _T1B= 0;_TL50: _T22= (intptr_t)_T1B;return _T22;_TL4D: _T24= v_sub;_T25= (int)_T24;_T26= v_sup;_T27= (int)_T26;
if(_T25==_T27)goto _TL53;else{goto _TL54;}_TL54: _T28= v_sup;_T29= (int)_T28;if(_T29==3)goto _TL53;else{goto _TL51;}_TL53: _T23= 1;goto _TL52;_TL51: _T2B= v_sup;_T2C= (int)_T2B;
if(_T2C!=0)goto _TL55;_T2E= v_sub;_T2F= (int)_T2E;if(_T2F==1)goto _TL59;else{goto _TL5A;}_TL5A: _T30= v_sub;_T31= (int)_T30;if(_T31==2)goto _TL59;else{goto _TL57;}_TL59: _T2D= 1;goto _TL58;_TL57: _T32= v_sub;_T33= (int)_T32;_T2D= _T33==3;_TL58: _T2A= _T2D;goto _TL56;_TL55: _T2A= 0;_TL56: _T23= _T2A;_TL52: _T34= (intptr_t)_T23;
# 181
return _T34;}_TL49: goto _LL11;_TL47: goto _LL11;case 17: _T35= _TF6.f0;_T36= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T35;_T37= _T36->f2;if(_T37==0)goto _TL5B;_T38= _TF6.f0;_T39= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T38;_T3A= _T39->f2;_T3B= (struct Cyc_List_List*)_T3A;_T3C= _T3B->hd;_T3D= (int*)_T3C;_T3E= *_T3D;switch(_T3E){case 2: _T3F= _TF6.f1;_T40= (int*)_T3F;_T41= *_T40;if(_T41!=0)goto _TL5E;_T42= _TF6.f1;_T43= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T42;_T44= _T43->f1;_T45= (int*)_T44;_T46= *_T45;switch(_T46){case 17: _T47= _TF6.f1;_T48= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T47;_T49= _T48->f2;if(_T49==0)goto _TL61;_T4A= _TF6.f1;_T4B= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4A;_T4C= _T4B->f2;_T4D= (struct Cyc_List_List*)_T4C;_T4E= _T4D->hd;_T4F= (int*)_T4E;_T50= *_T4F;switch(_T50){case 2: _T51= _TF6.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T100=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T51;_T52= _T100->f2;{struct Cyc_List_List _T101=*_T52;_T53= _T101.hd;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T102=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T53;_TFD= _T102->f1;}}}_T54= _TF6.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T100=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T54;_T55= _T100->f2;{struct Cyc_List_List _T101=*_T55;_T56= _T101.hd;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T102=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T56;_TFC= _T102->f1;}}}{struct Cyc_Absyn_Tvar*tv1=_TFD;struct Cyc_Absyn_Tvar*tv2=_TFC;_T57= tv2;_T58= _T57->identity;_T59= tv1;_T5A= _T59->identity;_T5B= _T58==_T5A;_T5C= (intptr_t)_T5B;
# 187
return _T5C;}case 1: _T5D= _TF6.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T100=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T5D;_T5E= _T100->f2;{struct Cyc_List_List _T101=*_T5E;_T5F= _T101.hd;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T102=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T5F;_TFD= _T102->f1;}_TFC= _T101.tl;}}_T60= _TF6.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T100=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T60;_T61= _T100->f2;{struct Cyc_List_List _T101=*_T61;_T62= _T101.hd;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T102=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T62;_TFB= _T102->f1;}_TFA= _T101.tl;}}{struct Cyc_Absyn_Tvar*tv1=_TFD;struct Cyc_List_List*bnd1=_TFC;struct Cyc_Core_Opt*k=_TFB;struct Cyc_List_List*bnd2=_TFA;_T63= 
# 209
_check_null(bnd1);_T64= _T63->hd;_T65= _check_null(bnd2);_T66= _T65->hd;_T67= Cyc_Subtype_alias_qual_subtype(_T64,_T66,2);return _T67;}default: goto _LL11;}goto _TL62;_TL61: goto _LL11;_TL62:;case 16: _T68= _TF6.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T100=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T68;_T69= _T100->f2;{struct Cyc_List_List _T101=*_T69;_T6A= _T101.hd;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T102=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T6A;_TFD= _T102->f1;}_TFC= _T101.tl;}}_T6B= _TF6.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T100=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T6B;_T6C= _T100->f1;{struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*_T101=(struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*)_T6C;_TFF= _T101->f1;}}{struct Cyc_Absyn_Tvar*tv=_TFD;struct Cyc_List_List*bnd=_TFC;enum Cyc_Absyn_AliasQualVal v_sup=_TFF;_T6D= 
# 199
_check_null(bnd);_T6E= _T6D->hd;_T6F= aq_sup;_T70= mode;_T71= Cyc_Subtype_alias_qual_subtype(_T6E,_T6F,_T70);return _T71;}default: goto _LL11;}goto _TL5F;_TL5E: goto _LL11;_TL5F:;case 0: _T72= _TF6.f0;_T73= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T72;_T74= _T73->f2;_T75= (struct Cyc_List_List*)_T74;_T76= _T75->hd;_T77= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T76;_T78= _T77->f1;_T79= (int*)_T78;_T7A= *_T79;if(_T7A!=15)goto _TL64;_T7B= _TF6.f0;_T7C= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T7B;_T7D= _T7C->f2;_T7E= (struct Cyc_List_List*)_T7D;_T7F= _T7E->hd;_T80= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T7F;_T81= _T80->f2;if(_T81==0)goto _TL66;_T82= _TF6.f0;_T83= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T82;_T84= _T83->f2;_T85= (struct Cyc_List_List*)_T84;_T86= _T85->hd;_T87= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T86;_T88= _T87->f2;_T89= (struct Cyc_List_List*)_T88;_T8A= _T89->tl;if(_T8A!=0)goto _TL68;_T8B= _TF6.f1;_T8C= (int*)_T8B;_T8D= *_T8C;if(_T8D!=0)goto _TL6A;_T8E= _TF6.f1;_T8F= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8E;_T90= _T8F->f1;_T91= (int*)_T90;_T92= *_T91;if(_T92!=17)goto _TL6C;_T93= _TF6.f1;_T94= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T93;_T95= _T94->f2;if(_T95==0)goto _TL6E;_T96= _TF6.f1;_T97= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T96;_T98= _T97->f2;_T99= (struct Cyc_List_List*)_T98;_T9A= _T99->hd;_T9B= (int*)_T9A;_T9C= *_T9B;if(_T9C!=0)goto _TL70;_T9D= _TF6.f1;_T9E= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T9D;_T9F= _T9E->f2;_TA0= (struct Cyc_List_List*)_T9F;_TA1= _TA0->hd;_TA2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA1;_TA3= _TA2->f1;_TA4= (int*)_TA3;_TA5= *_TA4;if(_TA5!=15)goto _TL72;_TA6= _TF6.f1;_TA7= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA6;_TA8= _TA7->f2;_TA9= (struct Cyc_List_List*)_TA8;_TAA= _TA9->hd;_TAB= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TAA;_TAC= _TAB->f2;if(_TAC==0)goto _TL74;_TAD= _TF6.f1;_TAE= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TAD;_TAF= _TAE->f2;_TB0= (struct Cyc_List_List*)_TAF;_TB1= _TB0->hd;_TB2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TB1;_TB3= _TB2->f2;_TB4= (struct Cyc_List_List*)_TB3;_TB5= _TB4->tl;if(_TB5!=0)goto _TL76;_TB6= _TF6.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T100=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TB6;_TB7= _T100->f2;{struct Cyc_List_List _T101=*_TB7;_TB8= _T101.hd;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T102=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TB8;_TB9= _T102->f2;{struct Cyc_List_List _T103=*_TB9;_TBA= _T103.hd;_TFD= (void*)_TBA;}}}}_TBB= _TF6.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T100=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TBB;_TBC= _T100->f2;{struct Cyc_List_List _T101=*_TBC;_TBD= _T101.hd;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T102=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TBD;_TBE= _T102->f2;{struct Cyc_List_List _T103=*_TBE;_TBF= _T103.hd;_TFC= (void*)_TBF;}}}}{void*tv1=_TFD;void*tv2=_TFC;_TC0= 
# 191
Cyc_Tcutil_typecmp(tv1,tv2);_TC1= _TC0==0;_TC2= (intptr_t)_TC1;return _TC2;}_TL76: goto _LL11;_TL74: goto _LL11;_TL72: goto _LL11;_TL70: goto _LL11;_TL6E: goto _LL11;_TL6C: goto _LL11;_TL6A: goto _LL11;_TL68: goto _LL11;_TL66: goto _LL11;_TL64: goto _LL11;case 1: _TC3= _TF6.f1;_TC4= (int*)_TC3;_TC5= *_TC4;if(_TC5!=0)goto _TL78;_TC6= _TF6.f1;_TC7= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TC6;_TC8= _TC7->f1;_TC9= (int*)_TC8;_TCA= *_TC9;switch(_TCA){case 17: _TCB= _TF6.f1;_TCC= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TCB;_TCD= _TCC->f2;if(_TCD==0)goto _TL7B;_TCE= _TF6.f1;_TCF= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TCE;_TD0= _TCF->f2;_TD1= (struct Cyc_List_List*)_TD0;_TD2= _TD1->hd;_TD3= (int*)_TD2;_TD4= *_TD3;switch(_TD4){case 1: _TD5= _TF6.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T100=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TD5;_TD6= _T100->f2;{struct Cyc_List_List _T101=*_TD6;_TD7= _T101.hd;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T102=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_TD7;_TFB= _T102->f1;}_TFA= _T101.tl;}}_TD8= _TF6.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T100=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TD8;_TD9= _T100->f2;{struct Cyc_List_List _T101=*_TD9;_TDA= _T101.hd;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T102=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_TDA;_TF9= _T102->f1;}_TF8= _T101.tl;}}{struct Cyc_Core_Opt*k1=_TFB;struct Cyc_List_List*bnd1=_TFA;struct Cyc_Core_Opt*k2=_TF9;struct Cyc_List_List*bnd2=_TF8;_TDB= 
# 195
_check_null(bnd1);_TDC= _TDB->hd;_TDD= _check_null(bnd2);_TDE= _TDD->hd;_TDF= Cyc_Subtype_alias_qual_subtype(_TDC,_TDE,1);return _TDF;}case 2: _TE0= _TF6.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T100=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TE0;_TE1= _T100->f2;{struct Cyc_List_List _T101=*_TE1;_TE2= _T101.hd;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T102=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_TE2;_TFB= _T102->f1;}_TFA= _T101.tl;}}_TE3= _TF6.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T100=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TE3;_TE4= _T100->f2;{struct Cyc_List_List _T101=*_TE4;_TE5= _T101.hd;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T102=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_TE5;_TF7= _T102->f1;}_TF8= _T101.tl;}}{struct Cyc_Core_Opt*k1=_TFB;struct Cyc_List_List*bnd1=_TFA;struct Cyc_Absyn_Tvar*tv2=_TF7;struct Cyc_List_List*bnd2=_TF8;_TE6= 
# 215
_check_null(bnd1);_TE7= _TE6->hd;_TE8= _check_null(bnd2);_TE9= _TE8->hd;_TEA= Cyc_Subtype_alias_qual_subtype(_TE7,_TE9,2);return _TEA;}default: goto _LL11;}goto _TL7C;_TL7B: goto _LL11;_TL7C:;case 16: _TEB= _TF6.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T100=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TEB;_TEC= _T100->f2;{struct Cyc_List_List _T101=*_TEC;_TED= _T101.hd;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T102=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_TED;_TFB= _T102->f1;}_TFA= _T101.tl;}}_TEE= _TF6.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T100=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TEE;_TEF= _T100->f1;{struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*_T101=(struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*)_TEF;_TFF= _T101->f1;}}{struct Cyc_Core_Opt*k=_TFB;struct Cyc_List_List*bnd=_TFA;enum Cyc_Absyn_AliasQualVal v_sup=_TFF;_TF0= 
# 203
_check_null(bnd);_TF1= _TF0->hd;_TF2= aq_sup;_TF3= mode;_TF4= Cyc_Subtype_alias_qual_subtype(_TF1,_TF2,_TF3);return _TF4;}default: goto _LL11;}goto _TL79;_TL78: goto _LL11;_TL79:;default: goto _LL11;}goto _TL5C;_TL5B: goto _LL11;_TL5C:;default: goto _LL11;}goto _TL45;_TL44: _LL11: _TF5= (intptr_t)0;
# 220
return _TF5;_TL45:;}}
# 224
static intptr_t Cyc_Subtype_isomorphic(void*t1,void*t2){struct _tuple17 _T0;void*_T1;int*_T2;int _T3;void*_T4;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5;void*_T6;int*_T7;int _T8;void*_T9;int*_TA;int _TB;void*_TC;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TD;void*_TE;int*_TF;int _T10;void*_T11;void*_T12;void*_T13;void*_T14;enum Cyc_Absyn_Size_of _T15;int _T16;enum Cyc_Absyn_Size_of _T17;int _T18;int _T19;intptr_t _T1A;intptr_t _T1B;{struct _tuple17 _T1C;
({__typeof__(Cyc_Absyn_compress(t1))_T1D=Cyc_Absyn_compress(t1);_T1C.f0= _T1D;});({__typeof__(Cyc_Absyn_compress(t2))_T1D=Cyc_Absyn_compress(t2);_T1C.f1= _T1D;});_T0= _T1C;}{struct _tuple17 _T1C=_T0;enum Cyc_Absyn_Size_of _T1D;enum Cyc_Absyn_Size_of _T1E;_T1= _T1C.f0;_T2= (int*)_T1;_T3= *_T2;if(_T3!=0)goto _TL7E;_T4= _T1C.f0;_T5= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4;_T6= _T5->f1;_T7= (int*)_T6;_T8= *_T7;if(_T8!=1)goto _TL80;_T9= _T1C.f1;_TA= (int*)_T9;_TB= *_TA;if(_TB!=0)goto _TL82;_TC= _T1C.f1;_TD= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TC;_TE= _TD->f1;_TF= (int*)_TE;_T10= *_TF;if(_T10!=1)goto _TL84;_T11= _T1C.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1F=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T11;_T12= _T1F->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T20=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T12;_T1E= _T20->f2;}}_T13= _T1C.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1F=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T13;_T14= _T1F->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T20=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T14;_T1D= _T20->f2;}}{enum Cyc_Absyn_Size_of b1=_T1E;enum Cyc_Absyn_Size_of b2=_T1D;_T15= b1;_T16= (int)_T15;_T17= b2;_T18= (int)_T17;_T19= _T16==_T18;_T1A= (intptr_t)_T19;
# 227
return _T1A;}_TL84: goto _LL3;_TL82: goto _LL3;_TL80: goto _LL3;_TL7E: _LL3: _T1B= (intptr_t)0;
# 229
return _T1B;;}}struct _tuple18{struct Cyc_Absyn_Tvar*f0;void*f1;};
# 237
static struct _tuple14 Cyc_Subtype_subtype_impl(struct Cyc_List_List*assume,void*t1,void*t2){intptr_t _T0;struct _tuple14 _T1;void*_T2;struct Cyc_List_List*_T3;void*_T4;struct _tuple17*_T5;struct _tuple17 _T6;void*_T7;intptr_t _T8;void*_T9;struct Cyc_List_List*_TA;void*_TB;struct _tuple17*_TC;struct _tuple17 _TD;void*_TE;intptr_t _TF;struct _tuple14 _T10;struct Cyc_List_List*_T11;struct _tuple17 _T12;void*_T13;int*_T14;unsigned _T15;void*_T16;int*_T17;int _T18;void*_T19;struct Cyc_Absyn_PtrInfo _T1A;struct Cyc_Absyn_PtrInfo _T1B;struct Cyc_Absyn_PtrInfo _T1C;struct Cyc_Absyn_PtrAtts _T1D;struct Cyc_Absyn_PtrInfo _T1E;struct Cyc_Absyn_PtrAtts _T1F;struct Cyc_Absyn_PtrInfo _T20;struct Cyc_Absyn_PtrAtts _T21;struct Cyc_Absyn_PtrInfo _T22;struct Cyc_Absyn_PtrAtts _T23;struct Cyc_Absyn_PtrInfo _T24;struct Cyc_Absyn_PtrAtts _T25;struct Cyc_Absyn_PtrInfo _T26;struct Cyc_Absyn_PtrAtts _T27;void*_T28;struct Cyc_Absyn_PtrInfo _T29;struct Cyc_Absyn_PtrInfo _T2A;struct Cyc_Absyn_PtrInfo _T2B;struct Cyc_Absyn_PtrAtts _T2C;struct Cyc_Absyn_PtrInfo _T2D;struct Cyc_Absyn_PtrAtts _T2E;struct Cyc_Absyn_PtrInfo _T2F;struct Cyc_Absyn_PtrAtts _T30;struct Cyc_Absyn_PtrInfo _T31;struct Cyc_Absyn_PtrAtts _T32;struct Cyc_Absyn_PtrInfo _T33;struct Cyc_Absyn_PtrAtts _T34;struct Cyc_Absyn_PtrInfo _T35;struct Cyc_Absyn_PtrAtts _T36;struct Cyc_Absyn_Tqual _T37;intptr_t _T38;struct Cyc_Absyn_Tqual _T39;intptr_t _T3A;struct _tuple14 _T3B;intptr_t _T3C;intptr_t _T3D;void*_T3E;intptr_t _T3F;intptr_t _T40;void*_T41;intptr_t _T42;struct _tuple14 _T43;intptr_t _T44;intptr_t _T45;void*_T46;intptr_t _T47;intptr_t _T48;void*_T49;intptr_t _T4A;struct _tuple14 _T4B;intptr_t _T4C;intptr_t _T4D;void*_T4E;intptr_t _T4F;intptr_t _T50;void*_T51;intptr_t _T52;struct _tuple14 _T53;intptr_t _T54;struct _tuple14 _T55;enum Cyc_Absyn_Coercion _T56;intptr_t _T57;void*_T58;void*_T59;intptr_t _T5A;struct _tuple14 _T5B;intptr_t _T5C;intptr_t _T5D;struct _tuple14 _T5E;enum Cyc_Absyn_Coercion _T5F;struct _tuple14 _T60;intptr_t _T61;intptr_t _T62;intptr_t _T63;void*_T64;void*_T65;void*_T66;void*_T67;intptr_t _T68;struct _tuple14 _T69;void*_T6A;uintptr_t _T6B;void*_T6C;uintptr_t _T6D;struct Cyc_List_List*_T6E;struct _tuple14 _T6F;struct Cyc_Absyn_Tqual _T70;intptr_t _T71;struct Cyc_Absyn_Tqual _T72;intptr_t _T73;struct Cyc_Absyn_Kind*_T74;struct Cyc_Absyn_Kind*_T75;struct Cyc_Absyn_Kind*_T76;intptr_t _T77;struct _tuple14 _T78;intptr_t _T79;struct _tuple14 _T7A;enum Cyc_Absyn_Coercion _T7B;int _T7C;struct _tuple14 _T7D;intptr_t _T7E;void*_T7F;intptr_t _T80;int _T81;void*_T82;void*_T83;intptr_t _T84;void*_T85;uintptr_t _T86;struct Cyc_List_List*_T87;void*_T88;void*_T89;int _T8A;struct Cyc_List_List*_T8B;struct _tuple17*_T8C;void*_T8D;void*_T8E;enum Cyc_Absyn_Coercion _T8F;int _T90;struct _tuple14 _T91;struct _tuple14 _T92;void*_T93;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T94;void*_T95;int*_T96;int _T97;void*_T98;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T99;void*_T9A;struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T9B;union Cyc_Absyn_DatatypeFieldInfo _T9C;struct _union_DatatypeFieldInfo_KnownDatatypefield _T9D;unsigned _T9E;void*_T9F;int*_TA0;int _TA1;void*_TA2;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TA3;void*_TA4;int*_TA5;int _TA6;void*_TA7;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TA8;void*_TA9;struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_TAA;union Cyc_Absyn_DatatypeInfo _TAB;struct _union_DatatypeInfo_KnownDatatype _TAC;unsigned _TAD;void*_TAE;void*_TAF;union Cyc_Absyn_DatatypeFieldInfo _TB0;struct _union_DatatypeFieldInfo_KnownDatatypefield _TB1;struct _tuple1 _TB2;union Cyc_Absyn_DatatypeFieldInfo _TB3;struct _union_DatatypeFieldInfo_KnownDatatypefield _TB4;struct _tuple1 _TB5;void*_TB6;void*_TB7;union Cyc_Absyn_DatatypeInfo _TB8;struct _union_DatatypeInfo_KnownDatatype _TB9;struct Cyc_Absyn_Datatypedecl**_TBA;struct Cyc_Absyn_Datatypedecl*_TBB;struct _tuple0*_TBC;struct Cyc_Absyn_Datatypedecl*_TBD;struct _tuple0*_TBE;int _TBF;struct _tuple14 _TC0;int _TC1;int _TC2;struct _tuple14 _TC3;struct Cyc_List_List*_TC4;void*_TC5;struct Cyc_List_List*_TC6;void*_TC7;enum Cyc_Absyn_Coercion _TC8;int _TC9;struct Cyc_List_List*_TCA;struct Cyc_List_List*_TCB;struct _tuple14 _TCC;void*_TCD;int*_TCE;int _TCF;void*_TD0;void*_TD1;struct Cyc_Absyn_Vardecl*_TD2;void*_TD3;struct Cyc_Absyn_Vardecl*_TD4;void*_TD5;intptr_t _TD6;struct _tuple14 _TD7;struct Cyc_List_List*_TD8;struct Cyc_Absyn_Vardecl*_TD9;struct Cyc_Absyn_Vardecl*_TDA;void*_TDB;struct Cyc_List_List*_TDC;struct Cyc_AssnDef_ExistAssnFn*_TDD;struct Cyc_List_List*_TDE;struct Cyc_AssnDef_ExistAssnFn*_TDF;struct Cyc_List_List*_TE0;intptr_t _TE1;intptr_t _TE2;struct _tuple14 _TE3;struct _tuple14 _TE4;void*_TE5;struct Cyc_List_List*_TE6;struct Cyc_Absyn_Vardecl*_TE7;void*_TE8;void*_TE9;struct _tuple14 _TEA;void*_TEB;int*_TEC;int _TED;void*_TEE;void*_TEF;struct Cyc_Absyn_FnInfo _TF0;struct Cyc_List_List*_TF1;struct Cyc_Absyn_FnInfo _TF2;struct Cyc_List_List*_TF3;struct Cyc_Absyn_FnInfo _TF4;struct Cyc_Absyn_FnInfo _TF5;int _TF6;int _TF7;struct _tuple14 _TF8;struct Cyc_List_List*_TF9;void*_TFA;struct Cyc_Absyn_Tvar*_TFB;void*_TFC;struct Cyc_List_List*_TFD;void*_TFE;struct Cyc_Absyn_Tvar*_TFF;void*_T100;intptr_t _T101;struct _tuple14 _T102;struct Cyc_List_List*_T103;struct _tuple18*_T104;struct Cyc_List_List*_T105;void*_T106;struct Cyc_List_List*_T107;void*_T108;struct Cyc_Absyn_Tvar*_T109;struct Cyc_List_List*_T10A;struct Cyc_List_List*_T10B;struct _tuple14 _T10C;struct _RegionHandle*_T10D;struct Cyc_List_List*_T10E;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T10F;void*_T110;struct Cyc_List_List*_T111;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T112;void*_T113;void*_T114;struct _tuple14 _T115;struct Cyc_List_List*_T116;struct Cyc_Absyn_FnInfo _T117;void*_T118;struct Cyc_Absyn_FnInfo _T119;void*_T11A;enum Cyc_Absyn_Coercion _T11B;struct _tuple14 _T11C;struct Cyc_Absyn_FnInfo _T11D;struct Cyc_Absyn_FnInfo _T11E;int _T11F;int _T120;struct _tuple14 _T121;struct Cyc_List_List*_T122;void*_T123;struct _tuple8*_T124;struct Cyc_List_List*_T125;void*_T126;struct _tuple8*_T127;struct Cyc_Absyn_Tqual _T128;intptr_t _T129;struct Cyc_Absyn_Tqual _T12A;intptr_t _T12B;struct _tuple14 _T12C;enum Cyc_Absyn_Coercion _T12D;int _T12E;struct _tuple14 _T12F;struct Cyc_List_List*_T130;struct Cyc_List_List*_T131;struct Cyc_Absyn_FnInfo _T132;intptr_t _T133;struct Cyc_Absyn_FnInfo _T134;intptr_t _T135;struct _tuple14 _T136;struct Cyc_Absyn_FnInfo _T137;struct Cyc_Absyn_VarargInfo*_T138;struct Cyc_Absyn_FnInfo _T139;struct Cyc_Absyn_VarargInfo*_T13A;struct Cyc_Absyn_FnInfo _T13B;struct Cyc_Absyn_VarargInfo*_T13C;struct Cyc_Absyn_FnInfo _T13D;struct Cyc_Absyn_VarargInfo*_T13E;struct Cyc_Absyn_VarargInfo _T13F;struct Cyc_Absyn_Tqual _T140;intptr_t _T141;struct Cyc_Absyn_VarargInfo _T142;struct Cyc_Absyn_Tqual _T143;intptr_t _T144;struct _tuple14 _T145;struct Cyc_List_List*_T146;struct Cyc_Absyn_VarargInfo _T147;void*_T148;struct Cyc_Absyn_VarargInfo _T149;void*_T14A;enum Cyc_Absyn_Coercion _T14B;int _T14C;struct _tuple14 _T14D;struct Cyc_Absyn_FnInfo _T14E;struct Cyc_Absyn_VarargInfo*_T14F;struct Cyc_Absyn_FnInfo _T150;struct Cyc_Absyn_VarargInfo*_T151;struct _tuple14 _T152;intptr_t _T153;struct Cyc_Absyn_FnInfo _T154;void*_T155;void*_T156;struct Cyc_Absyn_FnInfo _T157;void*_T158;void*_T159;intptr_t _T15A;struct _tuple14 _T15B;struct Cyc_Absyn_FnInfo _T15C;struct Cyc_List_List*_T15D;struct Cyc_Absyn_FnInfo _T15E;struct Cyc_List_List*_T15F;int _T160;struct _tuple14 _T161;struct Cyc_Absyn_FnInfo _T162;struct Cyc_List_List*_T163;struct Cyc_Absyn_FnInfo _T164;struct Cyc_List_List*_T165;intptr_t _T166;struct _tuple14 _T167;struct Cyc_Absyn_FnInfo _T168;struct Cyc_List_List*_T169;struct Cyc_List_List*_T16A;void*_T16B;struct Cyc_Absyn_Vardecl*_T16C;void*_T16D;struct Cyc_List_List*_T16E;void*_T16F;struct Cyc_Absyn_Vardecl*_T170;struct Cyc_List_List*_T171;void*_T172;struct Cyc_Absyn_Vardecl*_T173;struct Cyc_List_List*_T174;struct Cyc_List_List*_T175;struct Cyc_Absyn_FnInfo _T176;struct Cyc_AssnDef_ExistAssnFn*_T177;struct Cyc_Absyn_FnInfo _T178;struct Cyc_AssnDef_ExistAssnFn*_T179;struct Cyc_List_List*_T17A;void*_T17B;struct Cyc_Absyn_FnInfo _T17C;struct Cyc_AssnDef_ExistAssnFn*_T17D;uintptr_t _T17E;struct Cyc_Absyn_FnInfo _T17F;struct Cyc_AssnDef_ExistAssnFn*_T180;struct Cyc_List_List*_T181;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T182;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T183;intptr_t _T184;intptr_t _T185;struct _tuple14 _T186;struct Cyc_Absyn_FnInfo _T187;struct Cyc_AssnDef_ExistAssnFn*_T188;struct Cyc_Absyn_FnInfo _T189;struct Cyc_AssnDef_ExistAssnFn*_T18A;struct Cyc_List_List*_T18B;void*_T18C;struct Cyc_Absyn_FnInfo _T18D;struct Cyc_AssnDef_ExistAssnFn*_T18E;uintptr_t _T18F;struct Cyc_Absyn_FnInfo _T190;struct Cyc_AssnDef_ExistAssnFn*_T191;struct Cyc_List_List*_T192;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T193;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T194;intptr_t _T195;intptr_t _T196;struct _tuple14 _T197;struct Cyc_Absyn_FnInfo _T198;struct Cyc_AssnDef_ExistAssnFn*_T199;struct Cyc_Absyn_FnInfo _T19A;struct Cyc_Absyn_Vardecl*_T19B;struct Cyc_Absyn_FnInfo _T19C;struct Cyc_Absyn_Vardecl*_T19D;struct Cyc_Absyn_Vardecl*_T19E;void*_T19F;struct Cyc_Absyn_FnInfo _T1A0;struct Cyc_AssnDef_ExistAssnFn*_T1A1;struct Cyc_List_List*_T1A2;void*_T1A3;struct Cyc_Absyn_FnInfo _T1A4;struct Cyc_AssnDef_ExistAssnFn*_T1A5;uintptr_t _T1A6;struct Cyc_Absyn_FnInfo _T1A7;struct Cyc_AssnDef_ExistAssnFn*_T1A8;struct Cyc_List_List*_T1A9;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T1AA;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T1AB;intptr_t _T1AC;intptr_t _T1AD;struct _tuple14 _T1AE;struct Cyc_Absyn_FnInfo _T1AF;struct Cyc_AssnDef_ExistAssnFn*_T1B0;struct Cyc_Absyn_FnInfo _T1B1;struct Cyc_AssnDef_ExistAssnFn*_T1B2;struct Cyc_List_List*_T1B3;void*_T1B4;struct Cyc_Absyn_FnInfo _T1B5;struct Cyc_AssnDef_ExistAssnFn*_T1B6;uintptr_t _T1B7;struct Cyc_Absyn_FnInfo _T1B8;struct Cyc_AssnDef_ExistAssnFn*_T1B9;struct Cyc_List_List*_T1BA;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T1BB;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T1BC;intptr_t _T1BD;intptr_t _T1BE;struct _tuple14 _T1BF;struct _tuple14 _T1C0;struct _tuple14 _T1C1;
# 239
struct Cyc_List_List*retc=0;_T0= 
Cyc_Unify_unify(t1,t2);if(!_T0)goto _TL86;{struct _tuple14 _T1C2;
_T1C2.f0= 1U;_T1C2.f1= 0;_T1= _T1C2;}return _T1;_TL86:{
struct Cyc_List_List*a=assume;_TL8B: if(a!=0)goto _TL89;else{goto _TL8A;}
_TL89: _T2= t1;_T3= a;_T4= _T3->hd;_T5= (struct _tuple17*)_T4;_T6= *_T5;_T7= _T6.f0;_T8= Cyc_Unify_unify(_T2,_T7);if(!_T8)goto _TL8C;_T9= t2;_TA= a;_TB= _TA->hd;_TC= (struct _tuple17*)_TB;_TD= *_TC;_TE= _TD.f1;_TF= Cyc_Unify_unify(_T9,_TE);if(!_TF)goto _TL8C;{struct _tuple14 _T1C2;
_T1C2.f0= 1U;_T1C2.f1= 0;_T10= _T1C2;}return _T10;_TL8C: _T11= a;
# 242
a= _T11->tl;goto _TL8B;_TL8A:;}
# 245
t1= Cyc_Absyn_compress(t1);
t2= Cyc_Absyn_compress(t2);{struct _tuple17 _T1C2;
_T1C2.f0= t1;_T1C2.f1= t2;_T12= _T1C2;}{struct _tuple17 _T1C2=_T12;struct Cyc_Absyn_FnInfo _T1C3;struct Cyc_Absyn_FnInfo _T1C4;struct Cyc_AssnDef_ExistAssnFn*_T1C5;struct Cyc_AssnDef_ExistAssnFn*_T1C6;struct Cyc_Absyn_Vardecl*_T1C7;struct Cyc_List_List*_T1C8;struct Cyc_Absyn_Datatypedecl*_T1C9;struct Cyc_List_List*_T1CA;struct Cyc_Absyn_Datatypefield*_T1CB;void*_T1CC;void*_T1CD;void*_T1CE;void*_T1CF;void*_T1D0;void*_T1D1;struct Cyc_Absyn_Tqual _T1D2;void*_T1D3;void*_T1D4;void*_T1D5;void*_T1D6;void*_T1D7;void*_T1D8;void*_T1D9;struct Cyc_Absyn_Tqual _T1DA;void*_T1DB;_T13= _T1C2.f0;_T14= (int*)_T13;_T15= *_T14;switch(_T15){case 4: _T16= _T1C2.f1;_T17= (int*)_T16;_T18= *_T17;if(_T18!=4)goto _TL8F;_T19= _T1C2.f0;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T1DC=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T19;_T1A= _T1DC->f1;_T1DB= _T1A.elt_type;_T1B= _T1DC->f1;_T1DA= _T1B.elt_tq;_T1C= _T1DC->f1;_T1D= _T1C.ptr_atts;_T1D9= _T1D.eff;_T1E= _T1DC->f1;_T1F= _T1E.ptr_atts;_T1D8= _T1F.nullable;_T20= _T1DC->f1;_T21= _T20.ptr_atts;_T1D7= _T21.bounds;_T22= _T1DC->f1;_T23= _T22.ptr_atts;_T1D6= _T23.zero_term;_T24= _T1DC->f1;_T25= _T24.ptr_atts;_T1D5= _T25.autoreleased;_T26= _T1DC->f1;_T27= _T26.ptr_atts;_T1D4= _T27.aqual;}_T28= _T1C2.f1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T1DC=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T28;_T29= _T1DC->f1;_T1D3= _T29.elt_type;_T2A= _T1DC->f1;_T1D2= _T2A.elt_tq;_T2B= _T1DC->f1;_T2C= _T2B.ptr_atts;_T1D1= _T2C.eff;_T2D= _T1DC->f1;_T2E= _T2D.ptr_atts;_T1D0= _T2E.nullable;_T2F= _T1DC->f1;_T30= _T2F.ptr_atts;_T1CF= _T30.bounds;_T31= _T1DC->f1;_T32= _T31.ptr_atts;_T1CE= _T32.zero_term;_T33= _T1DC->f1;_T34= _T33.ptr_atts;_T1CD= _T34.autoreleased;_T35= _T1DC->f1;_T36= _T35.ptr_atts;_T1CC= _T36.aqual;}{void*t_a=_T1DB;struct Cyc_Absyn_Tqual q_a=_T1DA;void*eff_a=_T1D9;void*null_a=_T1D8;void*b_a=_T1D7;void*zt_a=_T1D6;void*rel_a=_T1D5;void*aq_a=_T1D4;void*t_b=_T1D3;struct Cyc_Absyn_Tqual q_b=_T1D2;void*eff_b=_T1D1;void*null_b=_T1D0;void*b_b=_T1CF;void*zt_b=_T1CE;void*rel_b=_T1CD;void*aq_b=_T1CC;
# 252
enum Cyc_Absyn_Coercion coerce=1U;_T37= q_a;_T38= _T37.real_const;
# 254
if(!_T38)goto _TL91;_T39= q_b;_T3A= _T39.real_const;if(_T3A)goto _TL91;else{goto _TL93;}
_TL93:{struct _tuple14 _T1DC;_T1DC.f0= 0U;_T1DC.f1= 0;_T3B= _T1DC;}return _T3B;_TL91: _T3C= 
# 257
Cyc_Unify_unify(null_a,null_b);if(_T3C)goto _TL94;else{goto _TL96;}
_TL96: _T3D= (intptr_t)0;_T3E= null_a;_T3F= Cyc_Absyn_type2bool(_T3D,_T3E);if(!_T3F)goto _TL97;_T40= (intptr_t)0;_T41= null_b;_T42= Cyc_Absyn_type2bool(_T40,_T41);if(_T42)goto _TL97;else{goto _TL99;}
_TL99:{struct _tuple14 _T1DC;_T1DC.f0= 0U;_T1DC.f1= 0;_T43= _T1DC;}return _T43;_TL97: goto _TL95;_TL94: _TL95: _T44= 
# 263
Cyc_Unify_unify(zt_a,zt_b);if(_T44)goto _TL9A;else{goto _TL9C;}_TL9C: _T45= (intptr_t)0;_T46= zt_a;_T47= Cyc_Absyn_type2bool(_T45,_T46);if(_T47)goto _TL9A;else{goto _TL9D;}_TL9D: _T48= (intptr_t)0;_T49= zt_b;_T4A= Cyc_Absyn_type2bool(_T48,_T49);if(!_T4A)goto _TL9A;{struct _tuple14 _T1DC;
_T1DC.f0= 0U;_T1DC.f1= 0;_T4B= _T1DC;}return _T4B;_TL9A: _T4C= 
# 266
Cyc_Unify_unify(rel_a,rel_b);if(!_T4C)goto _TL9E;_T4D= (intptr_t)0;_T4E= rel_a;_T4F= Cyc_Absyn_type2bool(_T4D,_T4E);if(_T4F)goto _TL9E;else{goto _TLA0;}_TLA0: _T50= (intptr_t)0;_T51= rel_b;_T52= Cyc_Absyn_type2bool(_T50,_T51);if(!_T52)goto _TL9E;{struct _tuple14 _T1DC;
_T1DC.f0= 0U;_T1DC.f1= 0;_T53= _T1DC;}return _T53;_TL9E: _T54= 
# 269
Cyc_Unify_unify(eff_a,eff_b);if(_T54)goto _TLA1;else{goto _TLA3;}_TLA3: _T55= 
Cyc_Subtype_subtype_impl(assume,eff_a,eff_b);_T56= _T55.f0;
# 269
if(_T56)goto _TLA1;else{goto _TLA4;}_TLA4: _T57= (intptr_t)0;_T58= eff_a;_T59= eff_b;_T5A= 
# 272
Cyc_Tcutil_subset_effect(_T57,_T58,_T59);
# 269
if(_T5A)goto _TLA1;else{goto _TLA5;}
# 273
_TLA5:{struct _tuple14 _T1DC;_T1DC.f0= 0U;_T1DC.f1= 0;_T5B= _T1DC;}return _T5B;_TLA1: _T5C= 
# 275
Cyc_Unify_unify(aq_a,aq_b);if(_T5C)goto _TLA6;else{goto _TLA8;}_TLA8: _T5D= Cyc_Subtype_alias_qual_subtype(aq_a,aq_b,3);if(_T5D)goto _TLA6;else{goto _TLA9;}_TLA9: _T5E= 
Cyc_Subtype_subtype_impl(assume,aq_a,aq_b);_T5F= _T5E.f0;
# 275
if(_T5F)goto _TLA6;else{goto _TLAA;}
# 277
_TLAA:{struct _tuple14 _T1DC;_T1DC.f0= 0U;_T1DC.f1= 0;_T60= _T1DC;}return _T60;_TLA6: _T61= 
# 280
Cyc_Unify_unify(b_a,b_b);if(_T61)goto _TLAB;else{goto _TLAD;}
_TLAD: _T62= Cyc_Tcutil_is_cvar_type(b_a);if(_T62)goto _TLAE;else{goto _TLB0;}_TLB0: _T63= Cyc_Tcutil_is_cvar_type(b_b);if(_T63)goto _TLAE;else{goto _TLB1;}
_TLB1: _T64= Cyc_Absyn_bounds_one();_T65= b_a;{struct Cyc_Absyn_Exp*e1=Cyc_Tcutil_get_bounds_exp(_T64,_T65);_T66= 
Cyc_Absyn_bounds_one();_T67= b_b;{struct Cyc_Absyn_Exp*e2=Cyc_Tcutil_get_bounds_exp(_T66,_T67);
if(e1==e2)goto _TLB2;
if(e1==0)goto _TLB6;else{goto _TLB8;}_TLB8: if(e2==0)goto _TLB6;else{goto _TLB7;}_TLB7: _T68= Cyc_Evexp_lte_const_exp(e2,e1);if(_T68)goto _TLB4;else{goto _TLB6;}
_TLB6:{struct _tuple14 _T1DC;_T1DC.f0= 0U;_T1DC.f1= 0;_T69= _T1DC;}return _T69;_TLB4: goto _TLB3;_TLB2: _TLB3:;}}goto _TLAF;
# 291
_TLAE:{void*cva=Cyc_Tcutil_ptrbnd_cvar_equivalent(b_a);
void*cvb=Cyc_Tcutil_ptrbnd_cvar_equivalent(b_b);_T6A= cva;_T6B= (uintptr_t)_T6A;
if(!_T6B)goto _TLB9;_T6C= cvb;_T6D= (uintptr_t)_T6C;if(!_T6D)goto _TLB9;{struct Cyc_List_List*_T1DC=_cycalloc(sizeof(struct Cyc_List_List));
({__typeof__(Cyc_BansheeIf_equality_constraint(cva,cvb))_T1DD=Cyc_BansheeIf_equality_constraint(cva,cvb);_T1DC->hd= _T1DD;});_T1DC->tl= retc;_T6E= (struct Cyc_List_List*)_T1DC;}retc= _T6E;goto _TLBA;
# 296
_TLB9:{struct _tuple14 _T1DC;_T1DC.f0= 0U;_T1DC.f1= 0;_T6F= _T1DC;}return _T6F;_TLBA:;}_TLAF: goto _TLAC;_TLAB: _TLAC: _T70= q_b;_T71= _T70.real_const;
# 301
if(_T71)goto _TLBB;else{goto _TLBD;}_TLBD: _T72= q_a;_T73= _T72.real_const;if(!_T73)goto _TLBB;_T74= & Cyc_Kinds_ak;_T75= (struct Cyc_Absyn_Kind*)_T74;_T76= 
Cyc_Tcutil_type_kind(t_b);_T77= Cyc_Kinds_kind_leq(_T75,_T76);if(_T77)goto _TLBE;else{goto _TLC0;}
_TLC0:{struct _tuple14 _T1DC;_T1DC.f0= 0U;_T1DC.f1= 0;_T78= _T1DC;}return _T78;_TLBE: goto _TLBC;_TLBB: _TLBC: _T79= 
# 306
Cyc_Subtype_isomorphic(t_a,t_b);if(!_T79)goto _TLC1;{struct _tuple14 _T1DC;
_T1DC.f0= coerce;_T1DC.f1= retc;_T7A= _T1DC;}return _T7A;_TLC1:{
# 310
struct _tuple14 _T1DC=Cyc_Subtype_force_equivalence(t_a,t_b);struct Cyc_List_List*_T1DD;enum Cyc_Absyn_Coercion _T1DE;_T1DE= _T1DC.f0;_T1DD= _T1DC.f1;{enum Cyc_Absyn_Coercion s=_T1DE;struct Cyc_List_List*c=_T1DD;_T7B= s;_T7C= (int)_T7B;
if(_T7C!=1)goto _TLC3;
# 313
retc= Cyc_List_imp_append(retc,c);{struct _tuple14 _T1DF;
_T1DF.f0= 1U;_T1DF.f1= retc;_T7D= _T1DF;}return _T7D;_TLC3:;}}_T7E= (intptr_t)0;_T7F= zt_b;_T80= 
# 319
Cyc_Tcutil_force_type2bool(_T7E,_T7F);{int deep_subtype=!_T80;_T81= deep_subtype;
if(!_T81)goto _TLC5;_T82= b_b;_T83= Cyc_Absyn_bounds_one();_T84= Cyc_Unify_unify(_T82,_T83);if(_T84)goto _TLC5;else{goto _TLC7;}
# 323
_TLC7:{void*cbb=Cyc_Tcutil_ptrbnd_cvar_equivalent(b_b);_T85= cbb;_T86= (uintptr_t)_T85;
if(!_T86)goto _TLC8;{struct Cyc_List_List*_T1DC=_cycalloc(sizeof(struct Cyc_List_List));_T88= cbb;_T89= 
Cyc_Absyn_thinconst();({__typeof__(Cyc_BansheeIf_equality_constraint(_T88,_T89))_T1DD=Cyc_BansheeIf_equality_constraint(_T88,_T89);_T1DC->hd= _T1DD;});_T1DC->tl= retc;_T87= (struct Cyc_List_List*)_T1DC;}retc= _T87;goto _TLC9;
# 327
_TLC8: deep_subtype= 0;_TLC9:;}goto _TLC6;_TLC5: _TLC6: _T8A= deep_subtype;
# 329
if(!_T8A)goto _TLCA;{struct Cyc_List_List*_T1DC=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple17*_T1DD=_cycalloc(sizeof(struct _tuple17));
_T1DD->f0= t1;_T1DD->f1= t2;_T8C= (struct _tuple17*)_T1DD;}_T1DC->hd= _T8C;_T1DC->tl= assume;_T8B= (struct Cyc_List_List*)_T1DC;}_T8D= t_a;_T8E= t_b;{struct _tuple14 _T1DC=Cyc_Subtype_ptrsubtype(_T8B,_T8D,_T8E);struct Cyc_List_List*_T1DD;enum Cyc_Absyn_Coercion _T1DE;_T1DE= _T1DC.f0;_T1DD= _T1DC.f1;{enum Cyc_Absyn_Coercion s=_T1DE;struct Cyc_List_List*c=_T1DD;_T8F= s;_T90= (int)_T8F;
if(_T90!=1)goto _TLCC;{struct _tuple14 _T1DF;
_T1DF.f0= 1U;({__typeof__(Cyc_List_imp_append(retc,c))_T1E0=Cyc_List_imp_append(retc,c);_T1DF.f1= _T1E0;});_T91= _T1DF;}return _T91;_TLCC:;}}goto _TLCB;_TLCA: _TLCB:{struct _tuple14 _T1DC;
# 335
_T1DC.f0= 0U;_T1DC.f1= 0;_T92= _T1DC;}return _T92;}}_TL8F: goto _LLB;case 0: _T93= _T1C2.f0;_T94= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T93;_T95= _T94->f1;_T96= (int*)_T95;_T97= *_T96;if(_T97!=23)goto _TLCE;_T98= _T1C2.f0;_T99= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T98;_T9A= _T99->f1;_T9B= (struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_T9A;_T9C= _T9B->f1;_T9D= _T9C.KnownDatatypefield;_T9E= _T9D.tag;if(_T9E!=2)goto _TLD0;_T9F= _T1C2.f1;_TA0= (int*)_T9F;_TA1= *_TA0;if(_TA1!=0)goto _TLD2;_TA2= _T1C2.f1;_TA3= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA2;_TA4= _TA3->f1;_TA5= (int*)_TA4;_TA6= *_TA5;if(_TA6!=22)goto _TLD4;_TA7= _T1C2.f1;_TA8= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA7;_TA9= _TA8->f1;_TAA= (struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_TA9;_TAB= _TAA->f1;_TAC= _TAB.KnownDatatype;_TAD= _TAC.tag;if(_TAD!=2)goto _TLD6;_TAE= _T1C2.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1DC=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TAE;_TAF= _T1DC->f1;{struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T1DD=(struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_TAF;_TB0= _T1DD->f1;_TB1= _TB0.KnownDatatypefield;_TB2= _TB1.val;_T1DB= _TB2.f0;_TB3= _T1DD->f1;_TB4= _TB3.KnownDatatypefield;_TB5= _TB4.val;_T1CB= _TB5.f1;}_T1CA= _T1DC->f2;}_TB6= _T1C2.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1DC=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TB6;_TB7= _T1DC->f1;{struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_T1DD=(struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_TB7;_TB8= _T1DD->f1;_TB9= _TB8.KnownDatatype;_TBA= _TB9.val;{struct Cyc_Absyn_Datatypedecl*_T1DE=*_TBA;_T1C9= _T1DE;}}_T1C8= _T1DC->f2;}{struct Cyc_Absyn_Datatypedecl*dd1=_T1DB;struct Cyc_Absyn_Datatypefield*df=_T1CB;struct Cyc_List_List*ts1=_T1CA;struct Cyc_Absyn_Datatypedecl*dd2=_T1C9;struct Cyc_List_List*ts2=_T1C8;
# 341
if(dd1==dd2)goto _TLD8;_TBB= dd1;_TBC= _TBB->name;_TBD= dd2;_TBE= _TBD->name;_TBF= Cyc_Absyn_qvar_cmp(_TBC,_TBE);if(_TBF==0)goto _TLD8;{struct _tuple14 _T1DC;
_T1DC.f0= 0U;_T1DC.f1= 0;_TC0= _T1DC;}return _TC0;_TLD8: _TC1= 
# 344
Cyc_List_length(ts1);_TC2= Cyc_List_length(ts2);if(_TC1==_TC2)goto _TLDA;{struct _tuple14 _T1DC;
_T1DC.f0= 0U;_T1DC.f1= 0;_TC3= _T1DC;}return _TC3;_TLDA:
 _TLDF: if(ts1!=0)goto _TLDD;else{goto _TLDE;}
_TLDD: _TC4= ts1;_TC5= _TC4->hd;_TC6= _check_null(ts2);_TC7= _TC6->hd;{struct _tuple14 _T1DC=Cyc_Subtype_force_equivalence(_TC5,_TC7);struct Cyc_List_List*_T1DD;enum Cyc_Absyn_Coercion _T1DE;_T1DE= _T1DC.f0;_T1DD= _T1DC.f1;{enum Cyc_Absyn_Coercion s=_T1DE;struct Cyc_List_List*c=_T1DD;_TC8= s;_TC9= (int)_TC8;
if(_TC9==0)goto _TLE0;
retc= Cyc_List_imp_append(retc,c);goto _TLE1;_TLE0: _TLE1:;}}_TCA= ts1;
# 346
ts1= _TCA->tl;_TCB= ts2;ts2= _TCB->tl;goto _TLDF;_TLDE:{struct _tuple14 _T1DC;
# 352
_T1DC.f0= 4U;_T1DC.f1= retc;_TCC= _T1DC;}return _TCC;}_TLD6: goto _LLB;_TLD4: goto _LLB;_TLD2: goto _LLB;_TLD0: goto _LLB;_TLCE: goto _LLB;case 12: _TCD= _T1C2.f1;_TCE= (int*)_TCD;_TCF= *_TCE;if(_TCF!=12)goto _TLE2;_TD0= _T1C2.f0;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T1DC=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_TD0;_T1C7= _T1DC->f1;_T1C6= _T1DC->f3;}_TD1= _T1C2.f1;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T1DC=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_TD1;_T1DB= _T1DC->f1;_T1C5= _T1DC->f3;}{struct Cyc_Absyn_Vardecl*vd1=_T1C7;struct Cyc_AssnDef_ExistAssnFn*a1=_T1C6;struct Cyc_Absyn_Vardecl*vd2=_T1DB;struct Cyc_AssnDef_ExistAssnFn*a2=_T1C5;_TD2= vd1;_TD3= _TD2->type;_TD4= vd2;_TD5= _TD4->type;_TD6= 
# 354
Cyc_Unify_unify(_TD3,_TD5);if(_TD6)goto _TLE4;else{goto _TLE6;}
_TLE6:{struct _tuple14 _T1DC;_T1DC.f0= 0U;_T1DC.f1= 0;_TD7= _T1DC;}return _TD7;_TLE4: {
struct Cyc_List_List*terms;terms= _cycalloc(sizeof(struct Cyc_List_List));_TD8= terms;_TD9= vd1;_TDA= vd1;_TDB= _TDA->type;({__typeof__(Cyc_AssnDef_fresh_var(_TD9,_TDB))_T1DC=Cyc_AssnDef_fresh_var(_TD9,_TDB);_TD8->hd= _T1DC;});_TDC= terms;_TDC->tl= 0;_TDD= 
_check_null(a1);_TDE= terms;{void*assn1=Cyc_AssnDef_existassnfn2assn(_TDD,_TDE);_TDF= 
_check_null(a2);_TE0= terms;{void*assn2=Cyc_AssnDef_existassnfn2assn(_TDF,_TE0);_TE1= 
Cyc_AssnDef_simple_prove(assn1,assn2);if(_TE1)goto _TLE9;else{goto _TLEA;}_TLEA: _TE2= Cyc_PrattProver_constraint_prove(assn1,assn2);if(_TE2)goto _TLE9;else{goto _TLE7;}
_TLE9:{struct _tuple14 _T1DC;_T1DC.f0= 1U;_T1DC.f1= retc;_TE3= _T1DC;}return _TE3;_TLE7:{struct _tuple14 _T1DC;
_T1DC.f0= 0U;_T1DC.f1= 0;_TE4= _T1DC;}return _TE4;}}}}_TLE2: _TE5= _T1C2.f0;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T1DC=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_TE5;_T1C7= _T1DC->f1;_T1C6= _T1DC->f3;}_T1DB= _T1C2.f1;{struct Cyc_Absyn_Vardecl*vd1=_T1C7;struct Cyc_AssnDef_ExistAssnFn*a1=_T1C6;void*t2=_T1DB;_TE6= assume;_TE7= vd1;_TE8= _TE7->type;_TE9= t2;_TEA= 
# 363
Cyc_Subtype_subtype_impl(_TE6,_TE8,_TE9);return _TEA;}case 6: _TEB= _T1C2.f1;_TEC= (int*)_TEB;_TED= *_TEC;if(_TED!=6)goto _TLEB;_TEE= _T1C2.f0;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T1DC=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_TEE;_T1C4= _T1DC->f1;}_TEF= _T1C2.f1;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T1DC=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_TEF;_T1C3= _T1DC->f1;}{struct Cyc_Absyn_FnInfo f1=_T1C4;struct Cyc_Absyn_FnInfo f2=_T1C3;_TF0= f1;_TF1= _TF0.tvars;
# 365
if(_TF1!=0)goto _TLEF;else{goto _TLF0;}_TLF0: _TF2= f2;_TF3= _TF2.tvars;if(_TF3!=0)goto _TLEF;else{goto _TLED;}
_TLEF: _TF4= f1;{struct Cyc_List_List*tvs1=_TF4.tvars;_TF5= f2;{
struct Cyc_List_List*tvs2=_TF5.tvars;_TF6= 
Cyc_List_length(tvs1);_TF7= Cyc_List_length(tvs2);if(_TF6==_TF7)goto _TLF1;{struct _tuple14 _T1DC;
_T1DC.f0= 0U;_T1DC.f1= 0;_TF8= _T1DC;}return _TF8;_TLF1: {
struct Cyc_List_List*inst=0;
_TLF3: if(tvs1!=0)goto _TLF4;else{goto _TLF5;}
_TLF4: _TF9= tvs1;_TFA= _TF9->hd;_TFB= (struct Cyc_Absyn_Tvar*)_TFA;_TFC= _TFB->kind;_TFD= _check_null(tvs2);_TFE= _TFD->hd;_TFF= (struct Cyc_Absyn_Tvar*)_TFE;_T100= _TFF->kind;_T101= Cyc_Unify_unify_kindbound(_TFC,_T100);if(_T101)goto _TLF6;else{goto _TLF8;}
_TLF8:{struct _tuple14 _T1DC;_T1DC.f0= 0U;_T1DC.f1= 0;_T102= _T1DC;}return _T102;_TLF6:{struct Cyc_List_List*_T1DC=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple18*_T1DD=_cycalloc(sizeof(struct _tuple18));_T105= tvs2;_T106= _T105->hd;
_T1DD->f0= (struct Cyc_Absyn_Tvar*)_T106;_T107= tvs1;_T108= _T107->hd;_T109= (struct Cyc_Absyn_Tvar*)_T108;({__typeof__(Cyc_Absyn_var_type(_T109))_T1DE=Cyc_Absyn_var_type(_T109);_T1DD->f1= _T1DE;});_T104= (struct _tuple18*)_T1DD;}_T1DC->hd= _T104;_T1DC->tl= inst;_T103= (struct Cyc_List_List*)_T1DC;}inst= _T103;_T10A= tvs1;
tvs1= _T10A->tl;_T10B= tvs2;
tvs2= _T10B->tl;goto _TLF3;_TLF5:
# 378
 if(tvs2==0)goto _TLF9;{struct _tuple14 _T1DC;
_T1DC.f0= 0U;_T1DC.f1= 0;_T10C= _T1DC;}return _T10C;_TLF9:
 if(inst==0)goto _TLFB;
f1.tvars= 0;
f2.tvars= 0;_T10D= Cyc_Core_heap_region;_T10E= inst;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T1DC=_cycalloc(sizeof(struct Cyc_Absyn_FnType_Absyn_Type_struct));_T1DC->tag= 6;
_T1DC->f1= f2;_T10F= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T1DC;}_T110= (void*)_T10F;{void*newftype2=Cyc_Tcutil_rsubstitute(_T10D,_T10E,_T110);_T111= assume;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T1DC=_cycalloc(sizeof(struct Cyc_Absyn_FnType_Absyn_Type_struct));_T1DC->tag= 6;
_T1DC->f1= f1;_T112= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T1DC;}_T113= (void*)_T112;_T114= newftype2;_T115= Cyc_Subtype_subtype_impl(_T111,_T113,_T114);return _T115;}_TLFB:;}}}goto _TLEE;_TLED: _TLEE: _T116= assume;_T117= f1;_T118= _T117.ret_type;_T119= f2;_T11A= _T119.ret_type;{
# 388
struct _tuple14 _T1DC=Cyc_Subtype_subtype_impl(_T116,_T118,_T11A);struct Cyc_List_List*_T1DD;enum Cyc_Absyn_Coercion _T1DE;_T1DE= _T1DC.f0;_T1DD= _T1DC.f1;{enum Cyc_Absyn_Coercion s=_T1DE;struct Cyc_List_List*c=_T1DD;_T11B= s;
if(_T11B)goto _TLFD;else{goto _TLFF;}
_TLFF:{struct _tuple14 _T1DF;_T1DF.f0= 0U;_T1DF.f1= 0;_T11C= _T1DF;}return _T11C;_TLFD:
 retc= Cyc_List_imp_append(retc,c);_T11D= f1;{
struct Cyc_List_List*args1=_T11D.args;_T11E= f2;{
struct Cyc_List_List*args2=_T11E.args;_T11F= 
# 396
Cyc_List_length(args1);_T120= Cyc_List_length(args2);if(_T11F==_T120)goto _TL100;{struct _tuple14 _T1DF;
_T1DF.f0= 0U;_T1DF.f1= 0;_T121= _T1DF;}return _T121;_TL100:
# 399
 _TL105: if(args1!=0)goto _TL103;else{goto _TL104;}
_TL103: _T122= args1;_T123= _T122->hd;_T124= (struct _tuple8*)_T123;{struct _tuple8 _T1DF=*_T124;void*_T1E0;struct Cyc_Absyn_Tqual _T1E1;_T1E1= _T1DF.f1;_T1E0= _T1DF.f2;{struct Cyc_Absyn_Tqual tq1=_T1E1;void*t1=_T1E0;_T125= 
_check_null(args2);_T126= _T125->hd;_T127= (struct _tuple8*)_T126;{struct _tuple8 _T1E2=*_T127;void*_T1E3;struct Cyc_Absyn_Tqual _T1E4;_T1E4= _T1E2.f1;_T1E3= _T1E2.f2;{struct Cyc_Absyn_Tqual tq2=_T1E4;void*t2=_T1E3;_T128= tq2;_T129= _T128.real_const;
# 403
if(!_T129)goto _TL106;_T12A= tq1;_T12B= _T12A.real_const;if(_T12B)goto _TL106;else{goto _TL108;}
_TL108:{struct _tuple14 _T1E5;_T1E5.f0= 0U;_T1E5.f1= 0;_T12C= _T1E5;}return _T12C;_TL106: {
# 407
struct _tuple14 _T1E5=Cyc_Subtype_subtype_impl(0,t2,t1);struct Cyc_List_List*_T1E6;enum Cyc_Absyn_Coercion _T1E7;_T1E7= _T1E5.f0;_T1E6= _T1E5.f1;{enum Cyc_Absyn_Coercion s=_T1E7;struct Cyc_List_List*c=_T1E6;_T12D= s;_T12E= (int)_T12D;
if(_T12E!=0)goto _TL109;{struct _tuple14 _T1E8;
_T1E8.f0= 0U;_T1E8.f1= 0;_T12F= _T1E8;}return _T12F;_TL109:
 retc= Cyc_List_imp_append(retc,c);}}}}}}_T130= args1;
# 399
args1= _T130->tl;_T131= args2;args2= _T131->tl;goto _TL105;_TL104: _T132= f1;_T133= _T132.c_varargs;_T134= f2;_T135= _T134.c_varargs;
# 413
if(_T133==_T135)goto _TL10B;{struct _tuple14 _T1DF;
_T1DF.f0= 0U;_T1DF.f1= 0;_T136= _T1DF;}return _T136;_TL10B: _T137= f1;_T138= _T137.cyc_varargs;
if(_T138==0)goto _TL10D;_T139= f2;_T13A= _T139.cyc_varargs;if(_T13A==0)goto _TL10D;_T13B= f1;_T13C= _T13B.cyc_varargs;{
struct Cyc_Absyn_VarargInfo v1=*_T13C;_T13D= f2;_T13E= _T13D.cyc_varargs;{
struct Cyc_Absyn_VarargInfo v2=*_T13E;_T13F= v2;_T140= _T13F.tq;_T141= _T140.real_const;
# 419
if(!_T141)goto _TL10F;_T142= v1;_T143= _T142.tq;_T144= _T143.real_const;if(_T144)goto _TL10F;else{goto _TL111;}
_TL111:{struct _tuple14 _T1DF;_T1DF.f0= 0U;_T1DF.f1= 0;_T145= _T1DF;}return _T145;_TL10F: _T146= assume;_T147= v2;_T148= _T147.type;_T149= v1;_T14A= _T149.type;{
struct _tuple14 _T1DF=Cyc_Subtype_subtype_impl(_T146,_T148,_T14A);struct Cyc_List_List*_T1E0;enum Cyc_Absyn_Coercion _T1E1;_T1E1= _T1DF.f0;_T1E0= _T1DF.f1;{enum Cyc_Absyn_Coercion s=_T1E1;struct Cyc_List_List*c=_T1E0;_T14B= s;_T14C= (int)_T14B;
if(_T14C!=0)goto _TL112;{struct _tuple14 _T1E2;
_T1E2.f0= 0U;_T1E2.f1= 0;_T14D= _T1E2;}return _T14D;_TL112:
 retc= Cyc_List_imp_append(retc,c);}}}}goto _TL10E;
_TL10D: _T14E= f1;_T14F= _T14E.cyc_varargs;if(_T14F!=0)goto _TL116;else{goto _TL117;}_TL117: _T150= f2;_T151= _T150.cyc_varargs;if(_T151!=0)goto _TL116;else{goto _TL114;}
_TL116:{struct _tuple14 _T1DF;_T1DF.f0= 0U;_T1DF.f1= 0;_T152= _T1DF;}return _T152;_TL114: _TL10E: _T153= (intptr_t)0;_T154= f1;_T155= _T154.effect;_T156= 
# 428
_check_null(_T155);_T157= f2;_T158= _T157.effect;_T159= _check_null(_T158);_T15A= Cyc_Tcutil_subset_effect(_T153,_T156,_T159);if(_T15A)goto _TL118;else{goto _TL11A;}
_TL11A:{struct _tuple14 _T1DF;_T1DF.f0= 0U;_T1DF.f1= 0;_T15B= _T1DF;}return _T15B;_TL118: _T15C= f1;_T15D= _T15C.effconstr;_T15E= f2;_T15F= _T15E.effconstr;_T160= 
# 431
Cyc_Tcutil_cmp_effect_constraints(_T15D,_T15F);if(!_T160)goto _TL11B;{struct _tuple14 _T1DF;
_T1DF.f0= 0U;_T1DF.f1= 0;_T161= _T1DF;}return _T161;_TL11B: _T162= f1;_T163= _T162.attributes;_T164= f2;_T165= _T164.attributes;_T166= 
# 434
Cyc_Atts_sub_attributes(_T163,_T165);if(_T166)goto _TL11D;else{goto _TL11F;}
_TL11F:{struct _tuple14 _T1DF;_T1DF.f0= 0U;_T1DF.f1= 0;_T167= _T1DF;}return _T167;_TL11D: {
# 437
struct Cyc_List_List*terms=0;_T168= f1;{
# 439
struct Cyc_List_List*vds=_T168.arg_vardecls;_TL123: if(vds!=0)goto _TL121;else{goto _TL122;}
_TL121:{struct Cyc_List_List*_T1DF=_cycalloc(sizeof(struct Cyc_List_List));_T16A= vds;_T16B= _T16A->hd;_T16C= (struct Cyc_Absyn_Vardecl*)_T16B;_T16E= vds;_T16F= _T16E->hd;_T170= (struct Cyc_Absyn_Vardecl*)_T16F;
if(_T170!=0)goto _TL124;_T16D= 0;goto _TL125;_TL124: _T171= vds;_T172= _T171->hd;_T173= (struct Cyc_Absyn_Vardecl*)_T172;_T16D= _T173->type;_TL125:({__typeof__(Cyc_AssnDef_fresh_var(_T16C,_T16D))_T1E0=Cyc_AssnDef_fresh_var(_T16C,_T16D);_T1DF->hd= _T1E0;});_T1DF->tl= terms;_T169= (struct Cyc_List_List*)_T1DF;}
# 440
terms= _T169;_T174= vds;
# 439
vds= _T174->tl;goto _TL123;_TL122:;}
# 443
terms= Cyc_List_imp_rev(terms);{struct Cyc_List_List*_T1DF=_cycalloc(sizeof(struct Cyc_List_List));
# 445
({__typeof__(Cyc_AssnDef_fresh_var(0,0))_T1E0=Cyc_AssnDef_fresh_var(0,0);_T1DF->hd= _T1E0;});_T1DF->tl= terms;_T175= (struct Cyc_List_List*)_T1DF;}terms= _T175;_T176= f1;_T177= _T176.checks_assn;
# 448
if(_T177==0)goto _TL126;_T178= f1;_T179= _T178.checks_assn;_T17A= terms;{
void*chk1=Cyc_AssnDef_existassnfn2assn(_T179,_T17A);_T17C= f2;_T17D= _T17C.checks_assn;_T17E= (uintptr_t)_T17D;
# 451
if(!_T17E)goto _TL128;_T17F= f2;_T180= _T17F.checks_assn;_T181= terms;_T17B= Cyc_AssnDef_existassnfn2assn(_T180,_T181);goto _TL129;_TL128: _T182= & Cyc_AssnDef_true_assn;_T183= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T182;_T17B= (void*)_T183;_TL129: {
# 450
void*chk2=_T17B;_T184= 
# 452
Cyc_AssnDef_simple_prove(chk2,chk1);if(_T184)goto _TL12A;else{goto _TL12C;}_TL12C: _T185= Cyc_PrattProver_constraint_prove(chk2,chk1);if(_T185)goto _TL12A;else{goto _TL12D;}
_TL12D:{struct _tuple14 _T1DF;_T1DF.f0= 0U;_T1DF.f1= 0;_T186= _T1DF;}return _T186;_TL12A:;}}goto _TL127;_TL126: _TL127: _T187= f1;_T188= _T187.requires_assn;
# 458
if(_T188==0)goto _TL12E;_T189= f1;_T18A= _T189.requires_assn;_T18B= terms;{
void*req1=Cyc_AssnDef_existassnfn2assn(_T18A,_T18B);_T18D= f2;_T18E= _T18D.requires_assn;_T18F= (uintptr_t)_T18E;
if(!_T18F)goto _TL130;_T190= f2;_T191= _T190.requires_assn;_T192= terms;_T18C= Cyc_AssnDef_existassnfn2assn(_T191,_T192);goto _TL131;_TL130: _T193= & Cyc_AssnDef_true_assn;_T194= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T193;_T18C= (void*)_T194;_TL131: {void*req2=_T18C;_T195= 
# 462
Cyc_AssnDef_simple_prove(req2,req1);if(_T195)goto _TL132;else{goto _TL134;}_TL134: _T196= Cyc_PrattProver_constraint_prove(req2,req1);if(_T196)goto _TL132;else{goto _TL135;}
_TL135:{struct _tuple14 _T1DF;_T1DF.f0= 0U;_T1DF.f1= 0;_T197= _T1DF;}return _T197;_TL132:;}}goto _TL12F;_TL12E: _TL12F: _T198= f2;_T199= _T198.ensures_assn;
# 468
if(_T199==0)goto _TL136;_T19A= f1;_T19B= _T19A.return_value;_T19C= f1;_T19D= _T19C.return_value;_T19E= 
_check_null(_T19D);_T19F= _T19E->type;{void*ret_value=Cyc_AssnDef_fresh_var(_T19B,_T19F);
# 471
struct Cyc_List_List*_T1DF;_T1DF= _cycalloc(sizeof(struct Cyc_List_List));({__typeof__(Cyc_AssnDef_fresh_var(0,0))_T1E0=Cyc_AssnDef_fresh_var(0,0);_T1DF->hd= _T1E0;});_T1DF->tl= terms;{struct Cyc_List_List*terms=_T1DF;
struct Cyc_List_List*_T1E0;_T1E0= _cycalloc(sizeof(struct Cyc_List_List));_T1E0->hd= ret_value;_T1E0->tl= terms;{struct Cyc_List_List*terms=_T1E0;_T1A0= f2;_T1A1= _T1A0.ensures_assn;_T1A2= terms;{
void*ens2=Cyc_AssnDef_existassnfn2assn(_T1A1,_T1A2);_T1A4= f1;_T1A5= _T1A4.ensures_assn;_T1A6= (uintptr_t)_T1A5;
if(!_T1A6)goto _TL138;_T1A7= f1;_T1A8= _T1A7.ensures_assn;_T1A9= terms;_T1A3= Cyc_AssnDef_existassnfn2assn(_T1A8,_T1A9);goto _TL139;_TL138: _T1AA= & Cyc_AssnDef_true_assn;_T1AB= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T1AA;_T1A3= (void*)_T1AB;_TL139: {void*ens1=_T1A3;_T1AC= 
# 476
Cyc_AssnDef_simple_prove(ens1,ens2);if(_T1AC)goto _TL13A;else{goto _TL13C;}_TL13C: _T1AD= Cyc_PrattProver_constraint_prove(ens1,ens2);if(_T1AD)goto _TL13A;else{goto _TL13D;}
_TL13D:{struct _tuple14 _T1E1;_T1E1.f0= 0U;_T1E1.f1= 0;_T1AE= _T1E1;}return _T1AE;_TL13A:;}}}}}goto _TL137;_TL136: _TL137: _T1AF= f2;_T1B0= _T1AF.throws_assn;
# 480
if(_T1B0==0)goto _TL13E;_T1B1= f2;_T1B2= _T1B1.throws_assn;_T1B3= terms;{
void*thrws2=Cyc_AssnDef_existassnfn2assn(_T1B2,_T1B3);_T1B5= f1;_T1B6= _T1B5.throws_assn;_T1B7= (uintptr_t)_T1B6;
# 483
if(!_T1B7)goto _TL140;_T1B8= f1;_T1B9= _T1B8.throws_assn;_T1BA= terms;_T1B4= Cyc_AssnDef_existassnfn2assn(_T1B9,_T1BA);goto _TL141;_TL140: _T1BB= & Cyc_AssnDef_true_assn;_T1BC= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T1BB;_T1B4= (void*)_T1BC;_TL141: {
# 482
void*thrws1=_T1B4;_T1BD= 
# 484
Cyc_AssnDef_simple_prove(thrws1,thrws2);if(_T1BD)goto _TL142;else{goto _TL144;}_TL144: _T1BE= 
Cyc_PrattProver_constraint_prove(thrws1,thrws2);
# 484
if(_T1BE)goto _TL142;else{goto _TL145;}
# 486
_TL145:{struct _tuple14 _T1DF;_T1DF.f0= 0U;_T1DF.f1= 0;_T1BF= _T1DF;}return _T1BF;_TL142:;}}goto _TL13F;_TL13E: _TL13F:{struct _tuple14 _T1DF;
# 489
_T1DF.f0= 1U;_T1DF.f1= retc;_T1C0= _T1DF;}return _T1C0;}}}}}}_TLEB: goto _LLB;default: _LLB: _T1C1= 
# 491
Cyc_Subtype_force_equivalence(t1,t2);return _T1C1;};}}extern intptr_t Cyc_BansheeIf_add_constraint(uintptr_t,void*);void* __attribute__((weak )) Cyc_BansheeIf_add_constraint__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_BansheeIf_add_constraint((uintptr_t)((long)a0),a1));}const struct _CycFn Cyc_BansheeIf_add_constraint__fn  __attribute__((weak )) ={(void(*)(void))Cyc_BansheeIf_add_constraint__entry,(void(*)(void))Cyc_BansheeIf_add_constraint};
# 495
intptr_t Cyc_Subtype_subtype(uintptr_t loc,struct Cyc_List_List*assume,void*t1,void*t2){enum Cyc_Absyn_Coercion _T0;int _T1;const struct _CycFn*_T2;uintptr_t _T3;long _T4;void*_T5;struct Cyc_List_List*_T6;intptr_t _T7;intptr_t _T8;
struct _tuple14 _T9=Cyc_Subtype_subtype_impl(assume,t1,t2);struct Cyc_List_List*_TA;enum Cyc_Absyn_Coercion _TB;_TB= _T9.f0;_TA= _T9.f1;{enum Cyc_Absyn_Coercion r=_TB;struct Cyc_List_List*c=_TA;_T0= r;_T1= (int)_T0;
if(_T1!=1)goto _TL146;_T2= & Cyc_BansheeIf_add_constraint__fn;_T3= loc;_T4= (long)_T3;_T5= (void*)_T4;_T6= c;_T7= 
Cyc_List_forall_c(_T2,_T5,_T6);return _T7;_TL146: _T8= (intptr_t)0;
# 500
return _T8;}}
# 509
static struct _tuple14 Cyc_Subtype_ptrsubtype(struct Cyc_List_List*assume,void*t1,void*t2){struct _RegionHandle*_T0;intptr_t _T1;void*_T2;struct _RegionHandle*_T3;intptr_t _T4;void*_T5;struct _tuple14 _T6;struct Cyc_List_List*_T7;void*_T8;struct Cyc_List_List*_T9;void*_TA;struct Cyc_Absyn_Tqual _TB;intptr_t _TC;struct Cyc_Absyn_Tqual _TD;intptr_t _TE;struct _tuple14 _TF;intptr_t _T10;intptr_t _T11;struct Cyc_Absyn_Tqual _T12;intptr_t _T13;struct Cyc_Absyn_Kind*_T14;struct Cyc_Absyn_Kind*_T15;struct Cyc_Absyn_Kind*_T16;intptr_t _T17;enum Cyc_Absyn_Coercion _T18;int _T19;enum Cyc_Absyn_Coercion _T1A;int _T1B;struct _tuple14 _T1C;struct Cyc_List_List*_T1D;struct Cyc_List_List*_T1E;struct _tuple14 _T1F;_T0= Cyc_Core_heap_region;_T1= (intptr_t)1;_T2= t1;{
# 511
struct Cyc_List_List*tqs1=Cyc_Subtype_flatten_type(_T0,_T1,_T2);_T3= Cyc_Core_heap_region;_T4= (intptr_t)1;_T5= t2;{
struct Cyc_List_List*tqs2=Cyc_Subtype_flatten_type(_T3,_T4,_T5);
struct Cyc_List_List*retc=0;
enum Cyc_Absyn_Coercion coerce=1U;
_TL14B: if(tqs2!=0)goto _TL149;else{goto _TL14A;}
_TL149: if(tqs1!=0)goto _TL14C;{struct _tuple14 _T20;
_T20.f0= 0U;_T20.f1= 0;_T6= _T20;}return _T6;_TL14C: _T7= tqs1;_T8= _T7->hd;{
struct _tuple16*_T20=(struct _tuple16*)_T8;void*_T21;struct Cyc_Absyn_Tqual _T22;{struct _tuple16 _T23=*_T20;_T22= _T23.f0;_T21= _T23.f1;}{struct Cyc_Absyn_Tqual tq1=_T22;void*t1a=_T21;_T9= tqs2;_TA= _T9->hd;{
struct _tuple16*_T23=(struct _tuple16*)_TA;void*_T24;struct Cyc_Absyn_Tqual _T25;{struct _tuple16 _T26=*_T23;_T25= _T26.f0;_T24= _T26.f1;}{struct Cyc_Absyn_Tqual tq2=_T25;void*t2a=_T24;_TB= tq1;_TC= _TB.real_const;
if(!_TC)goto _TL14E;_TD= tq2;_TE= _TD.real_const;if(_TE)goto _TL14E;else{goto _TL150;}
_TL150:{struct _tuple14 _T26;_T26.f0= 0U;_T26.f1= 0;_TF= _T26;}return _TF;_TL14E: _T10= 
Cyc_Unify_unify(t1a,t2a);if(_T10)goto _TL153;else{goto _TL154;}_TL154: _T11= Cyc_Subtype_isomorphic(t1a,t2a);if(_T11)goto _TL153;else{goto _TL151;}
# 524
_TL153: goto _TL148;_TL151: _T12= tq2;_T13= _T12.real_const;
if(_T13)goto _TL157;else{goto _TL158;}_TL158: _T14= & Cyc_Kinds_ak;_T15= (struct Cyc_Absyn_Kind*)_T14;_T16= Cyc_Tcutil_type_kind(t2a);_T17= Cyc_Kinds_kind_leq(_T15,_T16);if(_T17)goto _TL157;else{goto _TL155;}
_TL157:{struct _tuple14 _T26=Cyc_Subtype_subtype_impl(assume,t1a,t2a);struct Cyc_List_List*_T27;enum Cyc_Absyn_Coercion _T28;_T28= _T26.f0;_T27= _T26.f1;{enum Cyc_Absyn_Coercion s=_T28;struct Cyc_List_List*c=_T27;
coerce= Cyc_Subtype_join_coercion(s,coerce);_T18= coerce;_T19= (int)_T18;
if(_T19==0)goto _TL159;
retc= Cyc_List_imp_append(retc,c);goto _TL148;_TL159:;}}goto _TL156;
# 533
_TL155:{struct _tuple14 _T26=Cyc_Subtype_force_equivalence(t1a,t2a);struct Cyc_List_List*_T27;enum Cyc_Absyn_Coercion _T28;_T28= _T26.f0;_T27= _T26.f1;{enum Cyc_Absyn_Coercion s=_T28;struct Cyc_List_List*c=_T27;
coerce= Cyc_Subtype_join_coercion(s,coerce);_T1A= coerce;_T1B= (int)_T1A;
if(_T1B==0)goto _TL15B;
retc= Cyc_List_imp_append(retc,c);goto _TL148;_TL15B:;}}_TL156:{struct _tuple14 _T26;
# 540
_T26.f0= 0U;_T26.f1= 0;_T1C= _T26;}return _T1C;}}}}_TL148: _T1D= tqs2;
# 515
tqs2= _T1D->tl;_T1E= tqs1;tqs1= _T1E->tl;goto _TL14B;_TL14A:{struct _tuple14 _T20;
# 542
_T20.f0= coerce;_T20.f1= retc;_T1F= _T20;}return _T1F;}}}
# 547
static intptr_t Cyc_Subtype_gen_default_constraint(struct Cyc_List_List**retc,enum Cyc_Absyn_KindQual k,void*_t1,void*_t2){enum Cyc_Absyn_KindQual _T0;struct _tuple17 _T1;void*_T2;int*_T3;int _T4;void*_T5;int*_T6;int _T7;void*_T8;struct Cyc_Absyn_PtrInfo _T9;struct Cyc_Absyn_PtrAtts _TA;struct Cyc_Absyn_PtrInfo _TB;struct Cyc_Absyn_PtrAtts _TC;void*_TD;struct Cyc_Absyn_PtrInfo _TE;struct Cyc_Absyn_PtrAtts _TF;struct Cyc_Absyn_PtrInfo _T10;struct Cyc_Absyn_PtrAtts _T11;intptr_t _T12;intptr_t _T13;intptr_t _T14;void*_T15;uintptr_t _T16;void*_T17;uintptr_t _T18;void*_T19;void*_T1A;void*_T1B;void*_T1C;intptr_t _T1D;void*_T1E;intptr_t _T1F;void*_T20;void*_T21;void*_T22;void*_T23;void*_T24;uintptr_t _T25;void*_T26;void*_T27;void*_T28;uintptr_t _T29;struct Cyc_List_List**_T2A;struct Cyc_List_List*_T2B;struct Cyc_List_List**_T2C;intptr_t _T2D;struct _fat_ptr _T2E;struct _fat_ptr _T2F;intptr_t _T30;_T0= k;if(_T0!=Cyc_Absyn_PtrBndKind)goto _TL15D;{struct _tuple17 _T31;
# 551
({__typeof__(Cyc_Absyn_compress(_t1))_T32=Cyc_Absyn_compress(_t1);_T31.f0= _T32;});({__typeof__(Cyc_Absyn_compress(_t2))_T32=Cyc_Absyn_compress(_t2);_T31.f1= _T32;});_T1= _T31;}{struct _tuple17 _T31=_T1;void*_T32;void*_T33;void*_T34;void*_T35;_T2= _T31.f0;_T3= (int*)_T2;_T4= *_T3;if(_T4!=4)goto _TL15F;_T5= _T31.f1;_T6= (int*)_T5;_T7= *_T6;if(_T7!=4)goto _TL161;_T8= _T31.f0;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T36=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T8;_T9= _T36->f1;_TA= _T9.ptr_atts;_T35= _TA.bounds;_TB= _T36->f1;_TC= _TB.ptr_atts;_T34= _TC.zero_term;}_TD= _T31.f1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T36=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TD;_TE= _T36->f1;_TF= _TE.ptr_atts;_T33= _TF.bounds;_T10= _T36->f1;_T11= _T10.ptr_atts;_T32= _T11.zero_term;}{void*t1=_T35;void*z1=_T34;void*t2=_T33;void*z2=_T32;
# 554
t1= Cyc_Absyn_compress(t1);
t2= Cyc_Absyn_compress(t2);_T12= 
Cyc_Tcutil_is_cvar_type(t1);if(_T12)goto _TL163;else{goto _TL165;}_TL165: _T13= Cyc_Tcutil_is_cvar_type(t2);if(_T13)goto _TL163;else{goto _TL166;}
_TL166: _T14= (intptr_t)0;return _T14;_TL163: {
void*ct1=Cyc_Tcutil_ptrbnd_cvar_equivalent(t1);
void*ct2=Cyc_Tcutil_ptrbnd_cvar_equivalent(t2);
# 567
void*c=0;_T15= ct1;_T16= (uintptr_t)_T15;
if(!_T16)goto _TL167;_T17= ct2;_T18= (uintptr_t)_T17;if(!_T18)goto _TL167;_T19= ct2;_T1A= Cyc_Absyn_thinconst();if(_T19==_T1A)goto _TL167;_T1B= ct1;_T1C= 
# 574
Cyc_Absyn_thinconst();if(_T1B!=_T1C)goto _TL16B;else{goto _TL16C;}_TL16C: _T1D= (intptr_t)0;_T1E= z1;_T1F= Cyc_Absyn_type2bool(_T1D,_T1E);if(_T1F)goto _TL169;else{goto _TL16B;}
_TL16B: _T20= ct2;_T21= Cyc_Absyn_fatconst();_T22= Cyc_BansheeIf_cmpeq_constraint(_T20,_T21);_T23= 
Cyc_BansheeIf_equality_constraint(ct1,ct2);
# 575
c= Cyc_BansheeIf_implication_constraint(_T22,_T23);goto _TL16A;_TL169: _TL16A: goto _TL168;
# 592
_TL167: _T24= ct2;_T25= (uintptr_t)_T24;if(_T25)goto _TL16D;else{goto _TL16F;}
_TL16F: _T26= _check_null(ct1);_T27= Cyc_Absyn_fatconst();c= Cyc_BansheeIf_equality_constraint(_T26,_T27);goto _TL16E;_TL16D: _TL16E: _TL168: _T28= c;_T29= (uintptr_t)_T28;
# 596
if(!_T29)goto _TL170;_T2A= retc;{struct Cyc_List_List*_T36=_cycalloc(sizeof(struct Cyc_List_List));
_T36->hd= c;_T2C= retc;_T36->tl= *_T2C;_T2B= (struct Cyc_List_List*)_T36;}*_T2A= _T2B;goto _TL171;_TL170: _TL171: _T2D= (intptr_t)1;
# 601
return _T2D;}}_TL161: goto _LL8;_TL15F: _LL8: _T2E= 
# 603
_tag_fat("Non pointer type in gen constraint",sizeof(char),35U);_T2F= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T2E,_T2F);;}goto _TL15E;_TL15D: _T30= (intptr_t)0;
# 606
return _T30;_TL15E:;}
# 610
static intptr_t Cyc_Subtype_gen_equality_constraint(struct Cyc_List_List**retc,enum Cyc_Absyn_KindQual k,void*_t1,void*_t2){enum Cyc_Absyn_KindQual _T0;struct _tuple17 _T1;void*_T2;int*_T3;int _T4;void*_T5;int*_T6;int _T7;void*_T8;struct Cyc_Absyn_PtrInfo _T9;struct Cyc_Absyn_PtrAtts _TA;void*_TB;struct Cyc_Absyn_PtrInfo _TC;struct Cyc_Absyn_PtrAtts _TD;void*_TE;uintptr_t _TF;void*_T10;uintptr_t _T11;struct Cyc_List_List**_T12;struct Cyc_List_List*_T13;struct Cyc_List_List**_T14;intptr_t _T15;intptr_t _T16;struct _fat_ptr _T17;struct _fat_ptr _T18;intptr_t _T19;_T0= k;if(_T0!=Cyc_Absyn_PtrBndKind)goto _TL172;{struct _tuple17 _T1A;
# 614
_T1A.f0= _t1;_T1A.f1= _t2;_T1= _T1A;}{struct _tuple17 _T1A=_T1;void*_T1B;void*_T1C;_T2= _T1A.f0;_T3= (int*)_T2;_T4= *_T3;if(_T4!=4)goto _TL174;_T5= _T1A.f1;_T6= (int*)_T5;_T7= *_T6;if(_T7!=4)goto _TL176;_T8= _T1A.f0;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T1D=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T8;_T9= _T1D->f1;_TA= _T9.ptr_atts;_T1C= _TA.bounds;}_TB= _T1A.f1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T1D=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TB;_TC= _T1D->f1;_TD= _TC.ptr_atts;_T1B= _TD.bounds;}{void*t1=_T1C;void*t2=_T1B;
# 617
void*cv1=Cyc_Tcutil_ptrbnd_cvar_equivalent(t1);
void*cv2=Cyc_Tcutil_ptrbnd_cvar_equivalent(t2);_TE= cv1;_TF= (uintptr_t)_TE;
if(!_TF)goto _TL178;_T10= cv2;_T11= (uintptr_t)_T10;if(!_T11)goto _TL178;_T12= retc;{struct Cyc_List_List*_T1D=_cycalloc(sizeof(struct Cyc_List_List));
({__typeof__(Cyc_BansheeIf_equality_constraint(cv1,cv2))_T1E=Cyc_BansheeIf_equality_constraint(cv1,cv2);_T1D->hd= _T1E;});_T14= retc;_T1D->tl= *_T14;_T13= (struct Cyc_List_List*)_T1D;}*_T12= _T13;_T15= (intptr_t)1;
return _T15;_TL178: _T16= (intptr_t)0;
# 623
return _T16;}_TL176: goto _LL8;_TL174: _LL8: _T17= 
# 625
_tag_fat("Non pointer type in gen constraint",sizeof(char),35U);_T18= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T17,_T18);;}goto _TL173;_TL172: _T19= (intptr_t)0;
# 628
return _T19;_TL173:;}struct _tuple19{enum Cyc_Absyn_Coercion f0;struct Cyc_List_List*f1;intptr_t f2;};
# 639
static struct _tuple19 Cyc_Subtype_constraint_subtype(void*t1,void*t2,const struct _CycFn*genconstr,intptr_t allow_coercion){intptr_t _T0;struct _tuple19 _T1;struct _tuple17 _T2;void*_T3;int*_T4;int _T5;void*_T6;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T7;void*_T8;int*_T9;int _TA;struct _tuple19 _TB;void*_TC;int*_TD;int _TE;void*_TF;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T10;void*_T11;int*_T12;int _T13;void*_T14;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T15;void*_T16;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T17;enum Cyc_Absyn_Size_of _T18;int _T19;struct Cyc_Absyn_Kind*_T1A;enum Cyc_Absyn_KindQual _T1B;int _T1C;struct _tuple19 _T1D;intptr_t _T1E;void*_T1F;intptr_t _T20;struct _tuple19 _T21;struct Cyc_List_List*_T22;void*_T23;void*_T24;void*_T25;void*_T26;int*_T27;int _T28;struct _tuple17 _T29;void*_T2A;int*_T2B;int _T2C;void*_T2D;int*_T2E;int _T2F;void*_T30;void*_T31;struct Cyc_Absyn_Vardecl*_T32;void*_T33;struct Cyc_Absyn_Vardecl*_T34;void*_T35;intptr_t _T36;struct _tuple19 _T37;struct Cyc_List_List*_T38;struct Cyc_Absyn_Vardecl*_T39;struct Cyc_Absyn_Vardecl*_T3A;void*_T3B;struct Cyc_List_List*_T3C;struct Cyc_AssnDef_ExistAssnFn*_T3D;struct Cyc_List_List*_T3E;struct Cyc_AssnDef_ExistAssnFn*_T3F;struct Cyc_List_List*_T40;intptr_t _T41;intptr_t _T42;struct _tuple19 _T43;struct _tuple19 _T44;void*_T45;struct Cyc_Absyn_Vardecl*_T46;void*_T47;void*_T48;intptr_t _T49;struct _tuple19 _T4A;struct _tuple19 _T4B;void*_T4C;int*_T4D;int _T4E;void*_T4F;void*_T50;struct Cyc_Absyn_Vardecl*_T51;void*_T52;intptr_t _T53;struct _tuple19 _T54;struct _tuple19 _T55;void*_T56;int*_T57;unsigned _T58;void*_T59;int*_T5A;int _T5B;void*_T5C;struct Cyc_Absyn_PtrInfo _T5D;struct Cyc_Absyn_PtrInfo _T5E;struct Cyc_Absyn_PtrInfo _T5F;struct Cyc_Absyn_PtrAtts _T60;struct Cyc_Absyn_PtrInfo _T61;struct Cyc_Absyn_PtrAtts _T62;struct Cyc_Absyn_PtrInfo _T63;struct Cyc_Absyn_PtrAtts _T64;struct Cyc_Absyn_PtrInfo _T65;struct Cyc_Absyn_PtrAtts _T66;struct Cyc_Absyn_PtrInfo _T67;struct Cyc_Absyn_PtrAtts _T68;struct Cyc_Absyn_PtrInfo _T69;struct Cyc_Absyn_PtrAtts _T6A;void*_T6B;struct Cyc_Absyn_PtrInfo _T6C;struct Cyc_Absyn_PtrInfo _T6D;struct Cyc_Absyn_PtrInfo _T6E;struct Cyc_Absyn_PtrAtts _T6F;struct Cyc_Absyn_PtrInfo _T70;struct Cyc_Absyn_PtrAtts _T71;struct Cyc_Absyn_PtrInfo _T72;struct Cyc_Absyn_PtrAtts _T73;struct Cyc_Absyn_PtrInfo _T74;struct Cyc_Absyn_PtrAtts _T75;struct Cyc_Absyn_PtrInfo _T76;struct Cyc_Absyn_PtrAtts _T77;struct Cyc_Absyn_PtrInfo _T78;struct Cyc_Absyn_PtrAtts _T79;intptr_t _T7A;intptr_t _T7B;void*_T7C;intptr_t _T7D;intptr_t _T7E;void*_T7F;intptr_t _T80;intptr_t _T81;struct _tuple19 _T82;struct Cyc_Absyn_Tqual _T83;intptr_t _T84;struct Cyc_Absyn_Tqual _T85;intptr_t _T86;struct _tuple19 _T87;intptr_t _T88;intptr_t _T89;void*_T8A;void*_T8B;intptr_t _T8C;struct _tuple19 _T8D;intptr_t _T8E;intptr_t _T8F;intptr_t _T90;void(*_T91)(void);void*(*_T92)(const struct _CycFn*self,void*,enum Cyc_Absyn_KindQual,void*,void*);struct Cyc_List_List**_T93;void*_T94;void*_T95;void*_T96;void*_T97;long _T98;struct _tuple19 _T99;intptr_t _T9A;intptr_t _T9B;void*_T9C;intptr_t _T9D;struct _tuple19 _T9E;intptr_t _T9F;intptr_t _TA0;void*_TA1;intptr_t _TA2;intptr_t _TA3;void(*_TA4)(void);void*(*_TA5)(const struct _CycFn*self,void*,enum Cyc_Absyn_KindQual,void*,void*);struct Cyc_List_List**_TA6;void*_TA7;void*_TA8;void*_TA9;void*_TAA;long _TAB;struct _tuple19 _TAC;intptr_t _TAD;intptr_t _TAE;intptr_t _TAF;void*_TB0;void*_TB1;void*_TB2;void*_TB3;struct Cyc_Absyn_Exp*_TB4;uintptr_t _TB5;struct Cyc_Absyn_Exp*_TB6;uintptr_t _TB7;intptr_t _TB8;struct _tuple19 _TB9;struct Cyc_Absyn_Exp*_TBA;uintptr_t _TBB;intptr_t _TBC;void(*_TBD)(void);void*(*_TBE)(const struct _CycFn*self,void*,enum Cyc_Absyn_KindQual,void*,void*);struct Cyc_List_List**_TBF;void*_TC0;void*_TC1;void*_TC2;void*_TC3;long _TC4;struct _tuple19 _TC5;intptr_t _TC6;intptr_t _TC7;struct _tuple19 _TC8;enum Cyc_Absyn_Coercion _TC9;int _TCA;struct _tuple19 _TCB;intptr_t _TCC;intptr_t _TCD;intptr_t _TCE;void*_TCF;intptr_t _TD0;struct Cyc_Absyn_Tqual _TD1;intptr_t _TD2;struct Cyc_Absyn_Tqual _TD3;intptr_t _TD4;struct _tuple19 _TD5;intptr_t _TD6;void*_TD7;intptr_t _TD8;int _TD9;void*_TDA;void*_TDB;intptr_t _TDC;void*_TDD;uintptr_t _TDE;struct Cyc_List_List*_TDF;void*_TE0;void*_TE1;int _TE2;enum Cyc_Absyn_Coercion _TE3;int _TE4;struct _tuple19 _TE5;struct _tuple19 _TE6;void*_TE7;int*_TE8;int _TE9;void*_TEA;struct Cyc_Absyn_ArrayInfo _TEB;struct Cyc_Absyn_ArrayInfo _TEC;struct Cyc_Absyn_ArrayInfo _TED;struct Cyc_Absyn_ArrayInfo _TEE;void*_TEF;struct Cyc_Absyn_ArrayInfo _TF0;struct Cyc_Absyn_ArrayInfo _TF1;struct Cyc_Absyn_ArrayInfo _TF2;struct Cyc_Absyn_ArrayInfo _TF3;intptr_t _TF4;struct _tuple19 _TF5;struct _tuple19 _TF6;intptr_t _TF7;struct _tuple19 _TF8;enum Cyc_Absyn_Coercion _TF9;int _TFA;struct _tuple19 _TFB;struct _tuple19 _TFC;struct Cyc_Absyn_Tqual _TFD;intptr_t _TFE;struct Cyc_Absyn_Tqual _TFF;intptr_t _T100;struct _tuple19 _T101;struct _tuple19 _T102;void*_T103;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T104;void*_T105;int*_T106;unsigned _T107;void*_T108;void*_T109;void*_T10A;int*_T10B;int _T10C;void*_T10D;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T10E;void*_T10F;int*_T110;int _T111;void*_T112;void*_T113;struct Cyc_Absyn_Enumdecl*_T114;struct Cyc_Core_Opt*_T115;struct Cyc_Absyn_Enumdecl*_T116;struct Cyc_Core_Opt*_T117;struct Cyc_Absyn_Enumdecl*_T118;struct Cyc_Core_Opt*_T119;void*_T11A;struct Cyc_List_List*_T11B;int _T11C;struct Cyc_Absyn_Enumdecl*_T11D;struct Cyc_Core_Opt*_T11E;struct Cyc_Core_Opt*_T11F;void*_T120;struct Cyc_List_List*_T121;int _T122;struct _tuple19 _T123;struct _tuple19 _T124;intptr_t _T125;struct _tuple19 _T126;struct _tuple19 _T127;void*_T128;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T129;struct Cyc_List_List*_T12A;void*_T12B;int*_T12C;int _T12D;void*_T12E;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T12F;void*_T130;int*_T131;int _T132;void*_T133;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T134;struct Cyc_List_List*_T135;void*_T136;struct Cyc_List_List*_T137;void*_T138;void*_T139;struct Cyc_List_List*_T13A;void*_T13B;intptr_t _T13C;void*_T13D;void*_T13E;intptr_t _T13F;struct _tuple19 _T140;struct _tuple19 _T141;_T0= 
# 645
Cyc_Unify_unify(t1,t2);if(!_T0)goto _TL17A;{struct _tuple19 _T142;
# 647
_T142.f0= 1U;_T142.f1= 0;
_T142.f2= (intptr_t)1;_T1= _T142;}
# 647
return _T1;_TL17A:
# 650
 t1= Cyc_Absyn_compress(t1);
t2= Cyc_Absyn_compress(t2);{struct _tuple17 _T142;
_T142.f0= t1;_T142.f1= t2;_T2= _T142;}{struct _tuple17 _T142=_T2;_T3= _T142.f1;_T4= (int*)_T3;_T5= *_T4;if(_T5!=0)goto _TL17C;_T6= _T142.f1;_T7= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T6;_T8= _T7->f1;_T9= (int*)_T8;_TA= *_T9;if(_TA!=0)goto _TL17E;{struct _tuple19 _T143;
# 654
_T143.f0= 1U;_T143.f1= 0;_T143.f2= (intptr_t)1;_TB= _T143;}return _TB;_TL17E: _TC= _T142.f0;_TD= (int*)_TC;_TE= *_TD;if(_TE!=12)goto _TL180;goto _LL3;_TL180: _TF= _T142.f1;_T10= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TF;_T11= _T10->f1;_T12= (int*)_T11;_T13= *_T12;if(_T13!=1)goto _TL182;_T14= _T142.f1;_T15= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T14;_T16= _T15->f1;_T17= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T16;_T18= _T17->f2;_T19= (int)_T18;switch(_T19){case Cyc_Absyn_Int_sz: goto _LL8;case Cyc_Absyn_Long_sz: _LL8: goto _LLA;case Cyc_Absyn_IntPtr_sz: _LLA: _T1A= 
# 663
Cyc_Tcutil_type_kind(t1);_T1B= _T1A->kind;_T1C= (int)_T1B;if(_T1C!=2)goto _TL185;{struct _tuple19 _T143;
_T143.f0= 4U;_T143.f1= 0;_T143.f2= (intptr_t)0;_T1D= _T143;}return _T1D;_TL185: _T1E= 
Cyc_Tcutil_is_pointer_type(t1);if(!_T1E)goto _TL187;_T1F= 
Cyc_Tcutil_get_pointer_bounds(t1);{void*cv1=_check_null(_T1F);_T20= 
Cyc_Tcutil_is_cvar_type(cv1);if(!_T20)goto _TL189;{struct _tuple19 _T143;
# 669
_T143.f0= 4U;{struct Cyc_List_List*_T144=_cycalloc(sizeof(struct Cyc_List_List));_T23= 
Cyc_Tcutil_ptrbnd_cvar_equivalent(cv1);_T24= _check_null(_T23);_T25= Cyc_Absyn_thinconst();({__typeof__(Cyc_BansheeIf_equality_constraint(_T24,_T25))_T145=Cyc_BansheeIf_equality_constraint(_T24,_T25);_T144->hd= _T145;});
_T144->tl= 0;_T22= (struct Cyc_List_List*)_T144;}
# 670
_T143.f1= _T22;
# 672
_T143.f2= (intptr_t)0;_T21= _T143;}
# 668
return _T21;_TL189:;}goto _TL188;_TL187: _TL188: goto _LL0;default: goto _LLB;}goto _TL183;_TL182: goto _LLB;_TL183: goto _TL17D;_TL17C: _T26= _T142.f0;_T27= (int*)_T26;_T28= *_T27;if(_T28!=12)goto _TL18B;_LL3: goto _LL0;_TL18B: _LLB: goto _LL0;_TL17D: _LL0:;}{
# 680
struct Cyc_List_List*retc=0;
enum Cyc_Absyn_Coercion coerce=1U;{struct _tuple17 _T142;
_T142.f0= t1;_T142.f1= t2;_T29= _T142;}{struct _tuple17 _T142=_T29;struct Cyc_Absyn_Exp*_T143;void*_T144;void*_T145;void*_T146;void*_T147;void*_T148;void*_T149;struct Cyc_Absyn_Tqual _T14A;void*_T14B;void*_T14C;void*_T14D;void*_T14E;struct Cyc_Absyn_Tqual _T14F;void*_T150;void*_T151;void*_T152;void*_T153;_T2A= _T142.f0;_T2B= (int*)_T2A;_T2C= *_T2B;if(_T2C!=12)goto _TL18D;_T2D= _T142.f1;_T2E= (int*)_T2D;_T2F= *_T2E;if(_T2F!=12)goto _TL18F;_T30= _T142.f0;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T154=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T30;_T153= _T154->f1;_T152= _T154->f3;}_T31= _T142.f1;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T154=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T31;_T151= _T154->f1;_T150= _T154->f3;}{struct Cyc_Absyn_Vardecl*vd1=_T153;struct Cyc_AssnDef_ExistAssnFn*a1=_T152;struct Cyc_Absyn_Vardecl*vd2=_T151;struct Cyc_AssnDef_ExistAssnFn*a2=_T150;_T32= vd1;_T33= _T32->type;_T34= vd2;_T35= _T34->type;_T36= 
# 686
Cyc_Unify_unify(_T33,_T35);if(_T36)goto _TL191;else{goto _TL193;}
_TL193:{struct _tuple19 _T154;_T154.f0= 0U;_T154.f1= 0;_T154.f2= (intptr_t)0;_T37= _T154;}return _T37;_TL191: {
struct Cyc_List_List*terms;terms= _cycalloc(sizeof(struct Cyc_List_List));_T38= terms;_T39= vd1;_T3A= vd1;_T3B= _T3A->type;({__typeof__(Cyc_AssnDef_fresh_var(_T39,_T3B))_T154=Cyc_AssnDef_fresh_var(_T39,_T3B);_T38->hd= _T154;});_T3C= terms;_T3C->tl= 0;_T3D= 
_check_null(a1);_T3E= terms;{void*assn1=Cyc_AssnDef_existassnfn2assn(_T3D,_T3E);_T3F= 
_check_null(a2);_T40= terms;{void*assn2=Cyc_AssnDef_existassnfn2assn(_T3F,_T40);_T41= 
# 692
Cyc_AssnDef_simple_prove(assn1,assn2);if(_T41)goto _TL196;else{goto _TL197;}_TL197: _T42= Cyc_PrattProver_constraint_prove(assn1,assn2);if(_T42)goto _TL196;else{goto _TL194;}
_TL196:{struct _tuple19 _T154;_T154.f0= 1U;_T154.f1= 0;_T154.f2= (intptr_t)1;_T43= _T154;}return _T43;
# 696
_TL194:{struct _tuple19 _T154;_T154.f0= 3U;_T154.f1= 0;_T154.f2= (intptr_t)1;_T44= _T154;}return _T44;}}}}_TL18F: _T45= _T142.f0;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T154=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T45;_T153= _T154->f1;_T152= _T154->f3;}_T151= _T142.f1;{struct Cyc_Absyn_Vardecl*vd1=_T153;struct Cyc_AssnDef_ExistAssnFn*a1=_T152;void*t2=_T151;_T46= vd1;_T47= _T46->type;_T48= t2;_T49= 
# 699
Cyc_Unify_unify(_T47,_T48);if(_T49)goto _TL198;else{goto _TL19A;}
_TL19A:{struct _tuple19 _T154;_T154.f0= 0U;_T154.f1= 0;_T154.f2= (intptr_t)0;_T4A= _T154;}return _T4A;_TL198:{struct _tuple19 _T154;
_T154.f0= 1U;_T154.f1= 0;_T154.f2= (intptr_t)1;_T4B= _T154;}return _T4B;}_TL18D: _T4C= _T142.f1;_T4D= (int*)_T4C;_T4E= *_T4D;if(_T4E!=12)goto _TL19B;_T4F= _T142.f1;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T154=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T4F;_T153= _T154->f1;_T152= _T154->f3;}{struct Cyc_Absyn_Vardecl*vd2=_T153;struct Cyc_AssnDef_ExistAssnFn*a2=_T152;_T50= t1;_T51= vd2;_T52= _T51->type;_T53= 
# 704
Cyc_Unify_unify(_T50,_T52);if(_T53)goto _TL19D;else{goto _TL19F;}
_TL19F:{struct _tuple19 _T154;_T154.f0= 0U;_T154.f1= 0;_T154.f2= (intptr_t)0;_T54= _T154;}return _T54;_TL19D:{struct _tuple19 _T154;
_T154.f0= 3U;_T154.f1= 0;_T154.f2= (intptr_t)1;_T55= _T154;}return _T55;}_TL19B: _T56= _T142.f0;_T57= (int*)_T56;_T58= *_T57;switch(_T58){case 4: _T59= _T142.f1;_T5A= (int*)_T59;_T5B= *_T5A;if(_T5B!=4)goto _TL1A1;_T5C= _T142.f0;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T154=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T5C;_T5D= _T154->f1;_T153= _T5D.elt_type;_T5E= _T154->f1;_T14F= _T5E.elt_tq;_T5F= _T154->f1;_T60= _T5F.ptr_atts;_T152= _T60.eff;_T61= _T154->f1;_T62= _T61.ptr_atts;_T151= _T62.nullable;_T63= _T154->f1;_T64= _T63.ptr_atts;_T150= _T64.bounds;_T65= _T154->f1;_T66= _T65.ptr_atts;_T14E= _T66.zero_term;_T67= _T154->f1;_T68= _T67.ptr_atts;_T14D= _T68.autoreleased;_T69= _T154->f1;_T6A= _T69.ptr_atts;_T14C= _T6A.aqual;}_T6B= _T142.f1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T154=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T6B;_T6C= _T154->f1;_T14B= _T6C.elt_type;_T6D= _T154->f1;_T14A= _T6D.elt_tq;_T6E= _T154->f1;_T6F= _T6E.ptr_atts;_T149= _T6F.eff;_T70= _T154->f1;_T71= _T70.ptr_atts;_T148= _T71.nullable;_T72= _T154->f1;_T73= _T72.ptr_atts;_T147= _T73.bounds;_T74= _T154->f1;_T75= _T74.ptr_atts;_T146= _T75.zero_term;_T76= _T154->f1;_T77= _T76.ptr_atts;_T145= _T77.autoreleased;_T78= _T154->f1;_T79= _T78.ptr_atts;_T144= _T79.aqual;}{void*t1a=_T153;struct Cyc_Absyn_Tqual tqual1a=_T14F;void*eff1=_T152;void*null1a=_T151;void*b1=_T150;void*zt1=_T14E;void*rel1=_T14D;void*aq1=_T14C;void*t2a=_T14B;struct Cyc_Absyn_Tqual tqual2a=_T14A;void*eff2=_T149;void*null2a=_T148;void*b2=_T147;void*zt2=_T146;void*rel2=_T145;void*aq2=_T144;_T7A= 
# 709
Cyc_Unify_unify(null1a,null2a);if(_T7A)goto _TL1A3;else{goto _TL1A5;}_TL1A5: _T7B= (intptr_t)0;_T7C= null1a;_T7D= Cyc_Tcutil_force_type2bool(_T7B,_T7C);if(!_T7D)goto _TL1A3;_T7E= (intptr_t)0;_T7F= null2a;_T80= 
Cyc_Tcutil_force_type2bool(_T7E,_T7F);
# 709
if(_T80)goto _TL1A3;else{goto _TL1A6;}
# 711
_TL1A6: _T81= allow_coercion;if(!_T81)goto _TL1A7;
coerce= 2U;goto _TL1A8;
# 714
_TL1A7:{struct _tuple19 _T154;_T154.f0= 0U;_T154.f1= 0;_T154.f2= (intptr_t)0;_T82= _T154;}return _T82;_TL1A8: goto _TL1A4;_TL1A3: _TL1A4: _T83= tqual2a;_T84= _T83.real_const;
# 716
if(_T84)goto _TL1A9;else{goto _TL1AB;}_TL1AB: _T85= tqual1a;_T86= _T85.real_const;if(!_T86)goto _TL1A9;{struct _tuple19 _T154;
_T154.f0= 0U;_T154.f1= 0;_T154.f2= (intptr_t)0;_T87= _T154;}return _T87;_TL1A9: _T88= 
# 719
Cyc_Unify_unify(eff1,eff2);if(_T88)goto _TL1AC;else{goto _TL1AE;}_TL1AE: _T89= (intptr_t)1;_T8A= eff1;_T8B= eff2;_T8C= Cyc_Tcutil_subset_effect(_T89,_T8A,_T8B);if(_T8C)goto _TL1AC;else{goto _TL1AF;}
_TL1AF:{struct _tuple19 _T154;_T154.f0= 0U;_T154.f1= 0;_T154.f2= (intptr_t)0;_T8D= _T154;}return _T8D;_TL1AC: _T8E= 
# 723
Cyc_Unify_unify(aq1,aq2);if(_T8E)goto _TL1B0;else{goto _TL1B2;}_TL1B2: _T8F= Cyc_Subtype_alias_qual_subtype(aq1,aq2,3);if(_T8F)goto _TL1B0;else{goto _TL1B3;}_TL1B3:{const struct _CycFn*_T154=genconstr;_T91= _T154->call;_T92= (void*(*)(const struct _CycFn*self,void*,enum Cyc_Absyn_KindQual,void*,void*))_T91;_T93= & retc;_T94= (void*)_T93;_T95= t1;_T96= t2;_T97= _T92(_T154,_T94,7U,_T95,_T96);_T98= (long)_T97;_T90= (intptr_t)_T98;}if(_T90)goto _TL1B0;else{goto _TL1B4;}
# 725
_TL1B4:{struct _tuple19 _T154;_T154.f0= 0U;_T154.f1= 0;_T154.f2= (intptr_t)0;_T99= _T154;}return _T99;_TL1B0: _T9A= 
# 727
Cyc_Unify_unify(rel1,rel2);if(_T9A)goto _TL1B5;else{goto _TL1B7;}_TL1B7: _T9B= (intptr_t)0;_T9C= rel2;_T9D= Cyc_Absyn_type2bool(_T9B,_T9C);if(_T9D)goto _TL1B5;else{goto _TL1B8;}
_TL1B8:{struct _tuple19 _T154;_T154.f0= 0U;_T154.f1= 0;_T154.f2= (intptr_t)0;_T9E= _T154;}return _T9E;_TL1B5: _T9F= 
# 735
Cyc_Unify_unify(zt1,zt2);if(_T9F)goto _TL1B9;else{goto _TL1BB;}_TL1BB: _TA0= (intptr_t)1;_TA1= zt2;_TA2= Cyc_Absyn_type2bool(_TA0,_TA1);if(!_TA2)goto _TL1B9;{const struct _CycFn*_T154=genconstr;_TA4= _T154->call;_TA5= (void*(*)(const struct _CycFn*self,void*,enum Cyc_Absyn_KindQual,void*,void*))_TA4;_TA6= & retc;_TA7= (void*)_TA6;_TA8= t1;_TA9= t2;_TAA= _TA5(_T154,_TA7,5U,_TA8,_TA9);_TAB= (long)_TAA;_TA3= (intptr_t)_TAB;}if(_TA3)goto _TL1B9;else{goto _TL1BC;}
# 750
_TL1BC:{struct _tuple19 _T154;_T154.f0= 0U;_T154.f1= 0;_T154.f2= (intptr_t)0;_TAC= _T154;}return _TAC;_TL1B9: {
# 752
intptr_t silent=(intptr_t)1;_TAD= 
Cyc_Unify_unify(b1,b2);if(_TAD)goto _TL1BD;else{goto _TL1BF;}
_TL1BF: _TAE= Cyc_Tcutil_is_cvar_type(b1);if(_TAE)goto _TL1C0;else{goto _TL1C2;}_TL1C2: _TAF= Cyc_Tcutil_is_cvar_type(b2);if(_TAF)goto _TL1C0;else{goto _TL1C3;}
_TL1C3: _TB0= Cyc_Absyn_bounds_one();_TB1= b1;{struct Cyc_Absyn_Exp*e1=Cyc_Tcutil_get_bounds_exp(_TB0,_TB1);_TB2= 
Cyc_Absyn_bounds_one();_TB3= b2;{struct Cyc_Absyn_Exp*e2=Cyc_Tcutil_get_bounds_exp(_TB2,_TB3);_TB4= e1;_TB5= (uintptr_t)_TB4;
if(!_TB5)goto _TL1C4;_TB6= e2;_TB7= (uintptr_t)_TB6;if(!_TB7)goto _TL1C4;_TB8= 
Cyc_Evexp_lte_const_exp(e2,e1);if(_TB8)goto _TL1C6;else{goto _TL1C8;}
_TL1C8:{struct _tuple19 _T154;_T154.f0= 0U;_T154.f1= 0;_T154.f2= (intptr_t)0;_TB9= _T154;}return _TB9;_TL1C6:
 silent= (intptr_t)1;goto _TL1C5;
_TL1C4: _TBA= e2;_TBB= (uintptr_t)_TBA;if(!_TBB)goto _TL1C9;
# 763
silent= (intptr_t)0;goto _TL1CA;_TL1C9: _TL1CA: _TL1C5:;}}goto _TL1C1;
# 766
_TL1C0:{const struct _CycFn*_T154=genconstr;_TBD= _T154->call;_TBE= (void*(*)(const struct _CycFn*self,void*,enum Cyc_Absyn_KindQual,void*,void*))_TBD;_TBF= & retc;_TC0= (void*)_TBF;_TC1= t1;_TC2= t2;_TC3= _TBE(_T154,_TC0,6U,_TC1,_TC2);_TC4= (long)_TC3;_TBC= (intptr_t)_TC4;}if(_TBC)goto _TL1CB;else{goto _TL1CD;}
_TL1CD:{struct _tuple19 _T154;_T154.f0= 0U;_T154.f1= 0;_T154.f2= (intptr_t)0;_TC5= _T154;}return _TC5;_TL1CB: _TL1C1:
# 770
 coerce= Cyc_Subtype_join_coercion(coerce,4U);goto _TL1BE;_TL1BD: _TL1BE: _TC6= 
# 772
Cyc_Subtype_isomorphic(t1a,t2a);if(_TC6)goto _TL1D0;else{goto _TL1D1;}_TL1D1: _TC7= Cyc_Unify_unify(t1a,t2a);if(_TC7)goto _TL1D0;else{goto _TL1CE;}
_TL1D0:{struct _tuple19 _T154;_T154.f0= coerce;_T154.f1= retc;_T154.f2= silent;_TC8= _T154;}return _TC8;
# 775
_TL1CE:{struct _tuple14 _T154=Cyc_Subtype_force_equivalence(t1a,t2a);struct Cyc_List_List*_T155;enum Cyc_Absyn_Coercion _T156;_T156= _T154.f0;_T155= _T154.f1;{enum Cyc_Absyn_Coercion s=_T156;struct Cyc_List_List*c=_T155;_TC9= s;_TCA= (int)_TC9;
if(_TCA==0)goto _TL1D2;{struct _tuple19 _T157;
({__typeof__(Cyc_Subtype_join_coercion(coerce,s))_T158=Cyc_Subtype_join_coercion(coerce,s);_T157.f0= _T158;});({__typeof__(Cyc_List_imp_append(retc,c))_T158=Cyc_List_imp_append(retc,c);_T157.f1= _T158;});_T157.f2= silent;_TCB= _T157;}return _TCB;_TL1D2:;}}_TCC= 
# 780
Cyc_Tcutil_is_bits_only_type(t1a);if(!_TCC)goto _TL1D4;_TCD= Cyc_Tcutil_is_char_type(t2a);if(!_TCD)goto _TL1D4;_TCE= (intptr_t)0;_TCF= zt2;_TD0= Cyc_Tcutil_force_type2bool(_TCE,_TCF);if(_TD0)goto _TL1D4;else{goto _TL1D6;}_TL1D6: _TD1= tqual2a;_TD2= _TD1.real_const;if(_TD2)goto _TL1D7;else{goto _TL1D8;}_TL1D8: _TD3= tqual1a;_TD4= _TD3.real_const;if(_TD4)goto _TL1D4;else{goto _TL1D7;}
# 782
_TL1D7:{struct _tuple19 _T154;_T154.f0= coerce;_T154.f1= retc;_T154.f2= silent;_TD5= _T154;}return _TD5;_TL1D4: _TD6= (intptr_t)0;_TD7= zt2;_TD8= 
# 784
Cyc_Tcutil_force_type2bool(_TD6,_TD7);{int deep_subtype=!_TD8;_TD9= deep_subtype;
# 786
if(!_TD9)goto _TL1D9;_TDA= b2;_TDB= Cyc_Absyn_bounds_one();_TDC= Cyc_Unify_unify(_TDA,_TDB);if(_TDC)goto _TL1D9;else{goto _TL1DB;}
_TL1DB:{void*cb2=Cyc_Tcutil_ptrbnd_cvar_equivalent(b2);_TDD= cb2;_TDE= (uintptr_t)_TDD;
if(!_TDE)goto _TL1DC;{struct Cyc_List_List*_T154=_cycalloc(sizeof(struct Cyc_List_List));_TE0= cb2;_TE1= 
Cyc_Absyn_thinconst();({__typeof__(Cyc_BansheeIf_equality_constraint(_TE0,_TE1))_T155=Cyc_BansheeIf_equality_constraint(_TE0,_TE1);_T154->hd= _T155;});_T154->tl= retc;_TDF= (struct Cyc_List_List*)_T154;}retc= _TDF;goto _TL1DD;
# 791
_TL1DC: deep_subtype= 0;_TL1DD:;}goto _TL1DA;_TL1D9: _TL1DA: _TE2= deep_subtype;
# 794
if(!_TE2)goto _TL1DE;{
struct _tuple14 _T154=Cyc_Subtype_ptrsubtype(0,t1a,t2a);struct Cyc_List_List*_T155;enum Cyc_Absyn_Coercion _T156;_T156= _T154.f0;_T155= _T154.f1;{enum Cyc_Absyn_Coercion s=_T156;struct Cyc_List_List*c=_T155;_TE3= s;_TE4= (int)_TE3;
# 797
if(_TE4==0)goto _TL1E0;{struct _tuple19 _T157;
({__typeof__(Cyc_Subtype_join_coercion(coerce,4U))_T158=Cyc_Subtype_join_coercion(coerce,4U);_T157.f0= _T158;});({__typeof__(Cyc_List_imp_append(retc,c))_T158=Cyc_List_imp_append(retc,c);_T157.f1= _T158;});_T157.f2= silent;_TE5= _T157;}return _TE5;_TL1E0:;}}goto _TL1DF;_TL1DE: _TL1DF:{struct _tuple19 _T154;
# 801
_T154.f0= 0U;_T154.f1= 0;_T154.f2= (intptr_t)0;_TE6= _T154;}return _TE6;}}}_TL1A1: goto _LL22;case 5: _TE7= _T142.f1;_TE8= (int*)_TE7;_TE9= *_TE8;if(_TE9!=5)goto _TL1E2;_TEA= _T142.f0;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T154=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_TEA;_TEB= _T154->f1;_T153= _TEB.elt_type;_TEC= _T154->f1;_T14F= _TEC.tq;_TED= _T154->f1;_T152= _TED.num_elts;_TEE= _T154->f1;_T151= _TEE.zero_term;}_TEF= _T142.f1;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T154=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_TEF;_TF0= _T154->f1;_T150= _TF0.elt_type;_TF1= _T154->f1;_T14A= _TF1.tq;_TF2= _T154->f1;_T143= _TF2.num_elts;_TF3= _T154->f1;_T14E= _TF3.zero_term;}{void*t1a=_T153;struct Cyc_Absyn_Tqual tq1a=_T14F;struct Cyc_Absyn_Exp*e1=_T152;void*zt1=_T151;void*t2a=_T150;struct Cyc_Absyn_Tqual tq2a=_T14A;struct Cyc_Absyn_Exp*e2=_T143;void*zt2=_T14E;_TF4= 
# 804
Cyc_Unify_unify(zt1,zt2);if(_TF4)goto _TL1E4;else{goto _TL1E6;}
_TL1E6:{struct _tuple19 _T154;_T154.f0= 0U;_T154.f1= 0;_T154.f2= (intptr_t)0;_TF5= _T154;}return _TF5;_TL1E4:
 if(e1==0)goto _TL1E9;else{goto _TL1EA;}_TL1EA: if(e2==0)goto _TL1E9;else{goto _TL1E7;}
_TL1E9:{struct _tuple19 _T154;_T154.f0= 0U;_T154.f1= 0;_T154.f2= (intptr_t)0;_TF6= _T154;}return _TF6;_TL1E7: _TF7= 
Cyc_Evexp_same_uint_const_exp(e1,e2);if(_TF7)goto _TL1EB;else{goto _TL1ED;}
_TL1ED:{struct _tuple19 _T154;_T154.f0= 0U;_T154.f1= 0;_T154.f2= (intptr_t)0;_TF8= _T154;}return _TF8;_TL1EB: {
struct _tuple14 _T154=Cyc_Subtype_force_equivalence(t1a,t2a);struct Cyc_List_List*_T155;enum Cyc_Absyn_Coercion _T156;_T156= _T154.f0;_T155= _T154.f1;{enum Cyc_Absyn_Coercion s=_T156;struct Cyc_List_List*c=_T155;_TF9= s;_TFA= (int)_TF9;
if(_TFA!=0)goto _TL1EE;{struct _tuple19 _T157;
_T157.f0= 0U;_T157.f1= 0;_T157.f2= (intptr_t)0;_TFB= _T157;}return _TFB;_TL1EE: _TFD= tq1a;_TFE= _TFD.real_const;
if(_TFE)goto _TL1F3;else{goto _TL1F2;}_TL1F3: _TFF= tq2a;_T100= _TFF.real_const;if(_T100)goto _TL1F2;else{goto _TL1F0;}_TL1F2:{struct _tuple19 _T157;_T157.f0= 1U;_T157.f1= c;_T157.f2= (intptr_t)1;_T101= _T157;}_TFC= _T101;goto _TL1F1;_TL1F0:{struct _tuple19 _T157;_T157.f0= 0U;_T157.f1= 0;_T157.f2= (intptr_t)0;_T102= _T157;}_TFC= _T102;_TL1F1: return _TFC;}}}_TL1E2: goto _LL22;case 0: _T103= _T142.f0;_T104= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T103;_T105= _T104->f1;_T106= (int*)_T105;_T107= *_T106;switch(_T107){case 19: _T108= _T142.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T154=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T108;_T109= _T154->f1;{struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*_T155=(struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*)_T109;_T153= _T155->f2;}}{struct Cyc_Absyn_Enumdecl*ed1=_T153;{struct Cyc_Absyn_Enumdecl*_T154;_T10A= t2;_T10B= (int*)_T10A;_T10C= *_T10B;if(_T10C!=0)goto _TL1F5;_T10D= t2;_T10E= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T10D;_T10F= _T10E->f1;_T110= (int*)_T10F;_T111= *_T110;if(_T111!=19)goto _TL1F7;_T112= t2;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T155=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T112;_T113= _T155->f1;{struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*_T156=(struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*)_T113;_T154= _T156->f2;}}{struct Cyc_Absyn_Enumdecl*ed2=_T154;_T114= 
# 819
_check_null(ed1);_T115= _T114->fields;if(_T115==0)goto _TL1F9;_T116= _check_null(ed2);_T117= _T116->fields;if(_T117==0)goto _TL1F9;_T118= ed1;_T119= _T118->fields;_T11A= _T119->v;_T11B= (struct Cyc_List_List*)_T11A;_T11C= 
Cyc_List_length(_T11B);_T11D= ed2;_T11E= _T11D->fields;_T11F= _check_null(_T11E);_T120= _T11F->v;_T121= (struct Cyc_List_List*)_T120;_T122= Cyc_List_length(_T121);
# 819
if(_T11C < _T122)goto _TL1F9;{struct _tuple19 _T155;
# 821
_T155.f0= 1U;_T155.f1= 0;_T155.f2= (intptr_t)1;_T123= _T155;}return _T123;_TL1F9: goto _LL2D;}_TL1F7: goto _LL30;_TL1F5: _LL30: goto _LL2D;_LL2D:;}goto _LL1B;}case 5: _LL1B: goto _LL1D;case 1: _LL1D: goto _LL1F;case 2: _LL1F: _T125= 
# 830
Cyc_Tcutil_is_strict_arithmetic_type(t2);if(!_T125)goto _TL1FB;{struct _tuple19 _T154;_T154.f0= 1U;_T154.f1= 0;_T154.f2= (intptr_t)1;_T126= _T154;}_T124= _T126;goto _TL1FC;_TL1FB:{struct _tuple19 _T154;_T154.f0= 0U;_T154.f1= 0;_T154.f2= (intptr_t)0;_T127= _T154;}_T124= _T127;_TL1FC: return _T124;case 4: _T128= _T142.f0;_T129= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T128;_T12A= _T129->f2;if(_T12A==0)goto _TL1FD;_T12B= _T142.f1;_T12C= (int*)_T12B;_T12D= *_T12C;if(_T12D!=0)goto _TL1FF;_T12E= _T142.f1;_T12F= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T12E;_T130= _T12F->f1;_T131= (int*)_T130;_T132= *_T131;if(_T132!=4)goto _TL201;_T133= _T142.f1;_T134= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T133;_T135= _T134->f2;if(_T135==0)goto _TL203;_T136= _T142.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T154=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T136;_T137= _T154->f2;{struct Cyc_List_List _T155=*_T137;_T138= _T155.hd;_T153= (void*)_T138;}}_T139= _T142.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T154=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T139;_T13A= _T154->f2;{struct Cyc_List_List _T155=*_T13A;_T13B= _T155.hd;_T152= (void*)_T13B;}}{void*r1=_T153;void*r2=_T152;_T13C= (intptr_t)1;_T13D= r1;_T13E= r2;_T13F= 
# 833
Cyc_Tcutil_subset_effect(_T13C,_T13D,_T13E);if(!_T13F)goto _TL205;{struct _tuple19 _T154;
_T154.f0= 1U;_T154.f1= 0;_T154.f2= (intptr_t)1;_T140= _T154;}return _T140;_TL205: goto _LL23;}_TL203: goto _LL22;_TL201: goto _LL22;_TL1FF: goto _LL22;_TL1FD: goto _LL22;default: goto _LL22;};default: _LL22: _LL23: {
# 840
struct _tuple14 _T154=Cyc_Subtype_force_equivalence(t1,t2);struct Cyc_List_List*_T155;enum Cyc_Absyn_Coercion _T156;_T156= _T154.f0;_T155= _T154.f1;{enum Cyc_Absyn_Coercion s=_T156;struct Cyc_List_List*c=_T155;{struct _tuple19 _T157;
_T157.f0= s;_T157.f1= c;_T157.f2= (intptr_t)1;_T141= _T157;}return _T141;}}};}}}
# 845
static enum Cyc_Absyn_Coercion Cyc_Subtype_internal_coercible_c(uintptr_t loc,intptr_t warn,void*t1,void*t2,const struct _CycFn*genconstr,intptr_t allow_coercion){enum Cyc_Absyn_Coercion _T0;int _T1;enum Cyc_Absyn_Coercion _T2;const struct _CycFn*_T3;uintptr_t _T4;long _T5;void*_T6;struct Cyc_List_List*_T7;intptr_t _T8;intptr_t _T9;intptr_t _TA;intptr_t _TB;intptr_t _TC;intptr_t _TD;struct Cyc_Warn_String_Warn_Warg_struct _TE;struct Cyc_Warn_Typ_Warn_Warg_struct _TF;struct Cyc_Warn_String_Warn_Warg_struct _T10;struct Cyc_Warn_Typ_Warn_Warg_struct _T11;struct Cyc_Warn_String_Warn_Warg_struct _T12;uintptr_t _T13;struct _fat_ptr _T14;struct Cyc_Warn_String_Warn_Warg_struct _T15;struct Cyc_Warn_Typ_Warn_Warg_struct _T16;struct Cyc_Warn_String_Warn_Warg_struct _T17;struct Cyc_Warn_Typ_Warn_Warg_struct _T18;uintptr_t _T19;struct _fat_ptr _T1A;enum Cyc_Absyn_Coercion _T1B;
# 850
struct _tuple19 _T1C=Cyc_Subtype_constraint_subtype(t1,t2,genconstr,allow_coercion);intptr_t _T1D;struct Cyc_List_List*_T1E;enum Cyc_Absyn_Coercion _T1F;_T1F= _T1C.f0;_T1E= _T1C.f1;_T1D= _T1C.f2;{enum Cyc_Absyn_Coercion s=_T1F;struct Cyc_List_List*c=_T1E;intptr_t b=_T1D;_T0= s;_T1= (int)_T0;
if(_T1!=0)goto _TL207;_T2= s;
return _T2;_TL207: _T3= & Cyc_BansheeIf_add_constraint__fn;_T4= loc;_T5= (long)_T4;_T6= (void*)_T5;_T7= c;_T8= 
Cyc_List_forall_c(_T3,_T6,_T7);if(!_T8)goto _TL209;_T9= b;
if(_T9)goto _TL20B;else{goto _TL20D;}_TL20D: _TA= warn;if(!_TA)goto _TL20B;_TB= 
Cyc_Tcutil_is_arithmetic_type(t1);if(!_TB)goto _TL20E;_TC= Cyc_Tcutil_is_arithmetic_type(t2);if(!_TC)goto _TL20E;_TD= 
Cyc_Tcutil_will_lose_precision(t1,t2);if(!_TD)goto _TL210;{struct Cyc_Warn_String_Warn_Warg_struct _T20;_T20.tag= 0;
({__typeof__(_tag_fat("integral size mismatch; ",sizeof(char),25U))_T21=_tag_fat("integral size mismatch; ",sizeof(char),25U);_T20.f1= _T21;});_TE= _T20;}{struct Cyc_Warn_String_Warn_Warg_struct _T20=_TE;{struct Cyc_Warn_Typ_Warn_Warg_struct _T21;_T21.tag= 2;_T21.f1= t1;_TF= _T21;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T21=_TF;{struct Cyc_Warn_String_Warn_Warg_struct _T22;_T22.tag= 0;({__typeof__(_tag_fat(" -> ",sizeof(char),5U))_T23=_tag_fat(" -> ",sizeof(char),5U);_T22.f1= _T23;});_T10= _T22;}{struct Cyc_Warn_String_Warn_Warg_struct _T22=_T10;{struct Cyc_Warn_Typ_Warn_Warg_struct _T23;_T23.tag= 2;_T23.f1= t2;_T11= _T23;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T23=_T11;{struct Cyc_Warn_String_Warn_Warg_struct _T24;_T24.tag= 0;({__typeof__(_tag_fat(" conversion supplied",sizeof(char),21U))_T25=_tag_fat(" conversion supplied",sizeof(char),21U);_T24.f1= _T25;});_T12= _T24;}{struct Cyc_Warn_String_Warn_Warg_struct _T24=_T12;void*_T25[5];_T25[0]= & _T20;_T25[1]= & _T21;_T25[2]= & _T22;_T25[3]= & _T23;_T25[4]= & _T24;_T13= loc;_T14= _tag_fat(_T25,sizeof(void*),5);Cyc_Warn_warn2(_T13,_T14);}}}}}goto _TL211;_TL210: _TL211: goto _TL20F;
# 860
_TL20E:{struct Cyc_Warn_String_Warn_Warg_struct _T20;_T20.tag= 0;({__typeof__(_tag_fat("implicit cast from ",sizeof(char),20U))_T21=_tag_fat("implicit cast from ",sizeof(char),20U);_T20.f1= _T21;});_T15= _T20;}{struct Cyc_Warn_String_Warn_Warg_struct _T20=_T15;{struct Cyc_Warn_Typ_Warn_Warg_struct _T21;_T21.tag= 2;_T21.f1= t1;_T16= _T21;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T21=_T16;{struct Cyc_Warn_String_Warn_Warg_struct _T22;_T22.tag= 0;({__typeof__(_tag_fat(" to ",sizeof(char),5U))_T23=_tag_fat(" to ",sizeof(char),5U);_T22.f1= _T23;});_T17= _T22;}{struct Cyc_Warn_String_Warn_Warg_struct _T22=_T17;{struct Cyc_Warn_Typ_Warn_Warg_struct _T23;_T23.tag= 2;_T23.f1= t2;_T18= _T23;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T23=_T18;void*_T24[4];_T24[0]= & _T20;_T24[1]= & _T21;_T24[2]= & _T22;_T24[3]= & _T23;_T19= loc;_T1A= _tag_fat(_T24,sizeof(void*),4);Cyc_Warn_warn2(_T19,_T1A);}}}}_TL20F: goto _TL20C;_TL20B: _TL20C: _T1B= s;
# 862
return _T1B;_TL209:
# 864
 return 0U;}}static intptr_t Cyc_Subtype_gen_default_constraint(struct Cyc_List_List**,enum Cyc_Absyn_KindQual,void*,void*);static void*Cyc_Subtype_gen_default_constraint__entry(const struct _CycFn*self,void*a0,enum Cyc_Absyn_KindQual a1,void*a2,void*a3){return(void*)((long)Cyc_Subtype_gen_default_constraint((struct Cyc_List_List**)a0,a1,a2,a3));}static const struct _CycFn Cyc_Subtype_gen_default_constraint__fn={(void(*)(void))Cyc_Subtype_gen_default_constraint__entry,(void(*)(void))Cyc_Subtype_gen_default_constraint};
# 867
enum Cyc_Absyn_Coercion Cyc_Subtype_coercible(uintptr_t loc,void*t1,void*t2){uintptr_t _T0;intptr_t _T1;void*_T2;void*_T3;const struct _CycFn*_T4;intptr_t _T5;enum Cyc_Absyn_Coercion _T6;_T0= loc;_T1= (intptr_t)0;_T2= t1;_T3= t2;_T4= & Cyc_Subtype_gen_default_constraint__fn;_T5= (intptr_t)1;_T6= 
Cyc_Subtype_internal_coercible_c(_T0,_T1,_T2,_T3,_T4,_T5);return _T6;}
# 871
enum Cyc_Absyn_Coercion Cyc_Subtype_coercible_warn(uintptr_t loc,void*t1,void*t2){uintptr_t _T0;intptr_t _T1;void*_T2;void*_T3;const struct _CycFn*_T4;intptr_t _T5;enum Cyc_Absyn_Coercion _T6;_T0= loc;_T1= (intptr_t)1;_T2= t1;_T3= t2;_T4= & Cyc_Subtype_gen_default_constraint__fn;_T5= (intptr_t)1;_T6= 
Cyc_Subtype_internal_coercible_c(_T0,_T1,_T2,_T3,_T4,_T5);return _T6;}static intptr_t Cyc_Subtype_gen_equality_constraint(struct Cyc_List_List**,enum Cyc_Absyn_KindQual,void*,void*);static void*Cyc_Subtype_gen_equality_constraint__entry(const struct _CycFn*self,void*a0,enum Cyc_Absyn_KindQual a1,void*a2,void*a3){return(void*)((long)Cyc_Subtype_gen_equality_constraint((struct Cyc_List_List**)a0,a1,a2,a3));}static const struct _CycFn Cyc_Subtype_gen_equality_constraint__fn={(void(*)(void))Cyc_Subtype_gen_equality_constraint__entry,(void(*)(void))Cyc_Subtype_gen_equality_constraint};
# 875
enum Cyc_Absyn_Coercion Cyc_Subtype_coercible_exact(uintptr_t loc,void*t1,void*t2){uintptr_t _T0;intptr_t _T1;void*_T2;void*_T3;const struct _CycFn*_T4;intptr_t _T5;enum Cyc_Absyn_Coercion _T6;_T0= loc;_T1= (intptr_t)0;_T2= t1;_T3= t2;_T4= & Cyc_Subtype_gen_equality_constraint__fn;_T5= (intptr_t)0;_T6= 
Cyc_Subtype_internal_coercible_c(_T0,_T1,_T2,_T3,_T4,_T5);return _T6;}
