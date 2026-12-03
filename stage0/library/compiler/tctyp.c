#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};struct _tuple0{void*f0;void*f1;};
# 117 "./cyclone/library/std/core.h"
void*Cyc_Core_fst(struct _tuple0*);
# 123
void*Cyc_Core_identity(void*);extern char Cyc_Core_Not_found[10U];struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 57 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_list(struct _fat_ptr);
# 64
extern int Cyc_List_length(struct Cyc_List_List*);
# 79
extern struct Cyc_List_List*Cyc_List_map(const struct _CycFn*,struct Cyc_List_List*);
# 86
extern struct Cyc_List_List*Cyc_List_map_c(const struct _CycFn*,void*,struct Cyc_List_List*);
# 179
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);
# 196
extern struct Cyc_List_List*Cyc_List_imp_append(struct Cyc_List_List*,struct Cyc_List_List*);
# 239
extern void*Cyc_List_nth(struct Cyc_List_List*,int);
# 255
extern intptr_t Cyc_List_exists(const struct _CycFn*,struct Cyc_List_List*);
# 258
extern intptr_t Cyc_List_exists_c(const struct _CycFn*,void*,struct Cyc_List_List*);
# 317
extern intptr_t Cyc_List_mem(const struct _CycFn*,struct Cyc_List_List*,void*);
# 331
extern void*Cyc_List_assoc_cmp(const struct _CycFn*,struct Cyc_List_List*,void*);
# 386
extern struct Cyc_List_List*Cyc_List_filter(const struct _CycFn*,struct Cyc_List_List*);
# 51 "./cyclone/library/std/string.h"
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);
extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);struct Cyc_AssnDef_ExistAssnFn;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple1{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};
# 148 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{intptr_t print_const: 1;intptr_t q_volatile: 1;intptr_t q_restrict: 1;intptr_t real_const: 1;uintptr_t loc;};
# 187
enum Cyc_Absyn_AggrKind{Cyc_Absyn_StructA =0U,Cyc_Absyn_UnionA =1U};
# 211 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_AliasHint{Cyc_Absyn_UniqueHint =0U,Cyc_Absyn_RefcntHint =1U,Cyc_Absyn_RestrictedHint =2U,Cyc_Absyn_NoHint =3U};
# 218
enum Cyc_Absyn_KindQual{Cyc_Absyn_AnyKind =0U,Cyc_Absyn_MemKind =1U,Cyc_Absyn_BoxKind =2U,Cyc_Absyn_EffKind =3U,Cyc_Absyn_IntKind =4U,Cyc_Absyn_BoolKind =5U,Cyc_Absyn_PtrBndKind =6U,Cyc_Absyn_AqualKind =7U};struct Cyc_Absyn_Kind{enum Cyc_Absyn_KindQual kind;enum Cyc_Absyn_AliasHint aliashint;};struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct{int tag;struct Cyc_Absyn_Kind*f1;};struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct{int tag;struct Cyc_Core_Opt*f1;};struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct{int tag;struct Cyc_Core_Opt*f1;struct Cyc_Absyn_Kind*f2;};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_PtrLoc{uintptr_t ptr_loc;uintptr_t rgn_loc;uintptr_t zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;intptr_t inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;intptr_t c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_UnknownDatatypeInfo{struct _tuple1*name;intptr_t is_extensible;};struct _union_DatatypeInfo_UnknownDatatype{int tag;struct Cyc_Absyn_UnknownDatatypeInfo val;};struct _union_DatatypeInfo_KnownDatatype{int tag;struct Cyc_Absyn_Datatypedecl**val;};union Cyc_Absyn_DatatypeInfo{struct _union_DatatypeInfo_UnknownDatatype UnknownDatatype;struct _union_DatatypeInfo_KnownDatatype KnownDatatype;};
# 351
union Cyc_Absyn_DatatypeInfo Cyc_Absyn_KnownDatatype(struct Cyc_Absyn_Datatypedecl**);struct Cyc_Absyn_UnknownDatatypeFieldInfo{struct _tuple1*datatype_name;struct _tuple1*field_name;intptr_t is_extensible;};struct _union_DatatypeFieldInfo_UnknownDatatypefield{int tag;struct Cyc_Absyn_UnknownDatatypeFieldInfo val;};struct _tuple2{struct Cyc_Absyn_Datatypedecl*f0;struct Cyc_Absyn_Datatypefield*f1;};struct _union_DatatypeFieldInfo_KnownDatatypefield{int tag;struct _tuple2 val;};union Cyc_Absyn_DatatypeFieldInfo{struct _union_DatatypeFieldInfo_UnknownDatatypefield UnknownDatatypefield;struct _union_DatatypeFieldInfo_KnownDatatypefield KnownDatatypefield;};
# 366
union Cyc_Absyn_DatatypeFieldInfo Cyc_Absyn_KnownDatatypefield(struct Cyc_Absyn_Datatypedecl*,struct Cyc_Absyn_Datatypefield*);struct _tuple3{enum Cyc_Absyn_AggrKind f0;struct _tuple1*f1;struct Cyc_Core_Opt*f2;};struct _union_AggrInfo_UnknownAggr{int tag;struct _tuple3 val;};struct _union_AggrInfo_KnownAggr{int tag;struct Cyc_Absyn_Aggrdecl**val;};union Cyc_Absyn_AggrInfo{struct _union_AggrInfo_UnknownAggr UnknownAggr;struct _union_AggrInfo_KnownAggr KnownAggr;};
# 374
union Cyc_Absyn_AggrInfo Cyc_Absyn_KnownAggr(struct Cyc_Absyn_Aggrdecl**);struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;uintptr_t zt_loc;};struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;};struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;};struct Cyc_Absyn_TypeDecl{void*r;uintptr_t loc;};struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct{int tag;struct _tuple1*f1;struct Cyc_Absyn_Enumdecl*f2;};struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeInfo f1;};struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeFieldInfo f1;};struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_AggrInfo f1;};struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct{int tag;void*f1;};struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct{int tag;void*f1;void*f2;};struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct{int tag;void*f1;void*f2;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Evar_Absyn_Type_struct{int tag;struct Cyc_Core_Opt*f1;void*f2;int f3;struct Cyc_Core_Opt*f4;};struct Cyc_Absyn_VarType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Tvar*f1;};struct Cyc_Absyn_Cvar_Absyn_Type_struct{int tag;struct Cyc_Core_Opt*f1;void*f2;int f3;void*f4;const char*f5;const char*f6;intptr_t f7;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};struct Cyc_Absyn_FnType_Absyn_Type_struct{int tag;struct Cyc_Absyn_FnInfo f1;};struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct{int tag;enum Cyc_Absyn_AggrKind f1;intptr_t f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_TypedefType_Absyn_Type_struct{int tag;struct _tuple1*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_Typedefdecl*f3;void*f4;};struct Cyc_Absyn_ValueofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct{int tag;struct Cyc_Absyn_TypeDecl*f1;void**f2;};struct Cyc_Absyn_TypeofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_SubsetType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_AssnDef_ExistAssnFn*f3;};
# 494
enum Cyc_Absyn_Format_Type{Cyc_Absyn_Printf_ft =0U,Cyc_Absyn_Scanf_ft =1U};struct Cyc_Absyn_Format_att_Absyn_Attribute_struct{int tag;enum Cyc_Absyn_Format_Type f1;int f2;int f3;};
# 662
enum Cyc_Absyn_Coercion{Cyc_Absyn_Unknown_coercion =0U,Cyc_Absyn_No_coercion =1U,Cyc_Absyn_Null_to_NonNull =2U,Cyc_Absyn_Subset_coercion =3U,Cyc_Absyn_Other_coercion =4U};struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Exp*f2;intptr_t f3;enum Cyc_Absyn_Coercion f4;};struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct _tuple9{struct _fat_ptr*f0;struct Cyc_Absyn_Tqual f1;void*f2;};struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Exp{void*topt;void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Stmt{void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;uintptr_t varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;intptr_t escapes;intptr_t is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;intptr_t is_inline;struct _tuple1*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;intptr_t escapes;};struct Cyc_Absyn_Aggrfield{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*width;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*requires_clause;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;intptr_t tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;intptr_t expected_mem_kind;};struct Cyc_Absyn_Datatypefield{struct _tuple1*name;struct Cyc_List_List*typs;uintptr_t loc;enum Cyc_Absyn_Scope sc;};struct Cyc_Absyn_Datatypedecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*fields;intptr_t is_extensible;};struct Cyc_Absyn_Enumfield{struct _tuple1*name;struct Cyc_Absyn_Exp*tag;uintptr_t loc;};struct Cyc_Absyn_Enumdecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_Core_Opt*fields;};struct Cyc_Absyn_Typedefdecl{struct _tuple1*name;struct Cyc_Absyn_Tqual tq;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*kind;void*defn;struct Cyc_List_List*atts;intptr_t extern_c;};
# 1051
int Cyc_Absyn_qvar_cmp(struct _tuple1*,struct _tuple1*);
# 1054
int Cyc_Absyn_tvar_cmp(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Tvar*);
# 1072
void*Cyc_Absyn_compress(void*);
# 1076
intptr_t Cyc_Absyn_type2bool(intptr_t,void*);
# 1085
void*Cyc_Absyn_new_evar(struct Cyc_Core_Opt*,struct Cyc_Core_Opt*);
# 1099
extern void*Cyc_Absyn_heap_rgn_type;
# 1101
extern void*Cyc_Absyn_al_qual_type;extern void*Cyc_Absyn_un_qual_type;extern void*Cyc_Absyn_rc_qual_type;extern void*Cyc_Absyn_rtd_qual_type;
# 1105
extern void*Cyc_Absyn_true_type;extern void*Cyc_Absyn_false_type;
# 1107
extern void*Cyc_Absyn_void_type;extern void*Cyc_Absyn_var_type(struct Cyc_Absyn_Tvar*);extern void*Cyc_Absyn_aqual_var_type(void*,void*);extern void*Cyc_Absyn_join_eff(struct Cyc_List_List*);extern void*Cyc_Absyn_regionsof_eff(void*);
# 1125
struct _tuple1*Cyc_Absyn_datatype_print_arg_qvar (void);
struct _tuple1*Cyc_Absyn_datatype_scanf_arg_qvar (void);
# 1135
void*Cyc_Absyn_bounds_one (void);
# 1138
void*Cyc_Absyn_fatconst (void);
void*Cyc_Absyn_thinconst (void);
# 1170
void*Cyc_Absyn_aqualsof_type(void*);
# 1195
struct Cyc_Absyn_Exp*Cyc_Absyn_uint_exp(unsigned,uintptr_t);
# 1363
void Cyc_Absyn_visit_exp(const struct _CycFn*,const struct _CycFn*,void*,struct Cyc_Absyn_Exp*);
# 82 "cyclone/library/compiler/attributes.h"
intptr_t Cyc_Atts_fntype_att(void*);
# 86
void Cyc_Atts_check_field_atts(uintptr_t,struct _fat_ptr*,struct Cyc_List_List*);
# 20 "cyclone/library/compiler/bansheeif.h"
void*Cyc_BansheeIf_equality_constraint(void*,void*);
# 32
intptr_t Cyc_BansheeIf_add_constraint(uintptr_t,void*);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};extern char Cyc_Dict_Absent[7U];struct Cyc_Tcenv_Genv{struct Cyc_Dict_Dict aggrdecls;struct Cyc_Dict_Dict datatypedecls;struct Cyc_Dict_Dict enumdecls;struct Cyc_Dict_Dict typedefs;struct Cyc_Dict_Dict ordinaries;};struct Cyc_Tcenv_Fenv;struct Cyc_Tcenv_Tenv{struct Cyc_List_List*ns;struct Cyc_Tcenv_Genv*ae;struct Cyc_Tcenv_Fenv*le;intptr_t allow_valueof: 1;intptr_t in_extern_c_include: 1;intptr_t in_tempest: 1;intptr_t tempest_generalize: 1;intptr_t in_extern_c_inc_repeat: 1;};
# 72 "cyclone/library/compiler/tcenv.h"
struct Cyc_Tcenv_Fenv*Cyc_Tcenv_bogus_fenv(void*,struct Cyc_List_List*);
# 76
struct Cyc_Absyn_Aggrdecl**Cyc_Tcenv_lookup_aggrdecl(struct Cyc_Tcenv_Tenv*,uintptr_t,struct _tuple1*);
struct Cyc_Absyn_Datatypedecl**Cyc_Tcenv_lookup_datatypedecl(struct Cyc_Tcenv_Tenv*,uintptr_t,struct _tuple1*);
# 79
struct Cyc_Absyn_Enumdecl**Cyc_Tcenv_lookup_enumdecl(struct Cyc_Tcenv_Tenv*,uintptr_t,struct _tuple1*);
struct Cyc_Absyn_Typedefdecl*Cyc_Tcenv_lookup_typedefdecl(struct Cyc_Tcenv_Tenv*,uintptr_t,struct _tuple1*);
# 82
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_allow_valueof(struct Cyc_Tcenv_Tenv*);
# 98
struct Cyc_List_List*Cyc_Tcenv_lookup_type_vars(struct Cyc_Tcenv_Tenv*);
# 141
struct Cyc_List_List*Cyc_Tcenv_curr_aquals_bounds(struct Cyc_Tcenv_Tenv*);
# 29 "cyclone/library/compiler/currgn.h"
extern struct _fat_ptr Cyc_CurRgn_curr_rgn_name;
# 35
intptr_t Cyc_CurRgn_is_curr_rgn(struct Cyc_Absyn_Tvar*);
intptr_t Cyc_CurRgn_is_not_curr_rgn(struct Cyc_Absyn_Tvar*);struct _tuple14{unsigned f0;intptr_t f1;};
# 29 "cyclone/library/compiler/evexp.h"
extern struct _tuple14 Cyc_Evexp_eval_const_uint_exp(struct Cyc_Absyn_Exp*);
# 31 "cyclone/library/compiler/kinds.h"
extern struct Cyc_Absyn_Kind Cyc_Kinds_ak;
extern struct Cyc_Absyn_Kind Cyc_Kinds_bk;
extern struct Cyc_Absyn_Kind Cyc_Kinds_mk;
extern struct Cyc_Absyn_Kind Cyc_Kinds_ek;
extern struct Cyc_Absyn_Kind Cyc_Kinds_ik;
extern struct Cyc_Absyn_Kind Cyc_Kinds_boolk;
extern struct Cyc_Absyn_Kind Cyc_Kinds_ptrbk;
extern struct Cyc_Absyn_Kind Cyc_Kinds_aqk;
# 66 "cyclone/library/compiler/kinds.h"
extern struct Cyc_Core_Opt Cyc_Kinds_aqko;
# 84 "cyclone/library/compiler/kinds.h"
struct Cyc_Core_Opt*Cyc_Kinds_kind_to_opt(struct Cyc_Absyn_Kind*);
# 91
struct Cyc_Absyn_Kind*Cyc_Kinds_tvar_kind(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Kind*);
struct Cyc_Core_Opt Cyc_Kinds_tvar_kind_opt(struct Cyc_Absyn_Tvar*);
# 97
void*Cyc_Kinds_compress_kb(void*);
# 101
intptr_t Cyc_Kinds_kind_leq(struct Cyc_Absyn_Kind*,struct Cyc_Absyn_Kind*);
intptr_t Cyc_Kinds_kind_eq(struct Cyc_Absyn_Kind*,struct Cyc_Absyn_Kind*);
# 105
struct Cyc_Core_Opt*Cyc_Kinds_kind_to_bound_opt(struct Cyc_Absyn_Kind*);
intptr_t Cyc_Kinds_constrain_kinds(void*,void*);struct Cyc_Tc_TcContext{intptr_t debug;struct _fat_ptr tc_msg;};
# 44 "cyclone/library/compiler/tc.h"
void Cyc_Tc_tcAggrdecl(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,uintptr_t,struct Cyc_Absyn_Aggrdecl*);
void Cyc_Tc_tcDatatypedecl(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,uintptr_t,struct Cyc_Absyn_Datatypedecl*);
void Cyc_Tc_tcEnumdecl(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,uintptr_t,struct Cyc_Absyn_Enumdecl*);
# 27 "cyclone/library/compiler/tcexp.h"
void*Cyc_Tcexp_tcExp(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,void**,struct Cyc_Absyn_Exp*);
# 31 "cyclone/library/compiler/tcutil.h"
intptr_t Cyc_Tcutil_is_char_type(void*);
# 39
intptr_t Cyc_Tcutil_is_function_type(void*);
# 42
intptr_t Cyc_Tcutil_is_array_type(void*);
# 60
void*Cyc_Tcutil_pointer_elt_type(void*);
# 70
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_bounds_exp(void*,void*);
# 83
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_bounds_exp(void*,void*);
# 86
intptr_t Cyc_Tcutil_is_integral(struct Cyc_Absyn_Exp*);
# 93
void*Cyc_Tcutil_copy_type(void*);
# 100
struct Cyc_Absyn_Kind*Cyc_Tcutil_type_kind(void*);
# 102
intptr_t Cyc_Tcutil_coerce_uint_type(struct Cyc_Absyn_Exp*);
# 129
int Cyc_Tcutil_typecmp(void*,void*);
# 132
void*Cyc_Tcutil_substitute(struct Cyc_List_List*,void*);
# 156
void*Cyc_Tcutil_fndecl2type(struct Cyc_Absyn_Fndecl*);
# 165
void Cyc_Tcutil_check_bitfield(uintptr_t,void*,struct Cyc_Absyn_Exp*,struct _fat_ptr*);
# 167
void Cyc_Tcutil_check_unique_vars(struct Cyc_List_List*,uintptr_t,struct _fat_ptr);
void Cyc_Tcutil_check_unique_tvars(uintptr_t,struct Cyc_List_List*);
# 206
void*Cyc_Tcutil_normalize_effect(void*);
# 209
struct Cyc_Absyn_Tvar*Cyc_Tcutil_new_tvar(void*);
# 211
int Cyc_Tcutil_new_tvar_id (void);
# 220
intptr_t Cyc_Tcutil_is_const_exp(struct Cyc_Absyn_Exp*);
# 226
intptr_t Cyc_Tcutil_extract_const_from_typedef(uintptr_t,intptr_t,void*);
# 229
void Cyc_Tcutil_check_no_qual(uintptr_t,void*);
# 240
void*Cyc_Tcutil_promote_array(void*,void*,void*,intptr_t);
# 247
intptr_t Cyc_Tcutil_force_type2bool(intptr_t,void*);
# 255
intptr_t Cyc_Tcutil_admits_zero(void*);
int Cyc_Tcutil_fast_tvar_cmp(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Tvar*);
# 263
void*Cyc_Tcutil_lookup_aquals_opt(struct Cyc_List_List*,void*);struct _tuple15{struct Cyc_Absyn_Tvar*f0;intptr_t f1;};
# 267
struct _tuple15*Cyc_Tcutil_tvar_bool_pair(intptr_t,struct Cyc_Absyn_Tvar*);
# 269
intptr_t Cyc_Tcutil_type_in_effect(intptr_t,void*,void*);
# 271
intptr_t Cyc_Tcutil_is_cvar_type(void*);
void*Cyc_Tcutil_ptrbnd_cvar_equivalent(void*);
# 29 "cyclone/library/compiler/unify.h"
intptr_t Cyc_Unify_unify(void*,void*);struct Cyc_Set_Set;
# 152 "cyclone/library/compiler/assndef.h"
extern struct Cyc_Absyn_Vardecl*Cyc_AssnDef_memory;
extern struct Cyc_Absyn_Vardecl*Cyc_AssnDef_pre_memory;struct Cyc_AssnDef_AssnFn{struct Cyc_List_List*actuals;void*assn;};struct Cyc_AssnDef_ExistAssnFn{struct Cyc_AssnDef_AssnFn*af;struct Cyc_Set_Set*existvars;};struct Cyc_AssnDef_AssnMap{void*assn;struct Cyc_Dict_Dict map;};
# 286
extern struct Cyc_AssnDef_ExistAssnFn*Cyc_AssnDef_assnmap2existassnfn(struct Cyc_AssnDef_AssnMap,struct Cyc_List_List*);
# 296
extern struct Cyc_AssnDef_AssnMap Cyc_AssnDef_true_assnmap (void);
# 40 "cyclone/library/compiler/vcgen.h"
extern struct Cyc_AssnDef_AssnMap Cyc_Vcgen_clause2assn(struct Cyc_Absyn_Exp*);
# 56 "cyclone/library/compiler/warn.h"
void*Cyc_Warn_impos_loc(uintptr_t,struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Qvar_Warn_Warg_struct{int tag;struct _tuple1*f1;};struct Cyc_Warn_Typ_Warn_Warg_struct{int tag;void*f1;};struct Cyc_Warn_TypOpt_Warn_Warg_struct{int tag;void*f1;};struct Cyc_Warn_Tvar_Warn_Warg_struct{int tag;struct Cyc_Absyn_Tvar*f1;};struct Cyc_Warn_KindBound_Warn_Warg_struct{int tag;void*f1;};struct Cyc_Warn_Kind_Warn_Warg_struct{int tag;struct Cyc_Absyn_Kind*f1;};struct Cyc_Warn_Attribute_Warn_Warg_struct{int tag;void*f1;};
# 79
void Cyc_Warn_err2(uintptr_t,struct _fat_ptr);
void Cyc_Warn_warn2(uintptr_t,struct _fat_ptr);
# 82
void*Cyc_Warn_impos2(struct _fat_ptr);struct Cyc_Tctyp_CVTEnv{struct Cyc_Tc_TcContext*ctx;uintptr_t loc;struct Cyc_Tcenv_Tenv*te;struct Cyc_List_List*kind_env;intptr_t fn_result;intptr_t def_aliasable;intptr_t inst_type_evar;intptr_t generalize_evars;intptr_t allow_aqual_bounds;struct Cyc_List_List*free_vars;struct Cyc_List_List*free_evars;struct Cyc_List_List*free_qualvars;};
# 98 "cyclone/library/compiler/tctyp.cyc"
static struct Cyc_Tctyp_CVTEnv Cyc_Tctyp_i_check_type(struct Cyc_Tctyp_CVTEnv,struct Cyc_Absyn_Kind*,void*,intptr_t,intptr_t);struct _tuple16{void*f0;intptr_t f1;};
# 104
static struct Cyc_List_List*Cyc_Tctyp_add_free_evar(struct Cyc_List_List*es,void*e,intptr_t b){int*_T0;int _T1;struct Cyc_List_List*_T2;void*_T3;intptr_t*_T4;int*_T5;int _T6;intptr_t _T7;intptr_t*_T8;intptr_t _T9;intptr_t*_TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;struct Cyc_List_List*_TD;struct _tuple16*_TE;struct Cyc_List_List*_TF;
void*_T10=Cyc_Absyn_compress(e);int _T11;_T0= (int*)_T10;_T1= *_T0;if(_T1!=1)goto _TL0;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T12=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T10;_T11= _T12->f3;}{int i=_T11;{
# 107
struct Cyc_List_List*es2=es;_TL5: if(es2!=0)goto _TL3;else{goto _TL4;}
_TL3: _T2= es2;_T3= _T2->hd;{struct _tuple16*_T12=(struct _tuple16*)_T3;void*_T13;void*_T14;{struct _tuple16 _T15=*_T12;_T14= _T15.f0;_T4= & _T12->f1;_T13= (intptr_t*)_T4;}{void*t=_T14;intptr_t*b2=(intptr_t*)_T13;
void*_T15=Cyc_Absyn_compress(t);int _T16;_T5= (int*)_T15;_T6= *_T5;if(_T6!=1)goto _TL6;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T17=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T15;_T16= _T17->f3;}{int j=_T16;
# 111
if(i!=j)goto _TL8;_T7= b;_T8= b2;_T9= *_T8;
if(_T7==_T9)goto _TLA;_TA= b2;
*_TA= (intptr_t)1;goto _TLB;_TLA: _TLB: _TB= es;
return _TB;_TL8: goto _LL8;}_TL6: goto _LL8;_LL8:;}}_TC= es2;
# 107
es2= _TC->tl;goto _TL5;_TL4:;}{struct Cyc_List_List*_T12=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple16*_T13=_cycalloc(sizeof(struct _tuple16));
# 121
_T13->f0= e;_T13->f1= b;_TE= (struct _tuple16*)_T13;}_T12->hd= _TE;_T12->tl= es;_TD= (struct Cyc_List_List*)_T12;}return _TD;}_TL0: _TF= es;
# 123
return _TF;;}
# 128
static struct Cyc_List_List*Cyc_Tctyp_add_bound_tvar(struct Cyc_List_List*tvs,struct Cyc_Absyn_Tvar*tv){struct Cyc_Absyn_Tvar*_T0;int _T1;int _T2;struct Cyc_Warn_String_Warn_Warg_struct _T3;struct Cyc_Warn_Tvar_Warn_Warg_struct _T4;struct Cyc_Warn_String_Warn_Warg_struct _T5;struct _fat_ptr _T6;struct Cyc_List_List*_T7;_T0= tv;_T1= _T0->identity;_T2= - 1;
if(_T1!=_T2)goto _TLC;{struct Cyc_Warn_String_Warn_Warg_struct _T8;_T8.tag= 0;
({__typeof__(_tag_fat("bound tvar id for ",sizeof(char),19U))_T9=_tag_fat("bound tvar id for ",sizeof(char),19U);_T8.f1= _T9;});_T3= _T8;}{struct Cyc_Warn_String_Warn_Warg_struct _T8=_T3;{struct Cyc_Warn_Tvar_Warn_Warg_struct _T9;_T9.tag= 7;_T9.f1= tv;_T4= _T9;}{struct Cyc_Warn_Tvar_Warn_Warg_struct _T9=_T4;{struct Cyc_Warn_String_Warn_Warg_struct _TA;_TA.tag= 0;({__typeof__(_tag_fat(" is NULL",sizeof(char),9U))_TB=_tag_fat(" is NULL",sizeof(char),9U);_TA.f1= _TB;});_T5= _TA;}{struct Cyc_Warn_String_Warn_Warg_struct _TA=_T5;void*_TB[3];_TB[0]= & _T8;_TB[1]= & _T9;_TB[2]= & _TA;_T6= _tag_fat(_TB,sizeof(void*),3);Cyc_Warn_impos2(_T6);}}}goto _TLD;_TLC: _TLD:{struct Cyc_List_List*_T8=_cycalloc(sizeof(struct Cyc_List_List));
_T8->hd= tv;_T8->tl= tvs;_T7= (struct Cyc_List_List*)_T8;}return _T7;}
# 133
static struct Cyc_List_List*Cyc_Tctyp_remove_bound_tvars(struct Cyc_List_List*tvs,struct Cyc_List_List*btvs,const struct _CycFn*get){struct Cyc_Absyn_Tvar*_T0;void(*_T1)(void);void*(*_T2)(const struct _CycFn*self,void*);struct Cyc_List_List*_T3;void*_T4;void*_T5;int _T6;struct Cyc_List_List*_T7;void*_T8;struct Cyc_Absyn_Tvar*_T9;int _TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;struct Cyc_List_List*_TD;struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;
struct Cyc_List_List*r=0;
_TL11: if(tvs!=0)goto _TLF;else{goto _TL10;}
_TLF:{struct Cyc_List_List*b=btvs;
_TL15: if(b!=0)goto _TL13;else{goto _TL14;}
_TL13:{const struct _CycFn*_T10=get;_T1= _T10->call;_T2= (void*(*)(const struct _CycFn*self,void*))_T1;_T3= tvs;_T4= _T3->hd;_T5= _T2(_T10,_T4);_T0= (struct Cyc_Absyn_Tvar*)_T5;}_T6= _T0->identity;_T7= b;_T8= _T7->hd;_T9= (struct Cyc_Absyn_Tvar*)_T8;_TA= _T9->identity;if(_T6!=_TA)goto _TL16;goto _TL14;_TL16: _TB= b;
# 137
b= _TB->tl;goto _TL15;_TL14:
# 140
 if(b!=0)goto _TL18;{struct Cyc_List_List*_T10=_cycalloc(sizeof(struct Cyc_List_List));_TD= tvs;
_T10->hd= _TD->hd;_T10->tl= r;_TC= (struct Cyc_List_List*)_T10;}r= _TC;goto _TL19;_TL18: _TL19:;}_TE= tvs;
# 135
tvs= _TE->tl;goto _TL11;_TL10:
# 143
 r= Cyc_List_imp_rev(r);_TF= r;
return _TF;}
# 151
static void Cyc_Tctyp_check_free_evars(struct Cyc_List_List*free_evars,void*in_typ,uintptr_t loc){struct Cyc_List_List*_T0;void*_T1;struct _tuple16*_T2;struct _tuple16 _T3;int*_T4;int _T5;struct Cyc_Absyn_Kind*_T6;enum Cyc_Absyn_KindQual _T7;int _T8;struct Cyc_Warn_String_Warn_Warg_struct _T9;struct Cyc_Warn_Typ_Warn_Warg_struct _TA;struct Cyc_Warn_String_Warn_Warg_struct _TB;struct Cyc_Warn_Typ_Warn_Warg_struct _TC;uintptr_t _TD;struct _fat_ptr _TE;intptr_t _TF;struct Cyc_Warn_String_Warn_Warg_struct _T10;struct Cyc_Warn_Typ_Warn_Warg_struct _T11;struct Cyc_Warn_String_Warn_Warg_struct _T12;struct Cyc_Warn_String_Warn_Warg_struct _T13;struct Cyc_Warn_String_Warn_Warg_struct _T14;struct _fat_ptr _T15;struct Cyc_List_List*_T16;
_TL1D: if(free_evars!=0)goto _TL1B;else{goto _TL1C;}
_TL1B: _T0= free_evars;_T1= _T0->hd;_T2= (struct _tuple16*)_T1;_T3= *_T2;{void*e=_T3.f0;{
void*_T17=Cyc_Absyn_compress(e);_T4= (int*)_T17;_T5= *_T4;if(_T5!=1)goto _TL1E;goto _LL0;_TL1E: goto _TL1A;_LL0:;}{
# 160
void*t;
struct _fat_ptr s;{
struct Cyc_Absyn_Kind*_T17=Cyc_Tcutil_type_kind(e);_T6= (struct Cyc_Absyn_Kind*)_T17;_T7= _T6->kind;_T8= (int)_T7;switch(_T8){case Cyc_Absyn_EffKind:
# 170
 t= Cyc_Absyn_heap_rgn_type;
s= _tag_fat("{`H}",sizeof(char),5U);goto _LL5;case Cyc_Absyn_BoolKind:
# 174
 t= Cyc_Absyn_false_type;
s= _tag_fat("@false",sizeof(char),7U);goto _LL5;case Cyc_Absyn_PtrBndKind:
# 178
 t= Cyc_Absyn_bounds_one();
s= _tag_fat("bounds_one",sizeof(char),11U);goto _LL5;case Cyc_Absyn_AqualKind:
# 182
 t= Cyc_Absyn_al_qual_type;
s= _tag_fat("aliasable",sizeof(char),10U);goto _LL5;default:{struct Cyc_Warn_String_Warn_Warg_struct _T18;_T18.tag= 0;
# 186
({__typeof__(_tag_fat("hidden type variable ",sizeof(char),22U))_T19=_tag_fat("hidden type variable ",sizeof(char),22U);_T18.f1= _T19;});_T9= _T18;}{struct Cyc_Warn_String_Warn_Warg_struct _T18=_T9;{struct Cyc_Warn_Typ_Warn_Warg_struct _T19;_T19.tag= 2;_T19.f1= e;_TA= _T19;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T19=_TA;{struct Cyc_Warn_String_Warn_Warg_struct _T1A;_T1A.tag= 0;({__typeof__(_tag_fat(" isn't abstracted in type ",sizeof(char),27U))_T1B=_tag_fat(" isn't abstracted in type ",sizeof(char),27U);_T1A.f1= _T1B;});_TB= _T1A;}{struct Cyc_Warn_String_Warn_Warg_struct _T1A=_TB;{struct Cyc_Warn_Typ_Warn_Warg_struct _T1B;_T1B.tag= 2;_T1B.f1= in_typ;_TC= _T1B;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T1B=_TC;void*_T1C[4];_T1C[0]= & _T18;_T1C[1]= & _T19;_T1C[2]= & _T1A;_T1C[3]= & _T1B;_TD= loc;_TE= _tag_fat(_T1C,sizeof(void*),4);Cyc_Warn_err2(_TD,_TE);}}}}
return;}_LL5:;}_TF= 
# 189
Cyc_Unify_unify(e,t);if(_TF)goto _TL21;else{goto _TL23;}
_TL23:{struct Cyc_Warn_String_Warn_Warg_struct _T17;_T17.tag= 0;({__typeof__(_tag_fat("can't unify evar ",sizeof(char),18U))_T18=_tag_fat("can't unify evar ",sizeof(char),18U);_T17.f1= _T18;});_T10= _T17;}{struct Cyc_Warn_String_Warn_Warg_struct _T17=_T10;{struct Cyc_Warn_Typ_Warn_Warg_struct _T18;_T18.tag= 2;_T18.f1= e;_T11= _T18;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T18=_T11;{struct Cyc_Warn_String_Warn_Warg_struct _T19;_T19.tag= 0;({__typeof__(_tag_fat(" with ",sizeof(char),7U))_T1A=_tag_fat(" with ",sizeof(char),7U);_T19.f1= _T1A;});_T12= _T19;}{struct Cyc_Warn_String_Warn_Warg_struct _T19=_T12;{struct Cyc_Warn_String_Warn_Warg_struct _T1A;_T1A.tag= 0;_T1A.f1= s;_T13= _T1A;}{struct Cyc_Warn_String_Warn_Warg_struct _T1A=_T13;{struct Cyc_Warn_String_Warn_Warg_struct _T1B;_T1B.tag= 0;({__typeof__(_tag_fat("!",sizeof(char),2U))_T1C=_tag_fat("!",sizeof(char),2U);_T1B.f1= _T1C;});_T14= _T1B;}{struct Cyc_Warn_String_Warn_Warg_struct _T1B=_T14;void*_T1C[5];_T1C[0]= & _T17;_T1C[1]= & _T18;_T1C[2]= & _T19;_T1C[3]= & _T1A;_T1C[4]= & _T1B;_T15= _tag_fat(_T1C,sizeof(void*),5);Cyc_Warn_impos2(_T15);}}}}}goto _TL22;_TL21: _TL22:;}}_TL1A: _T16= free_evars;
# 152
free_evars= _T16->tl;goto _TL1D;_TL1C:;}
# 199
static struct Cyc_List_List*Cyc_Tctyp_add_free_tvar(uintptr_t loc,struct Cyc_List_List*tvs,struct Cyc_Absyn_Tvar*tv,intptr_t allow_aqual_bounds){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Tvar*_T2;struct _fat_ptr*_T3;struct Cyc_Absyn_Tvar*_T4;struct _fat_ptr*_T5;int _T6;struct Cyc_List_List*_T7;void*_T8;struct Cyc_Absyn_Tvar*_T9;struct Cyc_Absyn_Tvar*_TA;intptr_t _TB;struct Cyc_Warn_String_Warn_Warg_struct _TC;struct Cyc_Warn_Tvar_Warn_Warg_struct _TD;struct Cyc_Warn_String_Warn_Warg_struct _TE;struct Cyc_Warn_KindBound_Warn_Warg_struct _TF;struct Cyc_Warn_String_Warn_Warg_struct _T10;struct Cyc_Warn_KindBound_Warn_Warg_struct _T11;uintptr_t _T12;struct _fat_ptr _T13;struct Cyc_Absyn_Tvar*_T14;void*_T15;intptr_t _T16;struct Cyc_Warn_String_Warn_Warg_struct _T17;struct Cyc_Warn_Tvar_Warn_Warg_struct _T18;struct Cyc_Warn_String_Warn_Warg_struct _T19;uintptr_t _T1A;struct _fat_ptr _T1B;struct Cyc_List_List*_T1C;void*_T1D;struct Cyc_Absyn_Tvar*_T1E;void*_T1F;struct Cyc_List_List*_T20;void*_T21;struct Cyc_Absyn_Tvar*_T22;struct Cyc_Absyn_Tvar*_T23;struct Cyc_Absyn_Tvar*_T24;void*_T25;struct Cyc_Absyn_Tvar*_T26;void*_T27;struct Cyc_List_List*_T28;void*_T29;struct Cyc_Absyn_Tvar*_T2A;void*_T2B;int _T2C;struct Cyc_Warn_String_Warn_Warg_struct _T2D;struct Cyc_Warn_Tvar_Warn_Warg_struct _T2E;struct Cyc_Warn_String_Warn_Warg_struct _T2F;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T30;struct Cyc_Absyn_Tvar*_T31;struct Cyc_Warn_String_Warn_Warg_struct _T32;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T33;struct Cyc_List_List*_T34;void*_T35;struct Cyc_Absyn_Tvar*_T36;uintptr_t _T37;struct _fat_ptr _T38;struct Cyc_Absyn_Tvar*_T39;int _T3A;int _T3B;struct Cyc_Absyn_Tvar*_T3C;struct Cyc_List_List*_T3D;void*_T3E;struct Cyc_Absyn_Tvar*_T3F;struct Cyc_Absyn_Tvar*_T40;int _T41;struct Cyc_List_List*_T42;void*_T43;struct Cyc_Absyn_Tvar*_T44;int _T45;struct Cyc_Warn_String_Warn_Warg_struct _T46;struct _fat_ptr _T47;struct Cyc_List_List*_T48;struct Cyc_List_List*_T49;struct Cyc_Absyn_Tvar*_T4A;struct Cyc_List_List*_T4B;{
# 201
struct Cyc_List_List*tvs2=tvs;_TL27: if(tvs2!=0)goto _TL25;else{goto _TL26;}
_TL25: _T0= tvs2;_T1= _T0->hd;_T2= (struct Cyc_Absyn_Tvar*)_T1;_T3= _T2->name;_T4= tv;_T5= _T4->name;_T6= Cyc_strptrcmp(_T3,_T5);if(_T6!=0)goto _TL28;_T7= tvs2;_T8= _T7->hd;_T9= (struct Cyc_Absyn_Tvar*)_T8;{
void*k1=_T9->kind;_TA= tv;{
void*k2=_TA->kind;_TB= 
Cyc_Kinds_constrain_kinds(k1,k2);if(_TB)goto _TL2A;else{goto _TL2C;}
_TL2C:{struct Cyc_Warn_String_Warn_Warg_struct _T4C;_T4C.tag= 0;({__typeof__(_tag_fat("type variable ",sizeof(char),15U))_T4D=_tag_fat("type variable ",sizeof(char),15U);_T4C.f1= _T4D;});_TC= _T4C;}{struct Cyc_Warn_String_Warn_Warg_struct _T4C=_TC;{struct Cyc_Warn_Tvar_Warn_Warg_struct _T4D;_T4D.tag= 7;_T4D.f1= tv;_TD= _T4D;}{struct Cyc_Warn_Tvar_Warn_Warg_struct _T4D=_TD;{struct Cyc_Warn_String_Warn_Warg_struct _T4E;_T4E.tag= 0;({__typeof__(_tag_fat(" used with inconsistent kinds ",sizeof(char),31U))_T4F=_tag_fat(" used with inconsistent kinds ",sizeof(char),31U);_T4E.f1= _T4F;});_TE= _T4E;}{struct Cyc_Warn_String_Warn_Warg_struct _T4E=_TE;{struct Cyc_Warn_KindBound_Warn_Warg_struct _T4F;_T4F.tag= 8;_T4F.f1= k1;_TF= _T4F;}{struct Cyc_Warn_KindBound_Warn_Warg_struct _T4F=_TF;{struct Cyc_Warn_String_Warn_Warg_struct _T50;_T50.tag= 0;({__typeof__(_tag_fat(" and ",sizeof(char),6U))_T51=_tag_fat(" and ",sizeof(char),6U);_T50.f1= _T51;});_T10= _T50;}{struct Cyc_Warn_String_Warn_Warg_struct _T50=_T10;{struct Cyc_Warn_KindBound_Warn_Warg_struct _T51;_T51.tag= 8;_T51.f1= k2;_T11= _T51;}{struct Cyc_Warn_KindBound_Warn_Warg_struct _T51=_T11;void*_T52[6];_T52[0]= & _T4C;_T52[1]= & _T4D;_T52[2]= & _T4E;_T52[3]= & _T4F;_T52[4]= & _T50;_T52[5]= & _T51;_T12= loc;_T13= _tag_fat(_T52,sizeof(void*),6);Cyc_Warn_err2(_T12,_T13);}}}}}}goto _TL2B;_TL2A: _TL2B: _T14= tv;_T15= _T14->aquals_bound;
if(_T15==0)goto _TL2D;_T16= allow_aqual_bounds;if(_T16)goto _TL2D;else{goto _TL2F;}
_TL2F:{struct Cyc_Warn_String_Warn_Warg_struct _T4C;_T4C.tag= 0;({__typeof__(_tag_fat("alias bound appears on type variable ",sizeof(char),38U))_T4D=_tag_fat("alias bound appears on type variable ",sizeof(char),38U);_T4C.f1= _T4D;});_T17= _T4C;}{struct Cyc_Warn_String_Warn_Warg_struct _T4C=_T17;{struct Cyc_Warn_Tvar_Warn_Warg_struct _T4D;_T4D.tag= 7;_T4D.f1= tv;_T18= _T4D;}{struct Cyc_Warn_Tvar_Warn_Warg_struct _T4D=_T18;{struct Cyc_Warn_String_Warn_Warg_struct _T4E;_T4E.tag= 0;
({__typeof__(_tag_fat(" which is not in a function declaration or aggregate field",sizeof(char),59U))_T4F=_tag_fat(" which is not in a function declaration or aggregate field",sizeof(char),59U);_T4E.f1= _T4F;});_T19= _T4E;}{struct Cyc_Warn_String_Warn_Warg_struct _T4E=_T19;void*_T4F[3];_T4F[0]= & _T4C;_T4F[1]= & _T4D;_T4F[2]= & _T4E;_T1A= loc;_T1B= _tag_fat(_T4F,sizeof(void*),3);Cyc_Warn_err2(_T1A,_T1B);}}}goto _TL2E;_TL2D: _TL2E: _T1C= tvs2;_T1D= _T1C->hd;_T1E= (struct Cyc_Absyn_Tvar*)_T1D;_T1F= _T1E->aquals_bound;
if(_T1F!=0)goto _TL30;_T20= tvs2;_T21= _T20->hd;_T22= (struct Cyc_Absyn_Tvar*)_T21;_T23= tv;
_T22->aquals_bound= _T23->aquals_bound;goto _TL31;
_TL30: _T24= tv;_T25= _T24->aquals_bound;if(_T25==0)goto _TL32;_T26= tv;_T27= _T26->aquals_bound;_T28= tvs2;_T29= _T28->hd;_T2A= (struct Cyc_Absyn_Tvar*)_T29;_T2B= _T2A->aquals_bound;_T2C= 
Cyc_Tcutil_typecmp(_T27,_T2B);
# 212
if(!_T2C)goto _TL32;{struct Cyc_Warn_String_Warn_Warg_struct _T4C;_T4C.tag= 0;
# 214
({__typeof__(_tag_fat("type variable ",sizeof(char),15U))_T4D=_tag_fat("type variable ",sizeof(char),15U);_T4C.f1= _T4D;});_T2D= _T4C;}{struct Cyc_Warn_String_Warn_Warg_struct _T4C=_T2D;{struct Cyc_Warn_Tvar_Warn_Warg_struct _T4D;_T4D.tag= 7;_T4D.f1= tv;_T2E= _T4D;}{struct Cyc_Warn_Tvar_Warn_Warg_struct _T4D=_T2E;{struct Cyc_Warn_String_Warn_Warg_struct _T4E;_T4E.tag= 0;({__typeof__(_tag_fat(" used with inconsistent alias qualifier bounds ",sizeof(char),48U))_T4F=_tag_fat(" used with inconsistent alias qualifier bounds ",sizeof(char),48U);_T4E.f1= _T4F;});_T2F= _T4E;}{struct Cyc_Warn_String_Warn_Warg_struct _T4E=_T2F;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T4F;_T4F.tag= 3;_T31= tv;
_T4F.f1= _T31->aquals_bound;_T30= _T4F;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T4F=_T30;{struct Cyc_Warn_String_Warn_Warg_struct _T50;_T50.tag= 0;({__typeof__(_tag_fat(" and ",sizeof(char),6U))_T51=_tag_fat(" and ",sizeof(char),6U);_T50.f1= _T51;});_T32= _T50;}{struct Cyc_Warn_String_Warn_Warg_struct _T50=_T32;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T51;_T51.tag= 3;_T34= tvs2;_T35= _T34->hd;_T36= (struct Cyc_Absyn_Tvar*)_T35;_T51.f1= _T36->aquals_bound;_T33= _T51;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T51=_T33;void*_T52[6];_T52[0]= & _T4C;_T52[1]= & _T4D;_T52[2]= & _T4E;_T52[3]= & _T4F;_T52[4]= & _T50;_T52[5]= & _T51;_T37= loc;_T38= _tag_fat(_T52,sizeof(void*),6);Cyc_Warn_err2(_T37,_T38);}}}}}}goto _TL33;_TL32: _TL33: _TL31: _T39= tv;_T3A= _T39->identity;_T3B= - 1;
if(_T3A!=_T3B)goto _TL34;_T3C= tv;_T3D= tvs2;_T3E= _T3D->hd;_T3F= (struct Cyc_Absyn_Tvar*)_T3E;
_T3C->identity= _T3F->identity;goto _TL35;
_TL34: _T40= tv;_T41= _T40->identity;_T42= tvs2;_T43= _T42->hd;_T44= (struct Cyc_Absyn_Tvar*)_T43;_T45= _T44->identity;if(_T41==_T45)goto _TL36;{struct Cyc_Warn_String_Warn_Warg_struct _T4C;_T4C.tag= 0;
({__typeof__(_tag_fat("same type variable has different identity!",sizeof(char),43U))_T4D=_tag_fat("same type variable has different identity!",sizeof(char),43U);_T4C.f1= _T4D;});_T46= _T4C;}{struct Cyc_Warn_String_Warn_Warg_struct _T4C=_T46;void*_T4D[1];_T4D[0]= & _T4C;_T47= _tag_fat(_T4D,sizeof(void*),1);Cyc_Warn_impos2(_T47);}goto _TL37;_TL36: _TL37: _TL35: _T48= tvs;
return _T48;}}_TL28: _T49= tvs2;
# 201
tvs2= _T49->tl;goto _TL27;_TL26:;}_T4A= tv;
# 222
({__typeof__(Cyc_Tcutil_new_tvar_id())_T4C=Cyc_Tcutil_new_tvar_id();_T4A->identity= _T4C;});{struct Cyc_List_List*_T4C=_cycalloc(sizeof(struct Cyc_List_List));
_T4C->hd= tv;_T4C->tl= tvs;_T4B= (struct Cyc_List_List*)_T4C;}return _T4B;}
# 226
static intptr_t Cyc_Tctyp_cmp_fqv(struct _tuple16*te1,struct _tuple16*te2){struct _tuple16*_T0;struct _tuple16 _T1;struct _tuple16*_T2;struct _tuple16 _T3;int _T4;int _T5;intptr_t _T6;_T0= te1;_T1= *_T0;{
void*t1=_T1.f0;_T2= te2;_T3= *_T2;{
void*t2=_T3.f0;_T4= 
Cyc_Tcutil_typecmp(t1,t2);_T5= _T4==0;_T6= (intptr_t)_T5;return _T6;}}}
# 233
static struct Cyc_List_List*Cyc_Tctyp_fast_add_free_tvar(struct Cyc_List_List*tvs,struct Cyc_Absyn_Tvar*tv){struct Cyc_Absyn_Tvar*_T0;int _T1;int _T2;struct Cyc_Warn_String_Warn_Warg_struct _T3;struct _fat_ptr _T4;struct Cyc_List_List*_T5;void*_T6;struct Cyc_Absyn_Tvar*_T7;int _T8;int _T9;struct Cyc_Warn_String_Warn_Warg_struct _TA;struct _fat_ptr _TB;struct Cyc_Absyn_Tvar*_TC;int _TD;struct Cyc_Absyn_Tvar*_TE;int _TF;struct Cyc_List_List*_T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;_T0= tv;_T1= _T0->identity;_T2= - 1;
if(_T1!=_T2)goto _TL38;{struct Cyc_Warn_String_Warn_Warg_struct _T13;_T13.tag= 0;
({__typeof__(_tag_fat("fast_add_free_tvar: bad identity in tv",sizeof(char),39U))_T14=_tag_fat("fast_add_free_tvar: bad identity in tv",sizeof(char),39U);_T13.f1= _T14;});_T3= _T13;}{struct Cyc_Warn_String_Warn_Warg_struct _T13=_T3;void*_T14[1];_T14[0]= & _T13;_T4= _tag_fat(_T14,sizeof(void*),1);Cyc_Warn_impos2(_T4);}goto _TL39;_TL38: _TL39:{
struct Cyc_List_List*tvs2=tvs;_TL3D: if(tvs2!=0)goto _TL3B;else{goto _TL3C;}
_TL3B: _T5= tvs2;_T6= _T5->hd;{struct Cyc_Absyn_Tvar*tv2=(struct Cyc_Absyn_Tvar*)_T6;_T7= tv2;_T8= _T7->identity;_T9= - 1;
if(_T8!=_T9)goto _TL3E;{struct Cyc_Warn_String_Warn_Warg_struct _T13;_T13.tag= 0;
({__typeof__(_tag_fat("fast_add_free_tvar: bad identity in tvs2",sizeof(char),41U))_T14=_tag_fat("fast_add_free_tvar: bad identity in tvs2",sizeof(char),41U);_T13.f1= _T14;});_TA= _T13;}{struct Cyc_Warn_String_Warn_Warg_struct _T13=_TA;void*_T14[1];_T14[0]= & _T13;_TB= _tag_fat(_T14,sizeof(void*),1);Cyc_Warn_impos2(_TB);}goto _TL3F;_TL3E: _TL3F: _TC= tv2;_TD= _TC->identity;_TE= tv;_TF= _TE->identity;
if(_TD!=_TF)goto _TL40;_T10= tvs;
return _T10;_TL40:;}_T11= tvs2;
# 236
tvs2= _T11->tl;goto _TL3D;_TL3C:;}{struct Cyc_List_List*_T13=_cycalloc(sizeof(struct Cyc_List_List));
# 243
_T13->hd= tv;_T13->tl= tvs;_T12= (struct Cyc_List_List*)_T13;}return _T12;}
# 249
static struct Cyc_List_List*Cyc_Tctyp_fast_add_free_tvar_bool(struct Cyc_List_List*tvs,struct Cyc_Absyn_Tvar*tv,intptr_t b){struct Cyc_Absyn_Tvar*_T0;int _T1;int _T2;struct Cyc_Warn_String_Warn_Warg_struct _T3;struct _fat_ptr _T4;struct Cyc_List_List*_T5;void*_T6;intptr_t*_T7;struct Cyc_Absyn_Tvar*_T8;int _T9;int _TA;struct Cyc_Warn_String_Warn_Warg_struct _TB;struct _fat_ptr _TC;struct Cyc_Absyn_Tvar*_TD;int _TE;struct Cyc_Absyn_Tvar*_TF;int _T10;intptr_t*_T11;int _T12;intptr_t*_T13;intptr_t _T14;struct Cyc_List_List*_T15;struct Cyc_List_List*_T16;struct Cyc_List_List*_T17;struct _tuple15*_T18;_T0= tv;_T1= _T0->identity;_T2= - 1;
if(_T1!=_T2)goto _TL42;{struct Cyc_Warn_String_Warn_Warg_struct _T19;_T19.tag= 0;
({__typeof__(_tag_fat("fast_add_free_tvar_bool: bad identity in tv",sizeof(char),44U))_T1A=_tag_fat("fast_add_free_tvar_bool: bad identity in tv",sizeof(char),44U);_T19.f1= _T1A;});_T3= _T19;}{struct Cyc_Warn_String_Warn_Warg_struct _T19=_T3;void*_T1A[1];_T1A[0]= & _T19;_T4= _tag_fat(_T1A,sizeof(void*),1);Cyc_Warn_impos2(_T4);}goto _TL43;_TL42: _TL43:{
struct Cyc_List_List*tvs2=tvs;_TL47: if(tvs2!=0)goto _TL45;else{goto _TL46;}
_TL45: _T5= tvs2;_T6= _T5->hd;{struct _tuple15*_T19=(struct _tuple15*)_T6;void*_T1A;struct Cyc_Absyn_Tvar*_T1B;{struct _tuple15 _T1C=*_T19;_T1B= _T1C.f0;_T7= & _T19->f1;_T1A= (intptr_t*)_T7;}{struct Cyc_Absyn_Tvar*tv2=_T1B;intptr_t*b2=(intptr_t*)_T1A;_T8= tv2;_T9= _T8->identity;_TA= - 1;
if(_T9!=_TA)goto _TL48;{struct Cyc_Warn_String_Warn_Warg_struct _T1C;_T1C.tag= 0;
({__typeof__(_tag_fat("fast_add_free_tvar_bool: bad identity in tvs2",sizeof(char),46U))_T1D=_tag_fat("fast_add_free_tvar_bool: bad identity in tvs2",sizeof(char),46U);_T1C.f1= _T1D;});_TB= _T1C;}{struct Cyc_Warn_String_Warn_Warg_struct _T1C=_TB;void*_T1D[1];_T1D[0]= & _T1C;_TC= _tag_fat(_T1D,sizeof(void*),1);Cyc_Warn_impos2(_TC);}goto _TL49;_TL48: _TL49: _TD= tv2;_TE= _TD->identity;_TF= tv;_T10= _TF->identity;
if(_TE!=_T10)goto _TL4A;_T11= b2;_T13= b2;_T14= *_T13;
if(!_T14)goto _TL4C;_T12= 1;goto _TL4D;_TL4C: _T12= b;_TL4D:*_T11= (intptr_t)_T12;_T15= tvs;
return _T15;_TL4A:;}}_T16= tvs2;
# 252
tvs2= _T16->tl;goto _TL47;_TL46:;}{struct Cyc_List_List*_T19=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple15*_T1A=_cycalloc(sizeof(struct _tuple15));
# 261
_T1A->f0= tv;_T1A->f1= b;_T18= (struct _tuple15*)_T1A;}_T19->hd= _T18;_T19->tl= tvs;_T17= (struct Cyc_List_List*)_T19;}return _T17;}
# 268
static intptr_t Cyc_Tctyp_check_type_visit_f1(struct Cyc_Tctyp_CVTEnv*env,struct Cyc_Absyn_Exp*e){struct Cyc_Tctyp_CVTEnv*_T0;struct Cyc_Absyn_Exp*_T1;struct Cyc_Absyn_Exp*_T2;int*_T3;unsigned _T4;void*_T5;struct Cyc_Tctyp_CVTEnv*_T6;struct Cyc_Tctyp_CVTEnv*_T7;struct Cyc_Tctyp_CVTEnv _T8;struct Cyc_Absyn_Kind*_T9;struct Cyc_Absyn_Kind*_TA;void*_TB;intptr_t _TC;intptr_t _TD;void*_TE;void*_TF;struct Cyc_Tctyp_CVTEnv*_T10;struct Cyc_Tctyp_CVTEnv*_T11;struct Cyc_Tctyp_CVTEnv _T12;struct Cyc_Absyn_Kind*_T13;struct Cyc_Absyn_Kind*_T14;void*_T15;intptr_t _T16;intptr_t _T17;void*_T18;struct Cyc_Tctyp_CVTEnv*_T19;struct Cyc_Tctyp_CVTEnv*_T1A;struct Cyc_Tctyp_CVTEnv _T1B;struct Cyc_Absyn_Kind*_T1C;struct Cyc_Absyn_Kind*_T1D;void*_T1E;intptr_t _T1F;intptr_t _T20;intptr_t _T21;_T0= env;_T1= e;
# 271
_T0->loc= _T1->loc;_T2= e;{
void*_T22=_T2->r;void*_T23;_T3= (int*)_T22;_T4= *_T3;switch(_T4){case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T24=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T22;_T5= _T24->f1;_T23= (void*)_T5;}{void*t=_T23;_T6= env;_T7= env;_T8= *_T7;_T9= & Cyc_Kinds_ak;_TA= (struct Cyc_Absyn_Kind*)_T9;_TB= t;_TC= (intptr_t)1;_TD= (intptr_t)0;
# 274
({__typeof__(Cyc_Tctyp_i_check_type(_T8,_TA,_TB,_TC,_TD))_T24=Cyc_Tctyp_i_check_type(_T8,_TA,_TB,_TC,_TD);*_T6= _T24;});goto _LL0;}case 19:{struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T24=(struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*)_T22;_TE= _T24->f1;_T23= (void*)_TE;}{void*t=_T23;_T23= t;goto _LL6;}case 17:{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T24=(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T22;_TF= _T24->f1;_T23= (void*)_TF;}_LL6: {void*t=_T23;_T10= env;_T11= env;_T12= *_T11;_T13= & Cyc_Kinds_ak;_T14= (struct Cyc_Absyn_Kind*)_T13;_T15= t;_T16= (intptr_t)1;_T17= (intptr_t)0;
# 279
({__typeof__(Cyc_Tctyp_i_check_type(_T12,_T14,_T15,_T16,_T17))_T24=Cyc_Tctyp_i_check_type(_T12,_T14,_T15,_T16,_T17);*_T10= _T24;});goto _LL0;}case 38:{struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*_T24=(struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*)_T22;_T18= _T24->f1;_T23= (void*)_T18;}{void*t=_T23;_T19= env;_T1A= env;_T1B= *_T1A;_T1C= & Cyc_Kinds_ik;_T1D= (struct Cyc_Absyn_Kind*)_T1C;_T1E= t;_T1F= (intptr_t)1;_T20= (intptr_t)0;
# 282
({__typeof__(Cyc_Tctyp_i_check_type(_T1B,_T1D,_T1E,_T1F,_T20))_T24=Cyc_Tctyp_i_check_type(_T1B,_T1D,_T1E,_T1F,_T20);*_T19= _T24;});goto _LL0;}default: goto _LL0;}_LL0:;}_T21= (intptr_t)1;
# 287
return _T21;}
# 289
static intptr_t Cyc_Tctyp_check_type_visit_f2(struct Cyc_Tctyp_CVTEnv*env,struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Stmt*_T0;uintptr_t _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;_T0= s;_T1= _T0->loc;_T2= 
_tag_fat("statement inside expression inside type",sizeof(char),40U);_T3= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos_loc(_T1,_T2,_T3);}static intptr_t Cyc_Tctyp_check_type_visit_f1(struct Cyc_Tctyp_CVTEnv*,struct Cyc_Absyn_Exp*);static void*Cyc_Tctyp_check_type_visit_f1__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Tctyp_check_type_visit_f1((struct Cyc_Tctyp_CVTEnv*)a0,(struct Cyc_Absyn_Exp*)a1));}static const struct _CycFn Cyc_Tctyp_check_type_visit_f1__fn={(void(*)(void))Cyc_Tctyp_check_type_visit_f1__entry,(void(*)(void))Cyc_Tctyp_check_type_visit_f1};static intptr_t Cyc_Tctyp_check_type_visit_f2(struct Cyc_Tctyp_CVTEnv*,struct Cyc_Absyn_Stmt*);static void*Cyc_Tctyp_check_type_visit_f2__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Tctyp_check_type_visit_f2((struct Cyc_Tctyp_CVTEnv*)a0,(struct Cyc_Absyn_Stmt*)a1));}static const struct _CycFn Cyc_Tctyp_check_type_visit_f2__fn={(void(*)(void))Cyc_Tctyp_check_type_visit_f2__entry,(void(*)(void))Cyc_Tctyp_check_type_visit_f2};
# 292
static struct Cyc_Tctyp_CVTEnv Cyc_Tctyp_i_check_type_level_exp(struct Cyc_Absyn_Exp*e,struct Cyc_Tctyp_CVTEnv env){const struct _CycFn*_T0;const struct _CycFn*_T1;struct Cyc_Tctyp_CVTEnv*_T2;struct Cyc_Tctyp_CVTEnv*_T3;void*_T4;struct Cyc_Absyn_Exp*_T5;struct Cyc_Tctyp_CVTEnv _T6;_T0= & Cyc_Tctyp_check_type_visit_f1__fn;_T1= & Cyc_Tctyp_check_type_visit_f2__fn;_T2= & env;_T3= (struct Cyc_Tctyp_CVTEnv*)_T2;_T4= (void*)_T3;_T5= e;
Cyc_Absyn_visit_exp(_T0,_T1,_T4,_T5);_T6= env;
return _T6;}
# 336
static struct Cyc_Tctyp_CVTEnv Cyc_Tctyp_check_type_inst(struct Cyc_Tctyp_CVTEnv env,struct Cyc_List_List**targsp,struct Cyc_List_List*tvs,struct Cyc_Absyn_Kind*expected_kind,intptr_t allow_abs_aggr,struct _tuple1*typname,struct Cyc_Absyn_Typedefdecl*td){struct Cyc_List_List**_T0;struct Cyc_Tctyp_CVTEnv _T1;struct Cyc_Tctyp_CVTEnv _T2;struct Cyc_List_List*_T3;struct Cyc_List_List*_T4;void*_T5;struct _tuple0 _T6;struct Cyc_Absyn_Tvar*_T7;void*_T8;void*_T9;int*_TA;unsigned _TB;void*_TC;int*_TD;int _TE;void*_TF;struct Cyc_Tctyp_CVTEnv _T10;uintptr_t _T11;struct Cyc_Tctyp_CVTEnv _T12;struct Cyc_List_List*_T13;struct Cyc_Absyn_Tvar*_T14;struct Cyc_Tctyp_CVTEnv _T15;intptr_t _T16;struct Cyc_Tctyp_CVTEnv _T17;struct Cyc_List_List*_T18;struct Cyc_Absyn_Tvar*_T19;intptr_t _T1A;void*_T1B;struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T1C;struct Cyc_Absyn_Kind*_T1D;struct Cyc_Absyn_Kind*_T1E;enum Cyc_Absyn_KindQual _T1F;void*_T20;int*_T21;int _T22;void*_T23;struct Cyc_List_List*_T24;void*_T25;struct Cyc_Tctyp_CVTEnv _T26;struct Cyc_Absyn_Kind*_T27;struct Cyc_Absyn_Kind*_T28;struct Cyc_List_List*_T29;void*_T2A;intptr_t _T2B;intptr_t _T2C;struct Cyc_Absyn_Tvar*_T2D;struct Cyc_Absyn_Kind*_T2E;struct Cyc_Absyn_Kind*_T2F;struct Cyc_Tctyp_CVTEnv _T30;struct Cyc_Absyn_Kind*_T31;void*_T32;intptr_t _T33;intptr_t _T34;struct Cyc_Tctyp_CVTEnv _T35;uintptr_t _T36;void*_T37;struct Cyc_List_List*_T38;struct Cyc_List_List*_T39;struct Cyc_Warn_String_Warn_Warg_struct _T3A;struct Cyc_Warn_Qvar_Warn_Warg_struct _T3B;struct Cyc_Tctyp_CVTEnv _T3C;uintptr_t _T3D;struct _fat_ptr _T3E;struct Cyc_List_List*_T3F;struct Cyc_List_List*_T40;void*_T41;struct Cyc_Absyn_Tvar*_T42;struct Cyc_Absyn_Kind*_T43;struct Cyc_Absyn_Kind*_T44;struct Cyc_Tctyp_CVTEnv _T45;struct Cyc_Absyn_Kind*_T46;void*_T47;intptr_t _T48;intptr_t _T49;struct Cyc_List_List*_T4A;struct Cyc_List_List**_T4B;struct Cyc_List_List**_T4C;struct Cyc_List_List*_T4D;struct Cyc_List_List*_T4E;struct Cyc_Tctyp_CVTEnv _T4F;_T0= targsp;{
# 340
struct Cyc_List_List*targs=*_T0;_T1= env;{
intptr_t old_inst_evar=_T1.inst_type_evar;_T2= env;
env.inst_type_evar= _T2.generalize_evars;
_TL52: if(targs!=0)goto _TL53;else{goto _TL51;}_TL53: if(tvs!=0)goto _TL50;else{goto _TL51;}
_TL50: _T3= targs;{void*t=_T3->hd;_T4= tvs;_T5= _T4->hd;{
struct Cyc_Absyn_Tvar*tv=(struct Cyc_Absyn_Tvar*)_T5;{struct _tuple0 _T50;_T7= tv;_T8= _T7->kind;
# 348
({__typeof__(Cyc_Kinds_compress_kb(_T8))_T51=Cyc_Kinds_compress_kb(_T8);_T50.f0= _T51;});_T50.f1= t;_T6= _T50;}{struct _tuple0 _T50=_T6;struct Cyc_Absyn_Tvar*_T51;_T9= _T50.f0;_TA= (int*)_T9;_TB= *_TA;switch(_TB){case 1: _TC= _T50.f1;_TD= (int*)_TC;_TE= *_TD;if(_TE!=2)goto _TL55;_TF= _T50.f1;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T52=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_TF;_T51= _T52->f1;}{struct Cyc_Absyn_Tvar*tv2=_T51;_T10= env;_T11= _T10.loc;_T12= env;_T13= _T12.kind_env;_T14= tv2;_T15= env;_T16= _T15.allow_aqual_bounds;
# 350
({__typeof__(Cyc_Tctyp_add_free_tvar(_T11,_T13,_T14,_T16))_T52=Cyc_Tctyp_add_free_tvar(_T11,_T13,_T14,_T16);env.kind_env= _T52;});_T17= env;_T18= _T17.free_vars;_T19= tv2;_T1A= (intptr_t)1;
({__typeof__(Cyc_Tctyp_fast_add_free_tvar_bool(_T18,_T19,_T1A))_T52=Cyc_Tctyp_fast_add_free_tvar_bool(_T18,_T19,_T1A);env.free_vars= _T52;});goto _TL4F;}_TL55: goto _LL5;case 0: _T1B= _T50.f0;_T1C= (struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T1B;_T1D= _T1C->f1;_T1E= (struct Cyc_Absyn_Kind*)_T1D;_T1F= _T1E->kind;if(_T1F!=Cyc_Absyn_AqualKind)goto _TL57;_T20= _T50.f1;_T21= (int*)_T20;_T22= *_T21;if(_T22!=2)goto _TL59;_T23= _T50.f1;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T52=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T23;_T51= _T52->f1;}{struct Cyc_Absyn_Tvar*tv2=_T51;_T24= targs;_T25= 
# 355
Cyc_Absyn_aqual_var_type(t,Cyc_Absyn_al_qual_type);_T24->hd= (void*)_T25;_T26= env;_T27= & Cyc_Kinds_aqk;_T28= (struct Cyc_Absyn_Kind*)_T27;_T29= targs;_T2A= _T29->hd;_T2B= (intptr_t)1;_T2C= allow_abs_aggr;
env= Cyc_Tctyp_i_check_type(_T26,_T28,_T2A,_T2B,_T2C);goto _TL4F;}_TL59: goto _LL5;_TL57: goto _LL5;default: _LL5: goto _LL0;}_LL0:;}_T2D= tv;_T2E= & Cyc_Kinds_bk;_T2F= (struct Cyc_Absyn_Kind*)_T2E;{
# 361
struct Cyc_Absyn_Kind*k=Cyc_Kinds_tvar_kind(_T2D,_T2F);_T30= env;_T31= k;_T32= t;_T33= (intptr_t)1;_T34= allow_abs_aggr;
env= Cyc_Tctyp_i_check_type(_T30,_T31,_T32,_T33,_T34);_T35= env;_T36= _T35.loc;_T37= t;
Cyc_Tcutil_check_no_qual(_T36,_T37);}}}_TL4F: _T38= targs;
# 343
targs= _T38->tl;_T39= tvs;tvs= _T39->tl;goto _TL52;_TL51:
# 365
 if(targs==0)goto _TL5B;{struct Cyc_Warn_String_Warn_Warg_struct _T50;_T50.tag= 0;
({__typeof__(_tag_fat("too many type arguments for ",sizeof(char),29U))_T51=_tag_fat("too many type arguments for ",sizeof(char),29U);_T50.f1= _T51;});_T3A= _T50;}{struct Cyc_Warn_String_Warn_Warg_struct _T50=_T3A;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T51;_T51.tag= 1;_T51.f1= typname;_T3B= _T51;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T51=_T3B;void*_T52[2];_T52[0]= & _T50;_T52[1]= & _T51;_T3C= env;_T3D= _T3C.loc;_T3E= _tag_fat(_T52,sizeof(void*),2);Cyc_Warn_err2(_T3D,_T3E);}}goto _TL5C;_TL5B: _TL5C: {
# 368
struct Cyc_List_List*hidden_ts=0;
_TL60: if(tvs!=0)goto _TL5E;else{goto _TL5F;}
_TL5E:{void*e=Cyc_Absyn_new_evar(0,0);{struct Cyc_List_List*_T50=_cycalloc(sizeof(struct Cyc_List_List));
_T50->hd= e;_T50->tl= hidden_ts;_T3F= (struct Cyc_List_List*)_T50;}hidden_ts= _T3F;_T40= tvs;_T41= _T40->hd;_T42= (struct Cyc_Absyn_Tvar*)_T41;_T43= & Cyc_Kinds_bk;_T44= (struct Cyc_Absyn_Kind*)_T43;{
# 373
struct Cyc_Absyn_Kind*k=Cyc_Kinds_tvar_kind(_T42,_T44);_T45= env;_T46= k;_T47= e;_T48= (intptr_t)1;_T49= allow_abs_aggr;
env= Cyc_Tctyp_i_check_type(_T45,_T46,_T47,_T48,_T49);}}_T4A= tvs;
# 369
tvs= _T4A->tl;goto _TL60;_TL5F: _T4B= targsp;_T4C= targsp;_T4D= *_T4C;_T4E= 
# 376
Cyc_List_imp_rev(hidden_ts);({__typeof__(Cyc_List_imp_append(_T4D,_T4E))_T50=Cyc_List_imp_append(_T4D,_T4E);*_T4B= _T50;});
env.inst_type_evar= old_inst_evar;_T4F= env;
return _T4F;}}}}struct _tuple17{struct Cyc_Tctyp_CVTEnv f0;struct Cyc_AssnDef_AssnMap f1;};
# 382
static struct _tuple17 Cyc_Tctyp_check_clause(struct Cyc_Tctyp_CVTEnv env,struct _fat_ptr clause_name,struct Cyc_Absyn_Exp*clause){struct _tuple17 _T0;struct Cyc_Tctyp_CVTEnv _T1;struct Cyc_Tc_TcContext*_T2;struct Cyc_Tctyp_CVTEnv _T3;struct Cyc_Tcenv_Tenv*_T4;struct Cyc_Absyn_Exp*_T5;intptr_t _T6;struct Cyc_Warn_String_Warn_Warg_struct _T7;struct Cyc_Warn_String_Warn_Warg_struct _T8;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T9;struct Cyc_Absyn_Exp*_TA;struct Cyc_Warn_String_Warn_Warg_struct _TB;struct Cyc_Tctyp_CVTEnv _TC;uintptr_t _TD;struct _fat_ptr _TE;struct _tuple17 _TF;
# 384
if(clause!=0)goto _TL61;{struct _tuple17 _T10;
_T10.f0= env;({__typeof__(Cyc_AssnDef_true_assnmap())_T11=Cyc_AssnDef_true_assnmap();_T10.f1= _T11;});_T0= _T10;}return _T0;_TL61: _T1= env;_T2= _T1.ctx;_T3= env;_T4= _T3.te;_T5= clause;
Cyc_Tcexp_tcExp(_T2,_T4,0,_T5);_T6= 
Cyc_Tcutil_is_integral(clause);if(_T6)goto _TL63;else{goto _TL65;}
_TL65:{struct Cyc_Warn_String_Warn_Warg_struct _T10;_T10.tag= 0;_T10.f1= clause_name;_T7= _T10;}{struct Cyc_Warn_String_Warn_Warg_struct _T10=_T7;{struct Cyc_Warn_String_Warn_Warg_struct _T11;_T11.tag= 0;({__typeof__(_tag_fat(" clause has type ",sizeof(char),18U))_T12=_tag_fat(" clause has type ",sizeof(char),18U);_T11.f1= _T12;});_T8= _T11;}{struct Cyc_Warn_String_Warn_Warg_struct _T11=_T8;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T12;_T12.tag= 3;_TA= clause;_T12.f1= _TA->topt;_T9= _T12;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T12=_T9;{struct Cyc_Warn_String_Warn_Warg_struct _T13;_T13.tag= 0;({__typeof__(_tag_fat(" instead of integral type",sizeof(char),26U))_T14=_tag_fat(" instead of integral type",sizeof(char),26U);_T13.f1= _T14;});_TB= _T13;}{struct Cyc_Warn_String_Warn_Warg_struct _T13=_TB;void*_T14[4];_T14[0]= & _T10;_T14[1]= & _T11;_T14[2]= & _T12;_T14[3]= & _T13;_TC= env;_TD= _TC.loc;_TE= _tag_fat(_T14,sizeof(void*),4);Cyc_Warn_err2(_TD,_TE);}}}}goto _TL64;_TL63: _TL64:
 env= Cyc_Tctyp_i_check_type_level_exp(clause,env);{
struct Cyc_AssnDef_AssnMap assnmap=Cyc_Vcgen_clause2assn(clause);{struct _tuple17 _T10;
_T10.f0= env;_T10.f1= assnmap;_TF= _T10;}return _TF;}}struct _try_env8D{int exit;struct Cyc_Absyn_Aggrdecl***v0;struct Cyc_Tcenv_Tenv**v1;uintptr_t*v2;struct _tuple1**v3;enum Cyc_Absyn_AggrKind*v4;struct Cyc_Core_Opt**v5;union Cyc_Absyn_AggrInfo**v6;};static void _try_body8D(void*env_void){void*_T0;struct _try_env8D*_T1;struct Cyc_Absyn_Aggrdecl***_T2;struct _try_env8D*_T3;struct Cyc_Tcenv_Tenv**_T4;struct Cyc_Tcenv_Tenv*_T5;struct _try_env8D*_T6;uintptr_t*_T7;uintptr_t _T8;struct _try_env8D*_T9;struct _tuple1**_TA;struct _tuple1*_TB;struct _try_env8D*_TC;struct Cyc_Absyn_Aggrdecl***_TD;struct Cyc_Absyn_Aggrdecl**_TE;struct Cyc_Absyn_Aggrdecl*_TF;enum Cyc_Absyn_AggrKind _T10;int _T11;struct _try_env8D*_T12;enum Cyc_Absyn_AggrKind*_T13;enum Cyc_Absyn_AggrKind _T14;int _T15;struct Cyc_Absyn_Aggrdecl*_T16;enum Cyc_Absyn_AggrKind _T17;int _T18;struct Cyc_Warn_String_Warn_Warg_struct _T19;struct Cyc_Warn_Qvar_Warn_Warg_struct _T1A;struct _try_env8D*_T1B;struct _tuple1**_T1C;struct Cyc_Warn_String_Warn_Warg_struct _T1D;struct Cyc_Warn_Qvar_Warn_Warg_struct _T1E;struct _try_env8D*_T1F;struct _tuple1**_T20;struct _try_env8D*_T21;uintptr_t*_T22;uintptr_t _T23;struct _fat_ptr _T24;struct Cyc_Warn_String_Warn_Warg_struct _T25;struct Cyc_Warn_Qvar_Warn_Warg_struct _T26;struct _try_env8D*_T27;struct _tuple1**_T28;struct Cyc_Warn_String_Warn_Warg_struct _T29;struct Cyc_Warn_Qvar_Warn_Warg_struct _T2A;struct _try_env8D*_T2B;struct _tuple1**_T2C;struct _try_env8D*_T2D;uintptr_t*_T2E;uintptr_t _T2F;struct _fat_ptr _T30;struct _try_env8D*_T31;struct Cyc_Core_Opt**_T32;struct Cyc_Core_Opt*_T33;uintptr_t _T34;struct _try_env8D*_T35;struct Cyc_Core_Opt**_T36;struct Cyc_Core_Opt*_T37;void*_T38;intptr_t _T39;struct Cyc_Absyn_Aggrdecl*_T3A;struct Cyc_Absyn_AggrdeclImpl*_T3B;uintptr_t _T3C;struct Cyc_Absyn_Aggrdecl*_T3D;struct Cyc_Absyn_AggrdeclImpl*_T3E;intptr_t _T3F;struct Cyc_Warn_String_Warn_Warg_struct _T40;struct Cyc_Warn_Qvar_Warn_Warg_struct _T41;struct _try_env8D*_T42;struct _tuple1**_T43;struct _try_env8D*_T44;uintptr_t*_T45;uintptr_t _T46;struct _fat_ptr _T47;struct _try_env8D*_T48;union Cyc_Absyn_AggrInfo**_T49;union Cyc_Absyn_AggrInfo*_T4A;struct _try_env8D*_T4B;struct Cyc_Absyn_Aggrdecl***_T4C;struct Cyc_Absyn_Aggrdecl**_T4D;_T0= env_void;{struct _try_env8D*env=(struct _try_env8D*)_T0;_T1= env;_T2= _T1->v0;_T3= env;_T4= _T3->v1;_T5= *_T4;_T6= env;_T7= _T6->v2;_T8= *_T7;_T9= env;_TA= _T9->v3;_TB= *_TA;
# 402
({__typeof__(Cyc_Tcenv_lookup_aggrdecl(_T5,_T8,_TB))_T4E=Cyc_Tcenv_lookup_aggrdecl(_T5,_T8,_TB);*_T2= _T4E;});_TC= env;_TD= _TC->v0;_TE= *_TD;{
struct Cyc_Absyn_Aggrdecl*ad=*_TE;_TF= ad;_T10= _TF->kind;_T11= (int)_T10;_T12= env;_T13= _T12->v4;_T14= *_T13;_T15= (int)_T14;
if(_T11==_T15)goto _TL66;_T16= ad;_T17= _T16->kind;_T18= (int)_T17;
if(_T18!=0)goto _TL68;{struct Cyc_Warn_String_Warn_Warg_struct _T4E;_T4E.tag= 0;
({__typeof__(_tag_fat("expecting struct ",sizeof(char),18U))_T4F=_tag_fat("expecting struct ",sizeof(char),18U);_T4E.f1= _T4F;});_T19= _T4E;}{struct Cyc_Warn_String_Warn_Warg_struct _T4E=_T19;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T4F;_T4F.tag= 1;_T1B= env;_T1C= _T1B->v3;_T4F.f1= *_T1C;_T1A= _T4F;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T4F=_T1A;{struct Cyc_Warn_String_Warn_Warg_struct _T50;_T50.tag= 0;({__typeof__(_tag_fat("instead of union ",sizeof(char),18U))_T51=_tag_fat("instead of union ",sizeof(char),18U);_T50.f1= _T51;});_T1D= _T50;}{struct Cyc_Warn_String_Warn_Warg_struct _T50=_T1D;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T51;_T51.tag= 1;_T1F= env;_T20= _T1F->v3;_T51.f1= *_T20;_T1E= _T51;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T51=_T1E;void*_T52[4];_T52[0]= & _T4E;_T52[1]= & _T4F;_T52[2]= & _T50;_T52[3]= & _T51;_T21= env;_T22= _T21->v2;_T23= *_T22;_T24= _tag_fat(_T52,sizeof(void*),4);Cyc_Warn_err2(_T23,_T24);}}}}goto _TL69;
# 408
_TL68:{struct Cyc_Warn_String_Warn_Warg_struct _T4E;_T4E.tag= 0;({__typeof__(_tag_fat("expecting union ",sizeof(char),17U))_T4F=_tag_fat("expecting union ",sizeof(char),17U);_T4E.f1= _T4F;});_T25= _T4E;}{struct Cyc_Warn_String_Warn_Warg_struct _T4E=_T25;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T4F;_T4F.tag= 1;_T27= env;_T28= _T27->v3;_T4F.f1= *_T28;_T26= _T4F;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T4F=_T26;{struct Cyc_Warn_String_Warn_Warg_struct _T50;_T50.tag= 0;({__typeof__(_tag_fat("instead of struct ",sizeof(char),19U))_T51=_tag_fat("instead of struct ",sizeof(char),19U);_T50.f1= _T51;});_T29= _T50;}{struct Cyc_Warn_String_Warn_Warg_struct _T50=_T29;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T51;_T51.tag= 1;_T2B= env;_T2C= _T2B->v3;_T51.f1= *_T2C;_T2A= _T51;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T51=_T2A;void*_T52[4];_T52[0]= & _T4E;_T52[1]= & _T4F;_T52[2]= & _T50;_T52[3]= & _T51;_T2D= env;_T2E= _T2D->v2;_T2F= *_T2E;_T30= _tag_fat(_T52,sizeof(void*),4);Cyc_Warn_err2(_T2F,_T30);}}}}_TL69: goto _TL67;_TL66: _TL67: _T31= env;_T32= _T31->v5;_T33= *_T32;_T34= (uintptr_t)_T33;
# 410
if(!_T34)goto _TL6A;_T35= env;_T36= _T35->v5;_T37= *_T36;_T38= _T37->v;_T39= (intptr_t)_T38;if(!_T39)goto _TL6A;_T3A= ad;_T3B= _T3A->impl;_T3C= (uintptr_t)_T3B;if(_T3C)goto _TL6D;else{goto _TL6C;}_TL6D: _T3D= ad;_T3E= _T3D->impl;_T3F= _T3E->tagged;if(_T3F)goto _TL6A;else{goto _TL6C;}
_TL6C:{struct Cyc_Warn_String_Warn_Warg_struct _T4E;_T4E.tag= 0;({__typeof__(_tag_fat("@tagged qualfiers don't agree on union ",sizeof(char),40U))_T4F=_tag_fat("@tagged qualfiers don't agree on union ",sizeof(char),40U);_T4E.f1= _T4F;});_T40= _T4E;}{struct Cyc_Warn_String_Warn_Warg_struct _T4E=_T40;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T4F;_T4F.tag= 1;_T42= env;_T43= _T42->v3;_T4F.f1= *_T43;_T41= _T4F;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T4F=_T41;void*_T50[2];_T50[0]= & _T4E;_T50[1]= & _T4F;_T44= env;_T45= _T44->v2;_T46= *_T45;_T47= _tag_fat(_T50,sizeof(void*),2);Cyc_Warn_err2(_T46,_T47);}}goto _TL6B;_TL6A: _TL6B: _T48= env;_T49= _T48->v6;_T4A= *_T49;_T4B= env;_T4C= _T4B->v0;_T4D= *_T4C;
# 413
({__typeof__(Cyc_Absyn_KnownAggr(_T4D))_T4E=Cyc_Absyn_KnownAggr(_T4D);*_T4A= _T4E;});}_pop_handler();}}
# 395
static struct Cyc_Tctyp_CVTEnv Cyc_Tctyp_i_check_aggr(struct Cyc_Tctyp_CVTEnv env,struct Cyc_Absyn_Kind*expected_kind,union Cyc_Absyn_AggrInfo*info,struct Cyc_List_List**targs,intptr_t allow_abs_aggr){struct Cyc_Tctyp_CVTEnv _T0;struct Cyc_Tctyp_CVTEnv _T1;struct Cyc_Tctyp_CVTEnv _T2;union Cyc_Absyn_AggrInfo*_T3;struct _union_AggrInfo_UnknownAggr _T4;unsigned _T5;struct _union_AggrInfo_UnknownAggr _T6;struct _tuple3 _T7;struct _union_AggrInfo_UnknownAggr _T8;struct _tuple3 _T9;struct _union_AggrInfo_UnknownAggr _TA;struct _tuple3 _TB;void(*_TC)(void*env_void);struct _try_env8D*_TD;int _TE;void*_TF;char**_T10;char*_T11;char*_T12;struct Cyc_Tc_TcContext*_T13;struct Cyc_Tcenv_Tenv*_T14;uintptr_t _T15;struct Cyc_Absyn_Aggrdecl*_T16;union Cyc_Absyn_AggrInfo*_T17;struct Cyc_List_List**_T18;struct Cyc_List_List*_T19;struct Cyc_Warn_String_Warn_Warg_struct _T1A;struct Cyc_Warn_Qvar_Warn_Warg_struct _T1B;struct Cyc_Warn_String_Warn_Warg_struct _T1C;uintptr_t _T1D;struct _fat_ptr _T1E;struct Cyc_Tctyp_CVTEnv _T1F;struct Cyc_Absyn_Aggrdecl**_T20;struct _union_AggrInfo_KnownAggr _T21;struct Cyc_Absyn_Aggrdecl**_T22;struct Cyc_Tctyp_CVTEnv _T23;struct Cyc_List_List**_T24;struct Cyc_Absyn_Aggrdecl*_T25;struct Cyc_List_List*_T26;struct Cyc_Absyn_Kind*_T27;intptr_t _T28;struct Cyc_Absyn_Aggrdecl*_T29;struct _tuple1*_T2A;intptr_t _T2B;struct Cyc_Absyn_Aggrdecl*_T2C;struct Cyc_Absyn_AggrdeclImpl*_T2D;struct Cyc_Absyn_Kind*_T2E;struct Cyc_Absyn_Kind*_T2F;struct Cyc_Absyn_Kind*_T30;intptr_t _T31;struct Cyc_Absyn_Aggrdecl*_T32;struct Cyc_Tctyp_CVTEnv _T33;struct Cyc_Tcenv_Tenv*_T34;uintptr_t _T35;struct Cyc_Tc_TcContext*_T36;_T0= env;_T36= _T0.ctx;_T1= env;_T35= _T1.loc;_T2= env;_T34= _T2.te;{struct Cyc_Tc_TcContext*ctx=_T36;uintptr_t loc=_T35;struct Cyc_Tcenv_Tenv*te=_T34;_T3= info;{
# 398
union Cyc_Absyn_AggrInfo _T37=*_T3;struct Cyc_Absyn_Aggrdecl*_T38;struct Cyc_Core_Opt*_T39;struct _tuple1*_T3A;enum Cyc_Absyn_AggrKind _T3B;_T4= _T37.UnknownAggr;_T5= _T4.tag;if(_T5!=1)goto _TL6E;_T6= _T37.UnknownAggr;_T7= _T6.val;_T3B= _T7.f0;_T8= _T37.UnknownAggr;_T9= _T8.val;_T3A= _T9.f1;_TA= _T37.UnknownAggr;_TB= _TA.val;_T39= _TB.f2;{enum Cyc_Absyn_AggrKind k=_T3B;struct _tuple1*n=_T3A;struct Cyc_Core_Opt*tgd=_T39;
# 400
struct Cyc_Absyn_Aggrdecl**adp;{struct _try_env8D _T3C;_T3C.exit= 0;_T3C.v0= & adp;_T3C.v1= & te;_T3C.v2= & loc;_T3C.v3= & n;_T3C.v4= & k;_T3C.v5= & tgd;_T3C.v6= & info;_TC= _try_body8D;_TD= & _T3C;_TE= _cyc_try(_TC,_TD);if(!_TE)goto _TL70;_TF= Cyc_Core_get_exn_thrown();{void*_T3D=(void*)_TF;void*_T3E;_T10= (char**)_T3D;_T11= *_T10;_T12= Cyc_Dict_Absent;if(_T11!=_T12)goto _TL72;_T13= ctx;_T14= te;_T15= loc;{struct Cyc_Absyn_Aggrdecl*_T3F=_cycalloc(sizeof(struct Cyc_Absyn_Aggrdecl));
# 418
_T3F->kind= k;_T3F->sc= 3U;_T3F->name= n;_T3F->tvs= 0;_T3F->impl= 0;_T3F->attributes= 0;_T3F->expected_mem_kind= (intptr_t)0;_T16= (struct Cyc_Absyn_Aggrdecl*)_T3F;}Cyc_Tc_tcAggrdecl(_T13,_T14,_T15,_T16);
adp= Cyc_Tcenv_lookup_aggrdecl(te,loc,n);_T17= info;
({__typeof__(Cyc_Absyn_KnownAggr(adp))_T3F=Cyc_Absyn_KnownAggr(adp);*_T17= _T3F;});_T18= targs;_T19= *_T18;
# 422
if(_T19==0)goto _TL74;{struct Cyc_Warn_String_Warn_Warg_struct _T3F;_T3F.tag= 0;
({__typeof__(_tag_fat("declare parameterized type ",sizeof(char),28U))_T40=_tag_fat("declare parameterized type ",sizeof(char),28U);_T3F.f1= _T40;});_T1A= _T3F;}{struct Cyc_Warn_String_Warn_Warg_struct _T3F=_T1A;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T40;_T40.tag= 1;_T40.f1= n;_T1B= _T40;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T40=_T1B;{struct Cyc_Warn_String_Warn_Warg_struct _T41;_T41.tag= 0;({__typeof__(_tag_fat(" before using",sizeof(char),14U))_T42=_tag_fat(" before using",sizeof(char),14U);_T41.f1= _T42;});_T1C= _T41;}{struct Cyc_Warn_String_Warn_Warg_struct _T41=_T1C;void*_T42[3];_T42[0]= & _T3F;_T42[1]= & _T40;_T42[2]= & _T41;_T1D= loc;_T1E= _tag_fat(_T42,sizeof(void*),3);Cyc_Warn_err2(_T1D,_T1E);}}}_T1F= env;
return _T1F;_TL74: goto _LL8;_TL72: _T3E= _T3D;{void*exn=_T3E;_rethrow(exn);}_LL8:;}goto _TL71;_TL70: _TL71:;}_T20= adp;_T38= *_T20;goto _LL7;}_TL6E: _T21= _T37.KnownAggr;_T22= _T21.val;{struct Cyc_Absyn_Aggrdecl*_T3C=*_T22;_T38= _T3C;}_LL7:{struct Cyc_Absyn_Aggrdecl*ad=_T38;_T23= env;_T24= targs;_T25= ad;_T26= _T25->tvs;_T27= expected_kind;_T28= allow_abs_aggr;_T29= ad;_T2A= _T29->name;
# 430
env= Cyc_Tctyp_check_type_inst(_T23,_T24,_T26,_T27,_T28,_T2A,0);_T2B= allow_abs_aggr;
if(!_T2B)goto _TL76;_T2C= ad;_T2D= _T2C->impl;if(_T2D!=0)goto _TL76;_T2E= & Cyc_Kinds_ak;_T2F= (struct Cyc_Absyn_Kind*)_T2E;_T30= expected_kind;_T31= Cyc_Kinds_kind_leq(_T2F,_T30);if(_T31)goto _TL76;else{goto _TL78;}
# 435
_TL78: _T32= ad;_T32->expected_mem_kind= (intptr_t)1;goto _TL77;_TL76: _TL77: _T33= env;
return _T33;};}}}struct _try_env9E{int exit;struct Cyc_Absyn_Datatypedecl***v0;struct Cyc_Tcenv_Tenv**v1;uintptr_t*v2;struct _tuple1**v3;};static void _try_body9E(void*env_void){void*_T0;struct _try_env9E*_T1;struct Cyc_Absyn_Datatypedecl***_T2;struct _try_env9E*_T3;struct Cyc_Tcenv_Tenv**_T4;struct Cyc_Tcenv_Tenv*_T5;struct _try_env9E*_T6;uintptr_t*_T7;uintptr_t _T8;struct _try_env9E*_T9;struct _tuple1**_TA;struct _tuple1*_TB;_T0= env_void;{struct _try_env9E*env=(struct _try_env9E*)_T0;_T1= env;_T2= _T1->v0;_T3= env;_T4= _T3->v1;_T5= *_T4;_T6= env;_T7= _T6->v2;_T8= *_T7;_T9= env;_TA= _T9->v3;_TB= *_TA;
# 449
({__typeof__(Cyc_Tcenv_lookup_datatypedecl(_T5,_T8,_TB))_TC=Cyc_Tcenv_lookup_datatypedecl(_T5,_T8,_TB);*_T2= _TC;});_pop_handler();}}
# 441
static struct Cyc_Tctyp_CVTEnv Cyc_Tctyp_i_check_datatype(struct Cyc_Tctyp_CVTEnv env,struct Cyc_Absyn_Kind*expected_kind,union Cyc_Absyn_DatatypeInfo*info,struct Cyc_List_List**targsp,intptr_t allow_abs_aggr){struct Cyc_Tctyp_CVTEnv _T0;struct Cyc_Tctyp_CVTEnv _T1;struct Cyc_Tctyp_CVTEnv _T2;struct Cyc_List_List**_T3;union Cyc_Absyn_DatatypeInfo*_T4;struct _union_DatatypeInfo_UnknownDatatype _T5;unsigned _T6;struct _union_DatatypeInfo_UnknownDatatype _T7;struct Cyc_Absyn_UnknownDatatypeInfo _T8;struct _union_DatatypeInfo_UnknownDatatype _T9;struct Cyc_Absyn_UnknownDatatypeInfo _TA;void(*_TB)(void*env_void);struct _try_env9E*_TC;int _TD;void*_TE;char**_TF;char*_T10;char*_T11;struct Cyc_Tc_TcContext*_T12;struct Cyc_Tcenv_Tenv*_T13;uintptr_t _T14;struct Cyc_Absyn_Datatypedecl*_T15;struct Cyc_Warn_String_Warn_Warg_struct _T16;struct Cyc_Warn_Qvar_Warn_Warg_struct _T17;struct Cyc_Warn_String_Warn_Warg_struct _T18;uintptr_t _T19;struct _fat_ptr _T1A;struct Cyc_Tctyp_CVTEnv _T1B;intptr_t _T1C;struct Cyc_Absyn_Datatypedecl**_T1D;struct Cyc_Absyn_Datatypedecl*_T1E;intptr_t _T1F;struct Cyc_Warn_String_Warn_Warg_struct _T20;struct Cyc_Warn_Qvar_Warn_Warg_struct _T21;struct Cyc_Warn_String_Warn_Warg_struct _T22;uintptr_t _T23;struct _fat_ptr _T24;union Cyc_Absyn_DatatypeInfo*_T25;struct Cyc_Absyn_Datatypedecl**_T26;struct _union_DatatypeInfo_KnownDatatype _T27;struct Cyc_Absyn_Datatypedecl**_T28;struct Cyc_Tctyp_CVTEnv _T29;struct Cyc_List_List**_T2A;struct Cyc_Absyn_Datatypedecl*_T2B;struct Cyc_List_List*_T2C;struct Cyc_Absyn_Kind*_T2D;intptr_t _T2E;struct Cyc_Absyn_Datatypedecl*_T2F;struct _tuple1*_T30;struct Cyc_Tctyp_CVTEnv _T31;struct Cyc_Tcenv_Tenv*_T32;uintptr_t _T33;struct Cyc_Tc_TcContext*_T34;_T0= env;_T34= _T0.ctx;_T1= env;_T33= _T1.loc;_T2= env;_T32= _T2.te;{struct Cyc_Tc_TcContext*ctx=_T34;uintptr_t loc=_T33;struct Cyc_Tcenv_Tenv*te=_T32;_T3= targsp;{
# 444
struct Cyc_List_List*targs=*_T3;_T4= info;{
union Cyc_Absyn_DatatypeInfo _T35=*_T4;struct Cyc_Absyn_Datatypedecl*_T36;intptr_t _T37;struct _tuple1*_T38;_T5= _T35.UnknownDatatype;_T6= _T5.tag;if(_T6!=1)goto _TL79;_T7= _T35.UnknownDatatype;_T8= _T7.val;_T38= _T8.name;_T9= _T35.UnknownDatatype;_TA= _T9.val;_T37= _TA.is_extensible;{struct _tuple1*n=_T38;intptr_t is_x=_T37;
# 447
struct Cyc_Absyn_Datatypedecl**tudp;{struct _try_env9E _T39;_T39.exit= 0;_T39.v0= & tudp;_T39.v1= & te;_T39.v2= & loc;_T39.v3= & n;_TB= _try_body9E;_TC= & _T39;_TD= _cyc_try(_TB,_TC);if(!_TD)goto _TL7B;_TE= Cyc_Core_get_exn_thrown();{void*_T3A=(void*)_TE;void*_T3B;_TF= (char**)_T3A;_T10= *_TF;_T11= Cyc_Dict_Absent;if(_T10!=_T11)goto _TL7D;_T12= ctx;_T13= te;_T14= loc;{struct Cyc_Absyn_Datatypedecl*_T3C=_cycalloc(sizeof(struct Cyc_Absyn_Datatypedecl));
# 454
_T3C->sc= 3U;_T3C->name= n;_T3C->tvs= 0;_T3C->fields= 0;_T3C->is_extensible= is_x;_T15= (struct Cyc_Absyn_Datatypedecl*)_T3C;}Cyc_Tc_tcDatatypedecl(_T12,_T13,_T14,_T15);
tudp= Cyc_Tcenv_lookup_datatypedecl(te,loc,n);
# 457
if(targs==0)goto _TL7F;{struct Cyc_Warn_String_Warn_Warg_struct _T3C;_T3C.tag= 0;
({__typeof__(_tag_fat("declare parameterized datatype ",sizeof(char),32U))_T3D=_tag_fat("declare parameterized datatype ",sizeof(char),32U);_T3C.f1= _T3D;});_T16= _T3C;}{struct Cyc_Warn_String_Warn_Warg_struct _T3C=_T16;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T3D;_T3D.tag= 1;_T3D.f1= n;_T17= _T3D;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T3D=_T17;{struct Cyc_Warn_String_Warn_Warg_struct _T3E;_T3E.tag= 0;({__typeof__(_tag_fat(" before using",sizeof(char),14U))_T3F=_tag_fat(" before using",sizeof(char),14U);_T3E.f1= _T3F;});_T18= _T3E;}{struct Cyc_Warn_String_Warn_Warg_struct _T3E=_T18;void*_T3F[3];_T3F[0]= & _T3C;_T3F[1]= & _T3D;_T3F[2]= & _T3E;_T19= loc;_T1A= _tag_fat(_T3F,sizeof(void*),3);Cyc_Warn_err2(_T19,_T1A);}}}_T1B= env;
return _T1B;_TL7F: goto _LL8;_TL7D: _T3B= _T3A;{void*exn=_T3B;_rethrow(exn);}_LL8:;}goto _TL7C;_TL7B: _TL7C:;}_T1C= is_x;
# 465
if(!_T1C)goto _TL81;_T1D= tudp;_T1E= *_T1D;_T1F= _T1E->is_extensible;if(_T1F)goto _TL81;else{goto _TL83;}
_TL83:{struct Cyc_Warn_String_Warn_Warg_struct _T39;_T39.tag= 0;({__typeof__(_tag_fat("datatype ",sizeof(char),10U))_T3A=_tag_fat("datatype ",sizeof(char),10U);_T39.f1= _T3A;});_T20= _T39;}{struct Cyc_Warn_String_Warn_Warg_struct _T39=_T20;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T3A;_T3A.tag= 1;_T3A.f1= n;_T21= _T3A;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T3A=_T21;{struct Cyc_Warn_String_Warn_Warg_struct _T3B;_T3B.tag= 0;({__typeof__(_tag_fat(" was not declared @extensible",sizeof(char),30U))_T3C=_tag_fat(" was not declared @extensible",sizeof(char),30U);_T3B.f1= _T3C;});_T22= _T3B;}{struct Cyc_Warn_String_Warn_Warg_struct _T3B=_T22;void*_T3C[3];_T3C[0]= & _T39;_T3C[1]= & _T3A;_T3C[2]= & _T3B;_T23= loc;_T24= _tag_fat(_T3C,sizeof(void*),3);Cyc_Warn_err2(_T23,_T24);}}}goto _TL82;_TL81: _TL82: _T25= info;
({__typeof__(Cyc_Absyn_KnownDatatype(tudp))_T39=Cyc_Absyn_KnownDatatype(tudp);*_T25= _T39;});_T26= tudp;_T36= *_T26;goto _LL7;}_TL79: _T27= _T35.KnownDatatype;_T28= _T27.val;{struct Cyc_Absyn_Datatypedecl*_T39=*_T28;_T36= _T39;}_LL7:{struct Cyc_Absyn_Datatypedecl*tud=_T36;_T29= env;_T2A= targsp;_T2B= tud;_T2C= _T2B->tvs;_T2D= expected_kind;_T2E= allow_abs_aggr;_T2F= tud;_T30= _T2F->name;_T31= 
# 470
Cyc_Tctyp_check_type_inst(_T29,_T2A,_T2C,_T2D,_T2E,_T30,0);return _T31;};}}}}
# 475
static struct Cyc_Tctyp_CVTEnv Cyc_Tctyp_i_check_datatype_field(struct Cyc_Tctyp_CVTEnv env,struct Cyc_Absyn_Kind*expected_kind,union Cyc_Absyn_DatatypeFieldInfo*info,struct Cyc_List_List**targsp,intptr_t allow_abs_aggr){union Cyc_Absyn_DatatypeFieldInfo*_T0;struct _union_DatatypeFieldInfo_UnknownDatatypefield _T1;unsigned _T2;struct _union_DatatypeFieldInfo_UnknownDatatypefield _T3;struct Cyc_Absyn_UnknownDatatypeFieldInfo _T4;struct _union_DatatypeFieldInfo_UnknownDatatypefield _T5;struct Cyc_Absyn_UnknownDatatypeFieldInfo _T6;struct _union_DatatypeFieldInfo_UnknownDatatypefield _T7;struct Cyc_Absyn_UnknownDatatypeFieldInfo _T8;struct Cyc_Tctyp_CVTEnv _T9;struct Cyc_Tcenv_Tenv*_TA;struct Cyc_Tctyp_CVTEnv _TB;uintptr_t _TC;struct _tuple1*_TD;struct Cyc_Absyn_Datatypedecl**_TE;struct Cyc_Absyn_Datatypedecl*_TF;struct Cyc_Core_Opt*_T10;struct Cyc_Core_Opt*_T11;void*_T12;intptr_t _T13;struct Cyc_Warn_String_Warn_Warg_struct _T14;struct _fat_ptr _T15;struct Cyc_List_List*_T16;void*_T17;struct Cyc_Absyn_Datatypefield*_T18;struct _tuple1*_T19;struct _tuple1*_T1A;int _T1B;struct Cyc_List_List*_T1C;void*_T1D;struct Cyc_List_List*_T1E;union Cyc_Absyn_DatatypeFieldInfo*_T1F;struct _union_DatatypeFieldInfo_KnownDatatypefield _T20;struct _tuple2 _T21;struct _union_DatatypeFieldInfo_KnownDatatypefield _T22;struct _tuple2 _T23;struct Cyc_Tctyp_CVTEnv _T24;struct Cyc_List_List**_T25;struct Cyc_Absyn_Datatypedecl*_T26;struct Cyc_List_List*_T27;struct Cyc_Absyn_Kind*_T28;intptr_t _T29;struct Cyc_Absyn_Datatypefield*_T2A;struct _tuple1*_T2B;struct Cyc_Tctyp_CVTEnv _T2C;_T0= info;{
# 478
union Cyc_Absyn_DatatypeFieldInfo _T2D=*_T0;struct Cyc_Absyn_Datatypefield*_T2E;struct Cyc_Absyn_Datatypedecl*_T2F;intptr_t _T30;struct _tuple1*_T31;struct _tuple1*_T32;_T1= _T2D.UnknownDatatypefield;_T2= _T1.tag;if(_T2!=1)goto _TL84;_T3= _T2D.UnknownDatatypefield;_T4= _T3.val;_T32= _T4.datatype_name;_T5= _T2D.UnknownDatatypefield;_T6= _T5.val;_T31= _T6.field_name;_T7= _T2D.UnknownDatatypefield;_T8= _T7.val;_T30= _T8.is_extensible;{struct _tuple1*tname=_T32;struct _tuple1*fname=_T31;intptr_t is_x=_T30;_T9= env;_TA= _T9.te;_TB= env;_TC= _TB.loc;_TD= tname;_TE= 
# 481
Cyc_Tcenv_lookup_datatypedecl(_TA,_TC,_TD);{struct Cyc_Absyn_Datatypedecl*tud=*_TE;
struct Cyc_Absyn_Datatypefield*tuf;_TF= tud;_T10= _TF->fields;_T11= 
# 486
_check_null(_T10);_T12= _T11->v;{struct Cyc_List_List*fs=(struct Cyc_List_List*)_T12;_TL89: _T13= (intptr_t)1;if(_T13)goto _TL87;else{goto _TL88;}
_TL87: if(fs!=0)goto _TL8A;{struct Cyc_Warn_String_Warn_Warg_struct _T33;_T33.tag= 0;
({__typeof__(_tag_fat("Tcutil found a bad datatypefield",sizeof(char),33U))_T34=_tag_fat("Tcutil found a bad datatypefield",sizeof(char),33U);_T33.f1= _T34;});_T14= _T33;}{struct Cyc_Warn_String_Warn_Warg_struct _T33=_T14;void*_T34[1];_T34[0]= & _T33;_T15= _tag_fat(_T34,sizeof(void*),1);Cyc_Warn_impos2(_T15);}goto _TL8B;_TL8A: _TL8B: _T16= fs;_T17= _T16->hd;_T18= (struct Cyc_Absyn_Datatypefield*)_T17;_T19= _T18->name;_T1A= fname;_T1B= 
Cyc_Absyn_qvar_cmp(_T19,_T1A);if(_T1B!=0)goto _TL8C;_T1C= fs;_T1D= _T1C->hd;
tuf= (struct Cyc_Absyn_Datatypefield*)_T1D;goto _TL88;_TL8C: _T1E= fs;
# 486
fs= _T1E->tl;goto _TL89;_TL88:;}_T1F= info;
# 494
({__typeof__(Cyc_Absyn_KnownDatatypefield(tud,tuf))_T33=Cyc_Absyn_KnownDatatypefield(tud,tuf);*_T1F= _T33;});_T2F= tud;_T2E= tuf;goto _LL4;}}_TL84: _T20= _T2D.KnownDatatypefield;_T21= _T20.val;_T2F= _T21.f0;_T22= _T2D.KnownDatatypefield;_T23= _T22.val;_T2E= _T23.f1;_LL4:{struct Cyc_Absyn_Datatypedecl*tud=_T2F;struct Cyc_Absyn_Datatypefield*tuf=_T2E;_T24= env;_T25= targsp;_T26= tud;_T27= _T26->tvs;_T28= expected_kind;_T29= allow_abs_aggr;_T2A= tuf;_T2B= _T2A->name;_T2C= 
# 497
Cyc_Tctyp_check_type_inst(_T24,_T25,_T27,_T28,_T29,_T2B,0);return _T2C;};}}
# 502
static struct Cyc_Tctyp_CVTEnv Cyc_Tctyp_i_check_unary_app(struct Cyc_Tctyp_CVTEnv env,struct Cyc_Absyn_Kind*k,struct Cyc_List_List*ts,intptr_t put_in_effect,struct _fat_ptr s){int _T0;struct Cyc_Warn_String_Warn_Warg_struct _T1;struct Cyc_Warn_String_Warn_Warg_struct _T2;struct _fat_ptr _T3;struct Cyc_Tctyp_CVTEnv _T4;struct Cyc_Absyn_Kind*_T5;struct Cyc_List_List*_T6;void*_T7;intptr_t _T8;intptr_t _T9;struct Cyc_Tctyp_CVTEnv _TA;_T0= 
# 504
Cyc_List_length(ts);if(_T0==1)goto _TL8E;{struct Cyc_Warn_String_Warn_Warg_struct _TB;_TB.tag= 0;
_TB.f1= s;_T1= _TB;}{struct Cyc_Warn_String_Warn_Warg_struct _TB=_T1;{struct Cyc_Warn_String_Warn_Warg_struct _TC;_TC.tag= 0;({__typeof__(_tag_fat(" has wrong number of arguments",sizeof(char),31U))_TD=_tag_fat(" has wrong number of arguments",sizeof(char),31U);_TC.f1= _TD;});_T2= _TC;}{struct Cyc_Warn_String_Warn_Warg_struct _TC=_T2;void*_TD[2];_TD[0]= & _TB;_TD[1]= & _TC;_T3= _tag_fat(_TD,sizeof(void*),2);Cyc_Warn_impos2(_T3);}}goto _TL8F;_TL8E: _TL8F: _T4= env;_T5= k;_T6= 
_check_null(ts);_T7= _T6->hd;_T8= put_in_effect;_T9= (intptr_t)1;_TA= Cyc_Tctyp_i_check_type(_T4,_T5,_T7,_T8,_T9);return _TA;}struct _try_envD9{int exit;struct Cyc_Absyn_Enumdecl***v0;struct Cyc_Tcenv_Tenv**v1;uintptr_t*v2;struct _tuple1**v3;};static void _try_bodyD9(void*env_void){void*_T0;struct _try_envD9*_T1;struct Cyc_Absyn_Enumdecl***_T2;struct Cyc_Absyn_Enumdecl**_T3;struct _try_envD9*_T4;struct Cyc_Tcenv_Tenv**_T5;struct Cyc_Tcenv_Tenv*_T6;struct _try_envD9*_T7;uintptr_t*_T8;uintptr_t _T9;struct _try_envD9*_TA;struct _tuple1**_TB;struct _tuple1*_TC;struct Cyc_Absyn_Enumdecl**_TD;_T0= env_void;{struct _try_envD9*env=(struct _try_envD9*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= env;_T5= _T4->v1;_T6= *_T5;_T7= env;_T8= _T7->v2;_T9= *_T8;_TA= env;_TB= _TA->v3;_TC= *_TB;_TD= 
# 564
Cyc_Tcenv_lookup_enumdecl(_T6,_T9,_TC);*_T3= *_TD;_pop_handler();}}extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);int  __attribute__((weak )) Cyc_strptrcmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_strptrcmp((struct _fat_ptr*)a0,(struct _fat_ptr*)a1);}const struct _CycFn Cyc_strptrcmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_strptrcmp__entry,(void(*)(void))Cyc_strptrcmp};
# 509
static struct Cyc_Tctyp_CVTEnv Cyc_Tctyp_i_check_type_app(struct Cyc_Tctyp_CVTEnv env,struct Cyc_Absyn_Kind*expected_kind,void*c,struct Cyc_List_List**targsp,intptr_t put_in_effect,intptr_t allow_abs_aggr,void*apptype){struct Cyc_Tctyp_CVTEnv _T0;struct Cyc_Tctyp_CVTEnv _T1;struct Cyc_Tctyp_CVTEnv _T2;struct Cyc_List_List**_T3;void*_T4;int*_T5;unsigned _T6;struct Cyc_Warn_Typ_Warn_Warg_struct _T7;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T8;struct Cyc_Warn_String_Warn_Warg_struct _T9;struct _fat_ptr _TA;struct Cyc_Tctyp_CVTEnv _TB;struct Cyc_Warn_Typ_Warn_Warg_struct _TC;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TD;struct Cyc_Warn_String_Warn_Warg_struct _TE;struct _fat_ptr _TF;struct Cyc_Absyn_Kind*_T10;struct Cyc_Absyn_Kind*_T11;struct Cyc_Absyn_Kind*_T12;struct Cyc_Warn_String_Warn_Warg_struct _T13;struct Cyc_Warn_Kind_Warn_Warg_struct _T14;struct Cyc_Warn_String_Warn_Warg_struct _T15;uintptr_t _T16;struct _fat_ptr _T17;struct Cyc_Tctyp_CVTEnv _T18;struct Cyc_List_List*_T19;struct Cyc_List_List*_T1A;struct Cyc_Warn_String_Warn_Warg_struct _T1B;struct _fat_ptr _T1C;struct Cyc_Tctyp_CVTEnv _T1D;struct Cyc_Absyn_Kind*_T1E;struct Cyc_Absyn_Kind*_T1F;struct Cyc_List_List*_T20;void*_T21;intptr_t _T22;intptr_t _T23;struct Cyc_Tctyp_CVTEnv _T24;int _T25;struct Cyc_Warn_String_Warn_Warg_struct _T26;struct _fat_ptr _T27;struct Cyc_Tctyp_CVTEnv _T28;struct Cyc_Absyn_Kind*_T29;struct Cyc_Absyn_Kind*_T2A;struct Cyc_List_List*_T2B;void*_T2C;intptr_t _T2D;intptr_t _T2E;struct Cyc_Tctyp_CVTEnv _T2F;struct Cyc_Tcenv_Tenv*_T30;struct Cyc_List_List*_T31;struct Cyc_List_List*_T32;void*_T33;void*_T34;uintptr_t _T35;struct Cyc_List_List*_T36;struct Cyc_List_List*_T37;struct Cyc_List_List*_T38;void*_T39;struct Cyc_Tctyp_CVTEnv _T3A;struct Cyc_Absyn_Kind*_T3B;struct Cyc_Absyn_Kind*_T3C;struct Cyc_List_List*_T3D;struct Cyc_List_List*_T3E;struct Cyc_List_List*_T3F;void*_T40;intptr_t _T41;intptr_t _T42;struct Cyc_List_List*_T43;struct _tuple16*_T44;struct Cyc_Tctyp_CVTEnv _T45;struct Cyc_Tctyp_CVTEnv _T46;struct Cyc_Tctyp_CVTEnv _T47;struct Cyc_Absyn_Kind*_T48;struct Cyc_Absyn_Kind*_T49;struct Cyc_List_List*_T4A;void*_T4B;intptr_t _T4C;intptr_t _T4D;struct Cyc_List_List*_T4E;struct Cyc_Tctyp_CVTEnv _T4F;struct Cyc_Tctyp_CVTEnv _T50;struct Cyc_Absyn_Kind*_T51;struct Cyc_Absyn_Kind*_T52;struct Cyc_List_List*_T53;void*_T54;intptr_t _T55;intptr_t _T56;struct Cyc_List_List*_T57;struct Cyc_Tctyp_CVTEnv _T58;void*_T59;void*_T5A;struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*_T5B;struct Cyc_Absyn_Enumdecl**_T5C;struct Cyc_Warn_String_Warn_Warg_struct _T5D;struct _fat_ptr _T5E;struct Cyc_Absyn_Enumdecl**_T5F;struct Cyc_Absyn_Enumdecl*_T60;struct Cyc_Absyn_Enumdecl**_T61;struct Cyc_Absyn_Enumdecl*_T62;struct Cyc_Core_Opt*_T63;void(*_T64)(void*env_void);struct _try_envD9*_T65;int _T66;void*_T67;char**_T68;char*_T69;char*_T6A;struct Cyc_Tc_TcContext*_T6B;struct Cyc_Tcenv_Tenv*_T6C;uintptr_t _T6D;struct Cyc_Absyn_Enumdecl*_T6E;struct Cyc_Absyn_Enumdecl**_T6F;struct Cyc_Absyn_Enumdecl**_T70;struct Cyc_Tctyp_CVTEnv _T71;void*_T72;struct Cyc_Warn_String_Warn_Warg_struct _T73;struct _fat_ptr _T74;struct Cyc_List_List*_T75;void*_T76;const struct _CycFn*_T77;struct Cyc_List_List*_T78;struct Cyc_Absyn_Enumfield*_T79;struct _tuple1*_T7A;struct _tuple1 _T7B;struct _fat_ptr*_T7C;void*_T7D;intptr_t _T7E;struct Cyc_Warn_String_Warn_Warg_struct _T7F;struct Cyc_Warn_Qvar_Warn_Warg_struct _T80;struct Cyc_Absyn_Enumfield*_T81;struct Cyc_Absyn_Enumfield*_T82;uintptr_t _T83;struct _fat_ptr _T84;struct Cyc_List_List*_T85;struct Cyc_Absyn_Enumfield*_T86;struct _tuple1*_T87;struct _tuple1 _T88;struct Cyc_Absyn_Enumfield*_T89;struct Cyc_Absyn_Exp*_T8A;struct Cyc_Absyn_Enumfield*_T8B;unsigned _T8C;struct Cyc_Absyn_Enumfield*_T8D;uintptr_t _T8E;struct Cyc_Absyn_Enumfield*_T8F;struct Cyc_Absyn_Exp*_T90;intptr_t _T91;struct Cyc_Warn_String_Warn_Warg_struct _T92;struct Cyc_Warn_Qvar_Warn_Warg_struct _T93;struct Cyc_Absyn_Enumfield*_T94;struct Cyc_Warn_String_Warn_Warg_struct _T95;uintptr_t _T96;struct _fat_ptr _T97;struct Cyc_Absyn_Enumfield*_T98;struct Cyc_Absyn_Exp*_T99;struct Cyc_Absyn_Exp*_T9A;struct _tuple14 _T9B;unsigned _T9C;struct Cyc_List_List*_T9D;struct Cyc_Tctyp_CVTEnv _T9E;struct Cyc_Tctyp_CVTEnv _T9F;struct Cyc_Absyn_Kind*_TA0;struct Cyc_Absyn_Kind*_TA1;struct Cyc_List_List*_TA2;intptr_t _TA3;struct _fat_ptr _TA4;struct Cyc_Tctyp_CVTEnv _TA5;struct Cyc_Tctyp_CVTEnv _TA6;struct Cyc_Absyn_Kind*_TA7;struct Cyc_Absyn_Kind*_TA8;struct Cyc_List_List*_TA9;intptr_t _TAA;struct _fat_ptr _TAB;struct Cyc_Tctyp_CVTEnv _TAC;struct Cyc_Tctyp_CVTEnv _TAD;struct Cyc_Absyn_Kind*_TAE;struct Cyc_Absyn_Kind*_TAF;struct Cyc_List_List*_TB0;intptr_t _TB1;struct _fat_ptr _TB2;struct Cyc_Tctyp_CVTEnv _TB3;struct Cyc_Tctyp_CVTEnv _TB4;struct Cyc_Absyn_Kind*_TB5;struct Cyc_Absyn_Kind*_TB6;struct Cyc_List_List*_TB7;intptr_t _TB8;struct _fat_ptr _TB9;struct Cyc_Tctyp_CVTEnv _TBA;struct Cyc_Tctyp_CVTEnv _TBB;struct Cyc_Absyn_Kind*_TBC;struct Cyc_Absyn_Kind*_TBD;struct Cyc_List_List*_TBE;intptr_t _TBF;struct _fat_ptr _TC0;struct Cyc_Tctyp_CVTEnv _TC1;void*_TC2;void*_TC3;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_TC4;union Cyc_Absyn_AggrInfo*_TC5;struct Cyc_Tctyp_CVTEnv _TC6;void*_TC7;void*_TC8;struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_TC9;union Cyc_Absyn_DatatypeInfo*_TCA;struct Cyc_Tctyp_CVTEnv _TCB;void*_TCC;void*_TCD;struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_TCE;union Cyc_Absyn_DatatypeFieldInfo*_TCF;struct Cyc_Tctyp_CVTEnv _TD0;struct Cyc_Tcenv_Tenv*_TD1;uintptr_t _TD2;struct Cyc_Tc_TcContext*_TD3;_T0= env;_TD3= _T0.ctx;_T1= env;_TD2= _T1.loc;_T2= env;_TD1= _T2.te;{struct Cyc_Tc_TcContext*ctx=_TD3;uintptr_t loc=_TD2;struct Cyc_Tcenv_Tenv*te=_TD1;_T3= targsp;{
# 512
struct Cyc_List_List*ts=*_T3;void*_TD4;void*_TD5;_T4= c;_T5= (int*)_T4;_T6= *_T5;switch(_T6){case 1: goto _LL7;case 2: _LL7: goto _LL9;case 0: _LL9: goto _LLB;case 8: _LLB: goto _LLD;case 7: _LLD: goto _LLF;case 6: _LLF: goto _LL11;case 12: _LL11: goto _LL13;case 11: _LL13: goto _LL15;case 14: _LL15: goto _LL17;case 21: _LL17:
# 525
 if(ts==0)goto _TL91;{struct Cyc_Warn_Typ_Warn_Warg_struct _TD6;_TD6.tag= 2;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TD7=_cycalloc(sizeof(struct Cyc_Absyn_AppType_Absyn_Type_struct));_TD7->tag= 0;
_TD7->f1= c;_TD7->f2= ts;_T8= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TD7;}_TD6.f1= (void*)_T8;_T7= _TD6;}{struct Cyc_Warn_Typ_Warn_Warg_struct _TD6=_T7;{struct Cyc_Warn_String_Warn_Warg_struct _TD7;_TD7.tag= 0;({__typeof__(_tag_fat(" applied to argument(s)",sizeof(char),24U))_TD8=_tag_fat(" applied to argument(s)",sizeof(char),24U);_TD7.f1= _TD8;});_T9= _TD7;}{struct Cyc_Warn_String_Warn_Warg_struct _TD7=_T9;void*_TD8[2];_TD8[0]= & _TD6;_TD8[1]= & _TD7;_TA= _tag_fat(_TD8,sizeof(void*),2);Cyc_Warn_impos2(_TA);}}goto _TL92;_TL91: _TL92: _TB= env;
return _TB;case 16:
# 529
 if(ts==0)goto _TL93;{struct Cyc_Warn_Typ_Warn_Warg_struct _TD6;_TD6.tag= 2;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TD7=_cycalloc(sizeof(struct Cyc_Absyn_AppType_Absyn_Type_struct));_TD7->tag= 0;
_TD7->f1= c;_TD7->f2= ts;_TD= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TD7;}_TD6.f1= (void*)_TD;_TC= _TD6;}{struct Cyc_Warn_Typ_Warn_Warg_struct _TD6=_TC;{struct Cyc_Warn_String_Warn_Warg_struct _TD7;_TD7.tag= 0;({__typeof__(_tag_fat(" applied to argument(s)",sizeof(char),24U))_TD8=_tag_fat(" applied to argument(s)",sizeof(char),24U);_TD7.f1= _TD8;});_TE= _TD7;}{struct Cyc_Warn_String_Warn_Warg_struct _TD7=_TE;void*_TD8[2];_TD8[0]= & _TD6;_TD8[1]= & _TD7;_TF= _tag_fat(_TD8,sizeof(void*),2);Cyc_Warn_impos2(_TF);}}goto _TL94;_TL93: _TL94: _T10= expected_kind;_T11= & Cyc_Kinds_aqk;_T12= (struct Cyc_Absyn_Kind*)_T11;
if(_T10==_T12)goto _TL95;{struct Cyc_Warn_String_Warn_Warg_struct _TD6;_TD6.tag= 0;
({__typeof__(_tag_fat("Kind Q used where kind ",sizeof(char),24U))_TD7=_tag_fat("Kind Q used where kind ",sizeof(char),24U);_TD6.f1= _TD7;});_T13= _TD6;}{struct Cyc_Warn_String_Warn_Warg_struct _TD6=_T13;{struct Cyc_Warn_Kind_Warn_Warg_struct _TD7;_TD7.tag= 9;_TD7.f1= expected_kind;_T14= _TD7;}{struct Cyc_Warn_Kind_Warn_Warg_struct _TD7=_T14;{struct Cyc_Warn_String_Warn_Warg_struct _TD8;_TD8.tag= 0;({__typeof__(_tag_fat(" was expected",sizeof(char),14U))_TD9=_tag_fat(" was expected",sizeof(char),14U);_TD8.f1= _TD9;});_T15= _TD8;}{struct Cyc_Warn_String_Warn_Warg_struct _TD8=_T15;void*_TD9[3];_TD9[0]= & _TD6;_TD9[1]= & _TD7;_TD9[2]= & _TD8;_T16= loc;_T17= _tag_fat(_TD9,sizeof(void*),3);Cyc_Warn_err2(_T16,_T17);}}}goto _TL96;_TL95: _TL96: _T18= env;
return _T18;case 15:
# 535
 if(ts==0)goto _TL99;else{goto _TL9A;}_TL9A: _T19= ts;_T1A= _T19->tl;if(_T1A!=0)goto _TL99;else{goto _TL97;}
_TL99:{struct Cyc_Warn_String_Warn_Warg_struct _TD6;_TD6.tag= 0;({__typeof__(_tag_fat("aquals expects a single argument",sizeof(char),33U))_TD7=_tag_fat("aquals expects a single argument",sizeof(char),33U);_TD6.f1= _TD7;});_T1B= _TD6;}{struct Cyc_Warn_String_Warn_Warg_struct _TD6=_T1B;void*_TD7[1];_TD7[0]= & _TD6;_T1C= _tag_fat(_TD7,sizeof(void*),1);Cyc_Warn_impos2(_T1C);}goto _TL98;_TL97: _TL98: _T1D= env;_T1E= & Cyc_Kinds_ak;_T1F= (struct Cyc_Absyn_Kind*)_T1E;_T20= ts;_T21= _T20->hd;_T22= (intptr_t)0;_T23= (intptr_t)0;_T24= 
Cyc_Tctyp_i_check_type(_T1D,_T1F,_T21,_T22,_T23);return _T24;case 17: _T25= 
# 539
Cyc_List_length(ts);if(_T25==2)goto _TL9B;{struct Cyc_Warn_String_Warn_Warg_struct _TD6;_TD6.tag= 0;
({__typeof__(_tag_fat("aquals expects two arguments",sizeof(char),29U))_TD7=_tag_fat("aquals expects two arguments",sizeof(char),29U);_TD6.f1= _TD7;});_T26= _TD6;}{struct Cyc_Warn_String_Warn_Warg_struct _TD6=_T26;void*_TD7[1];_TD7[0]= & _TD6;_T27= _tag_fat(_TD7,sizeof(void*),1);Cyc_Warn_impos2(_T27);}goto _TL9C;_TL9B: _TL9C: _T28= env;_T29= & Cyc_Kinds_aqk;_T2A= (struct Cyc_Absyn_Kind*)_T29;_T2B= 
_check_null(ts);_T2C= _T2B->hd;_T2D= (intptr_t)0;_T2E= (intptr_t)0;env= Cyc_Tctyp_i_check_type(_T28,_T2A,_T2C,_T2D,_T2E);_T2F= env;_T30= _T2F.te;_T31= 
Cyc_Tcenv_curr_aquals_bounds(_T30);_T32= ts;_T33= _T32->hd;{void*ctx_bnd=Cyc_Tcutil_lookup_aquals_opt(_T31,_T33);_T34= ctx_bnd;_T35= (uintptr_t)_T34;
if(!_T35)goto _TL9D;_T36= ts;_T37= _T36->tl;_T38= 
_check_null(_T37);_T39= ctx_bnd;_T38->hd= (void*)_T39;goto _TL9E;
# 546
_TL9D: _T3A= env;_T3B= & Cyc_Kinds_aqk;_T3C= (struct Cyc_Absyn_Kind*)_T3B;_T3D= ts;_T3E= _T3D->tl;_T3F= _check_null(_T3E);_T40= _T3F->hd;_T41= (intptr_t)0;_T42= (intptr_t)0;env= Cyc_Tctyp_i_check_type(_T3A,_T3C,_T40,_T41,_T42);_TL9E:{struct Cyc_List_List*_TD6=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple16*_TD7=_cycalloc(sizeof(struct _tuple16));
# 548
_TD7->f0= apptype;_TD7->f1= (intptr_t)0;_T44= (struct _tuple16*)_TD7;}_TD6->hd= _T44;_T45= env;
_TD6->tl= _T45.free_qualvars;_T43= (struct Cyc_List_List*)_TD6;}
# 548
env.free_qualvars= _T43;_T46= env;
# 550
return _T46;}case 3:
# 552
 _TLA2: if(ts!=0)goto _TLA0;else{goto _TLA1;}
_TLA0: _T47= env;_T48= & Cyc_Kinds_mk;_T49= (struct Cyc_Absyn_Kind*)_T48;_T4A= ts;_T4B= _T4A->hd;_T4C= (intptr_t)1;_T4D= (intptr_t)1;env= Cyc_Tctyp_i_check_type(_T47,_T49,_T4B,_T4C,_T4D);_T4E= ts;
# 552
ts= _T4E->tl;goto _TLA2;_TLA1: _T4F= env;
# 554
return _T4F;case 9:
# 556
 _TLA6: if(ts!=0)goto _TLA4;else{goto _TLA5;}
_TLA4: _T50= env;_T51= & Cyc_Kinds_ek;_T52= (struct Cyc_Absyn_Kind*)_T51;_T53= ts;_T54= _T53->hd;_T55= (intptr_t)1;_T56= (intptr_t)1;env= Cyc_Tctyp_i_check_type(_T50,_T52,_T54,_T55,_T56);_T57= ts;
# 556
ts= _T57->tl;goto _TLA6;_TLA5: _T58= env;
# 558
return _T58;case 19: _T59= c;{struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*_TD6=(struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*)_T59;_TD5= _TD6->f1;_T5A= c;_T5B= (struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*)_T5A;_T5C= & _T5B->f2;_TD4= (struct Cyc_Absyn_Enumdecl**)_T5C;}{struct _tuple1*n=_TD5;struct Cyc_Absyn_Enumdecl**edp=(struct Cyc_Absyn_Enumdecl**)_TD4;
# 560
if(ts==0)goto _TLA7;{struct Cyc_Warn_String_Warn_Warg_struct _TD6;_TD6.tag= 0;
({__typeof__(_tag_fat("enum applied to argument(s)",sizeof(char),28U))_TD7=_tag_fat("enum applied to argument(s)",sizeof(char),28U);_TD6.f1= _TD7;});_T5D= _TD6;}{struct Cyc_Warn_String_Warn_Warg_struct _TD6=_T5D;void*_TD7[1];_TD7[0]= & _TD6;_T5E= _tag_fat(_TD7,sizeof(void*),1);Cyc_Warn_impos2(_T5E);}goto _TLA8;_TLA7: _TLA8: _T5F= edp;_T60= *_T5F;
if(_T60==0)goto _TLAB;else{goto _TLAC;}_TLAC: _T61= edp;_T62= *_T61;_T63= _T62->fields;if(_T63==0)goto _TLAB;else{goto _TLA9;}
_TLAB:{struct _try_envD9 _TD6;_TD6.exit= 0;_TD6.v0= & edp;_TD6.v1= & te;_TD6.v2= & loc;_TD6.v3= & n;_T64= _try_bodyD9;_T65= & _TD6;_T66= _cyc_try(_T64,_T65);if(!_T66)goto _TLAD;_T67= Cyc_Core_get_exn_thrown();{void*_TD7=(void*)_T67;void*_TD8;_T68= (char**)_TD7;_T69= *_T68;_T6A= Cyc_Dict_Absent;if(_T69!=_T6A)goto _TLAF;_T6B= ctx;_T6C= te;_T6D= loc;{struct Cyc_Absyn_Enumdecl*_TD9=_cycalloc(sizeof(struct Cyc_Absyn_Enumdecl));
# 567
_TD9->sc= 3U;_TD9->name= n;_TD9->fields= 0;_T6E= (struct Cyc_Absyn_Enumdecl*)_TD9;}Cyc_Tc_tcEnumdecl(_T6B,_T6C,_T6D,_T6E);_T6F= edp;_T70= 
Cyc_Tcenv_lookup_enumdecl(te,loc,n);*_T6F= *_T70;goto _LL36;_TLAF: _TD8= _TD7;{void*exn=_TD8;_rethrow(exn);}_LL36:;}goto _TLAE;_TLAD: _TLAE:;}goto _TLAA;_TLA9: _TLAA: _T71= env;
# 572
return _T71;}case 20: _T72= c;{struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct*_TD6=(struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct*)_T72;_TD5= _TD6->f1;}{struct Cyc_List_List*fs=_TD5;
# 574
if(ts==0)goto _TLB1;{struct Cyc_Warn_String_Warn_Warg_struct _TD6;_TD6.tag= 0;
({__typeof__(_tag_fat("enum applied to argument(s)",sizeof(char),28U))_TD7=_tag_fat("enum applied to argument(s)",sizeof(char),28U);_TD6.f1= _TD7;});_T73= _TD6;}{struct Cyc_Warn_String_Warn_Warg_struct _TD6=_T73;void*_TD7[1];_TD7[0]= & _TD6;_T74= _tag_fat(_TD7,sizeof(void*),1);Cyc_Warn_impos2(_T74);}goto _TLB2;_TLB1: _TLB2: {
# 577
struct Cyc_List_List*prev_fields=0;
unsigned tag_count=0U;
_TLB6: if(fs!=0)goto _TLB4;else{goto _TLB5;}
_TLB4: _T75= fs;_T76= _T75->hd;{struct Cyc_Absyn_Enumfield*f=(struct Cyc_Absyn_Enumfield*)_T76;_T77= & Cyc_strptrcmp__fn;_T78= prev_fields;_T79= f;_T7A= _T79->name;_T7B= *_T7A;_T7C= _T7B.f1;_T7D= (void*)_T7C;_T7E= 
Cyc_List_mem(_T77,_T78,_T7D);if(!_T7E)goto _TLB7;{struct Cyc_Warn_String_Warn_Warg_struct _TD6;_TD6.tag= 0;
({__typeof__(_tag_fat("duplicate enum field name ",sizeof(char),27U))_TD7=_tag_fat("duplicate enum field name ",sizeof(char),27U);_TD6.f1= _TD7;});_T7F= _TD6;}{struct Cyc_Warn_String_Warn_Warg_struct _TD6=_T7F;{struct Cyc_Warn_Qvar_Warn_Warg_struct _TD7;_TD7.tag= 1;_T81= f;_TD7.f1= _T81->name;_T80= _TD7;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _TD7=_T80;void*_TD8[2];_TD8[0]= & _TD6;_TD8[1]= & _TD7;_T82= f;_T83= _T82->loc;_T84= _tag_fat(_TD8,sizeof(void*),2);Cyc_Warn_err2(_T83,_T84);}}goto _TLB8;
# 584
_TLB7:{struct Cyc_List_List*_TD6=_cycalloc(sizeof(struct Cyc_List_List));_T86= f;_T87= _T86->name;_T88= *_T87;_TD6->hd= _T88.f1;_TD6->tl= prev_fields;_T85= (struct Cyc_List_List*)_TD6;}prev_fields= _T85;_TLB8: _T89= f;_T8A= _T89->tag;
if(_T8A!=0)goto _TLB9;_T8B= f;_T8C= tag_count;_T8D= f;_T8E= _T8D->loc;
({__typeof__(Cyc_Absyn_uint_exp(_T8C,_T8E))_TD6=Cyc_Absyn_uint_exp(_T8C,_T8E);_T8B->tag= _TD6;});goto _TLBA;
_TLB9: _T8F= f;_T90= _T8F->tag;_T91= Cyc_Tcutil_is_const_exp(_T90);if(_T91)goto _TLBB;else{goto _TLBD;}
_TLBD:{struct Cyc_Warn_String_Warn_Warg_struct _TD6;_TD6.tag= 0;({__typeof__(_tag_fat("enum field ",sizeof(char),12U))_TD7=_tag_fat("enum field ",sizeof(char),12U);_TD6.f1= _TD7;});_T92= _TD6;}{struct Cyc_Warn_String_Warn_Warg_struct _TD6=_T92;{struct Cyc_Warn_Qvar_Warn_Warg_struct _TD7;_TD7.tag= 1;_T94= f;_TD7.f1= _T94->name;_T93= _TD7;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _TD7=_T93;{struct Cyc_Warn_String_Warn_Warg_struct _TD8;_TD8.tag= 0;({__typeof__(_tag_fat(": expression is not constant",sizeof(char),29U))_TD9=_tag_fat(": expression is not constant",sizeof(char),29U);_TD8.f1= _TD9;});_T95= _TD8;}{struct Cyc_Warn_String_Warn_Warg_struct _TD8=_T95;void*_TD9[3];_TD9[0]= & _TD6;_TD9[1]= & _TD7;_TD9[2]= & _TD8;_T96= loc;_T97= _tag_fat(_TD9,sizeof(void*),3);Cyc_Warn_err2(_T96,_T97);}}}goto _TLBC;_TLBB: _TLBC: _TLBA: _T98= f;_T99= _T98->tag;_T9A= 
_check_null(_T99);_T9B= Cyc_Evexp_eval_const_uint_exp(_T9A);_T9C= _T9B.f0;tag_count= 1U + _T9C;}_T9D= fs;
# 579
fs= _T9D->tl;goto _TLB6;_TLB5: _T9E= env;
# 591
return _T9E;}}case 10: _T9F= env;_TA0= & Cyc_Kinds_ak;_TA1= (struct Cyc_Absyn_Kind*)_TA0;_TA2= ts;_TA3= (intptr_t)1;_TA4= 
# 593
_tag_fat("regions",sizeof(char),8U);_TA5= Cyc_Tctyp_i_check_unary_app(_T9F,_TA1,_TA2,_TA3,_TA4);return _TA5;case 4: _TA6= env;_TA7= & Cyc_Kinds_ek;_TA8= (struct Cyc_Absyn_Kind*)_TA7;_TA9= ts;_TAA= (intptr_t)1;_TAB= 
# 595
_tag_fat("region_t",sizeof(char),9U);_TAC= Cyc_Tctyp_i_check_unary_app(_TA6,_TA8,_TA9,_TAA,_TAB);return _TAC;case 18: _TAD= env;_TAE= & Cyc_Kinds_aqk;_TAF= (struct Cyc_Absyn_Kind*)_TAE;_TB0= ts;_TB1= (intptr_t)1;_TB2= 
# 598
_tag_fat("aqual_t",sizeof(char),8U);_TB3= Cyc_Tctyp_i_check_unary_app(_TAD,_TAF,_TB0,_TB1,_TB2);return _TB3;case 5: _TB4= env;_TB5= & Cyc_Kinds_ik;_TB6= (struct Cyc_Absyn_Kind*)_TB5;_TB7= ts;_TB8= (intptr_t)0;_TB9= 
# 602
_tag_fat("tag_t",sizeof(char),6U);_TBA= Cyc_Tctyp_i_check_unary_app(_TB4,_TB6,_TB7,_TB8,_TB9);return _TBA;case 13: _TBB= env;_TBC= & Cyc_Kinds_ik;_TBD= (struct Cyc_Absyn_Kind*)_TBC;_TBE= ts;_TBF= (intptr_t)0;_TC0= 
# 604
_tag_fat("@thin",sizeof(char),6U);_TC1= Cyc_Tctyp_i_check_unary_app(_TBB,_TBD,_TBE,_TBF,_TC0);return _TC1;case 24: _TC2= c;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_TD6=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TC2;_TC3= c;_TC4= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TC3;_TC5= & _TC4->f1;_TD5= (union Cyc_Absyn_AggrInfo*)_TC5;}{union Cyc_Absyn_AggrInfo*info=_TD5;_TC6= 
# 606
Cyc_Tctyp_i_check_aggr(env,expected_kind,info,targsp,allow_abs_aggr);return _TC6;}case 22: _TC7= c;{struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_TD6=(struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_TC7;_TC8= c;_TC9= (struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_TC8;_TCA= & _TC9->f1;_TD5= (union Cyc_Absyn_DatatypeInfo*)_TCA;}{union Cyc_Absyn_DatatypeInfo*info=_TD5;_TCB= 
# 608
Cyc_Tctyp_i_check_datatype(env,expected_kind,info,targsp,allow_abs_aggr);return _TCB;}default: _TCC= c;{struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_TD6=(struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_TCC;_TCD= c;_TCE= (struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_TCD;_TCF= & _TCE->f1;_TD5= (union Cyc_Absyn_DatatypeFieldInfo*)_TCF;}{union Cyc_Absyn_DatatypeFieldInfo*info=(union Cyc_Absyn_DatatypeFieldInfo*)_TD5;_TD0= 
# 610
Cyc_Tctyp_i_check_datatype_field(env,expected_kind,info,targsp,allow_abs_aggr);return _TD0;}};}}}
# 614
static int Cyc_Tctyp_bnd_qual_cmp(void*tvt1,void*tvt2){struct _tuple0 _T0;void*_T1;int*_T2;unsigned _T3;void*_T4;int*_T5;unsigned _T6;void*_T7;void*_T8;int _T9;void*_TA;int*_TB;unsigned _TC;void*_TD;void*_TE;int _TF;struct Cyc_Core_Opt*_T10;void*_T11;struct Cyc_Absyn_Kind*_T12;struct Cyc_Core_Opt*_T13;void*_T14;struct Cyc_Absyn_Kind*_T15;intptr_t _T16;void*_T17;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T18;void*_T19;int*_T1A;int _T1B;void*_T1C;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1D;struct Cyc_List_List*_T1E;void*_T1F;int*_T20;unsigned _T21;void*_T22;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T23;void*_T24;int*_T25;int _T26;void*_T27;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T28;struct Cyc_List_List*_T29;void*_T2A;struct Cyc_List_List*_T2B;void*_T2C;void*_T2D;struct Cyc_List_List*_T2E;void*_T2F;int _T30;void*_T31;int*_T32;unsigned _T33;void*_T34;int*_T35;unsigned _T36;struct Cyc_Warn_String_Warn_Warg_struct _T37;struct Cyc_Warn_Typ_Warn_Warg_struct _T38;struct Cyc_Warn_String_Warn_Warg_struct _T39;struct Cyc_Warn_Typ_Warn_Warg_struct _T3A;struct _fat_ptr _T3B;{struct _tuple0 _T3C;
({__typeof__(Cyc_Absyn_compress(tvt1))_T3D=Cyc_Absyn_compress(tvt1);_T3C.f0= _T3D;});({__typeof__(Cyc_Absyn_compress(tvt2))_T3D=Cyc_Absyn_compress(tvt2);_T3C.f1= _T3D;});_T0= _T3C;}{struct _tuple0 _T3C=_T0;int _T3D;int _T3E;void*_T3F;void*_T40;_T1= _T3C.f0;_T2= (int*)_T1;_T3= *_T2;switch(_T3){case 2: _T4= _T3C.f1;_T5= (int*)_T4;_T6= *_T5;switch(_T6){case 2: _T7= _T3C.f0;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T41=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T7;_T40= _T41->f1;}_T8= _T3C.f1;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T41=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T8;_T3F= _T41->f1;}{struct Cyc_Absyn_Tvar*tv1=_T40;struct Cyc_Absyn_Tvar*tv2=_T3F;_T9= 
# 617
Cyc_Absyn_tvar_cmp(tv1,tv2);return _T9;}case 1: goto _LLA;case 0: _LL10: goto _LL12;default: goto _LL13;};case 1: _TA= _T3C.f1;_TB= (int*)_TA;_TC= *_TB;switch(_TC){case 1: _TD= _T3C.f0;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T41=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_TD;_T40= _T41->f1;_T3E= _T41->f3;}_TE= _T3C.f1;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T41=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_TE;_T3F= _T41->f1;_T3D= _T41->f3;}{struct Cyc_Core_Opt*k1=_T40;int i1=_T3E;struct Cyc_Core_Opt*k2=_T3F;int i2=_T3D;
# 619
if(i1!=i2)goto _TLC1;_T10= _check_null(k1);_T11= _T10->v;_T12= (struct Cyc_Absyn_Kind*)_T11;_T13= _check_null(k2);_T14= _T13->v;_T15= (struct Cyc_Absyn_Kind*)_T14;_T16= Cyc_Kinds_kind_eq(_T12,_T15);if(!_T16)goto _TLC1;_TF= 0;goto _TLC2;_TLC1: _TF= 1;_TLC2: return _TF;}case 2: _LLA: goto _LLC;case 0: _LLC: goto _LLE;default: goto _LL13;};case 0: _T17= _T3C.f0;_T18= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T17;_T19= _T18->f1;_T1A= (int*)_T19;_T1B= *_T1A;if(_T1B!=15)goto _TLC3;_T1C= _T3C.f0;_T1D= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1C;_T1E= _T1D->f2;if(_T1E==0)goto _TLC5;_T1F= _T3C.f1;_T20= (int*)_T1F;_T21= *_T20;switch(_T21){case 0: _T22= _T3C.f1;_T23= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T22;_T24= _T23->f1;_T25= (int*)_T24;_T26= *_T25;if(_T26!=15)goto _TLC8;_T27= _T3C.f1;_T28= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T27;_T29= _T28->f2;if(_T29==0)goto _TLCA;_T2A= _T3C.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T41=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2A;_T2B= _T41->f2;{struct Cyc_List_List _T42=*_T2B;_T2C= _T42.hd;_T40= (void*)_T2C;}}_T2D= _T3C.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T41=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2D;_T2E= _T41->f2;{struct Cyc_List_List _T42=*_T2E;_T2F= _T42.hd;_T3F= (void*)_T2F;}}{void*tv11=_T40;void*tv21=_T3F;_T30= 
# 621
Cyc_Tctyp_bnd_qual_cmp(tv11,tv21);return _T30;}_TLCA: goto _LL13;_TLC8: goto _LL13;case 1: goto _LLD;case 2: goto _LL11;default: goto _LL13;}goto _TLC6;_TLC5: _T31= _T3C.f1;_T32= (int*)_T31;_T33= *_T32;switch(_T33){case 1: goto _LLD;case 2: goto _LL11;default: goto _LL13;}_TLC6: goto _TLC4;_TLC3: _T34= _T3C.f1;_T35= (int*)_T34;_T36= *_T35;switch(_T36){case 1: _LLD: _LLE: goto _LL10;case 2: _LL11: _LL12:
# 628
 return 1;default: goto _LL13;}_TLC4:;default: _LL13:{struct Cyc_Warn_String_Warn_Warg_struct _T41;_T41.tag= 0;
# 630
({__typeof__(_tag_fat("Expect only tvars, evars or aquals in qualifier bounds: ",sizeof(char),57U))_T42=_tag_fat("Expect only tvars, evars or aquals in qualifier bounds: ",sizeof(char),57U);_T41.f1= _T42;});_T37= _T41;}{struct Cyc_Warn_String_Warn_Warg_struct _T41=_T37;{struct Cyc_Warn_Typ_Warn_Warg_struct _T42;_T42.tag= 2;_T42.f1= tvt1;_T38= _T42;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T42=_T38;{struct Cyc_Warn_String_Warn_Warg_struct _T43;_T43.tag= 0;({__typeof__(_tag_fat(",",sizeof(char),2U))_T44=_tag_fat(",",sizeof(char),2U);_T43.f1= _T44;});_T39= _T43;}{struct Cyc_Warn_String_Warn_Warg_struct _T43=_T39;{struct Cyc_Warn_Typ_Warn_Warg_struct _T44;_T44.tag= 2;_T44.f1= tvt2;_T3A= _T44;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T44=_T3A;void*_T45[4];_T45[0]= & _T41;_T45[1]= & _T42;_T45[2]= & _T43;_T45[3]= & _T44;_T3B= _tag_fat(_T45,sizeof(void*),4);Cyc_Warn_impos2(_T3B);}}}}};}}
# 635
static intptr_t Cyc_Tctyp_aqualvar_unconstrained(struct _tuple16*t){struct _tuple16*_T0;struct _tuple16 _T1;void*_T2;int*_T3;int _T4;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5;void*_T6;int*_T7;unsigned _T8;intptr_t _T9;intptr_t _TA;struct Cyc_Warn_String_Warn_Warg_struct _TB;struct Cyc_Warn_Typ_Warn_Warg_struct _TC;struct _tuple16*_TD;struct _tuple16 _TE;struct _fat_ptr _TF;_T0= t;_T1= *_T0;_T2= _T1.f0;{
void*_T10=Cyc_Absyn_compress(_T2);_T3= (int*)_T10;_T4= *_T3;if(_T4!=0)goto _TLCE;_T5= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T10;_T6= _T5->f1;_T7= (int*)_T6;_T8= *_T7;switch(_T8){case 16: _T9= (intptr_t)0;
# 638
return _T9;case 17: _TA= (intptr_t)1;
# 640
return _TA;default: goto _LL5;}goto _TLCF;_TLCE: _LL5:{struct Cyc_Warn_String_Warn_Warg_struct _T11;_T11.tag= 0;
# 642
({__typeof__(_tag_fat("Expect only Aqual types -- got ",sizeof(char),32U))_T12=_tag_fat("Expect only Aqual types -- got ",sizeof(char),32U);_T11.f1= _T12;});_TB= _T11;}{struct Cyc_Warn_String_Warn_Warg_struct _T11=_TB;{struct Cyc_Warn_Typ_Warn_Warg_struct _T12;_T12.tag= 2;_TD= t;_TE= *_TD;_T12.f1= _TE.f0;_TC= _T12;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T12=_TC;void*_T13[2];_T13[0]= & _T11;_T13[1]= & _T12;_TF= _tag_fat(_T13,sizeof(void*),2);Cyc_Warn_impos2(_TF);}}_TLCF:;}}
# 646
static int Cyc_Tctyp_aqualsof_var_bnd(void*bndv,void*var){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4;void*_T5;int*_T6;int _T7;void*_T8;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T9;struct Cyc_List_List*_TA;void*_TB;struct Cyc_List_List*_TC;void*_TD;int _TE;void*_TF;_T0= bndv;_T1= (int*)_T0;_T2= *_T1;if(_T2!=0)goto _TLD1;_T3= bndv;_T4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;if(_T7!=15)goto _TLD3;_T8= bndv;_T9= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8;_TA= _T9->f2;if(_TA==0)goto _TLD5;_TB= bndv;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T10=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TB;_TC= _T10->f2;{struct Cyc_List_List _T11=*_TC;_TD= _T11.hd;_TF= (void*)_TD;}}{void*vv=_TF;_TE= 
# 649
Cyc_Tcutil_typecmp(var,vv);return _TE;}_TLD5: goto _LL3;_TLD3: goto _LL3;_TLD1: _LL3:
# 651
 return 1;;}static int Cyc_Tctyp_aqualsof_var_bnd(void*,void*);static int Cyc_Tctyp_aqualsof_var_bnd__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Tctyp_aqualsof_var_bnd(a0,a1);}static const struct _CycFn Cyc_Tctyp_aqualsof_var_bnd__fn={(void(*)(void))Cyc_Tctyp_aqualsof_var_bnd__entry,(void(*)(void))Cyc_Tctyp_aqualsof_var_bnd};struct _try_env126{int exit;struct Cyc_List_List***v0;void**v1;intptr_t*v2;void**v3;uintptr_t*v4;};static void _try_body126(void*env_void){void*_T0;const struct _CycFn*_T1;struct _try_env126*_T2;struct Cyc_List_List***_T3;struct Cyc_List_List**_T4;struct Cyc_List_List*_T5;struct _try_env126*_T6;void**_T7;void*_T8;struct _try_env126*_T9;intptr_t*_TA;intptr_t _TB;struct _try_env126*_TC;void**_TD;void*_TE;void*_TF;int _T10;struct Cyc_Warn_String_Warn_Warg_struct _T11;struct Cyc_Warn_Typ_Warn_Warg_struct _T12;struct _try_env126*_T13;void**_T14;struct _try_env126*_T15;uintptr_t*_T16;uintptr_t _T17;struct _fat_ptr _T18;_T0= env_void;{struct _try_env126*env=(struct _try_env126*)_T0;_T1= & Cyc_Tctyp_aqualsof_var_bnd__fn;_T2= env;_T3= _T2->v0;_T4= *_T3;_T5= *_T4;_T6= env;_T7= _T6->v1;_T8= *_T7;{
# 678
void*xbnd=Cyc_List_assoc_cmp(_T1,_T5,_T8);_T9= env;_TA= _T9->v2;_TB= *_TA;
if(!_TB)goto _TLD7;_TC= env;_TD= _TC->v3;_TE= *_TD;_TF= xbnd;_T10= Cyc_Tcutil_typecmp(_TE,_TF);if(!_T10)goto _TLD7;{struct Cyc_Warn_String_Warn_Warg_struct _T19;_T19.tag= 0;
({__typeof__(_tag_fat("Inconsistent aqual bounds on type ",sizeof(char),35U))_T1A=_tag_fat("Inconsistent aqual bounds on type ",sizeof(char),35U);_T19.f1= _T1A;});_T11= _T19;}{struct Cyc_Warn_String_Warn_Warg_struct _T19=_T11;{struct Cyc_Warn_Typ_Warn_Warg_struct _T1A;_T1A.tag= 2;_T13= env;_T14= _T13->v1;_T1A.f1= *_T14;_T12= _T1A;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T1A=_T12;void*_T1B[2];_T1B[0]= & _T19;_T1B[1]= & _T1A;_T15= env;_T16= _T15->v4;_T17= *_T16;_T18= _tag_fat(_T1B,sizeof(void*),2);Cyc_Warn_warn2(_T17,_T18);}}goto _TLD8;_TLD7: _TLD8:;}_pop_handler();}}static int Cyc_Tctyp_bnd_qual_cmp(void*,void*);static int Cyc_Tctyp_bnd_qual_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Tctyp_bnd_qual_cmp(a0,a1);}static const struct _CycFn Cyc_Tctyp_bnd_qual_cmp__fn={(void(*)(void))Cyc_Tctyp_bnd_qual_cmp__entry,(void(*)(void))Cyc_Tctyp_bnd_qual_cmp};struct _try_env12E{int exit;struct Cyc_List_List***v0;void**v1;intptr_t*v2;void**v3;uintptr_t*v4;};static void _try_body12E(void*env_void){void*_T0;const struct _CycFn*_T1;struct _try_env12E*_T2;struct Cyc_List_List***_T3;struct Cyc_List_List**_T4;struct Cyc_List_List*_T5;struct _try_env12E*_T6;void**_T7;void*_T8;struct _try_env12E*_T9;intptr_t*_TA;intptr_t _TB;struct _try_env12E*_TC;void**_TD;void*_TE;void*_TF;int _T10;struct Cyc_Warn_String_Warn_Warg_struct _T11;struct Cyc_Warn_Typ_Warn_Warg_struct _T12;struct _try_env12E*_T13;void**_T14;struct _try_env12E*_T15;uintptr_t*_T16;uintptr_t _T17;struct _fat_ptr _T18;_T0= env_void;{struct _try_env12E*env=(struct _try_env12E*)_T0;_T1= & Cyc_Tctyp_bnd_qual_cmp__fn;_T2= env;_T3= _T2->v0;_T4= *_T3;_T5= *_T4;_T6= env;_T7= _T6->v1;_T8= *_T7;{
# 692
void*xbnd=Cyc_List_assoc_cmp(_T1,_T5,_T8);_T9= env;_TA= _T9->v2;_TB= *_TA;
if(!_TB)goto _TLD9;_TC= env;_TD= _TC->v3;_TE= *_TD;_TF= xbnd;_T10= Cyc_Tcutil_typecmp(_TE,_TF);if(!_T10)goto _TLD9;{struct Cyc_Warn_String_Warn_Warg_struct _T19;_T19.tag= 0;
({__typeof__(_tag_fat("Inconsistent aqual bounds on type ",sizeof(char),35U))_T1A=_tag_fat("Inconsistent aqual bounds on type ",sizeof(char),35U);_T19.f1= _T1A;});_T11= _T19;}{struct Cyc_Warn_String_Warn_Warg_struct _T19=_T11;{struct Cyc_Warn_Typ_Warn_Warg_struct _T1A;_T1A.tag= 2;_T13= env;_T14= _T13->v1;_T1A.f1= *_T14;_T12= _T1A;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T1A=_T12;void*_T1B[2];_T1B[0]= & _T19;_T1B[1]= & _T1A;_T15= env;_T16= _T15->v4;_T17= *_T16;_T18= _tag_fat(_T1B,sizeof(void*),2);Cyc_Warn_warn2(_T17,_T18);}}goto _TLDA;_TLD9: _TLDA:;}_pop_handler();}}struct _try_env13E{int exit;struct Cyc_List_List***v0;void**v1;intptr_t*v2;void**v3;void**v4;uintptr_t*v5;struct Cyc_List_List**v6;};static void _try_body13E(void*env_void){void*_T0;const struct _CycFn*_T1;struct _try_env13E*_T2;struct Cyc_List_List***_T3;struct Cyc_List_List**_T4;struct Cyc_List_List*_T5;struct _try_env13E*_T6;void**_T7;void*_T8;struct _try_env13E*_T9;intptr_t*_TA;intptr_t _TB;void*_TC;struct _try_env13E*_TD;void**_TE;void*_TF;int _T10;struct Cyc_Warn_String_Warn_Warg_struct _T11;struct Cyc_Warn_Typ_Warn_Warg_struct _T12;struct _try_env13E*_T13;void**_T14;struct _try_env13E*_T15;uintptr_t*_T16;uintptr_t _T17;struct _fat_ptr _T18;struct _try_env13E*_T19;struct Cyc_List_List**_T1A;struct Cyc_List_List*_T1B;struct Cyc_List_List*_T1C;struct Cyc_List_List*_T1D;void*_T1E;_T0= env_void;{struct _try_env13E*env=(struct _try_env13E*)_T0;_T1= & Cyc_Tctyp_bnd_qual_cmp__fn;_T2= env;_T3= _T2->v0;_T4= *_T3;_T5= *_T4;_T6= env;_T7= _T6->v1;_T8= *_T7;{
# 718
void*x_bnd=Cyc_List_assoc_cmp(_T1,_T5,_T8);_T9= env;_TA= _T9->v2;_TB= *_TA;
if(!_TB)goto _TLDB;_TC= x_bnd;_TD= env;_TE= _TD->v3;_TF= *_TE;_T10= Cyc_Tcutil_typecmp(_TC,_TF);if(!_T10)goto _TLDB;{struct Cyc_Warn_String_Warn_Warg_struct _T1F;_T1F.tag= 0;
({__typeof__(_tag_fat("Inconsistent aqual bounds on type ",sizeof(char),35U))_T20=_tag_fat("Inconsistent aqual bounds on type ",sizeof(char),35U);_T1F.f1= _T20;});_T11= _T1F;}{struct Cyc_Warn_String_Warn_Warg_struct _T1F=_T11;{struct Cyc_Warn_Typ_Warn_Warg_struct _T20;_T20.tag= 2;_T13= env;_T14= _T13->v4;_T20.f1= *_T14;_T12= _T20;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T20=_T12;void*_T21[2];_T21[0]= & _T1F;_T21[1]= & _T20;_T15= env;_T16= _T15->v5;_T17= *_T16;_T18= _tag_fat(_T21,sizeof(void*),2);Cyc_Warn_warn2(_T17,_T18);}}goto _TLDC;_TLDB: _TLDC: _T19= env;_T1A= _T19->v6;_T1B= *_T1A;_T1C= _T1B->tl;_T1D= 
_check_null(_T1C);_T1E= x_bnd;_T1D->hd= (void*)_T1E;}_pop_handler();}}
# 657
static void Cyc_Tctyp_constrain_vars(uintptr_t loc,struct Cyc_Tctyp_CVTEnv env,struct Cyc_List_List*vars,struct Cyc_List_List**qb,void*def,intptr_t make_ex_aliasable){struct Cyc_List_List*_T0;void*_T1;intptr_t _T2;void*_T3;int*_T4;unsigned _T5;void*_T6;struct Cyc_Absyn_Tvar*_T7;void*_T8;struct Cyc_Absyn_Tvar*_T9;struct Cyc_Absyn_Kind*_TA;struct Cyc_Core_Opt _TB;void*_TC;struct Cyc_Absyn_Kind*_TD;uintptr_t _TE;struct Cyc_Core_Opt _TF;void*_T10;struct Cyc_Absyn_Kind*_T11;void*_T12;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T13;struct Cyc_Core_Opt*_T14;void*_T15;struct Cyc_Core_Opt*_T16;void*_T17;struct Cyc_Absyn_Kind*_T18;enum Cyc_Absyn_KindQual _T19;int _T1A;struct Cyc_Absyn_Kind*_T1B;enum Cyc_Absyn_KindQual _T1C;int _T1D;struct Cyc_Absyn_Kind*_T1E;enum Cyc_Absyn_KindQual _T1F;int _T20;void(*_T21)(void*env_void);struct _try_env126*_T22;int _T23;void*_T24;char**_T25;char*_T26;char*_T27;intptr_t _T28;intptr_t _T29;struct Cyc_List_List**_T2A;struct Cyc_List_List*_T2B;struct _tuple0*_T2C;struct Cyc_List_List**_T2D;struct Cyc_List_List**_T2E;struct Cyc_List_List*_T2F;struct _tuple0*_T30;struct Cyc_List_List**_T31;struct Cyc_Absyn_Kind*_T32;enum Cyc_Absyn_KindQual _T33;int _T34;void(*_T35)(void*env_void);struct _try_env12E*_T36;int _T37;void*_T38;char**_T39;char*_T3A;char*_T3B;intptr_t _T3C;intptr_t _T3D;struct Cyc_List_List**_T3E;struct Cyc_List_List*_T3F;struct _tuple0*_T40;struct Cyc_List_List**_T41;struct Cyc_List_List**_T42;struct Cyc_List_List*_T43;struct _tuple0*_T44;struct Cyc_List_List**_T45;void*_T46;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T47;void*_T48;int*_T49;int _T4A;void*_T4B;struct Cyc_List_List*_T4C;void*_T4D;int*_T4E;int _T4F;void*_T50;struct Cyc_Absyn_Tvar*_T51;void*_T52;uintptr_t _T53;struct Cyc_Absyn_Tvar*_T54;void(*_T55)(void*env_void);struct _try_env13E*_T56;int _T57;void*_T58;char**_T59;char*_T5A;char*_T5B;int*_T5C;unsigned _T5D;intptr_t _T5E;intptr_t _T5F;struct Cyc_List_List**_T60;struct Cyc_List_List*_T61;struct _tuple0*_T62;struct Cyc_List_List**_T63;struct Cyc_List_List*_T64;struct Cyc_List_List*_T65;struct Cyc_List_List*_T66;void*_T67;struct Cyc_List_List**_T68;struct Cyc_List_List*_T69;struct _tuple0*_T6A;struct Cyc_List_List**_T6B;struct Cyc_List_List*_T6C;struct Cyc_List_List*_T6D;struct Cyc_List_List*_T6E;void*_T6F;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T70;void*_T71;int*_T72;int _T73;struct Cyc_Warn_String_Warn_Warg_struct _T74;struct _fat_ptr _T75;struct Cyc_Warn_String_Warn_Warg_struct _T76;struct Cyc_Warn_Typ_Warn_Warg_struct _T77;struct _fat_ptr _T78;struct Cyc_List_List*_T79;
# 660
_TLE0: if(vars!=0)goto _TLDE;else{goto _TLDF;}
_TLDE: _T0= vars;_T1= _T0->hd;{struct _tuple16*_T7A=(struct _tuple16*)_T1;intptr_t _T7B;void*_T7C;{struct _tuple16 _T7D=*_T7A;_T7C= _T7D.f0;_T7B= _T7D.f1;}{void*v=_T7C;intptr_t existential=_T7B;_T2= make_ex_aliasable;
if(_T2)goto _TLE1;else{goto _TLE3;}
_TLE3: existential= (intptr_t)0;goto _TLE2;_TLE1: _TLE2: {
void*adef=def;
intptr_t explicit_bound_set=(intptr_t)0;struct Cyc_List_List*_T7D;struct Cyc_Absyn_Kind*_T7E;struct Cyc_Absyn_Tvar*_T7F;_T3= v;_T4= (int*)_T3;_T5= *_T4;switch(_T5){case 2: _T6= v;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T80=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T6;_T7F= _T80->f1;}{struct Cyc_Absyn_Tvar*tv=_T7F;_T7= tv;_T8= _T7->aquals_bound;
# 668
if(_T8==0)goto _TLE5;_T9= tv;
adef= _T9->aquals_bound;
explicit_bound_set= (intptr_t)1;goto _TLE6;_TLE5: _TLE6: {
# 672
struct Cyc_Core_Opt ko=Cyc_Kinds_tvar_kind_opt(tv);_TB= ko;_TC= _TB.v;_TD= (struct Cyc_Absyn_Kind*)_TC;_TE= (uintptr_t)_TD;
if(!_TE)goto _TLE7;_TF= ko;_T10= _TF.v;_TA= (struct Cyc_Absyn_Kind*)_T10;goto _TLE8;_TLE7: _T11= & Cyc_Kinds_ek;_TA= (struct Cyc_Absyn_Kind*)_T11;_TLE8: _T7E= _TA;goto _LL7;}}case 1: _T12= v;_T13= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T12;_T14= _T13->f1;if(_T14==0)goto _TLE9;_T15= v;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T80=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T15;_T16= _T80->f1;{struct Cyc_Core_Opt _T81=*_T16;_T17= _T81.v;_T7E= (struct Cyc_Absyn_Kind*)_T17;}}_LL7:{struct Cyc_Absyn_Kind*k=_T7E;_T18= k;_T19= _T18->kind;_T1A= (int)_T19;
# 676
if(_T1A==2)goto _TLED;else{goto _TLEF;}_TLEF: _T1B= k;_T1C= _T1B->kind;_T1D= (int)_T1C;if(_T1D==0)goto _TLED;else{goto _TLEE;}_TLEE: _T1E= k;_T1F= _T1E->kind;_T20= (int)_T1F;if(_T20==1)goto _TLED;else{goto _TLEB;}
_TLED:{struct _try_env126 _T80;_T80.exit= 0;_T80.v0= & qb;_T80.v1= & v;_T80.v2= & explicit_bound_set;_T80.v3= & adef;_T80.v4= & loc;_T21= _try_body126;_T22= & _T80;_T23= _cyc_try(_T21,_T22);if(!_T23)goto _TLF0;_T24= Cyc_Core_get_exn_thrown();{void*_T81=(void*)_T24;void*_T82;_T25= (char**)_T81;_T26= *_T25;_T27= Cyc_Core_Not_found;if(_T26!=_T27)goto _TLF2;{
# 683
void*aqt=Cyc_Absyn_aqualsof_type(v);_T28= existential;
if(!_T28)goto _TLF4;_T29= explicit_bound_set;if(_T29)goto _TLF4;else{goto _TLF6;}
_TLF6: _T2A= qb;{struct Cyc_List_List*_T83=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple0*_T84=_cycalloc(sizeof(struct _tuple0));_T84->f0= aqt;_T84->f1= Cyc_Absyn_al_qual_type;_T2C= (struct _tuple0*)_T84;}_T83->hd= _T2C;_T2D= qb;_T83->tl= *_T2D;_T2B= (struct Cyc_List_List*)_T83;}*_T2A= _T2B;goto _TLF5;
# 687
_TLF4: _T2E= qb;{struct Cyc_List_List*_T83=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple0*_T84=_cycalloc(sizeof(struct _tuple0));_T84->f0= aqt;_T84->f1= adef;_T30= (struct _tuple0*)_T84;}_T83->hd= _T30;_T31= qb;_T83->tl= *_T31;_T2F= (struct Cyc_List_List*)_T83;}*_T2E= _T2F;_TLF5: goto _LLC;}_TLF2: _T82= _T81;{void*exn=_T82;_rethrow(exn);}_LLC:;}goto _TLF1;_TLF0: _TLF1:;}goto _TLEC;
# 690
_TLEB: _T32= k;_T33= _T32->kind;_T34= (int)_T33;if(_T34!=7)goto _TLF7;{struct _try_env12E _T80;_T80.exit= 0;_T80.v0= & qb;_T80.v1= & v;_T80.v2= & explicit_bound_set;_T80.v3= & adef;_T80.v4= & loc;_T35= _try_body12E;_T36= & _T80;_T37= _cyc_try(_T35,_T36);if(!_T37)goto _TLF9;_T38= Cyc_Core_get_exn_thrown();{void*_T81=(void*)_T38;void*_T82;_T39= (char**)_T81;_T3A= *_T39;_T3B= Cyc_Core_Not_found;if(_T3A!=_T3B)goto _TLFB;_T3C= existential;
# 697
if(!_T3C)goto _TLFD;_T3D= explicit_bound_set;if(_T3D)goto _TLFD;else{goto _TLFF;}
_TLFF: _T3E= qb;{struct Cyc_List_List*_T83=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple0*_T84=_cycalloc(sizeof(struct _tuple0));_T84->f0= v;_T84->f1= Cyc_Absyn_al_qual_type;_T40= (struct _tuple0*)_T84;}_T83->hd= _T40;_T41= qb;_T83->tl= *_T41;_T3F= (struct Cyc_List_List*)_T83;}*_T3E= _T3F;goto _TLFE;
# 700
_TLFD: _T42= qb;{struct Cyc_List_List*_T83=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple0*_T84=_cycalloc(sizeof(struct _tuple0));_T84->f0= v;_T84->f1= adef;_T44= (struct _tuple0*)_T84;}_T83->hd= _T44;_T45= qb;_T83->tl= *_T45;_T43= (struct Cyc_List_List*)_T83;}*_T42= _T43;_TLFE: goto _LL11;_TLFB: _T82= _T81;{void*exn=_T82;_rethrow(exn);}_LL11:;}goto _TLFA;_TLF9: _TLFA:;}goto _TLF8;_TLF7: _TLF8: _TLEC: goto _LL3;}_TLE9: goto _LLA;case 0: _T46= v;_T47= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T46;_T48= _T47->f1;_T49= (int*)_T48;_T4A= *_T49;if(_T4A!=17)goto _TL100;_T4B= v;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T80=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4B;_T7D= _T80->f2;}{struct Cyc_List_List*tv_bnd=_T7D;_T4C= 
# 706
_check_null(tv_bnd);{void*tv=_T4C->hd;{struct Cyc_Absyn_Tvar*_T80;_T4D= tv;_T4E= (int*)_T4D;_T4F= *_T4E;if(_T4F!=2)goto _TL102;_T50= tv;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T81=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T50;_T80= _T81->f1;}{struct Cyc_Absyn_Tvar*tv=_T80;_T51= tv;_T52= _T51->aquals_bound;_T53= (uintptr_t)_T52;
# 709
if(!_T53)goto _TL104;_T54= tv;
adef= _T54->aquals_bound;
explicit_bound_set= (intptr_t)1;goto _TL105;_TL104: _TL105: goto _LL16;}_TL102: goto _LL16;_LL16:;}{struct _try_env13E _T80;_T80.exit= 0;_T80.v0= & qb;_T80.v1= & tv;_T80.v2= & explicit_bound_set;_T80.v3= & adef;_T80.v4= & v;_T80.v5= & loc;_T80.v6= & tv_bnd;_T55= _try_body13E;_T56= & _T80;_T57= _cyc_try(_T55,_T56);if(!_T57)goto _TL106;_T58= Cyc_Core_get_exn_thrown();{void*_T81=(void*)_T58;void*_T82;_T59= (char**)_T81;_T5A= *_T59;_T5B= Cyc_Core_Not_found;if(_T5A!=_T5B)goto _TL108;{
# 725
void*_T83=Cyc_Absyn_compress(tv);_T5C= (int*)_T83;_T5D= *_T5C;switch(_T5D){case 1: goto _LL24;case 2: _LL24: _T5E= existential;
# 728
if(!_T5E)goto _TL10B;_T5F= explicit_bound_set;if(_T5F)goto _TL10B;else{goto _TL10D;}
_TL10D: _T60= qb;{struct Cyc_List_List*_T84=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple0*_T85=_cycalloc(sizeof(struct _tuple0));_T85->f0= tv;_T85->f1= Cyc_Absyn_al_qual_type;_T62= (struct _tuple0*)_T85;}_T84->hd= _T62;_T63= qb;_T84->tl= *_T63;_T61= (struct Cyc_List_List*)_T84;}*_T60= _T61;_T64= tv_bnd;_T65= _T64->tl;_T66= 
_check_null(_T65);_T67= Cyc_Absyn_al_qual_type;_T66->hd= (void*)_T67;goto _TL10C;
# 732
_TL10B: _T68= qb;{struct Cyc_List_List*_T84=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple0*_T85=_cycalloc(sizeof(struct _tuple0));_T85->f0= tv;_T85->f1= adef;_T6A= (struct _tuple0*)_T85;}_T84->hd= _T6A;_T6B= qb;_T84->tl= *_T6B;_T69= (struct Cyc_List_List*)_T84;}*_T68= _T69;_T6C= tv_bnd;_T6D= _T6C->tl;_T6E= 
_check_null(_T6D);_T6F= adef;_T6E->hd= (void*)_T6F;_TL10C: goto _LL20;case 0: _T70= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T83;_T71= _T70->f1;_T72= (int*)_T71;_T73= *_T72;if(_T73!=15)goto _TL10E;{struct Cyc_Warn_String_Warn_Warg_struct _T84;_T84.tag= 0;
# 737
({__typeof__(_tag_fat("aquals bounds must be present",sizeof(char),30U))_T85=_tag_fat("aquals bounds must be present",sizeof(char),30U);_T84.f1= _T85;});_T74= _T84;}{struct Cyc_Warn_String_Warn_Warg_struct _T84=_T74;void*_T85[1];_T85[0]= & _T84;_T75= _tag_fat(_T85,sizeof(void*),1);Cyc_Warn_impos2(_T75);}goto _TL10F;_TL10E: goto _LL27;_TL10F:;default: _LL27: goto _LL20;}_LL20:;}goto _LL1B;_TL108: _T82= _T81;{void*exn=_T82;_rethrow(exn);}_LL1B:;}goto _TL107;_TL106: _TL107:;}goto _LL3;}}_TL100: goto _LLA;default: _LLA:{struct Cyc_Warn_String_Warn_Warg_struct _T80;_T80.tag= 0;
# 746
({__typeof__(_tag_fat("Expect only tvars, evars and aqual_vars -- got ",sizeof(char),48U))_T81=_tag_fat("Expect only tvars, evars and aqual_vars -- got ",sizeof(char),48U);_T80.f1= _T81;});_T76= _T80;}{struct Cyc_Warn_String_Warn_Warg_struct _T80=_T76;{struct Cyc_Warn_Typ_Warn_Warg_struct _T81;_T81.tag= 2;_T81.f1= v;_T77= _T81;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T81=_T77;void*_T82[2];_T82[0]= & _T80;_T82[1]= & _T81;_T78= _tag_fat(_T82,sizeof(void*),2);Cyc_Warn_impos2(_T78);}}goto _LL3;}_LL3:;}}}_T79= vars;
# 660
vars= _T79->tl;goto _TLE0;_TLDF:;}
# 752
static struct _tuple16*Cyc_Tctyp_tvar2type(struct _tuple15*in){struct _tuple15*_T0;struct _tuple16*_T1;intptr_t _T2;struct Cyc_Absyn_Tvar*_T3;_T0= in;{struct _tuple15 _T4=*_T0;_T3= _T4.f0;_T2= _T4.f1;}{struct Cyc_Absyn_Tvar*tv=_T3;intptr_t b=_T2;
# 754
void*t=Cyc_Absyn_var_type(tv);{struct _tuple16*_T4=_cycalloc(sizeof(struct _tuple16));
_T4->f0= t;_T4->f1= b;_T1= (struct _tuple16*)_T4;}return _T1;}}
# 758
static intptr_t Cyc_Tctyp_evar_unconstrained(struct _tuple16*evb){struct _tuple16*_T0;struct _tuple16 _T1;void*_T2;int*_T3;int _T4;intptr_t _T5;intptr_t _T6;_T0= evb;_T1= *_T0;_T2= _T1.f0;{
void*_T7=Cyc_Absyn_compress(_T2);_T3= (int*)_T7;_T4= *_T3;if(_T4!=1)goto _TL110;_T5= (intptr_t)1;
# 761
return _T5;_TL110: _T6= (intptr_t)0;
# 763
return _T6;;}}static struct _tuple16*Cyc_Tctyp_tvar2type(struct _tuple15*);static void*Cyc_Tctyp_tvar2type__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Tctyp_tvar2type((struct _tuple15*)a0);}static const struct _CycFn Cyc_Tctyp_tvar2type__fn={(void(*)(void))Cyc_Tctyp_tvar2type__entry,(void(*)(void))Cyc_Tctyp_tvar2type};static intptr_t Cyc_Tctyp_evar_unconstrained(struct _tuple16*);static void*Cyc_Tctyp_evar_unconstrained__entry(const struct _CycFn*self,void*a0){return(void*)((long)Cyc_Tctyp_evar_unconstrained((struct _tuple16*)a0));}static const struct _CycFn Cyc_Tctyp_evar_unconstrained__fn={(void(*)(void))Cyc_Tctyp_evar_unconstrained__entry,(void(*)(void))Cyc_Tctyp_evar_unconstrained};static intptr_t Cyc_Tctyp_aqualvar_unconstrained(struct _tuple16*);static void*Cyc_Tctyp_aqualvar_unconstrained__entry(const struct _CycFn*self,void*a0){return(void*)((long)Cyc_Tctyp_aqualvar_unconstrained((struct _tuple16*)a0));}static const struct _CycFn Cyc_Tctyp_aqualvar_unconstrained__fn={(void(*)(void))Cyc_Tctyp_aqualvar_unconstrained__entry,(void(*)(void))Cyc_Tctyp_aqualvar_unconstrained};
# 768
static void Cyc_Tctyp_update_qualifier_bounds(uintptr_t loc,struct Cyc_Tctyp_CVTEnv env,struct Cyc_List_List*flagged_tvars,struct Cyc_List_List**qb,void*def){struct Cyc_Tctyp_CVTEnv _T0;struct Cyc_Tctyp_CVTEnv _T1;uintptr_t _T2;struct Cyc_Tctyp_CVTEnv _T3;const struct _CycFn*_T4;struct Cyc_List_List*_T5;struct Cyc_List_List*_T6;struct Cyc_List_List**_T7;void*_T8;intptr_t _T9;uintptr_t _TA;struct Cyc_Tctyp_CVTEnv _TB;const struct _CycFn*_TC;struct Cyc_Tctyp_CVTEnv _TD;struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;struct Cyc_List_List**_T10;void*_T11;intptr_t _T12;uintptr_t _T13;struct Cyc_Tctyp_CVTEnv _T14;const struct _CycFn*_T15;struct Cyc_List_List*_T16;struct Cyc_List_List*_T17;struct Cyc_List_List**_T18;void*_T19;intptr_t _T1A;uintptr_t _T1B;struct Cyc_Tctyp_CVTEnv _T1C;const struct _CycFn*_T1D;struct Cyc_List_List*_T1E;struct Cyc_List_List*_T1F;struct Cyc_List_List**_T20;void*_T21;intptr_t _T22;_T0= env;{
# 771
struct Cyc_List_List*freeqvs=_T0.free_qualvars;_T1= env;{
struct Cyc_List_List*freeevs=_T1.free_evars;_T2= loc;_T3= env;_T4= & Cyc_Tctyp_tvar2type__fn;_T5= flagged_tvars;_T6= 
Cyc_List_map(_T4,_T5);_T7= qb;_T8= def;_T9= (intptr_t)1;Cyc_Tctyp_constrain_vars(_T2,_T3,_T6,_T7,_T8,_T9);_TA= loc;_TB= env;_TC= & Cyc_Tctyp_tvar2type__fn;_TD= env;_TE= _TD.free_vars;_TF= 
Cyc_List_map(_TC,_TE);_T10= qb;_T11= def;_T12= (intptr_t)0;Cyc_Tctyp_constrain_vars(_TA,_TB,_TF,_T10,_T11,_T12);_T13= loc;_T14= env;_T15= & Cyc_Tctyp_evar_unconstrained__fn;_T16= freeevs;_T17= 
# 776
Cyc_List_filter(_T15,_T16);_T18= qb;_T19= def;_T1A= (intptr_t)0;Cyc_Tctyp_constrain_vars(_T13,_T14,_T17,_T18,_T19,_T1A);_T1B= loc;_T1C= env;_T1D= & Cyc_Tctyp_aqualvar_unconstrained__fn;_T1E= freeqvs;_T1F= 
Cyc_List_filter(_T1D,_T1E);_T20= qb;_T21= def;_T22= (intptr_t)0;Cyc_Tctyp_constrain_vars(_T1B,_T1C,_T1F,_T20,_T21,_T22);}}}
# 780
static intptr_t Cyc_Tctyp_ok_as_assn_exp(intptr_t*ok,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;intptr_t*_T3;intptr_t _T4;intptr_t*_T5;intptr_t _T6;_T0= e;{
void*_T7=_T0->r;_T1= (int*)_T7;_T2= *_T1;switch(_T2){case 4: goto _LL4;case 5: _LL4: goto _LL6;case 10: _LL6: goto _LL8;case 11: _LL8: goto _LLA;case 16: _LLA: goto _LLC;case 20: _LLC: goto _LLE;case 22: _LLE: goto _LL10;case 23: _LL10: goto _LL12;case 33: _LL12: goto _LL14;case 34: _LL14: goto _LL16;case 39: _LL16: _T3= ok;
# 793
*_T3= (intptr_t)0;_T4= (intptr_t)0;
return _T4;default: _T5= ok;_T6= *_T5;
# 796
return _T6;};}}
# 799
static intptr_t Cyc_Tctyp_ok_as_assn_stmt(intptr_t*ok,struct Cyc_Absyn_Stmt*s){intptr_t*_T0;intptr_t _T1;_T0= ok;
*_T0= (intptr_t)0;_T1= (intptr_t)0;
return _T1;}static intptr_t Cyc_Tctyp_ok_as_assn_exp(intptr_t*,struct Cyc_Absyn_Exp*);static void*Cyc_Tctyp_ok_as_assn_exp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Tctyp_ok_as_assn_exp((intptr_t*)a0,(struct Cyc_Absyn_Exp*)a1));}static const struct _CycFn Cyc_Tctyp_ok_as_assn_exp__fn={(void(*)(void))Cyc_Tctyp_ok_as_assn_exp__entry,(void(*)(void))Cyc_Tctyp_ok_as_assn_exp};static intptr_t Cyc_Tctyp_ok_as_assn_stmt(intptr_t*,struct Cyc_Absyn_Stmt*);static void*Cyc_Tctyp_ok_as_assn_stmt__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Tctyp_ok_as_assn_stmt((intptr_t*)a0,(struct Cyc_Absyn_Stmt*)a1));}static const struct _CycFn Cyc_Tctyp_ok_as_assn_stmt__fn={(void(*)(void))Cyc_Tctyp_ok_as_assn_stmt__entry,(void(*)(void))Cyc_Tctyp_ok_as_assn_stmt};
# 805
static intptr_t Cyc_Tctyp_ok_as_assn(struct Cyc_Absyn_Exp*e){const struct _CycFn*_T0;const struct _CycFn*_T1;intptr_t*_T2;void*_T3;struct Cyc_Absyn_Exp*_T4;intptr_t _T5;
intptr_t ok=(intptr_t)1;_T0= & Cyc_Tctyp_ok_as_assn_exp__fn;_T1= & Cyc_Tctyp_ok_as_assn_stmt__fn;_T2= & ok;_T3= (void*)_T2;_T4= e;
Cyc_Absyn_visit_exp(_T0,_T1,_T3,_T4);_T5= ok;
return _T5;}
# 813
static void Cyc_Tctyp_check_constrain_ptrbnd(uintptr_t loc,void*t,struct Cyc_Absyn_Kind*expected_kind){struct Cyc_Absyn_Kind*_T0;enum Cyc_Absyn_KindQual _T1;int _T2;int*_T3;int _T4;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T5;void**_T6;void**_T7;void*_T8;intptr_t _T9;uintptr_t _TA;void**_TB;void*_TC;void*_TD;void*_TE;intptr_t _TF;struct Cyc_Warn_String_Warn_Warg_struct _T10;struct Cyc_Warn_Typ_Warn_Warg_struct _T11;struct Cyc_Warn_String_Warn_Warg_struct _T12;struct Cyc_Warn_Kind_Warn_Warg_struct _T13;struct Cyc_Warn_String_Warn_Warg_struct _T14;struct Cyc_Warn_Kind_Warn_Warg_struct _T15;uintptr_t _T16;struct _fat_ptr _T17;void**_T18;void*_T19;void*_T1A;void*_T1B;_T0= expected_kind;_T1= _T0->kind;_T2= (int)_T1;
if(_T2!=2)goto _TL113;{
void*_T1C=Cyc_Absyn_compress(t);void*_T1D;_T3= (int*)_T1C;_T4= *_T3;if(_T4!=4)goto _TL115;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T1E=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T1C;_T5= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T1C;_T6= & _T5->f1.ptr_atts.bounds;_T1D= (void**)_T6;}{void**b=(void**)_T1D;_T7= b;_T8= *_T7;_T9= 
# 819
Cyc_Tcutil_is_cvar_type(_T8);if(!_T9)goto _TL117;_TA= loc;_TB= b;_TC= *_TB;_TD= 
Cyc_Absyn_thinconst();_TE= Cyc_BansheeIf_equality_constraint(_TC,_TD);_TF= Cyc_BansheeIf_add_constraint(_TA,_TE);if(_TF)goto _TL119;else{goto _TL11B;}
_TL11B:{struct Cyc_Warn_String_Warn_Warg_struct _T1E;_T1E.tag= 0;({__typeof__(_tag_fat("type ",sizeof(char),6U))_T1F=_tag_fat("type ",sizeof(char),6U);_T1E.f1= _T1F;});_T10= _T1E;}{struct Cyc_Warn_String_Warn_Warg_struct _T1E=_T10;{struct Cyc_Warn_Typ_Warn_Warg_struct _T1F;_T1F.tag= 2;_T1F.f1= t;_T11= _T1F;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T1F=_T11;{struct Cyc_Warn_String_Warn_Warg_struct _T20;_T20.tag= 0;({__typeof__(_tag_fat(" has kind ",sizeof(char),11U))_T21=_tag_fat(" has kind ",sizeof(char),11U);_T20.f1= _T21;});_T12= _T20;}{struct Cyc_Warn_String_Warn_Warg_struct _T20=_T12;{struct Cyc_Warn_Kind_Warn_Warg_struct _T21;_T21.tag= 9;({__typeof__(Cyc_Tcutil_type_kind(t))_T22=Cyc_Tcutil_type_kind(t);_T21.f1= _T22;});_T13= _T21;}{struct Cyc_Warn_Kind_Warn_Warg_struct _T21=_T13;{struct Cyc_Warn_String_Warn_Warg_struct _T22;_T22.tag= 0;({__typeof__(_tag_fat(" but as used here needs kind ",sizeof(char),30U))_T23=_tag_fat(" but as used here needs kind ",sizeof(char),30U);_T22.f1= _T23;});_T14= _T22;}{struct Cyc_Warn_String_Warn_Warg_struct _T22=_T14;{struct Cyc_Warn_Kind_Warn_Warg_struct _T23;_T23.tag= 9;
_T23.f1= expected_kind;_T15= _T23;}{struct Cyc_Warn_Kind_Warn_Warg_struct _T23=_T15;void*_T24[6];_T24[0]= & _T1E;_T24[1]= & _T1F;_T24[2]= & _T20;_T24[3]= & _T21;_T24[4]= & _T22;_T24[5]= & _T23;_T16= loc;_T17= _tag_fat(_T24,sizeof(void*),6);Cyc_Warn_err2(_T16,_T17);}}}}}}goto _TL11A;
# 824
_TL119: _T18= b;_T19= *_T18;_T1A= Cyc_Absyn_compress(_T19);_T1B= Cyc_Absyn_bounds_one();if(_T1A!=_T1B)goto _TL11C;goto _TL11D;_TL11C: _throw_assert();_TL11D: _TL11A: goto _TL118;_TL117: _TL118: goto _LL0;}_TL115: goto _LL0;_LL0:;}goto _TL114;_TL113: _TL114:;}struct _tuple18{enum Cyc_Absyn_Format_Type f0;void*f1;};extern void*Cyc_Core_identity(void*);void* __attribute__((weak )) Cyc_Core_identity__entry(const struct _CycFn*self,void*a0){return Cyc_Core_identity(a0);}const struct _CycFn Cyc_Core_identity__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Core_identity__entry,(void(*)(void))Cyc_Core_identity};extern void*Cyc_Core_fst(struct _tuple0*);void* __attribute__((weak )) Cyc_Core_fst__entry(const struct _CycFn*self,void*a0){return Cyc_Core_fst((struct _tuple0*)a0);}const struct _CycFn Cyc_Core_fst__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Core_fst__entry,(void(*)(void))Cyc_Core_fst};static intptr_t Cyc_Tctyp_cmp_fqv(struct _tuple16*,struct _tuple16*);static void*Cyc_Tctyp_cmp_fqv__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Tctyp_cmp_fqv((struct _tuple16*)a0,(struct _tuple16*)a1));}static const struct _CycFn Cyc_Tctyp_cmp_fqv__fn={(void(*)(void))Cyc_Tctyp_cmp_fqv__entry,(void(*)(void))Cyc_Tctyp_cmp_fqv};struct _try_env280{int exit;struct Cyc_Absyn_Typedefdecl**v0;struct Cyc_Tcenv_Tenv**v1;uintptr_t*v2;struct _tuple1**v3;};static void _try_body280(void*env_void){void*_T0;struct _try_env280*_T1;struct Cyc_Absyn_Typedefdecl**_T2;struct _try_env280*_T3;struct Cyc_Tcenv_Tenv**_T4;struct Cyc_Tcenv_Tenv*_T5;struct _try_env280*_T6;uintptr_t*_T7;uintptr_t _T8;struct _try_env280*_T9;struct _tuple1**_TA;struct _tuple1*_TB;_T0= env_void;{struct _try_env280*env=(struct _try_env280*)_T0;_T1= env;_T2= _T1->v0;_T3= env;_T4= _T3->v1;_T5= *_T4;_T6= env;_T7= _T6->v2;_T8= *_T7;_T9= env;_TA= _T9->v3;_TB= *_TA;
# 1470
({__typeof__(Cyc_Tcenv_lookup_typedefdecl(_T5,_T8,_TB))_TC=Cyc_Tcenv_lookup_typedefdecl(_T5,_T8,_TB);*_T2= _TC;});_pop_handler();}}struct _tuple19{struct Cyc_Absyn_Tvar*f0;void*f1;};
# 834
static struct Cyc_Tctyp_CVTEnv Cyc_Tctyp_i_check_type(struct Cyc_Tctyp_CVTEnv env,struct Cyc_Absyn_Kind*expected_kind,void*t,intptr_t put_in_effect,intptr_t allow_abs_aggr){struct Cyc_Tctyp_CVTEnv _T0;struct Cyc_Tctyp_CVTEnv _T1;struct Cyc_Tctyp_CVTEnv _T2;int*_T3;unsigned _T4;void*_T5;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T6;struct Cyc_List_List**_T7;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T8;struct Cyc_Core_Opt**_T9;struct Cyc_Warn_String_Warn_Warg_struct _TA;struct Cyc_Warn_Typ_Warn_Warg_struct _TB;uintptr_t _TC;struct _fat_ptr _TD;struct Cyc_Core_Opt**_TE;struct Cyc_Core_Opt*_TF;struct Cyc_Absyn_Kind*_T10;struct Cyc_Core_Opt**_T11;struct Cyc_Core_Opt*_T12;void*_T13;struct Cyc_Absyn_Kind*_T14;intptr_t _T15;struct Cyc_Core_Opt**_T16;struct Cyc_Core_Opt*_T17;struct Cyc_Core_Opt*_T18;void*_T19;struct Cyc_Absyn_Kind*_T1A;struct Cyc_Absyn_Kind*_T1B;intptr_t _T1C;struct Cyc_Core_Opt**_T1D;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T1E;struct Cyc_Core_Opt**_T1F;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T20;void**_T21;struct Cyc_Core_Opt**_T22;struct Cyc_Core_Opt*_T23;struct Cyc_Absyn_Kind*_T24;struct Cyc_Core_Opt**_T25;struct Cyc_Core_Opt*_T26;void*_T27;struct Cyc_Absyn_Kind*_T28;intptr_t _T29;struct Cyc_Core_Opt**_T2A;struct Cyc_Core_Opt*_T2B;struct Cyc_Core_Opt*_T2C;void*_T2D;struct Cyc_Absyn_Kind*_T2E;struct Cyc_Absyn_Kind*_T2F;intptr_t _T30;struct Cyc_Core_Opt**_T31;struct Cyc_Tctyp_CVTEnv _T32;intptr_t _T33;struct Cyc_Tctyp_CVTEnv _T34;intptr_t _T35;struct Cyc_Absyn_Kind*_T36;enum Cyc_Absyn_KindQual _T37;int _T38;struct Cyc_Tcenv_Tenv*_T39;intptr_t _T3A;void**_T3B;struct Cyc_Absyn_Kind*_T3C;enum Cyc_Absyn_KindQual _T3D;int _T3E;struct Cyc_Tcenv_Tenv*_T3F;intptr_t _T40;void**_T41;struct Cyc_Tctyp_CVTEnv _T42;intptr_t _T43;struct Cyc_Absyn_Kind*_T44;enum Cyc_Absyn_KindQual _T45;int _T46;struct Cyc_Tcenv_Tenv*_T47;intptr_t _T48;void**_T49;struct Cyc_Tctyp_CVTEnv _T4A;intptr_t _T4B;struct Cyc_Absyn_Kind*_T4C;enum Cyc_Absyn_KindQual _T4D;int _T4E;struct Cyc_Absyn_Kind*_T4F;enum Cyc_Absyn_KindQual _T50;int _T51;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T52;void*_T53;void**_T54;struct Cyc_Tctyp_CVTEnv _T55;struct Cyc_List_List*_T56;void*_T57;intptr_t _T58;struct Cyc_Absyn_Tvar*_T59;void*_T5A;int*_T5B;int _T5C;struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T5D;struct Cyc_Core_Opt**_T5E;struct Cyc_Core_Opt**_T5F;struct Cyc_Core_Opt*_T60;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T61;uintptr_t _T62;struct Cyc_Tctyp_CVTEnv _T63;struct Cyc_List_List*_T64;struct Cyc_Absyn_Tvar*_T65;struct Cyc_Tctyp_CVTEnv _T66;intptr_t _T67;struct Cyc_Tctyp_CVTEnv _T68;struct Cyc_List_List*_T69;struct Cyc_Absyn_Tvar*_T6A;intptr_t _T6B;struct Cyc_Absyn_Tvar*_T6C;void*_T6D;int*_T6E;int _T6F;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T70;struct Cyc_Core_Opt**_T71;intptr_t _T72;struct Cyc_Core_Opt**_T73;struct Cyc_Core_Opt*_T74;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T75;struct Cyc_Absyn_TypeDecl*_T76;struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T77;void***_T78;void*_T79;void*_T7A;int*_T7B;unsigned _T7C;void*_T7D;struct Cyc_Tctyp_CVTEnv _T7E;struct Cyc_Tcenv_Tenv*_T7F;intptr_t _T80;struct Cyc_Absyn_Aggrdecl*_T81;void*_T82;struct Cyc_Tctyp_CVTEnv _T83;struct Cyc_Tcenv_Tenv*_T84;intptr_t _T85;struct Cyc_Absyn_Enumdecl*_T86;void*_T87;void***_T88;void**_T89;struct Cyc_Tctyp_CVTEnv _T8A;struct Cyc_Absyn_PtrInfo _T8B;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T8C;struct Cyc_Absyn_Tqual*_T8D;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T8E;void**_T8F;struct Cyc_Absyn_PtrInfo _T90;struct Cyc_Absyn_PtrAtts _T91;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T92;void**_T93;struct Cyc_Absyn_PtrInfo _T94;struct Cyc_Absyn_PtrAtts _T95;struct Cyc_Absyn_PtrInfo _T96;struct Cyc_Absyn_PtrAtts _T97;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T98;void**_T99;void**_T9A;void**_T9B;int*_T9C;int _T9D;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T9E;void*_T9F;int*_TA0;unsigned _TA1;void**_TA2;void**_TA3;void*_TA4;void**_TA5;void*_TA6;void**_TA7;int*_TA8;int _TA9;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TAA;void*_TAB;int*_TAC;int _TAD;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TAE;struct Cyc_List_List*_TAF;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB0;struct Cyc_List_List*_TB1;struct Cyc_List_List*_TB2;void*_TB3;int*_TB4;int _TB5;struct Cyc_List_List*_TB6;struct Cyc_Warn_String_Warn_Warg_struct _TB7;uintptr_t _TB8;struct _fat_ptr _TB9;void**_TBA;struct Cyc_Tctyp_CVTEnv _TBB;struct Cyc_Absyn_Kind*_TBC;struct Cyc_Absyn_Kind*_TBD;void*_TBE;intptr_t _TBF;intptr_t _TC0;struct Cyc_Tctyp_CVTEnv _TC1;struct Cyc_Absyn_Kind*_TC2;struct Cyc_Absyn_Kind*_TC3;void**_TC4;void*_TC5;intptr_t _TC6;intptr_t _TC7;struct Cyc_Tctyp_CVTEnv _TC8;struct Cyc_Absyn_Kind*_TC9;struct Cyc_Absyn_Kind*_TCA;void*_TCB;intptr_t _TCC;intptr_t _TCD;struct Cyc_Tctyp_CVTEnv _TCE;struct Cyc_Absyn_Kind*_TCF;struct Cyc_Absyn_Kind*_TD0;void*_TD1;intptr_t _TD2;intptr_t _TD3;struct Cyc_Tctyp_CVTEnv _TD4;struct Cyc_Absyn_Kind*_TD5;struct Cyc_Absyn_Kind*_TD6;void**_TD7;void*_TD8;intptr_t _TD9;intptr_t _TDA;struct Cyc_Tctyp_CVTEnv _TDB;struct Cyc_Absyn_Kind*_TDC;struct Cyc_Absyn_Kind*_TDD;void*_TDE;intptr_t _TDF;intptr_t _TE0;void**_TE1;int*_TE2;int _TE3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TE4;void*_TE5;int*_TE6;int _TE7;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TE8;struct Cyc_List_List*_TE9;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TEA;struct Cyc_List_List*_TEB;struct Cyc_List_List*_TEC;void*_TED;int*_TEE;int _TEF;struct Cyc_List_List*_TF0;struct Cyc_Tctyp_CVTEnv _TF1;intptr_t _TF2;void**_TF3;struct Cyc_List_List*_TF4;void*_TF5;struct Cyc_Tctyp_CVTEnv _TF6;struct Cyc_Absyn_Kind*_TF7;struct Cyc_Absyn_Kind*_TF8;void**_TF9;void*_TFA;intptr_t _TFB;intptr_t _TFC;struct Cyc_Absyn_Tqual*_TFD;struct Cyc_Tctyp_CVTEnv _TFE;uintptr_t _TFF;struct Cyc_Absyn_Tqual*_T100;intptr_t _T101;void*_T102;void*_T103;void*_T104;intptr_t _T105;intptr_t _T106;void*_T107;intptr_t _T108;intptr_t _T109;struct Cyc_Warn_String_Warn_Warg_struct _T10A;struct Cyc_Warn_Typ_Warn_Warg_struct _T10B;struct Cyc_Warn_String_Warn_Warg_struct _T10C;uintptr_t _T10D;struct _fat_ptr _T10E;void**_T10F;void*_T110;intptr_t _T111;void*_T112;void**_T113;void*_T114;intptr_t _T115;intptr_t _T116;struct Cyc_Warn_String_Warn_Warg_struct _T117;uintptr_t _T118;struct _fat_ptr _T119;struct Cyc_Tc_TcContext*_T11A;struct Cyc_Tcenv_Tenv*_T11B;struct Cyc_Absyn_Exp*_T11C;intptr_t _T11D;struct Cyc_Warn_String_Warn_Warg_struct _T11E;uintptr_t _T11F;struct _fat_ptr _T120;struct Cyc_Tc_TcContext*_T121;struct Cyc_Tcenv_Tenv*_T122;struct Cyc_Absyn_Exp*_T123;struct Cyc_Absyn_ArrayInfo _T124;struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T125;struct Cyc_Absyn_Tqual*_T126;struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T127;struct Cyc_Absyn_Exp**_T128;struct Cyc_Absyn_ArrayInfo _T129;struct Cyc_Absyn_ArrayInfo _T12A;struct Cyc_Absyn_Exp**_T12B;struct Cyc_Tctyp_CVTEnv _T12C;struct Cyc_Absyn_Kind*_T12D;struct Cyc_Absyn_Kind*_T12E;void*_T12F;intptr_t _T130;intptr_t _T131;struct Cyc_Absyn_Tqual*_T132;uintptr_t _T133;struct Cyc_Absyn_Tqual*_T134;intptr_t _T135;void*_T136;intptr_t _T137;void*_T138;intptr_t _T139;intptr_t _T13A;struct Cyc_Warn_String_Warn_Warg_struct _T13B;struct Cyc_Warn_Typ_Warn_Warg_struct _T13C;struct Cyc_Warn_String_Warn_Warg_struct _T13D;uintptr_t _T13E;struct _fat_ptr _T13F;intptr_t _T140;struct Cyc_Warn_String_Warn_Warg_struct _T141;uintptr_t _T142;struct _fat_ptr _T143;struct Cyc_Absyn_Exp**_T144;uintptr_t _T145;struct Cyc_Tc_TcContext*_T146;struct Cyc_Tcenv_Tenv*_T147;struct Cyc_Absyn_Exp*_T148;intptr_t _T149;struct Cyc_Warn_String_Warn_Warg_struct _T14A;uintptr_t _T14B;struct _fat_ptr _T14C;intptr_t _T14D;intptr_t _T14E;struct Cyc_Warn_String_Warn_Warg_struct _T14F;uintptr_t _T150;struct _fat_ptr _T151;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T152;struct Cyc_List_List**_T153;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T154;void**_T155;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T156;struct Cyc_Absyn_Tqual*_T157;struct Cyc_Absyn_FnInfo _T158;struct Cyc_Absyn_FnInfo _T159;struct Cyc_Absyn_FnInfo _T15A;struct Cyc_Absyn_FnInfo _T15B;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T15C;struct Cyc_List_List**_T15D;struct Cyc_Absyn_FnInfo _T15E;struct Cyc_Absyn_FnInfo _T15F;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T160;struct Cyc_AssnDef_ExistAssnFn**_T161;struct Cyc_Absyn_FnInfo _T162;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T163;struct Cyc_AssnDef_ExistAssnFn**_T164;struct Cyc_Absyn_FnInfo _T165;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T166;struct Cyc_AssnDef_ExistAssnFn**_T167;struct Cyc_Absyn_FnInfo _T168;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T169;struct Cyc_AssnDef_ExistAssnFn**_T16A;struct Cyc_Absyn_FnInfo _T16B;struct Cyc_Absyn_FnInfo _T16C;struct Cyc_Absyn_FnInfo _T16D;struct Cyc_List_List*_T16E;int*_T16F;unsigned _T170;struct Cyc_List_List*_T171;void*_T172;intptr_t _T173;struct Cyc_Warn_String_Warn_Warg_struct _T174;struct Cyc_Warn_Attribute_Warn_Warg_struct _T175;struct Cyc_List_List*_T176;uintptr_t _T177;struct _fat_ptr _T178;struct Cyc_List_List*_T179;int _T17A;int _T17B;int _T17C;struct Cyc_Warn_String_Warn_Warg_struct _T17D;uintptr_t _T17E;struct _fat_ptr _T17F;struct Cyc_Warn_String_Warn_Warg_struct _T180;uintptr_t _T181;struct _fat_ptr _T182;uintptr_t _T183;struct Cyc_List_List**_T184;struct Cyc_List_List*_T185;struct Cyc_List_List**_T186;struct Cyc_List_List*_T187;void*_T188;struct Cyc_Absyn_Tvar*_T189;struct Cyc_Tctyp_CVTEnv _T18A;struct Cyc_List_List*_T18B;struct Cyc_List_List*_T18C;void*_T18D;struct Cyc_Absyn_Tvar*_T18E;struct Cyc_List_List*_T18F;void*_T190;struct Cyc_Absyn_Tvar*_T191;void*_T192;int*_T193;int _T194;struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T195;struct Cyc_Absyn_Kind*_T196;struct Cyc_Absyn_Kind*_T197;enum Cyc_Absyn_KindQual _T198;struct Cyc_Warn_String_Warn_Warg_struct _T199;struct Cyc_Warn_Tvar_Warn_Warg_struct _T19A;struct Cyc_List_List*_T19B;void*_T19C;uintptr_t _T19D;struct _fat_ptr _T19E;struct Cyc_List_List*_T19F;struct Cyc_Tctyp_CVTEnv _T1A0;struct Cyc_Tctyp_CVTEnv _T1A1;struct Cyc_Tctyp_CVTEnv _T1A2;struct Cyc_Tctyp_CVTEnv _T1A3;struct Cyc_Tctyp_CVTEnv _T1A4;struct Cyc_Absyn_Kind*_T1A5;struct Cyc_Absyn_Kind*_T1A6;void*_T1A7;intptr_t _T1A8;intptr_t _T1A9;struct Cyc_Absyn_Tqual*_T1AA;uintptr_t _T1AB;struct Cyc_Absyn_Tqual*_T1AC;intptr_t _T1AD;void*_T1AE;struct Cyc_List_List*_T1AF;void*_T1B0;struct _tuple9*_T1B1;struct _tuple9 _T1B2;struct Cyc_Tctyp_CVTEnv _T1B3;struct Cyc_Absyn_Kind*_T1B4;struct Cyc_Absyn_Kind*_T1B5;void*_T1B6;intptr_t _T1B7;intptr_t _T1B8;uintptr_t _T1B9;struct _tuple9*_T1BA;struct _tuple9 _T1BB;struct Cyc_Absyn_Tqual _T1BC;intptr_t _T1BD;void*_T1BE;struct _tuple9*_T1BF;intptr_t _T1C0;struct Cyc_Tctyp_CVTEnv _T1C1;struct Cyc_Absyn_Kind*_T1C2;struct Cyc_Absyn_Kind*_T1C3;void*_T1C4;intptr_t _T1C5;intptr_t _T1C6;struct Cyc_Core_Opt*_T1C7;struct Cyc_Core_Opt*_T1C8;void*_T1C9;void*_T1CA;struct Cyc_Tctyp_CVTEnv _T1CB;struct Cyc_Absyn_Kind*_T1CC;struct Cyc_Absyn_Kind*_T1CD;void*_T1CE;intptr_t _T1CF;intptr_t _T1D0;struct _tuple9*_T1D1;void*_T1D2;void*_T1D3;void*_T1D4;intptr_t _T1D5;struct Cyc_List_List*_T1D6;intptr_t _T1D7;struct Cyc_Warn_String_Warn_Warg_struct _T1D8;struct _fat_ptr _T1D9;struct Cyc_Absyn_VarargInfo*_T1DA;struct Cyc_Tctyp_CVTEnv _T1DB;struct Cyc_Absyn_Kind*_T1DC;struct Cyc_Absyn_Kind*_T1DD;void*_T1DE;intptr_t _T1DF;intptr_t _T1E0;struct Cyc_Absyn_VarargInfo*_T1E1;uintptr_t _T1E2;struct Cyc_Absyn_VarargInfo*_T1E3;struct Cyc_Absyn_Tqual _T1E4;intptr_t _T1E5;void*_T1E6;intptr_t _T1E7;int*_T1E8;int _T1E9;struct Cyc_Absyn_PtrInfo _T1EA;struct Cyc_Absyn_PtrInfo _T1EB;struct Cyc_Absyn_PtrAtts _T1EC;struct Cyc_Absyn_PtrInfo _T1ED;struct Cyc_Absyn_PtrAtts _T1EE;int*_T1EF;int _T1F0;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1F1;void*_T1F2;int*_T1F3;int _T1F4;intptr_t _T1F5;void*_T1F6;intptr_t _T1F7;struct Cyc_Warn_String_Warn_Warg_struct _T1F8;uintptr_t _T1F9;struct _fat_ptr _T1FA;void*_T1FB;void*_T1FC;intptr_t _T1FD;intptr_t _T1FE;uintptr_t _T1FF;void*_T200;void*_T201;void*_T202;intptr_t _T203;struct Cyc_Warn_String_Warn_Warg_struct _T204;uintptr_t _T205;struct _fat_ptr _T206;struct Cyc_Warn_String_Warn_Warg_struct _T207;uintptr_t _T208;struct _fat_ptr _T209;struct Cyc_Warn_String_Warn_Warg_struct _T20A;uintptr_t _T20B;struct _fat_ptr _T20C;intptr_t _T20D;intptr_t _T20E;int _T20F;int _T210;struct Cyc_Warn_String_Warn_Warg_struct _T211;uintptr_t _T212;struct _fat_ptr _T213;struct Cyc_List_List*_T214;int _T215;void*_T216;struct _tuple9*_T217;int*_T218;int _T219;struct Cyc_Absyn_PtrInfo _T21A;struct Cyc_Absyn_PtrInfo _T21B;struct Cyc_Absyn_PtrAtts _T21C;intptr_t _T21D;struct Cyc_Warn_String_Warn_Warg_struct _T21E;uintptr_t _T21F;struct _fat_ptr _T220;intptr_t _T221;void*_T222;void*_T223;intptr_t _T224;struct Cyc_Warn_String_Warn_Warg_struct _T225;uintptr_t _T226;struct _fat_ptr _T227;intptr_t _T228;struct Cyc_Warn_String_Warn_Warg_struct _T229;uintptr_t _T22A;struct _fat_ptr _T22B;intptr_t _T22C;uintptr_t _T22D;void*_T22E;void*_T22F;void*_T230;void*_T231;intptr_t _T232;struct Cyc_Warn_String_Warn_Warg_struct _T233;uintptr_t _T234;struct _fat_ptr _T235;uintptr_t _T236;void*_T237;void*_T238;void*_T239;void*_T23A;intptr_t _T23B;struct Cyc_Warn_String_Warn_Warg_struct _T23C;uintptr_t _T23D;struct _fat_ptr _T23E;struct Cyc_Warn_String_Warn_Warg_struct _T23F;uintptr_t _T240;struct _fat_ptr _T241;intptr_t _T242;struct _tuple18 _T243;struct Cyc_Absyn_VarargInfo*_T244;void*_T245;void*_T246;enum Cyc_Absyn_Format_Type _T247;int _T248;void*_T249;int*_T24A;int _T24B;void*_T24C;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T24D;void*_T24E;int*_T24F;int _T250;void*_T251;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T252;void*_T253;struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_T254;union Cyc_Absyn_DatatypeInfo _T255;struct _union_DatatypeInfo_KnownDatatype _T256;unsigned _T257;void*_T258;void*_T259;union Cyc_Absyn_DatatypeInfo _T25A;struct _union_DatatypeInfo_KnownDatatype _T25B;struct Cyc_Absyn_Datatypedecl**_T25C;struct Cyc_Absyn_Datatypedecl*_T25D;struct _tuple1*_T25E;struct _tuple1*_T25F;int _T260;int _T261;void*_T262;int*_T263;int _T264;void*_T265;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T266;void*_T267;int*_T268;int _T269;void*_T26A;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T26B;void*_T26C;struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_T26D;union Cyc_Absyn_DatatypeInfo _T26E;struct _union_DatatypeInfo_KnownDatatype _T26F;unsigned _T270;void*_T271;void*_T272;union Cyc_Absyn_DatatypeInfo _T273;struct _union_DatatypeInfo_KnownDatatype _T274;struct Cyc_Absyn_Datatypedecl**_T275;struct Cyc_Absyn_Datatypedecl*_T276;struct _tuple1*_T277;struct _tuple1*_T278;int _T279;int _T27A;intptr_t _T27B;struct Cyc_Warn_String_Warn_Warg_struct _T27C;uintptr_t _T27D;struct _fat_ptr _T27E;struct Cyc_List_List**_T27F;struct Cyc_List_List*_T280;void*_T281;struct Cyc_Tctyp_CVTEnv _T282;struct Cyc_Absyn_Kind*_T283;struct Cyc_Absyn_Kind*_T284;void*_T285;intptr_t _T286;intptr_t _T287;struct Cyc_Tctyp_CVTEnv _T288;struct Cyc_Absyn_Kind*_T289;struct Cyc_Absyn_Kind*_T28A;void*_T28B;intptr_t _T28C;intptr_t _T28D;struct Cyc_List_List*_T28E;struct Cyc_List_List*_T28F;int*_T290;unsigned _T291;void*_T292;struct Cyc_Tctyp_CVTEnv _T293;struct Cyc_Absyn_Kind*_T294;struct Cyc_Absyn_Kind*_T295;void*_T296;intptr_t _T297;intptr_t _T298;void*_T299;void*_T29A;void*_T29B;void*_T29C;struct Cyc_Tctyp_CVTEnv _T29D;struct Cyc_Absyn_Kind*_T29E;struct Cyc_Absyn_Kind*_T29F;void*_T2A0;intptr_t _T2A1;intptr_t _T2A2;struct Cyc_Tctyp_CVTEnv _T2A3;struct Cyc_Absyn_Kind*_T2A4;struct Cyc_Absyn_Kind*_T2A5;void*_T2A6;intptr_t _T2A7;intptr_t _T2A8;struct Cyc_List_List*_T2A9;struct Cyc_Tctyp_CVTEnv _T2AA;struct Cyc_Tcenv_Tenv*_T2AB;struct Cyc_Tcenv_Tenv*_T2AC;struct Cyc_Tcenv_Tenv*_T2AD;struct Cyc_Tcenv_Tenv*_T2AE;struct Cyc_Tcenv_Tenv*_T2AF;struct Cyc_Tcenv_Tenv*_T2B0;struct Cyc_Tcenv_Tenv*_T2B1;struct Cyc_List_List*_T2B2;struct Cyc_List_List*_T2B3;intptr_t _T2B4;struct Cyc_Absyn_VarargInfo*_T2B5;uintptr_t _T2B6;struct Cyc_Warn_String_Warn_Warg_struct _T2B7;uintptr_t _T2B8;struct _fat_ptr _T2B9;struct Cyc_Tctyp_CVTEnv _T2BA;struct _fat_ptr _T2BB;struct Cyc_Absyn_Exp*_T2BC;struct Cyc_AssnDef_ExistAssnFn**_T2BD;struct Cyc_Tctyp_CVTEnv _T2BE;struct _fat_ptr _T2BF;struct Cyc_Absyn_Exp*_T2C0;struct Cyc_AssnDef_ExistAssnFn**_T2C1;struct Cyc_List_List*_T2C2;struct Cyc_List_List*_T2C3;struct Cyc_List_List*_T2C4;struct Cyc_Tctyp_CVTEnv _T2C5;struct _fat_ptr _T2C6;struct Cyc_Absyn_Exp*_T2C7;struct Cyc_AssnDef_ExistAssnFn**_T2C8;struct Cyc_AssnDef_AssnMap _T2C9;struct Cyc_List_List*_T2CA;struct Cyc_Tctyp_CVTEnv _T2CB;struct _fat_ptr _T2CC;struct Cyc_Absyn_Exp*_T2CD;struct Cyc_AssnDef_ExistAssnFn**_T2CE;void**_T2CF;void*_T2D0;struct Cyc_Tctyp_CVTEnv _T2D1;struct Cyc_Absyn_Kind*_T2D2;struct Cyc_Absyn_Kind*_T2D3;void**_T2D4;void*_T2D5;intptr_t _T2D6;intptr_t _T2D7;intptr_t _T2D8;void*_T2D9;void**_T2DA;void*_T2DB;void*_T2DC;intptr_t _T2DD;void**_T2DE;struct Cyc_List_List*_T2DF;void**_T2E0;void*_T2E1;struct _fat_ptr _T2E2;void*_T2E3;struct Cyc_List_List*_T2E4;struct Cyc_List_List*_T2E5;struct Cyc_Tctyp_CVTEnv _T2E6;struct Cyc_List_List*_T2E7;void*_T2E8;struct _tuple15*_T2E9;intptr_t _T2EA;struct Cyc_Absyn_Tvar*_T2EB;void*_T2EC;int*_T2ED;unsigned _T2EE;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T2EF;struct Cyc_Absyn_Kind*_T2F0;struct Cyc_Absyn_Kind*_T2F1;enum Cyc_Absyn_KindQual _T2F2;int _T2F3;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T2F4;struct Cyc_Core_Opt**_T2F5;struct Cyc_Core_Opt**_T2F6;struct Cyc_Absyn_Kind*_T2F7;struct Cyc_Absyn_Kind*_T2F8;struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T2F9;struct Cyc_Absyn_Kind*_T2FA;struct Cyc_Absyn_Kind*_T2FB;enum Cyc_Absyn_KindQual _T2FC;int _T2FD;struct Cyc_List_List*_T2FE;struct Cyc_List_List*_T2FF;void*_T300;struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T301;struct Cyc_Core_Opt**_T302;struct Cyc_Core_Opt**_T303;struct Cyc_Core_Opt*_T304;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T305;struct Cyc_Absyn_Kind*_T306;struct Cyc_List_List*_T307;struct Cyc_Tctyp_CVTEnv _T308;struct Cyc_List_List*_T309;void*_T30A;struct _tuple16*_T30B;intptr_t _T30C;struct Cyc_Absyn_Kind*_T30D;enum Cyc_Absyn_KindQual _T30E;int _T30F;struct Cyc_List_List*_T310;struct Cyc_List_List*_T311;struct Cyc_List_List*_T312;void**_T313;struct Cyc_List_List**_T314;struct Cyc_List_List*_T315;struct Cyc_List_List**_T316;struct Cyc_List_List*_T317;void*_T318;struct Cyc_Absyn_Tvar*_T319;void*_T31A;int*_T31B;unsigned _T31C;struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T31D;struct Cyc_Core_Opt**_T31E;struct Cyc_Warn_String_Warn_Warg_struct _T31F;struct Cyc_Warn_Tvar_Warn_Warg_struct _T320;struct Cyc_List_List*_T321;void*_T322;struct Cyc_Warn_String_Warn_Warg_struct _T323;uintptr_t _T324;struct _fat_ptr _T325;struct Cyc_Core_Opt**_T326;struct Cyc_Absyn_Kind*_T327;struct Cyc_Absyn_Kind*_T328;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T329;struct Cyc_Core_Opt**_T32A;struct Cyc_Absyn_Kind*_T32B;struct Cyc_Absyn_Kind*_T32C;enum Cyc_Absyn_KindQual _T32D;int _T32E;struct Cyc_Core_Opt**_T32F;struct Cyc_Absyn_Kind*_T330;struct Cyc_Absyn_Kind*_T331;struct Cyc_Core_Opt**_T332;struct Cyc_Absyn_Kind*_T333;struct Cyc_Absyn_Kind*_T334;struct Cyc_Core_Opt**_T335;struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T336;struct Cyc_Absyn_Kind*_T337;struct Cyc_Absyn_Kind*_T338;enum Cyc_Absyn_KindQual _T339;struct Cyc_Warn_String_Warn_Warg_struct _T33A;uintptr_t _T33B;struct _fat_ptr _T33C;struct Cyc_List_List*_T33D;struct Cyc_Tctyp_CVTEnv _T33E;struct Cyc_List_List*_T33F;struct Cyc_List_List**_T340;struct Cyc_List_List*_T341;const struct _CycFn*_T342;struct Cyc_Tctyp_CVTEnv _T343;struct Cyc_List_List*_T344;struct Cyc_List_List**_T345;struct Cyc_List_List*_T346;const struct _CycFn*_T347;struct Cyc_Tctyp_CVTEnv _T348;struct Cyc_List_List*_T349;void*_T34A;struct _tuple15*_T34B;struct Cyc_Tctyp_CVTEnv _T34C;struct Cyc_List_List*_T34D;struct Cyc_Absyn_Tvar*_T34E;intptr_t _T34F;struct Cyc_List_List*_T350;struct Cyc_Tctyp_CVTEnv _T351;struct Cyc_List_List*_T352;void*_T353;struct _tuple16*_T354;struct Cyc_Tctyp_CVTEnv _T355;struct Cyc_List_List*_T356;void*_T357;intptr_t _T358;struct Cyc_List_List*_T359;struct Cyc_Tctyp_CVTEnv _T35A;struct Cyc_List_List*_T35B;uintptr_t _T35C;struct Cyc_Tctyp_CVTEnv _T35D;const struct _CycFn*_T35E;struct Cyc_List_List*_T35F;void*_T360;struct _tuple16*_T361;void*_T362;struct Cyc_Tctyp_CVTEnv _T363;struct Cyc_List_List*_T364;intptr_t _T365;struct Cyc_List_List*_T366;struct Cyc_List_List*_T367;void*_T368;struct Cyc_Tctyp_CVTEnv _T369;struct Cyc_List_List*_T36A;struct Cyc_Tctyp_CVTEnv _T36B;struct Cyc_List_List*_T36C;void*_T36D;struct Cyc_Absyn_Tqual*_T36E;const struct _CycFn*_T36F;struct Cyc_List_List*_T370;struct _fat_ptr*_T371;void*_T372;intptr_t _T373;struct Cyc_Warn_String_Warn_Warg_struct _T374;struct Cyc_Warn_String_Warn_Warg_struct _T375;struct _fat_ptr*_T376;uintptr_t _T377;struct _fat_ptr _T378;struct _fat_ptr*_T379;struct _fat_ptr _T37A;struct _fat_ptr _T37B;int _T37C;struct Cyc_List_List*_T37D;struct Cyc_Tctyp_CVTEnv _T37E;struct Cyc_Absyn_Kind*_T37F;struct Cyc_Absyn_Kind*_T380;void*_T381;intptr_t _T382;intptr_t _T383;struct Cyc_Absyn_Tqual*_T384;uintptr_t _T385;struct Cyc_Absyn_Tqual*_T386;intptr_t _T387;void*_T388;enum Cyc_Absyn_AggrKind _T389;int _T38A;struct Cyc_Warn_String_Warn_Warg_struct _T38B;uintptr_t _T38C;struct _fat_ptr _T38D;struct Cyc_Tc_TcContext*_T38E;struct Cyc_Tcenv_Tenv*_T38F;struct Cyc_Absyn_Exp*_T390;intptr_t _T391;struct Cyc_Warn_String_Warn_Warg_struct _T392;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T393;struct Cyc_Absyn_Exp*_T394;struct Cyc_Warn_String_Warn_Warg_struct _T395;uintptr_t _T396;struct _fat_ptr _T397;struct Cyc_List_List*_T398;struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T399;struct Cyc_AssnDef_ExistAssnFn**_T39A;struct Cyc_Tctyp_CVTEnv _T39B;struct Cyc_Absyn_Kind*_T39C;struct Cyc_Absyn_Vardecl*_T39D;void*_T39E;intptr_t _T39F;intptr_t _T3A0;struct Cyc_List_List*_T3A1;struct _tuple9*_T3A2;struct Cyc_Absyn_Vardecl*_T3A3;struct _tuple1*_T3A4;struct Cyc_Absyn_Vardecl*_T3A5;struct Cyc_Absyn_Vardecl*_T3A6;struct Cyc_List_List*_T3A7;struct Cyc_Tctyp_CVTEnv _T3A8;struct Cyc_Tcenv_Tenv*_T3A9;struct Cyc_Tcenv_Tenv*_T3AA;struct Cyc_Tcenv_Tenv*_T3AB;struct Cyc_Tcenv_Tenv*_T3AC;struct Cyc_Tcenv_Tenv*_T3AD;struct Cyc_Tcenv_Tenv*_T3AE;struct Cyc_Tcenv_Tenv*_T3AF;struct Cyc_List_List*_T3B0;struct Cyc_List_List*_T3B1;intptr_t _T3B2;struct Cyc_Warn_String_Warn_Warg_struct _T3B3;struct Cyc_Absyn_Exp*_T3B4;uintptr_t _T3B5;struct _fat_ptr _T3B6;struct Cyc_Tctyp_CVTEnv _T3B7;struct _fat_ptr _T3B8;struct Cyc_Absyn_Exp*_T3B9;struct Cyc_AssnDef_ExistAssnFn**_T3BA;struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T3BB;struct Cyc_List_List**_T3BC;struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T3BD;struct Cyc_Absyn_Typedefdecl**_T3BE;struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T3BF;void**_T3C0;void(*_T3C1)(void*env_void);struct _try_env280*_T3C2;int _T3C3;void*_T3C4;char**_T3C5;char*_T3C6;char*_T3C7;struct Cyc_Warn_String_Warn_Warg_struct _T3C8;struct Cyc_Warn_Qvar_Warn_Warg_struct _T3C9;uintptr_t _T3CA;struct _fat_ptr _T3CB;struct Cyc_Tctyp_CVTEnv _T3CC;struct Cyc_Absyn_Typedefdecl**_T3CD;struct Cyc_Tctyp_CVTEnv _T3CE;struct Cyc_List_List**_T3CF;struct Cyc_Absyn_Typedefdecl*_T3D0;struct Cyc_List_List*_T3D1;struct Cyc_Absyn_Kind*_T3D2;intptr_t _T3D3;struct _tuple1*_T3D4;struct Cyc_Absyn_Typedefdecl*_T3D5;struct Cyc_Absyn_Typedefdecl*_T3D6;void*_T3D7;uintptr_t _T3D8;struct Cyc_Absyn_Typedefdecl*_T3D9;void*_T3DA;struct Cyc_Absyn_Kind*_T3DB;struct Cyc_Absyn_Typedefdecl*_T3DC;struct Cyc_List_List**_T3DD;struct Cyc_List_List*_T3DE;struct _tuple19*_T3DF;struct Cyc_List_List*_T3E0;void*_T3E1;struct Cyc_List_List*_T3E2;struct Cyc_List_List*_T3E3;struct Cyc_List_List*_T3E4;void**_T3E5;struct Cyc_List_List*_T3E6;struct Cyc_Absyn_Typedefdecl*_T3E7;void*_T3E8;void*_T3E9;struct Cyc_Absyn_Kind*_T3EA;struct Cyc_Absyn_Kind*_T3EB;intptr_t _T3EC;struct Cyc_Warn_String_Warn_Warg_struct _T3ED;struct Cyc_Warn_Typ_Warn_Warg_struct _T3EE;struct Cyc_Warn_String_Warn_Warg_struct _T3EF;struct Cyc_Warn_Kind_Warn_Warg_struct _T3F0;struct Cyc_Warn_String_Warn_Warg_struct _T3F1;struct Cyc_Warn_Kind_Warn_Warg_struct _T3F2;uintptr_t _T3F3;struct _fat_ptr _T3F4;struct Cyc_Tctyp_CVTEnv _T3F5;struct Cyc_Tcenv_Tenv*_T3F6;uintptr_t _T3F7;struct Cyc_Tc_TcContext*_T3F8;_T0= env;_T3F8= _T0.ctx;_T1= env;_T3F7= _T1.loc;_T2= env;_T3F6= _T2.te;{struct Cyc_Tc_TcContext*ctx=_T3F8;uintptr_t loc=_T3F7;struct Cyc_Tcenv_Tenv*te=_T3F6;{
# 837
void*_T3F9=Cyc_Absyn_compress(t);struct _tuple1*_T3FA;enum Cyc_Absyn_AggrKind _T3FB;struct Cyc_List_List*_T3FC;struct Cyc_List_List*_T3FD;struct Cyc_Absyn_Vardecl*_T3FE;void*_T3FF;struct Cyc_Absyn_Exp*_T400;struct Cyc_Absyn_Exp*_T401;struct Cyc_Absyn_Exp*_T402;struct Cyc_Absyn_Exp*_T403;struct Cyc_List_List*_T404;struct Cyc_Absyn_VarargInfo*_T405;intptr_t _T406;struct Cyc_List_List*_T407;uintptr_t _T408;void*_T409;void*_T40A;void*_T40B;void*_T40C;void*_T40D;void*_T40E;const char*_T40F;void*_T410;void*_T411;_T3= (int*)_T3F9;_T4= *_T3;switch(_T4){case 0:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T412=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3F9;_T5= _T412->f1;_T411= (void*)_T5;_T6= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3F9;_T7= & _T6->f2;_T410= (struct Cyc_List_List**)_T7;}{void*c=_T411;struct Cyc_List_List**targsp=_T410;
# 839
env= Cyc_Tctyp_i_check_type_app(env,expected_kind,c,targsp,put_in_effect,allow_abs_aggr,t);goto _LL3;}case 3:{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T412=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T3F9;_T8= (struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T3F9;_T9= & _T8->f1;_T411= (struct Cyc_Core_Opt**)_T9;_T40F= _T412->f5;}{struct Cyc_Core_Opt**k=_T411;const char*name=_T40F;
# 843
if(name!=0)goto _TL11F;{struct Cyc_Warn_String_Warn_Warg_struct _T412;_T412.tag= 0;
({__typeof__(_tag_fat("Unnamed Cvar ",sizeof(char),14U))_T413=_tag_fat("Unnamed Cvar ",sizeof(char),14U);_T412.f1= _T413;});_TA= _T412;}{struct Cyc_Warn_String_Warn_Warg_struct _T412=_TA;{struct Cyc_Warn_Typ_Warn_Warg_struct _T413;_T413.tag= 2;_T413.f1= t;_TB= _T413;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T413=_TB;void*_T414[2];_T414[0]= & _T412;_T414[1]= & _T413;_TC= loc;_TD= _tag_fat(_T414,sizeof(void*),2);Cyc_Warn_err2(_TC,_TD);}}goto _TL120;_TL11F: _TL120: _TE= k;_TF= *_TE;
# 846
if(_TF==0)goto _TL123;else{goto _TL124;}_TL124: _T10= expected_kind;_T11= k;_T12= *_T11;_T13= _T12->v;_T14= (struct Cyc_Absyn_Kind*)_T13;_T15= 
Cyc_Kinds_kind_leq(_T10,_T14);
# 846
if(_T15)goto _TL125;else{goto _TL121;}_TL125: _T16= k;_T17= *_T16;_T18= 
_check_null(_T17);_T19= _T18->v;_T1A= (struct Cyc_Absyn_Kind*)_T19;_T1B= expected_kind;_T1C= Cyc_Kinds_kind_leq(_T1A,_T1B);
# 846
if(_T1C)goto _TL121;else{goto _TL123;}
# 848
_TL123: _T1D= k;({__typeof__(Cyc_Kinds_kind_to_opt(expected_kind))_T412=Cyc_Kinds_kind_to_opt(expected_kind);*_T1D= _T412;});goto _TL122;_TL121: _TL122: goto _LL3;}case 1:{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T412=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T3F9;_T1E= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T3F9;_T1F= & _T1E->f1;_T411= (struct Cyc_Core_Opt**)_T1F;_T20= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T3F9;_T21= & _T20->f2;_T410= (void**)_T21;}{struct Cyc_Core_Opt**k=_T411;void**ref=_T410;_T22= k;_T23= *_T22;
# 852
if(_T23==0)goto _TL128;else{goto _TL129;}_TL129: _T24= expected_kind;_T25= k;_T26= *_T25;_T27= _T26->v;_T28= (struct Cyc_Absyn_Kind*)_T27;_T29= 
Cyc_Kinds_kind_leq(_T24,_T28);
# 852
if(_T29)goto _TL12A;else{goto _TL126;}_TL12A: _T2A= k;_T2B= *_T2A;_T2C= 
_check_null(_T2B);_T2D= _T2C->v;_T2E= (struct Cyc_Absyn_Kind*)_T2D;_T2F= expected_kind;_T30= Cyc_Kinds_kind_leq(_T2E,_T2F);
# 852
if(_T30)goto _TL126;else{goto _TL128;}
# 854
_TL128: _T31= k;({__typeof__(Cyc_Kinds_kind_to_opt(expected_kind))_T412=Cyc_Kinds_kind_to_opt(expected_kind);*_T31= _T412;});goto _TL127;_TL126: _TL127: _T32= env;_T33= _T32.fn_result;
# 856
if(!_T33)goto _TL12B;_T34= env;_T35= _T34.generalize_evars;if(!_T35)goto _TL12B;_T36= expected_kind;_T37= _T36->kind;_T38= (int)_T37;
if(_T38!=3)goto _TL12D;_T39= te;_T3A= _T39->tempest_generalize;if(_T3A)goto _TL12D;else{goto _TL12F;}
_TL12F: _T3B= ref;*_T3B= Cyc_Absyn_heap_rgn_type;goto _LL3;
# 860
_TL12D: _T3C= expected_kind;_T3D= _T3C->kind;_T3E= (int)_T3D;if(_T3E!=7)goto _TL130;_T3F= te;_T40= _T3F->tempest_generalize;if(_T40)goto _TL130;else{goto _TL132;}
_TL132: _T41= ref;*_T41= Cyc_Absyn_al_qual_type;goto _LL3;_TL130: goto _TL12C;_TL12B: _TL12C: _T42= env;_T43= _T42.inst_type_evar;
# 866
if(!_T43)goto _TL133;_T44= expected_kind;_T45= _T44->kind;_T46= (int)_T45;if(_T46!=7)goto _TL133;_T47= te;_T48= _T47->tempest_generalize;if(_T48)goto _TL133;else{goto _TL135;}
_TL135: _T49= ref;*_T49= Cyc_Absyn_al_qual_type;goto _LL3;_TL133: _T4A= env;_T4B= _T4A.generalize_evars;
# 871
if(!_T4B)goto _TL136;_T4C= expected_kind;_T4D= _T4C->kind;_T4E= (int)_T4D;if(_T4E==5)goto _TL136;_T4F= expected_kind;_T50= _T4F->kind;_T51= (int)_T50;if(_T51==6)goto _TL136;{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T412=_cycalloc(sizeof(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct));_T412->tag= 2;
# 874
_T412->f1= 0;_T412->f2= expected_kind;_T52= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T412;}_T53= (void*)_T52;{struct Cyc_Absyn_Tvar*v=Cyc_Tcutil_new_tvar(_T53);_T54= ref;
({__typeof__(Cyc_Absyn_var_type(v))_T412=Cyc_Absyn_var_type(v);*_T54= _T412;});_T411= v;goto _LLB;}_TL136: _T55= env;_T56= _T55.free_evars;_T57= t;_T58= put_in_effect;
# 878
({__typeof__(Cyc_Tctyp_add_free_evar(_T56,_T57,_T58))_T412=Cyc_Tctyp_add_free_evar(_T56,_T57,_T58);env.free_evars= _T412;});goto _LL3;}case 2:{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T412=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T3F9;_T411= _T412->f1;}_LLB: {struct Cyc_Absyn_Tvar*v=_T411;_T59= v;_T5A= _T59->kind;{
# 881
void*_T412=Cyc_Kinds_compress_kb(_T5A);void*_T413;_T5B= (int*)_T412;_T5C= *_T5B;if(_T5C!=1)goto _TL138;{struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T414=(struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T412;_T5D= (struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T412;_T5E= & _T5D->f1;_T413= (struct Cyc_Core_Opt**)_T5E;}{struct Cyc_Core_Opt**f=(struct Cyc_Core_Opt**)_T413;_T5F= f;{struct Cyc_Core_Opt*_T414=_cycalloc(sizeof(struct Cyc_Core_Opt));{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T415=_cycalloc(sizeof(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct));_T415->tag= 2;
# 883
_T415->f1= 0;_T415->f2= expected_kind;_T61= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T415;}_T414->v= (void*)_T61;_T60= (struct Cyc_Core_Opt*)_T414;}*_T5F= _T60;goto _LL1E;}_TL138: goto _LL1E;_LL1E:;}_T62= loc;_T63= env;_T64= _T63.kind_env;_T65= v;_T66= env;_T67= _T66.allow_aqual_bounds;
# 890
({__typeof__(Cyc_Tctyp_add_free_tvar(_T62,_T64,_T65,_T67))_T412=Cyc_Tctyp_add_free_tvar(_T62,_T64,_T65,_T67);env.kind_env= _T412;});_T68= env;_T69= _T68.free_vars;_T6A= v;_T6B= put_in_effect;
# 893
({__typeof__(Cyc_Tctyp_fast_add_free_tvar_bool(_T69,_T6A,_T6B))_T412=Cyc_Tctyp_fast_add_free_tvar_bool(_T69,_T6A,_T6B);env.free_vars= _T412;});_T6C= v;_T6D= _T6C->kind;{
# 895
void*_T412=Cyc_Kinds_compress_kb(_T6D);struct Cyc_Absyn_Kind*_T413;void*_T414;_T6E= (int*)_T412;_T6F= *_T6E;if(_T6F!=2)goto _TL13A;{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T415=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T412;_T70= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T412;_T71= & _T70->f1;_T414= (struct Cyc_Core_Opt**)_T71;_T413= _T415->f2;}{struct Cyc_Core_Opt**f=(struct Cyc_Core_Opt**)_T414;struct Cyc_Absyn_Kind*k=_T413;_T72= 
# 897
Cyc_Kinds_kind_leq(expected_kind,k);if(!_T72)goto _TL13C;_T73= f;{struct Cyc_Core_Opt*_T415=_cycalloc(sizeof(struct Cyc_Core_Opt));{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T416=_cycalloc(sizeof(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct));_T416->tag= 2;
_T416->f1= 0;_T416->f2= expected_kind;_T75= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T416;}_T415->v= (void*)_T75;_T74= (struct Cyc_Core_Opt*)_T415;}*_T73= _T74;goto _TL13D;_TL13C: _TL13D: goto _LL23;}_TL13A: goto _LL23;_LL23:;}goto _LL3;}case 10:{struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T412=(struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T3F9;_T76= _T412->f1;{struct Cyc_Absyn_TypeDecl _T413=*_T76;_T411= _T413.r;}_T77= (struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T3F9;_T78= & _T77->f2;_T410= (void***)_T78;}{void*td=_T411;void***topt=_T410;_T79= 
# 908
Cyc_Absyn_compress(t);{void*new_typ=Cyc_Tcutil_copy_type(_T79);{struct Cyc_Absyn_Datatypedecl*_T412;struct Cyc_Absyn_Enumdecl*_T413;struct Cyc_Absyn_Aggrdecl*_T414;_T7A= td;_T7B= (int*)_T7A;_T7C= *_T7B;switch(_T7C){case 0: _T7D= td;{struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct*_T415=(struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct*)_T7D;_T414= _T415->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_T414;_T7E= env;_T7F= _T7E.te;_T80= _T7F->in_extern_c_include;
# 911
if(!_T80)goto _TL13F;_T81= ad;
_T81->sc= 4U;goto _TL140;_TL13F: _TL140:
 Cyc_Tc_tcAggrdecl(ctx,te,loc,ad);goto _LL28;}case 1: _T82= td;{struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct*_T415=(struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct*)_T82;_T413= _T415->f1;}{struct Cyc_Absyn_Enumdecl*ed=_T413;_T83= env;_T84= _T83.te;_T85= _T84->in_extern_c_include;
# 916
if(!_T85)goto _TL141;_T86= ed;
_T86->sc= 4U;goto _TL142;_TL141: _TL142:
 Cyc_Tc_tcEnumdecl(ctx,te,loc,ed);goto _LL28;}default: _T87= td;{struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct*_T415=(struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct*)_T87;_T412= _T415->f1;}{struct Cyc_Absyn_Datatypedecl*dd=_T412;
# 921
Cyc_Tc_tcDatatypedecl(ctx,te,loc,dd);goto _LL28;}}_LL28:;}_T88= topt;{void**_T412=_cycalloc(sizeof(void*));
# 924
*_T412= new_typ;_T89= (void**)_T412;}*_T88= _T89;_T8A= 
Cyc_Tctyp_i_check_type(env,expected_kind,new_typ,put_in_effect,allow_abs_aggr);return _T8A;}}case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T412=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T3F9;_T8B= _T412->f1;_T411= _T8B.elt_type;_T8C= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T3F9;_T8D= & _T8C->f1.elt_tq;_T410= (struct Cyc_Absyn_Tqual*)_T8D;_T8E= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T3F9;_T8F= & _T8E->f1.ptr_atts.eff;_T40E= (void**)_T8F;_T90= _T412->f1;_T91= _T90.ptr_atts;_T40D= _T91.nullable;_T92= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T3F9;_T93= & _T92->f1.ptr_atts.bounds;_T40C= (void**)_T93;_T94= _T412->f1;_T95= _T94.ptr_atts;_T40B= _T95.zero_term;_T96= _T412->f1;_T97= _T96.ptr_atts;_T40A= _T97.autoreleased;_T98= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T3F9;_T99= & _T98->f1.ptr_atts.aqual;_T409= (void**)_T99;}{void*t1=_T411;struct Cyc_Absyn_Tqual*tqp=_T410;void**eff_type=_T40E;void*nullable=_T40D;void**b=_T40C;void*zt=_T40B;void*rel=_T40A;void**aq=_T409;_T9A= aq;{
# 931
void*override_aq=*_T9A;_T9B= eff_type;{
void*_T412=*_T9B;_T9C= (int*)_T412;_T9D= *_T9C;if(_T9D!=0)goto _TL143;_T9E= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T412;_T9F= _T9E->f1;_TA0= (int*)_T9F;_TA1= *_TA0;switch(_TA1){case 7: _TA2= eff_type;
# 934
*_TA2= Cyc_Absyn_heap_rgn_type;
override_aq= Cyc_Absyn_un_qual_type;goto _LL2F;case 8: _TA3= eff_type;
# 938
*_TA3= Cyc_Absyn_heap_rgn_type;
override_aq= Cyc_Absyn_rc_qual_type;goto _LL2F;default: goto _LL34;}goto _TL144;_TL143: _LL34: goto _LL2F;_TL144: _LL2F:;}_TA4= override_aq;_TA5= aq;_TA6= *_TA5;
# 944
if(_TA4==_TA6)goto _TL146;_TA7= aq;{
void*_T412=*_TA7;struct Cyc_List_List*_T413;_TA8= (int*)_T412;_TA9= *_TA8;if(_TA9!=0)goto _TL148;_TAA= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T412;_TAB= _TAA->f1;_TAC= (int*)_TAB;_TAD= *_TAC;if(_TAD!=17)goto _TL14A;_TAE= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T412;_TAF= _TAE->f2;if(_TAF==0)goto _TL14C;_TB0= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T412;_TB1= _TB0->f2;_TB2= (struct Cyc_List_List*)_TB1;_TB3= _TB2->hd;_TB4= (int*)_TB3;_TB5= *_TB4;if(_TB5!=1)goto _TL14E;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T414=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T412;_TB6= _T414->f2;{struct Cyc_List_List _T415=*_TB6;_T413= _T415.tl;}}{struct Cyc_List_List*bnd=_T413;goto _LL36;}_TL14E: goto _LL39;_TL14C: goto _LL39;_TL14A: goto _LL39;_TL148: _LL39:{struct Cyc_Warn_String_Warn_Warg_struct _T414;_T414.tag= 0;
# 949
({__typeof__(_tag_fat("`U and `RC shorthands override explicit aqual",sizeof(char),46U))_T415=_tag_fat("`U and `RC shorthands override explicit aqual",sizeof(char),46U);_T414.f1= _T415;});_TB7= _T414;}{struct Cyc_Warn_String_Warn_Warg_struct _T414=_TB7;void*_T415[1];_T415[0]= & _T414;_TB8= loc;_TB9= _tag_fat(_T415,sizeof(void*),1);Cyc_Warn_warn2(_TB8,_TB9);}_LL36:;}_TBA= aq;
# 951
*_TBA= override_aq;goto _TL147;_TL146: _TL147:
# 953
 Cyc_Tctyp_check_constrain_ptrbnd(loc,t,expected_kind);_TBB= env;_TBC= & Cyc_Kinds_ak;_TBD= (struct Cyc_Absyn_Kind*)_TBC;_TBE= t1;_TBF= (intptr_t)1;_TC0= (intptr_t)1;
env= Cyc_Tctyp_i_check_type(_TBB,_TBD,_TBE,_TBF,_TC0);_TC1= env;_TC2= & Cyc_Kinds_ek;_TC3= (struct Cyc_Absyn_Kind*)_TC2;_TC4= eff_type;_TC5= *_TC4;_TC6= (intptr_t)1;_TC7= (intptr_t)1;
# 956
env= Cyc_Tctyp_i_check_type(_TC1,_TC3,_TC5,_TC6,_TC7);_TC8= env;_TC9= & Cyc_Kinds_boolk;_TCA= (struct Cyc_Absyn_Kind*)_TC9;_TCB= zt;_TCC= (intptr_t)0;_TCD= (intptr_t)1;
env= Cyc_Tctyp_i_check_type(_TC8,_TCA,_TCB,_TCC,_TCD);_TCE= env;_TCF= & Cyc_Kinds_boolk;_TD0= (struct Cyc_Absyn_Kind*)_TCF;_TD1= nullable;_TD2= (intptr_t)0;_TD3= (intptr_t)1;
env= Cyc_Tctyp_i_check_type(_TCE,_TD0,_TD1,_TD2,_TD3);_TD4= env;_TD5= & Cyc_Kinds_ptrbk;_TD6= (struct Cyc_Absyn_Kind*)_TD5;_TD7= b;_TD8= *_TD7;_TD9= (intptr_t)0;_TDA= allow_abs_aggr;
env= Cyc_Tctyp_i_check_type(_TD4,_TD6,_TD8,_TD9,_TDA);_TDB= env;_TDC= & Cyc_Kinds_boolk;_TDD= (struct Cyc_Absyn_Kind*)_TDC;_TDE= rel;_TDF= (intptr_t)0;_TE0= (intptr_t)1;
env= Cyc_Tctyp_i_check_type(_TDB,_TDD,_TDE,_TDF,_TE0);_TE1= aq;{
void*_T412=*_TE1;struct Cyc_List_List*_T413;_TE2= (int*)_T412;_TE3= *_TE2;if(_TE3!=0)goto _TL150;_TE4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T412;_TE5= _TE4->f1;_TE6= (int*)_TE5;_TE7= *_TE6;if(_TE7!=17)goto _TL152;_TE8= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T412;_TE9= _TE8->f2;if(_TE9==0)goto _TL154;_TEA= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T412;_TEB= _TEA->f2;_TEC= (struct Cyc_List_List*)_TEB;_TED= _TEC->hd;_TEE= (int*)_TED;_TEF= *_TEE;if(_TEF!=1)goto _TL156;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T414=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T412;_TF0= _T414->f2;{struct Cyc_List_List _T415=*_TF0;_T413= _T415.tl;}}{struct Cyc_List_List*bnd=_T413;_TF1= env;_TF2= _TF1.def_aliasable;
# 965
if(!_TF2)goto _TL158;_TF3= aq;
*_TF3= Cyc_Absyn_al_qual_type;goto _TL159;
# 968
_TL158: _TF4= _check_null(bnd);_TF5= Cyc_Absyn_rtd_qual_type;_TF4->hd= (void*)_TF5;_TL159: goto _LL3B;}_TL156: goto _LL3E;_TL154: goto _LL3E;_TL152: goto _LL3E;_TL150: _LL3E: goto _LL3B;_LL3B:;}_TF6= env;_TF7= & Cyc_Kinds_aqk;_TF8= (struct Cyc_Absyn_Kind*)_TF7;_TF9= aq;_TFA= *_TF9;_TFB= (intptr_t)0;_TFC= (intptr_t)1;
# 975
env= Cyc_Tctyp_i_check_type(_TF6,_TF8,_TFA,_TFB,_TFC);_TFD= tqp;_TFE= env;_TFF= _TFE.loc;_T100= tqp;_T101= _T100->print_const;_T102= t1;
({__typeof__(Cyc_Tcutil_extract_const_from_typedef(_TFF,_T101,_T102))_T412=Cyc_Tcutil_extract_const_from_typedef(_TFF,_T101,_T102);_TFD->real_const= _T412;});_T103= zt;_T105= 
# 980
Cyc_Tcutil_is_char_type(t1);if(!_T105)goto _TL15A;_T104= Cyc_Absyn_true_type;goto _TL15B;_TL15A: _T104= Cyc_Absyn_false_type;_TL15B: Cyc_Unify_unify(_T103,_T104);_T106= (intptr_t)0;_T107= zt;{
intptr_t is_zero_terminated=Cyc_Absyn_type2bool(_T106,_T107);_T108= is_zero_terminated;
if(!_T108)goto _TL15C;_T109= Cyc_Tcutil_admits_zero(t1);if(_T109)goto _TL15C;else{goto _TL15E;}
_TL15E:{struct Cyc_Warn_String_Warn_Warg_struct _T412;_T412.tag= 0;({__typeof__(_tag_fat("cannot have a pointer to zero-terminated ",sizeof(char),42U))_T413=_tag_fat("cannot have a pointer to zero-terminated ",sizeof(char),42U);_T412.f1= _T413;});_T10A= _T412;}{struct Cyc_Warn_String_Warn_Warg_struct _T412=_T10A;{struct Cyc_Warn_Typ_Warn_Warg_struct _T413;_T413.tag= 2;_T413.f1= t1;_T10B= _T413;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T413=_T10B;{struct Cyc_Warn_String_Warn_Warg_struct _T414;_T414.tag= 0;({__typeof__(_tag_fat(" elements",sizeof(char),10U))_T415=_tag_fat(" elements",sizeof(char),10U);_T414.f1= _T415;});_T10C= _T414;}{struct Cyc_Warn_String_Warn_Warg_struct _T414=_T10C;void*_T415[3];_T415[0]= & _T412;_T415[1]= & _T413;_T415[2]= & _T414;_T10D= loc;_T10E= _tag_fat(_T415,sizeof(void*),3);Cyc_Warn_err2(_T10D,_T10E);}}}goto _TL15D;_TL15C: _TL15D: _T10F= b;_T110= *_T10F;_T111= 
# 986
Cyc_Tcutil_is_cvar_type(_T110);if(_T111)goto _TL15F;else{goto _TL161;}
_TL161: _T112= Cyc_Absyn_bounds_one();_T113= b;_T114= *_T113;{struct Cyc_Absyn_Exp*e=Cyc_Tcutil_get_bounds_exp(_T112,_T114);
if(e==0)goto _TL162;{
struct _tuple14 _T412=Cyc_Evexp_eval_const_uint_exp(e);intptr_t _T413;unsigned _T414;_T414= _T412.f0;_T413= _T412.f1;{unsigned sz=_T414;intptr_t known=_T413;_T115= is_zero_terminated;
if(!_T115)goto _TL164;_T116= known;if(_T116)goto _TL167;else{goto _TL166;}_TL167: if(sz < 1U)goto _TL166;else{goto _TL164;}
_TL166:{struct Cyc_Warn_String_Warn_Warg_struct _T415;_T415.tag= 0;({__typeof__(_tag_fat("zero-terminated pointer cannot point to empty sequence",sizeof(char),55U))_T416=_tag_fat("zero-terminated pointer cannot point to empty sequence",sizeof(char),55U);_T415.f1= _T416;});_T117= _T415;}{struct Cyc_Warn_String_Warn_Warg_struct _T415=_T117;void*_T416[1];_T416[0]= & _T415;_T118= loc;_T119= _tag_fat(_T416,sizeof(void*),1);Cyc_Warn_err2(_T118,_T119);}goto _TL165;_TL164: _TL165:;}}goto _TL163;_TL162: _TL163:;}goto _TL160;_TL15F: _TL160: goto _LL3;}}}case 9:{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T412=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_T3F9;_T411= _T412->f1;}{struct Cyc_Absyn_Exp*e=_T411;_T11A= ctx;_T11B= 
# 999
Cyc_Tcenv_allow_valueof(te);_T11C= e;Cyc_Tcexp_tcExp(_T11A,_T11B,0,_T11C);_T11D= 
Cyc_Tcutil_coerce_uint_type(e);if(_T11D)goto _TL168;else{goto _TL16A;}
_TL16A:{struct Cyc_Warn_String_Warn_Warg_struct _T412;_T412.tag= 0;({__typeof__(_tag_fat("valueof_t requires an int expression",sizeof(char),37U))_T413=_tag_fat("valueof_t requires an int expression",sizeof(char),37U);_T412.f1= _T413;});_T11E= _T412;}{struct Cyc_Warn_String_Warn_Warg_struct _T412=_T11E;void*_T413[1];_T413[0]= & _T412;_T11F= loc;_T120= _tag_fat(_T413,sizeof(void*),1);Cyc_Warn_err2(_T11F,_T120);}goto _TL169;_TL168: _TL169:
 env= Cyc_Tctyp_i_check_type_level_exp(e,env);goto _LL3;}case 11:{struct Cyc_Absyn_TypeofType_Absyn_Type_struct*_T412=(struct Cyc_Absyn_TypeofType_Absyn_Type_struct*)_T3F9;_T411= _T412->f1;}{struct Cyc_Absyn_Exp*e=_T411;_T121= ctx;_T122= 
# 1008
Cyc_Tcenv_allow_valueof(te);_T123= e;Cyc_Tcexp_tcExp(_T121,_T122,0,_T123);goto _LL3;}case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T412=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T3F9;_T124= _T412->f1;_T411= _T124.elt_type;_T125= (struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T3F9;_T126= & _T125->f1.tq;_T410= (struct Cyc_Absyn_Tqual*)_T126;_T127= (struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T3F9;_T128= & _T127->f1.num_elts;_T40E= (struct Cyc_Absyn_Exp**)_T128;_T129= _T412->f1;_T40D= _T129.zero_term;_T12A= _T412->f1;_T408= _T12A.zt_loc;}{void*t1=_T411;struct Cyc_Absyn_Tqual*tqp=_T410;struct Cyc_Absyn_Exp**eptr=_T40E;void*zt=_T40D;uintptr_t ztl=_T408;_T12B= eptr;{
# 1013
struct Cyc_Absyn_Exp*e=*_T12B;_T12C= env;_T12D= & Cyc_Kinds_mk;_T12E= (struct Cyc_Absyn_Kind*)_T12D;_T12F= t1;_T130= (intptr_t)1;_T131= allow_abs_aggr;
env= Cyc_Tctyp_i_check_type(_T12C,_T12E,_T12F,_T130,_T131);_T132= tqp;_T133= loc;_T134= tqp;_T135= _T134->print_const;_T136= t1;
({__typeof__(Cyc_Tcutil_extract_const_from_typedef(_T133,_T135,_T136))_T412=Cyc_Tcutil_extract_const_from_typedef(_T133,_T135,_T136);_T132->real_const= _T412;});_T137= (intptr_t)0;_T138= zt;{
# 1017
intptr_t is_zero_terminated=Cyc_Tcutil_force_type2bool(_T137,_T138);_T139= is_zero_terminated;
if(!_T139)goto _TL16B;_T13A= 
# 1020
Cyc_Tcutil_admits_zero(t1);if(_T13A)goto _TL16D;else{goto _TL16F;}
_TL16F:{struct Cyc_Warn_String_Warn_Warg_struct _T412;_T412.tag= 0;({__typeof__(_tag_fat("cannot have a zero-terminated array of ",sizeof(char),40U))_T413=_tag_fat("cannot have a zero-terminated array of ",sizeof(char),40U);_T412.f1= _T413;});_T13B= _T412;}{struct Cyc_Warn_String_Warn_Warg_struct _T412=_T13B;{struct Cyc_Warn_Typ_Warn_Warg_struct _T413;_T413.tag= 2;_T413.f1= t1;_T13C= _T413;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T413=_T13C;{struct Cyc_Warn_String_Warn_Warg_struct _T414;_T414.tag= 0;({__typeof__(_tag_fat(" elements",sizeof(char),10U))_T415=_tag_fat(" elements",sizeof(char),10U);_T414.f1= _T415;});_T13D= _T414;}{struct Cyc_Warn_String_Warn_Warg_struct _T414=_T13D;void*_T415[3];_T415[0]= & _T412;_T415[1]= & _T413;_T415[2]= & _T414;_T13E= loc;_T13F= _tag_fat(_T415,sizeof(void*),3);Cyc_Warn_err2(_T13E,_T13F);}}}goto _TL16E;_TL16D: _TL16E: goto _TL16C;_TL16B: _TL16C:
# 1025
 if(e!=0)goto _TL170;_T140= is_zero_terminated;
# 1028
if(_T140)goto _TL172;else{goto _TL174;}
# 1030
_TL174:{struct Cyc_Warn_String_Warn_Warg_struct _T412;_T412.tag= 0;({__typeof__(_tag_fat("array bound defaults to 1 here",sizeof(char),31U))_T413=_tag_fat("array bound defaults to 1 here",sizeof(char),31U);_T412.f1= _T413;});_T141= _T412;}{struct Cyc_Warn_String_Warn_Warg_struct _T412=_T141;void*_T413[1];_T413[0]= & _T412;_T142= loc;_T143= _tag_fat(_T413,sizeof(void*),1);Cyc_Warn_warn2(_T142,_T143);}goto _TL173;_TL172: _TL173: _T144= eptr;_T145= (uintptr_t)0U;
e= Cyc_Absyn_uint_exp(1U,_T145);*_T144= e;goto _TL171;_TL170: _TL171: _T146= ctx;_T147= 
# 1033
Cyc_Tcenv_allow_valueof(te);_T148= e;Cyc_Tcexp_tcExp(_T146,_T147,0,_T148);_T149= 
Cyc_Tcutil_coerce_uint_type(e);if(_T149)goto _TL175;else{goto _TL177;}
_TL177:{struct Cyc_Warn_String_Warn_Warg_struct _T412;_T412.tag= 0;({__typeof__(_tag_fat("array bounds expression is not an unsigned int",sizeof(char),47U))_T413=_tag_fat("array bounds expression is not an unsigned int",sizeof(char),47U);_T412.f1= _T413;});_T14A= _T412;}{struct Cyc_Warn_String_Warn_Warg_struct _T412=_T14A;void*_T413[1];_T413[0]= & _T412;_T14B= loc;_T14C= _tag_fat(_T413,sizeof(void*),1);Cyc_Warn_err2(_T14B,_T14C);}goto _TL176;_TL175: _TL176:
 env= Cyc_Tctyp_i_check_type_level_exp(e,env);{
struct _tuple14 _T412=Cyc_Evexp_eval_const_uint_exp(e);intptr_t _T413;unsigned _T414;_T414= _T412.f0;_T413= _T412.f1;{unsigned sz=_T414;intptr_t known=_T413;_T14D= is_zero_terminated;
# 1039
if(!_T14D)goto _TL178;_T14E= known;if(!_T14E)goto _TL178;if(sz >= 1U)goto _TL178;{struct Cyc_Warn_String_Warn_Warg_struct _T415;_T415.tag= 0;
({__typeof__(_tag_fat("zero terminated array cannot have zero elements",sizeof(char),48U))_T416=_tag_fat("zero terminated array cannot have zero elements",sizeof(char),48U);_T415.f1= _T416;});_T14F= _T415;}{struct Cyc_Warn_String_Warn_Warg_struct _T415=_T14F;void*_T416[1];_T416[0]= & _T415;_T150= loc;_T151= _tag_fat(_T416,sizeof(void*),1);Cyc_Warn_warn2(_T150,_T151);}goto _TL179;_TL178: _TL179: goto _LL3;}}}}}case 6:{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T412=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T3F9;_T152= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T3F9;_T153= & _T152->f1.tvars;_T411= (struct Cyc_List_List**)_T153;_T154= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T3F9;_T155= & _T154->f1.effect;_T410= (void**)_T155;_T156= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T3F9;_T157= & _T156->f1.ret_tqual;_T40E= (struct Cyc_Absyn_Tqual*)_T157;_T158= _T412->f1;_T40D= _T158.ret_type;_T159= _T412->f1;_T407= _T159.args;_T15A= _T412->f1;_T406= _T15A.c_varargs;_T15B= _T412->f1;_T405= _T15B.cyc_varargs;_T15C= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T3F9;_T15D= & _T15C->f1.qual_bnd;_T40C= (struct Cyc_List_List**)_T15D;_T15E= _T412->f1;_T404= _T15E.attributes;_T15F= _T412->f1;_T403= _T15F.checks_clause;_T160= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T3F9;_T161= & _T160->f1.checks_assn;_T40B= (struct Cyc_AssnDef_ExistAssnFn**)_T161;_T162= _T412->f1;_T402= _T162.requires_clause;_T163= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T3F9;_T164= & _T163->f1.requires_assn;_T40A= (struct Cyc_AssnDef_ExistAssnFn**)_T164;_T165= _T412->f1;_T401= _T165.ensures_clause;_T166= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T3F9;_T167= & _T166->f1.ensures_assn;_T409= (struct Cyc_AssnDef_ExistAssnFn**)_T167;_T168= _T412->f1;_T400= _T168.throws_clause;_T169= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T3F9;_T16A= & _T169->f1.throws_assn;_T3FF= (struct Cyc_AssnDef_ExistAssnFn**)_T16A;_T16B= _T412->f1;_T3FE= _T16B.return_value;_T16C= _T412->f1;_T3FD= _T16C.arg_vardecls;_T16D= _T412->f1;_T3FC= _T16D.effconstr;}{struct Cyc_List_List**btvs=_T411;void**eff=_T410;struct Cyc_Absyn_Tqual*rtq=_T40E;void*tr=_T40D;struct Cyc_List_List*args=_T407;intptr_t c_vararg=_T406;struct Cyc_Absyn_VarargInfo*cyc_vararg=_T405;struct Cyc_List_List**qb=(struct Cyc_List_List**)_T40C;struct Cyc_List_List*atts=_T404;struct Cyc_Absyn_Exp*chk=_T403;struct Cyc_AssnDef_ExistAssnFn**chk_relns=(struct Cyc_AssnDef_ExistAssnFn**)_T40B;struct Cyc_Absyn_Exp*req=_T402;struct Cyc_AssnDef_ExistAssnFn**req_relns=(struct Cyc_AssnDef_ExistAssnFn**)_T40A;struct Cyc_Absyn_Exp*ens=_T401;struct Cyc_AssnDef_ExistAssnFn**ens_relns=(struct Cyc_AssnDef_ExistAssnFn**)_T409;struct Cyc_Absyn_Exp*thrws=_T400;struct Cyc_AssnDef_ExistAssnFn**thrws_relns=(struct Cyc_AssnDef_ExistAssnFn**)_T3FF;struct Cyc_Absyn_Vardecl*return_vd=_T3FE;struct Cyc_List_List*arg_vds=_T3FD;struct Cyc_List_List*effc=_T3FC;
# 1053
int num_formats=0;
int is_cdecl=0;
int is_stdcall=0;
int is_fastcall=0;
enum Cyc_Absyn_Format_Type ft=0U;
int fmt_desc_arg=- 1;
int fmt_arg_start=- 1;
_TL17D: if(atts!=0)goto _TL17B;else{goto _TL17C;}
_TL17B: _T16E= atts;{void*_T412=_T16E->hd;int _T413;int _T414;enum Cyc_Absyn_Format_Type _T415;_T16F= (int*)_T412;_T170= *_T16F;switch(_T170){case 1:
# 1063
 is_stdcall= 1;goto _LL46;case 2:
# 1066
 is_cdecl= 1;goto _LL46;case 3:
# 1069
 is_fastcall= 1;goto _LL46;case 20:{struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*_T416=(struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*)_T412;_T415= _T416->f1;_T414= _T416->f2;_T413= _T416->f3;}{enum Cyc_Absyn_Format_Type fmttype=_T415;int i=_T414;int j=_T413;
# 1072
num_formats= num_formats + 1;
ft= fmttype;
fmt_desc_arg= i;
fmt_arg_start= j;goto _LL46;}default: _T171= atts;_T172= _T171->hd;_T173= 
# 1078
Cyc_Atts_fntype_att(_T172);if(_T173)goto _TL17F;else{goto _TL181;}
_TL181:{struct Cyc_Warn_String_Warn_Warg_struct _T416;_T416.tag= 0;({__typeof__(_tag_fat("bad function type attribute ",sizeof(char),29U))_T417=_tag_fat("bad function type attribute ",sizeof(char),29U);_T416.f1= _T417;});_T174= _T416;}{struct Cyc_Warn_String_Warn_Warg_struct _T416=_T174;{struct Cyc_Warn_Attribute_Warn_Warg_struct _T417;_T417.tag= 10;_T176= atts;_T417.f1= _T176->hd;_T175= _T417;}{struct Cyc_Warn_Attribute_Warn_Warg_struct _T417=_T175;void*_T418[2];_T418[0]= & _T416;_T418[1]= & _T417;_T177= loc;_T178= _tag_fat(_T418,sizeof(void*),2);Cyc_Warn_err2(_T177,_T178);}}goto _TL180;_TL17F: _TL180:;}_LL46:;}_T179= atts;
# 1060
atts= _T179->tl;goto _TL17D;_TL17C: _T17A= is_stdcall + is_cdecl;_T17B= is_fastcall;_T17C= _T17A + _T17B;
# 1081
if(_T17C <= 1)goto _TL182;{struct Cyc_Warn_String_Warn_Warg_struct _T412;_T412.tag= 0;
({__typeof__(_tag_fat("function can't have multiple calling conventions",sizeof(char),49U))_T413=_tag_fat("function can't have multiple calling conventions",sizeof(char),49U);_T412.f1= _T413;});_T17D= _T412;}{struct Cyc_Warn_String_Warn_Warg_struct _T412=_T17D;void*_T413[1];_T413[0]= & _T412;_T17E= loc;_T17F= _tag_fat(_T413,sizeof(void*),1);Cyc_Warn_err2(_T17E,_T17F);}goto _TL183;_TL182: _TL183:
 if(num_formats <= 1)goto _TL184;{struct Cyc_Warn_String_Warn_Warg_struct _T412;_T412.tag= 0;
({__typeof__(_tag_fat("function can't have multiple format attributes",sizeof(char),47U))_T413=_tag_fat("function can't have multiple format attributes",sizeof(char),47U);_T412.f1= _T413;});_T180= _T412;}{struct Cyc_Warn_String_Warn_Warg_struct _T412=_T180;void*_T413[1];_T413[0]= & _T412;_T181= loc;_T182= _tag_fat(_T413,sizeof(void*),1);Cyc_Warn_err2(_T181,_T182);}goto _TL185;_TL184: _TL185: _T183= loc;_T184= btvs;_T185= *_T184;
# 1088
Cyc_Tcutil_check_unique_tvars(_T183,_T185);_T186= btvs;{
struct Cyc_List_List*b=*_T186;_TL189: if(b!=0)goto _TL187;else{goto _TL188;}
_TL187: _T187= b;_T188= _T187->hd;_T189= (struct Cyc_Absyn_Tvar*)_T188;({__typeof__(Cyc_Tcutil_new_tvar_id())_T412=Cyc_Tcutil_new_tvar_id();_T189->identity= _T412;});_T18A= env;_T18B= _T18A.kind_env;_T18C= b;_T18D= _T18C->hd;_T18E= (struct Cyc_Absyn_Tvar*)_T18D;
({__typeof__(Cyc_Tctyp_add_bound_tvar(_T18B,_T18E))_T412=Cyc_Tctyp_add_bound_tvar(_T18B,_T18E);env.kind_env= _T412;});_T18F= b;_T190= _T18F->hd;_T191= (struct Cyc_Absyn_Tvar*)_T190;_T192= _T191->kind;{
void*_T412=Cyc_Kinds_compress_kb(_T192);_T193= (int*)_T412;_T194= *_T193;if(_T194!=0)goto _TL18A;_T195= (struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T412;_T196= _T195->f1;_T197= (struct Cyc_Absyn_Kind*)_T196;_T198= _T197->kind;if(_T198!=Cyc_Absyn_MemKind)goto _TL18C;{struct Cyc_Warn_String_Warn_Warg_struct _T413;_T413.tag= 0;
# 1094
({__typeof__(_tag_fat("function abstracts Mem type variable ",sizeof(char),38U))_T414=_tag_fat("function abstracts Mem type variable ",sizeof(char),38U);_T413.f1= _T414;});_T199= _T413;}{struct Cyc_Warn_String_Warn_Warg_struct _T413=_T199;{struct Cyc_Warn_Tvar_Warn_Warg_struct _T414;_T414.tag= 7;_T19B= b;_T19C= _T19B->hd;_T414.f1= (struct Cyc_Absyn_Tvar*)_T19C;_T19A= _T414;}{struct Cyc_Warn_Tvar_Warn_Warg_struct _T414=_T19A;void*_T415[2];_T415[0]= & _T413;_T415[1]= & _T414;_T19D= loc;_T19E= _tag_fat(_T415,sizeof(void*),2);Cyc_Warn_err2(_T19D,_T19E);}}goto _LL51;_TL18C: goto _LL54;_TL18A: _LL54: goto _LL51;_LL51:;}_T19F= b;
# 1089
b= _T19F->tl;goto _TL189;_TL188:;}{struct Cyc_Tctyp_CVTEnv _T412;_T1A1= env;
# 1102
_T412.ctx= _T1A1.ctx;_T412.loc= loc;_T412.te= te;_T1A2= env;_T412.kind_env= _T1A2.kind_env;_T412.fn_result= (intptr_t)1;_T412.def_aliasable= (intptr_t)1;_T412.inst_type_evar= (intptr_t)0;_T1A3= env;_T412.generalize_evars= _T1A3.generalize_evars;
_T412.allow_aqual_bounds= (intptr_t)1;_T412.free_vars= 0;_T412.free_evars= 0;_T412.free_qualvars= 0;_T1A0= _T412;}{
# 1102
struct Cyc_Tctyp_CVTEnv new_env=_T1A0;_T1A4= new_env;_T1A5= & Cyc_Kinds_mk;_T1A6= (struct Cyc_Absyn_Kind*)_T1A5;_T1A7= tr;_T1A8= (intptr_t)1;_T1A9= (intptr_t)1;
# 1104
new_env= Cyc_Tctyp_i_check_type(_T1A4,_T1A6,_T1A7,_T1A8,_T1A9);_T1AA= rtq;_T1AB= loc;_T1AC= rtq;_T1AD= _T1AC->print_const;_T1AE= tr;
({__typeof__(Cyc_Tcutil_extract_const_from_typedef(_T1AB,_T1AD,_T1AE))_T412=Cyc_Tcutil_extract_const_from_typedef(_T1AB,_T1AD,_T1AE);_T1AA->real_const= _T412;});
new_env.fn_result= (intptr_t)0;{
# 1111
struct Cyc_List_List*a=args;_TL191: if(a!=0)goto _TL18F;else{goto _TL190;}
_TL18F: _T1AF= a;_T1B0= _T1AF->hd;{struct _tuple9*trip=(struct _tuple9*)_T1B0;_T1B1= trip;_T1B2= *_T1B1;{
void*t=_T1B2.f2;_T1B3= new_env;_T1B4= & Cyc_Kinds_mk;_T1B5= (struct Cyc_Absyn_Kind*)_T1B4;_T1B6= t;_T1B7= (intptr_t)1;_T1B8= (intptr_t)1;
new_env= Cyc_Tctyp_i_check_type(_T1B3,_T1B5,_T1B6,_T1B7,_T1B8);_T1B9= loc;_T1BA= trip;_T1BB= *_T1BA;_T1BC= _T1BB.f1;_T1BD= _T1BC.print_const;_T1BE= t;{
intptr_t ec=Cyc_Tcutil_extract_const_from_typedef(_T1B9,_T1BD,_T1BE);_T1BF= trip;
(*_T1BF).f1.real_const= ec;_T1C0= 
# 1119
Cyc_Tcutil_is_array_type(t);if(!_T1C0)goto _TL192;{
# 1121
void*ptr_rgn=Cyc_Absyn_new_evar(0,0);_T1C1= new_env;_T1C2= & Cyc_Kinds_ek;_T1C3= (struct Cyc_Absyn_Kind*)_T1C2;_T1C4= ptr_rgn;_T1C5= (intptr_t)1;_T1C6= (intptr_t)1;
new_env= Cyc_Tctyp_i_check_type(_T1C1,_T1C3,_T1C4,_T1C5,_T1C6);_T1C7= & Cyc_Kinds_aqko;_T1C8= (struct Cyc_Core_Opt*)_T1C7;_T1C9= 
Cyc_Absyn_new_evar(_T1C8,0);_T1CA= Cyc_Absyn_al_qual_type;{void*aqt=Cyc_Absyn_aqual_var_type(_T1C9,_T1CA);_T1CB= new_env;_T1CC= & Cyc_Kinds_aqk;_T1CD= (struct Cyc_Absyn_Kind*)_T1CC;_T1CE= aqt;_T1CF= (intptr_t)1;_T1D0= (intptr_t)1;
# 1125
new_env= Cyc_Tctyp_i_check_type(_T1CB,_T1CD,_T1CE,_T1CF,_T1D0);_T1D1= trip;_T1D2= t;_T1D3= ptr_rgn;_T1D4= aqt;_T1D5= (intptr_t)0;
({__typeof__(Cyc_Tcutil_promote_array(_T1D2,_T1D3,_T1D4,_T1D5))_T412=Cyc_Tcutil_promote_array(_T1D2,_T1D3,_T1D4,_T1D5);(*_T1D1).f2= _T412;});}}goto _TL193;_TL192: _TL193:;}}}_T1D6= a;
# 1111
a= _T1D6->tl;goto _TL191;_TL190:;}
# 1130
if(cyc_vararg==0)goto _TL194;_T1D7= c_vararg;
if(!_T1D7)goto _TL196;{struct Cyc_Warn_String_Warn_Warg_struct _T412;_T412.tag= 0;
({__typeof__(_tag_fat("both c_vararg and cyc_vararg",sizeof(char),29U))_T413=_tag_fat("both c_vararg and cyc_vararg",sizeof(char),29U);_T412.f1= _T413;});_T1D8= _T412;}{struct Cyc_Warn_String_Warn_Warg_struct _T412=_T1D8;void*_T413[1];_T413[0]= & _T412;_T1D9= _tag_fat(_T413,sizeof(void*),1);Cyc_Warn_impos2(_T1D9);}goto _TL197;_TL196: _TL197: _T1DA= cyc_vararg;{
struct Cyc_Absyn_VarargInfo _T412=*_T1DA;intptr_t _T413;void*_T414;_T414= _T412.type;_T413= _T412.inject;{void*vt=_T414;intptr_t vi=_T413;_T1DB= new_env;_T1DC= & Cyc_Kinds_mk;_T1DD= (struct Cyc_Absyn_Kind*)_T1DC;_T1DE= vt;_T1DF= (intptr_t)1;_T1E0= (intptr_t)1;
new_env= Cyc_Tctyp_i_check_type(_T1DB,_T1DD,_T1DE,_T1DF,_T1E0);_T1E1= cyc_vararg;_T1E2= loc;_T1E3= cyc_vararg;_T1E4= _T1E3->tq;_T1E5= _T1E4.print_const;_T1E6= vt;
({__typeof__(Cyc_Tcutil_extract_const_from_typedef(_T1E2,_T1E5,_T1E6))_T415=Cyc_Tcutil_extract_const_from_typedef(_T1E2,_T1E5,_T1E6);_T1E1->tq.real_const= _T415;});_T1E7= vi;
# 1137
if(!_T1E7)goto _TL198;{
void*_T415=Cyc_Absyn_compress(vt);void*_T416;void*_T417;void*_T418;_T1E8= (int*)_T415;_T1E9= *_T1E8;if(_T1E9!=4)goto _TL19A;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T419=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T415;_T1EA= _T419->f1;_T418= _T1EA.elt_type;_T1EB= _T419->f1;_T1EC= _T1EB.ptr_atts;_T417= _T1EC.bounds;_T1ED= _T419->f1;_T1EE= _T1ED.ptr_atts;_T416= _T1EE.zero_term;}{void*et=_T418;void*bs=_T417;void*zt=_T416;{
# 1140
void*_T419=Cyc_Absyn_compress(et);_T1EF= (int*)_T419;_T1F0= *_T1EF;if(_T1F0!=0)goto _TL19C;_T1F1= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T419;_T1F2= _T1F1->f1;_T1F3= (int*)_T1F2;_T1F4= *_T1F3;if(_T1F4!=22)goto _TL19E;_T1F5= (intptr_t)0;_T1F6= zt;_T1F7= 
# 1142
Cyc_Tcutil_force_type2bool(_T1F5,_T1F6);if(!_T1F7)goto _TL1A0;{struct Cyc_Warn_String_Warn_Warg_struct _T41A;_T41A.tag= 0;
({__typeof__(_tag_fat("can't inject into a zeroterm pointer",sizeof(char),37U))_T41B=_tag_fat("can't inject into a zeroterm pointer",sizeof(char),37U);_T41A.f1= _T41B;});_T1F8= _T41A;}{struct Cyc_Warn_String_Warn_Warg_struct _T41A=_T1F8;void*_T41B[1];_T41B[0]= & _T41A;_T1F9= loc;_T1FA= _tag_fat(_T41B,sizeof(void*),1);Cyc_Warn_err2(_T1F9,_T1FA);}goto _TL1A1;_TL1A0: _TL1A1: _T1FB= 
Cyc_Absyn_bounds_one();_T1FC= bs;_T1FD= Cyc_Unify_unify(_T1FB,_T1FC);if(_T1FD)goto _TL1A2;else{goto _TL1A4;}
_TL1A4: _T1FE= Cyc_Tcutil_is_cvar_type(bs);if(_T1FE)goto _TL1A8;else{goto _TL1A7;}_TL1A8: _T1FF= loc;_T200= bs;_T201= 
# 1147
Cyc_Absyn_thinconst();_T202= Cyc_BansheeIf_equality_constraint(_T200,_T201);_T203= 
# 1146
Cyc_BansheeIf_add_constraint(_T1FF,_T202);
# 1145
if(_T203)goto _TL1A5;else{goto _TL1A7;}
# 1148
_TL1A7:{struct Cyc_Warn_String_Warn_Warg_struct _T41A;_T41A.tag= 0;({__typeof__(_tag_fat("can't inject into a fat pointer to datatype",sizeof(char),44U))_T41B=_tag_fat("can't inject into a fat pointer to datatype",sizeof(char),44U);_T41A.f1= _T41B;});_T204= _T41A;}{struct Cyc_Warn_String_Warn_Warg_struct _T41A=_T204;void*_T41B[1];_T41B[0]= & _T41A;_T205= loc;_T206= _tag_fat(_T41B,sizeof(void*),1);Cyc_Warn_err2(_T205,_T206);}goto _TL1A6;_TL1A5: _TL1A6: goto _TL1A3;_TL1A2: _TL1A3: goto _LL5E;_TL19E: goto _LL61;_TL19C: _LL61:{struct Cyc_Warn_String_Warn_Warg_struct _T41A;_T41A.tag= 0;
# 1153
({__typeof__(_tag_fat("can't inject a non-datatype type",sizeof(char),33U))_T41B=_tag_fat("can't inject a non-datatype type",sizeof(char),33U);_T41A.f1= _T41B;});_T207= _T41A;}{struct Cyc_Warn_String_Warn_Warg_struct _T41A=_T207;void*_T41B[1];_T41B[0]= & _T41A;_T208= loc;_T209= _tag_fat(_T41B,sizeof(void*),1);Cyc_Warn_err2(_T208,_T209);}goto _LL5E;_LL5E:;}goto _LL59;}_TL19A:{struct Cyc_Warn_String_Warn_Warg_struct _T419;_T419.tag= 0;
# 1158
({__typeof__(_tag_fat("expecting a datatype pointer type",sizeof(char),34U))_T41A=_tag_fat("expecting a datatype pointer type",sizeof(char),34U);_T419.f1= _T41A;});_T20A= _T419;}{struct Cyc_Warn_String_Warn_Warg_struct _T419=_T20A;void*_T41A[1];_T41A[0]= & _T419;_T20B= loc;_T20C= _tag_fat(_T41A,sizeof(void*),1);Cyc_Warn_err2(_T20B,_T20C);}goto _LL59;_LL59:;}goto _TL199;_TL198: _TL199:;}}goto _TL195;_TL194: _TL195:
# 1163
 if(num_formats <= 0)goto _TL1A9;{
int num_args=Cyc_List_length(args);
if(fmt_desc_arg < 0)goto _TL1AD;else{goto _TL1B1;}_TL1B1: if(fmt_desc_arg > num_args)goto _TL1AD;else{goto _TL1B0;}_TL1B0: if(fmt_arg_start < 0)goto _TL1AD;else{goto _TL1AF;}_TL1AF: if(cyc_vararg==0)goto _TL1B3;else{goto _TL1AE;}_TL1B3: _T20D= c_vararg;if(_T20D)goto _TL1AE;else{goto _TL1B2;}_TL1B2: if(fmt_arg_start!=0)goto _TL1AD;else{goto _TL1AE;}_TL1AE: if(cyc_vararg!=0)goto _TL1B4;else{goto _TL1B5;}_TL1B5: _T20E= c_vararg;if(_T20E)goto _TL1B4;else{goto _TL1AB;}_TL1B4: _T20F= fmt_arg_start;_T210= num_args + 1;if(_T20F!=_T210)goto _TL1AD;else{goto _TL1AB;}
# 1169
_TL1AD:{struct Cyc_Warn_String_Warn_Warg_struct _T412;_T412.tag= 0;({__typeof__(_tag_fat("bad format descriptor",sizeof(char),22U))_T413=_tag_fat("bad format descriptor",sizeof(char),22U);_T412.f1= _T413;});_T211= _T412;}{struct Cyc_Warn_String_Warn_Warg_struct _T412=_T211;void*_T413[1];_T413[0]= & _T412;_T212= loc;_T213= _tag_fat(_T413,sizeof(void*),1);Cyc_Warn_err2(_T212,_T213);}goto _TL1AC;
# 1172
_TL1AB: _T214= args;_T215= fmt_desc_arg - 1;_T216= Cyc_List_nth(_T214,_T215);_T217= (struct _tuple9*)_T216;{struct _tuple9 _T412=*_T217;void*_T413;_T413= _T412.f2;{void*t=_T413;{
# 1175
void*_T414=Cyc_Absyn_compress(t);void*_T415;void*_T416;_T218= (int*)_T414;_T219= *_T218;if(_T219!=4)goto _TL1B6;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T417=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T414;_T21A= _T417->f1;_T416= _T21A.elt_type;_T21B= _T417->f1;_T21C= _T21B.ptr_atts;_T415= _T21C.bounds;}{void*et=_T416;void*b=_T415;_T21D= 
# 1178
Cyc_Tcutil_is_char_type(et);if(_T21D)goto _TL1B8;else{goto _TL1BA;}
_TL1BA:{struct Cyc_Warn_String_Warn_Warg_struct _T417;_T417.tag= 0;({__typeof__(_tag_fat("format descriptor is not a string",sizeof(char),34U))_T418=_tag_fat("format descriptor is not a string",sizeof(char),34U);_T417.f1= _T418;});_T21E= _T417;}{struct Cyc_Warn_String_Warn_Warg_struct _T417=_T21E;void*_T418[1];_T418[0]= & _T417;_T21F= loc;_T220= _tag_fat(_T418,sizeof(void*),1);Cyc_Warn_err2(_T21F,_T220);}goto _TL1B9;
# 1181
_TL1B8: _T221= Cyc_Tcutil_is_cvar_type(b);if(_T221)goto _TL1BB;else{goto _TL1BD;}
_TL1BD: _T222= Cyc_Absyn_bounds_one();_T223= b;{struct Cyc_Absyn_Exp*e=Cyc_Tcutil_get_bounds_exp(_T222,_T223);
if(e!=0)goto _TL1BE;_T224= c_vararg;if(!_T224)goto _TL1BE;{struct Cyc_Warn_String_Warn_Warg_struct _T417;_T417.tag= 0;
({__typeof__(_tag_fat("format descriptor is not a char * type",sizeof(char),39U))_T418=_tag_fat("format descriptor is not a char * type",sizeof(char),39U);_T417.f1= _T418;});_T225= _T417;}{struct Cyc_Warn_String_Warn_Warg_struct _T417=_T225;void*_T418[1];_T418[0]= & _T417;_T226= loc;_T227= _tag_fat(_T418,sizeof(void*),1);Cyc_Warn_err2(_T226,_T227);}goto _TL1BF;
_TL1BE: if(e==0)goto _TL1C0;_T228= c_vararg;if(_T228)goto _TL1C0;else{goto _TL1C2;}
_TL1C2:{struct Cyc_Warn_String_Warn_Warg_struct _T417;_T417.tag= 0;({__typeof__(_tag_fat("format descriptor is not a char ? type",sizeof(char),39U))_T418=_tag_fat("format descriptor is not a char ? type",sizeof(char),39U);_T417.f1= _T418;});_T229= _T417;}{struct Cyc_Warn_String_Warn_Warg_struct _T417=_T229;void*_T418[1];_T418[0]= & _T417;_T22A= loc;_T22B= _tag_fat(_T418,sizeof(void*),1);Cyc_Warn_err2(_T22A,_T22B);}goto _TL1C1;_TL1C0: _TL1C1: _TL1BF:;}goto _TL1BC;
# 1188
_TL1BB: _T22C= c_vararg;if(!_T22C)goto _TL1C3;_T22D= loc;_T22E= 
Cyc_Tcutil_ptrbnd_cvar_equivalent(b);_T22F= _check_null(_T22E);_T230= 
Cyc_Absyn_thinconst();_T231= 
# 1189
Cyc_BansheeIf_equality_constraint(_T22F,_T230);_T232= Cyc_BansheeIf_add_constraint(_T22D,_T231);if(_T232)goto _TL1C5;else{goto _TL1C7;}
# 1191
_TL1C7:{struct Cyc_Warn_String_Warn_Warg_struct _T417;_T417.tag= 0;({__typeof__(_tag_fat("format descriptor is not a char ? type",sizeof(char),39U))_T418=_tag_fat("format descriptor is not a char ? type",sizeof(char),39U);_T417.f1= _T418;});_T233= _T417;}{struct Cyc_Warn_String_Warn_Warg_struct _T417=_T233;void*_T418[1];_T418[0]= & _T417;_T234= loc;_T235= _tag_fat(_T418,sizeof(void*),1);Cyc_Warn_err2(_T234,_T235);}goto _TL1C6;_TL1C5: _TL1C6: goto _TL1C4;
# 1194
_TL1C3: _T236= loc;_T237= Cyc_Tcutil_ptrbnd_cvar_equivalent(b);_T238= _check_null(_T237);_T239= 
Cyc_Absyn_fatconst();_T23A= 
# 1194
Cyc_BansheeIf_equality_constraint(_T238,_T239);_T23B= Cyc_BansheeIf_add_constraint(_T236,_T23A);if(_T23B)goto _TL1C8;else{goto _TL1CA;}
# 1196
_TL1CA:{struct Cyc_Warn_String_Warn_Warg_struct _T417;_T417.tag= 0;({__typeof__(_tag_fat("format descriptor is not a char * type",sizeof(char),39U))_T418=_tag_fat("format descriptor is not a char * type",sizeof(char),39U);_T417.f1= _T418;});_T23C= _T417;}{struct Cyc_Warn_String_Warn_Warg_struct _T417=_T23C;void*_T418[1];_T418[0]= & _T417;_T23D= loc;_T23E= _tag_fat(_T418,sizeof(void*),1);Cyc_Warn_err2(_T23D,_T23E);}goto _TL1C9;_TL1C8: _TL1C9: _TL1C4: _TL1BC: _TL1B9: goto _LL66;}_TL1B6:{struct Cyc_Warn_String_Warn_Warg_struct _T417;_T417.tag= 0;
# 1203
({__typeof__(_tag_fat("format descriptor is not a string type",sizeof(char),39U))_T418=_tag_fat("format descriptor is not a string type",sizeof(char),39U);_T417.f1= _T418;});_T23F= _T417;}{struct Cyc_Warn_String_Warn_Warg_struct _T417=_T23F;void*_T418[1];_T418[0]= & _T417;_T240= loc;_T241= _tag_fat(_T418,sizeof(void*),1);Cyc_Warn_err2(_T240,_T241);}goto _LL66;_LL66:;}
# 1206
if(fmt_arg_start==0)goto _TL1CB;_T242= c_vararg;if(_T242)goto _TL1CB;else{goto _TL1CD;}
# 1210
_TL1CD:{intptr_t problem;{struct _tuple18 _T414;
_T414.f0= ft;_T244= _check_null(cyc_vararg);_T245= _T244->type;_T246= Cyc_Tcutil_pointer_elt_type(_T245);({__typeof__(Cyc_Absyn_compress(_T246))_T415=Cyc_Absyn_compress(_T246);_T414.f1= _T415;});_T243= _T414;}{struct _tuple18 _T414=_T243;struct Cyc_Absyn_Datatypedecl*_T415;_T247= _T414.f0;_T248= (int)_T247;switch(_T248){case Cyc_Absyn_Printf_ft: _T249= _T414.f1;_T24A= (int*)_T249;_T24B= *_T24A;if(_T24B!=0)goto _TL1CF;_T24C= _T414.f1;_T24D= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T24C;_T24E= _T24D->f1;_T24F= (int*)_T24E;_T250= *_T24F;if(_T250!=22)goto _TL1D1;_T251= _T414.f1;_T252= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T251;_T253= _T252->f1;_T254= (struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_T253;_T255= _T254->f1;_T256= _T255.KnownDatatype;_T257= _T256.tag;if(_T257!=2)goto _TL1D3;_T258= _T414.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T416=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T258;_T259= _T416->f1;{struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_T417=(struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_T259;_T25A= _T417->f1;_T25B= _T25A.KnownDatatype;_T25C= _T25B.val;{struct Cyc_Absyn_Datatypedecl*_T418=*_T25C;_T415= _T418;}}}{struct Cyc_Absyn_Datatypedecl*tud=_T415;_T25D= tud;_T25E= _T25D->name;_T25F= 
# 1213
Cyc_Absyn_datatype_print_arg_qvar();_T260= Cyc_Absyn_qvar_cmp(_T25E,_T25F);_T261= _T260!=0;problem= (intptr_t)_T261;goto _LL6B;}_TL1D3: goto _LL70;_TL1D1: goto _LL70;_TL1CF: goto _LL70;case Cyc_Absyn_Scanf_ft: _T262= _T414.f1;_T263= (int*)_T262;_T264= *_T263;if(_T264!=0)goto _TL1D5;_T265= _T414.f1;_T266= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T265;_T267= _T266->f1;_T268= (int*)_T267;_T269= *_T268;if(_T269!=22)goto _TL1D7;_T26A= _T414.f1;_T26B= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T26A;_T26C= _T26B->f1;_T26D= (struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_T26C;_T26E= _T26D->f1;_T26F= _T26E.KnownDatatype;_T270= _T26F.tag;if(_T270!=2)goto _TL1D9;_T271= _T414.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T416=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T271;_T272= _T416->f1;{struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_T417=(struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_T272;_T273= _T417->f1;_T274= _T273.KnownDatatype;_T275= _T274.val;{struct Cyc_Absyn_Datatypedecl*_T418=*_T275;_T415= _T418;}}}{struct Cyc_Absyn_Datatypedecl*tud=_T415;_T276= tud;_T277= _T276->name;_T278= 
# 1216
Cyc_Absyn_datatype_scanf_arg_qvar();_T279= Cyc_Absyn_qvar_cmp(_T277,_T278);_T27A= _T279!=0;problem= (intptr_t)_T27A;goto _LL6B;}_TL1D9: goto _LL70;_TL1D7: goto _LL70;_TL1D5: goto _LL70;default: _LL70:
# 1219
 problem= (intptr_t)1;goto _LL6B;}_LL6B:;}_T27B= problem;
# 1222
if(!_T27B)goto _TL1DB;{struct Cyc_Warn_String_Warn_Warg_struct _T414;_T414.tag= 0;
({__typeof__(_tag_fat("format attribute and vararg types don't match",sizeof(char),46U))_T415=_tag_fat("format attribute and vararg types don't match",sizeof(char),46U);_T414.f1= _T415;});_T27C= _T414;}{struct Cyc_Warn_String_Warn_Warg_struct _T414=_T27C;void*_T415[1];_T415[0]= & _T414;_T27D= loc;_T27E= _tag_fat(_T415,sizeof(void*),1);Cyc_Warn_err2(_T27D,_T27E);}goto _TL1DC;_TL1DB: _TL1DC:;}goto _TL1CC;_TL1CB: _TL1CC:;}}_TL1AC:;}goto _TL1AA;_TL1A9: _TL1AA: _T27F= qb;{
# 1228
struct Cyc_List_List*qbit=*_T27F;_TL1E0: if(qbit!=0)goto _TL1DE;else{goto _TL1DF;}
# 1231
_TL1DE: _T280= qbit;_T281= _T280->hd;{struct _tuple0*_T412=(struct _tuple0*)_T281;void*_T413;void*_T414;{struct _tuple0 _T415=*_T412;_T414= _T415.f0;_T413= _T415.f1;}{void*tv=_T414;void*bnd=_T413;_T282= new_env;_T283= & Cyc_Kinds_aqk;_T284= (struct Cyc_Absyn_Kind*)_T283;_T285= bnd;_T286= (intptr_t)0;_T287= (intptr_t)0;
new_env= Cyc_Tctyp_i_check_type(_T282,_T284,_T285,_T286,_T287);_T288= new_env;_T289= & Cyc_Kinds_aqk;_T28A= (struct Cyc_Absyn_Kind*)_T289;_T28B= tv;_T28C= (intptr_t)0;_T28D= (intptr_t)0;
# 1235
new_env= Cyc_Tctyp_i_check_type(_T288,_T28A,_T28B,_T28C,_T28D);}}_T28E= qbit;
# 1229
qbit= _T28E->tl;goto _TL1E0;_TL1DF:;}{
# 1239
struct Cyc_List_List*ec=effc;_TL1E4: if(ec!=0)goto _TL1E2;else{goto _TL1E3;}
_TL1E2: _T28F= ec;{void*_T412=_T28F->hd;void*_T413;void*_T414;_T290= (int*)_T412;_T291= *_T290;switch(_T291){case 0:{struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*_T415=(struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*)_T412;_T292= _T415->f1;_T414= (void*)_T292;}{void*t=_T414;_T293= new_env;_T294= & Cyc_Kinds_ek;_T295= (struct Cyc_Absyn_Kind*)_T294;_T296= t;_T297= (intptr_t)1;_T298= (intptr_t)1;
# 1242
new_env= Cyc_Tctyp_i_check_type(_T293,_T295,_T296,_T297,_T298);goto _LL75;}case 1:{struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_T415=(struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_T412;_T299= _T415->f1;_T414= (void*)_T299;_T29A= _T415->f2;_T413= (void*)_T29A;}{void*t1=_T414;void*t2=_T413;_T414= t1;_T413= t2;goto _LL7B;}default:{struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*_T415=(struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*)_T412;_T29B= _T415->f1;_T414= (void*)_T29B;_T29C= _T415->f2;_T413= (void*)_T29C;}_LL7B: {void*t1=_T414;void*t2=_T413;_T29D= new_env;_T29E= & Cyc_Kinds_ek;_T29F= (struct Cyc_Absyn_Kind*)_T29E;_T2A0= t1;_T2A1= (intptr_t)1;_T2A2= (intptr_t)1;
# 1247
new_env= Cyc_Tctyp_i_check_type(_T29D,_T29F,_T2A0,_T2A1,_T2A2);_T2A3= new_env;_T2A4= & Cyc_Kinds_ek;_T2A5= (struct Cyc_Absyn_Kind*)_T2A4;_T2A6= t2;_T2A7= (intptr_t)1;_T2A8= (intptr_t)1;
new_env= Cyc_Tctyp_i_check_type(_T2A3,_T2A5,_T2A6,_T2A7,_T2A8);goto _LL75;}}_LL75:;}_T2A9= ec;
# 1239
ec= _T2A9->tl;goto _TL1E4;_TL1E3:;}{
# 1256
struct Cyc_Tcenv_Fenv*fenv=Cyc_Tcenv_bogus_fenv(tr,args);_T2AA= new_env;{
struct Cyc_Tcenv_Tenv*old_te=_T2AA.te;{struct Cyc_Tcenv_Tenv*_T412=_cycalloc(sizeof(struct Cyc_Tcenv_Tenv));_T2AC= te;
_T412->ns= _T2AC->ns;_T2AD= te;
_T412->ae= _T2AD->ae;
_T412->le= fenv;
_T412->allow_valueof= (intptr_t)1;_T2AE= te;
_T412->in_extern_c_include= _T2AE->in_extern_c_include;_T2AF= te;
_T412->in_tempest= _T2AF->in_tempest;_T2B0= te;
_T412->tempest_generalize= _T2B0->tempest_generalize;_T2B1= te;
_T412->in_extern_c_inc_repeat= _T2B1->in_extern_c_inc_repeat;_T2AB= (struct Cyc_Tcenv_Tenv*)_T412;}
# 1258
new_env.te= _T2AB;{
# 1266
struct Cyc_List_List*vds;vds= _cycalloc(sizeof(struct Cyc_List_List));_T2B2= vds;_T2B2->hd= Cyc_AssnDef_memory;_T2B3= vds;_T2B3->tl= arg_vds;
if(chk==0)goto _TL1E6;_T2B4= c_vararg;
if(_T2B4)goto _TL1EA;else{goto _TL1EB;}_TL1EB: _T2B5= cyc_vararg;_T2B6= (uintptr_t)_T2B5;if(_T2B6)goto _TL1EA;else{goto _TL1E8;}
_TL1EA:{struct Cyc_Warn_String_Warn_Warg_struct _T412;_T412.tag= 0;({__typeof__(_tag_fat("we do not yet support @checks on vararg functions",sizeof(char),50U))_T413=_tag_fat("we do not yet support @checks on vararg functions",sizeof(char),50U);_T412.f1= _T413;});_T2B7= _T412;}{struct Cyc_Warn_String_Warn_Warg_struct _T412=_T2B7;void*_T413[1];_T413[0]= & _T412;_T2B8= loc;_T2B9= _tag_fat(_T413,sizeof(void*),1);Cyc_Warn_err2(_T2B8,_T2B9);}goto _TL1E9;_TL1E8: _TL1E9: _T2BA= new_env;_T2BB= 
_tag_fat("@checks",sizeof(char),8U);_T2BC= chk;{struct _tuple17 _T412=Cyc_Tctyp_check_clause(_T2BA,_T2BB,_T2BC);struct Cyc_AssnDef_AssnMap _T413;struct Cyc_Tctyp_CVTEnv _T414;_T414= _T412.f0;_T413= _T412.f1;{struct Cyc_Tctyp_CVTEnv nenv=_T414;struct Cyc_AssnDef_AssnMap chk_assn=_T413;
new_env= nenv;_T2BD= chk_relns;
({__typeof__(Cyc_AssnDef_assnmap2existassnfn(chk_assn,vds))_T415=Cyc_AssnDef_assnmap2existassnfn(chk_assn,vds);*_T2BD= _T415;});}}goto _TL1E7;_TL1E6: _TL1E7:
# 1274
 if(req==0)goto _TL1EC;_T2BE= new_env;_T2BF= 
_tag_fat("@requires",sizeof(char),10U);_T2C0= req;{struct _tuple17 _T412=Cyc_Tctyp_check_clause(_T2BE,_T2BF,_T2C0);struct Cyc_AssnDef_AssnMap _T413;struct Cyc_Tctyp_CVTEnv _T414;_T414= _T412.f0;_T413= _T412.f1;{struct Cyc_Tctyp_CVTEnv nenv=_T414;struct Cyc_AssnDef_AssnMap req_assn=_T413;
new_env= nenv;_T2C1= req_relns;
({__typeof__(Cyc_AssnDef_assnmap2existassnfn(req_assn,vds))_T415=Cyc_AssnDef_assnmap2existassnfn(req_assn,vds);*_T2C1= _T415;});}}goto _TL1ED;_TL1EC: _TL1ED: {
# 1280
struct Cyc_List_List*vds;vds= _cycalloc(sizeof(struct Cyc_List_List));_T2C2= vds;_T2C2->hd= Cyc_AssnDef_memory;_T2C3= vds;{struct Cyc_List_List*_T412=_cycalloc(sizeof(struct Cyc_List_List));
_T412->hd= Cyc_AssnDef_pre_memory;_T412->tl= arg_vds;_T2C4= (struct Cyc_List_List*)_T412;}_T2C3->tl= _T2C4;
if(ens==0)goto _TL1EE;_T2C5= new_env;_T2C6= 
_tag_fat("@ensures",sizeof(char),9U);_T2C7= ens;{struct _tuple17 _T412=Cyc_Tctyp_check_clause(_T2C5,_T2C6,_T2C7);struct Cyc_AssnDef_AssnMap _T413;struct Cyc_Tctyp_CVTEnv _T414;_T414= _T412.f0;_T413= _T412.f1;{struct Cyc_Tctyp_CVTEnv nenv=_T414;struct Cyc_AssnDef_AssnMap ens_assn=_T413;
new_env= nenv;_T2C8= ens_relns;_T2C9= ens_assn;{struct Cyc_List_List*_T415=_cycalloc(sizeof(struct Cyc_List_List));
_T415->hd= return_vd;_T415->tl= vds;_T2CA= (struct Cyc_List_List*)_T415;}({__typeof__(Cyc_AssnDef_assnmap2existassnfn(_T2C9,_T2CA))_T415=Cyc_AssnDef_assnmap2existassnfn(_T2C9,_T2CA);*_T2C8= _T415;});}}goto _TL1EF;_TL1EE: _TL1EF:
# 1287
 if(thrws==0)goto _TL1F0;_T2CB= new_env;_T2CC= 
_tag_fat("@throws",sizeof(char),8U);_T2CD= thrws;{struct _tuple17 _T412=Cyc_Tctyp_check_clause(_T2CB,_T2CC,_T2CD);struct Cyc_AssnDef_AssnMap _T413;struct Cyc_Tctyp_CVTEnv _T414;_T414= _T412.f0;_T413= _T412.f1;{struct Cyc_Tctyp_CVTEnv nenv=_T414;struct Cyc_AssnDef_AssnMap thrws_assn=_T413;
new_env= nenv;_T2CE= thrws_relns;
({__typeof__(Cyc_AssnDef_assnmap2existassnfn(thrws_assn,vds))_T415=Cyc_AssnDef_assnmap2existassnfn(thrws_assn,vds);*_T2CE= _T415;});}}goto _TL1F1;_TL1F0: _TL1F1:
# 1292
 new_env.te= old_te;_T2CF= eff;_T2D0= *_T2CF;
# 1294
if(_T2D0==0)goto _TL1F2;_T2D1= new_env;_T2D2= & Cyc_Kinds_ek;_T2D3= (struct Cyc_Absyn_Kind*)_T2D2;_T2D4= eff;_T2D5= *_T2D4;_T2D6= (intptr_t)1;_T2D7= (intptr_t)1;
new_env= Cyc_Tctyp_i_check_type(_T2D1,_T2D3,_T2D5,_T2D6,_T2D7);_T2D8= (intptr_t)0;_T2D9= Cyc_Absyn_heap_rgn_type;_T2DA= eff;_T2DB= *_T2DA;_T2DC= 
_check_null(_T2DB);_T2DD= Cyc_Tcutil_type_in_effect(_T2D8,_T2D9,_T2DC);if(_T2DD)goto _TL1F4;else{goto _TL1F6;}
_TL1F6: _T2DE= eff;{void*_T412[2];_T412[0]= Cyc_Absyn_heap_rgn_type;_T2E0= eff;_T2E1= *_T2E0;({__typeof__(_check_null(_T2E1))_T413=_check_null(_T2E1);_T412[1]= _T413;});_T2E2= _tag_fat(_T412,sizeof(void*),2);_T2DF= Cyc_List_list(_T2E2);}_T2E3= Cyc_Absyn_join_eff(_T2DF);({__typeof__(Cyc_Tcutil_normalize_effect(_T2E3))_T412=Cyc_Tcutil_normalize_effect(_T2E3);*_T2DE= _T412;});goto _TL1F5;_TL1F4: _TL1F5: goto _TL1F3;
# 1300
_TL1F2:{struct Cyc_List_List*effect;effect= _cycalloc(sizeof(struct Cyc_List_List));_T2E4= effect;_T2E4->hd= Cyc_Absyn_heap_rgn_type;_T2E5= effect;_T2E5->tl= 0;_T2E6= new_env;{
# 1305
struct Cyc_List_List*tvs=_T2E6.free_vars;_TL1FA: if(tvs!=0)goto _TL1F8;else{goto _TL1F9;}
_TL1F8: _T2E7= tvs;_T2E8= _T2E7->hd;_T2E9= (struct _tuple15*)_T2E8;{struct _tuple15 _T412=*_T2E9;intptr_t _T413;struct Cyc_Absyn_Tvar*_T414;_T414= _T412.f0;_T413= _T412.f1;{struct Cyc_Absyn_Tvar*tv=_T414;intptr_t put_in_eff=_T413;_T2EA= put_in_eff;
if(_T2EA)goto _TL1FB;else{goto _TL1FD;}
_TL1FD: goto _TL1F7;_TL1FB: _T2EB= tv;_T2EC= _T2EB->kind;{
void*_T415=Cyc_Kinds_compress_kb(_T2EC);void*_T416;_T2ED= (int*)_T415;_T2EE= *_T2ED;switch(_T2EE){case 2: _T2EF= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T415;_T2F0= _T2EF->f2;_T2F1= (struct Cyc_Absyn_Kind*)_T2F0;_T2F2= _T2F1->kind;_T2F3= (int)_T2F2;switch(_T2F3){case Cyc_Absyn_BoolKind: goto _LL8F;case Cyc_Absyn_PtrBndKind: _LL8F: goto _LL91;case Cyc_Absyn_IntKind: _LL91: goto _LL93;case Cyc_Absyn_AqualKind: _LL93: goto _LL95;case Cyc_Absyn_EffKind:{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T417=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T415;_T2F4= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T415;_T2F5= & _T2F4->f1;_T416= (struct Cyc_Core_Opt**)_T2F5;}{struct Cyc_Core_Opt**f=_T416;_T2F6= f;_T2F7= & Cyc_Kinds_ek;_T2F8= (struct Cyc_Absyn_Kind*)_T2F7;
# 1320
({__typeof__(Cyc_Kinds_kind_to_bound_opt(_T2F8))_T417=Cyc_Kinds_kind_to_bound_opt(_T2F8);*_T2F6= _T417;});goto _LL9F;}default: goto _LLA2;};case 0: _T2F9= (struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T415;_T2FA= _T2F9->f1;_T2FB= (struct Cyc_Absyn_Kind*)_T2FA;_T2FC= _T2FB->kind;_T2FD= (int)_T2FC;switch(_T2FD){case Cyc_Absyn_BoolKind: _LL95: goto _LL97;case Cyc_Absyn_PtrBndKind: _LL97: goto _LL99;case Cyc_Absyn_IntKind: _LL99: goto _LL9B;case Cyc_Absyn_AqualKind: _LL9B: goto _LL8B;case Cyc_Absyn_EffKind: _LL9F:{struct Cyc_List_List*_T417=_cycalloc(sizeof(struct Cyc_List_List));
# 1323
({__typeof__(Cyc_Absyn_var_type(tv))_T418=Cyc_Absyn_var_type(tv);_T417->hd= _T418;});_T417->tl= effect;_T2FE= (struct Cyc_List_List*)_T417;}effect= _T2FE;goto _LL8B;default: _LLA2: _LLA3:{struct Cyc_List_List*_T417=_cycalloc(sizeof(struct Cyc_List_List));_T300= 
# 1331
Cyc_Absyn_var_type(tv);({__typeof__(Cyc_Absyn_regionsof_eff(_T300))_T418=Cyc_Absyn_regionsof_eff(_T300);_T417->hd= _T418;});_T417->tl= effect;_T2FF= (struct Cyc_List_List*)_T417;}effect= _T2FF;goto _LL8B;};default:{struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T417=(struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T415;_T301= (struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T415;_T302= & _T301->f1;_T416= (struct Cyc_Core_Opt**)_T302;}{struct Cyc_Core_Opt**f=(struct Cyc_Core_Opt**)_T416;_T303= f;{struct Cyc_Core_Opt*_T417=_cycalloc(sizeof(struct Cyc_Core_Opt));{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T418=_cycalloc(sizeof(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct));_T418->tag= 2;
# 1326
_T418->f1= 0;_T306= & Cyc_Kinds_ak;_T418->f2= (struct Cyc_Absyn_Kind*)_T306;_T305= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T418;}_T417->v= (void*)_T305;_T304= (struct Cyc_Core_Opt*)_T417;}*_T303= _T304;goto _LLA3;}}_LL8B:;}}}_TL1F7: _T307= tvs;
# 1305
tvs= _T307->tl;goto _TL1FA;_TL1F9:;}_T308= new_env;{
# 1336
struct Cyc_List_List*ts=_T308.free_evars;_TL204: if(ts!=0)goto _TL202;else{goto _TL203;}
_TL202: _T309= ts;_T30A= _T309->hd;_T30B= (struct _tuple16*)_T30A;{struct _tuple16 _T412=*_T30B;intptr_t _T413;void*_T414;_T414= _T412.f0;_T413= _T412.f1;{void*tv=_T414;intptr_t put_in_eff=_T413;_T30C= put_in_eff;
if(_T30C)goto _TL205;else{goto _TL207;}
_TL207: goto _TL201;_TL205: {
struct Cyc_Absyn_Kind*_T415=Cyc_Tcutil_type_kind(tv);_T30D= (struct Cyc_Absyn_Kind*)_T415;_T30E= _T30D->kind;_T30F= (int)_T30E;switch(_T30F){case Cyc_Absyn_IntKind: goto _LLAB;case Cyc_Absyn_BoolKind: _LLAB: goto _LLAD;case Cyc_Absyn_PtrBndKind: _LLAD: goto _LLAF;case Cyc_Absyn_AqualKind: _LLAF: goto _LLA7;case Cyc_Absyn_EffKind:{struct Cyc_List_List*_T416=_cycalloc(sizeof(struct Cyc_List_List));
# 1349
_T416->hd= tv;_T416->tl= effect;_T310= (struct Cyc_List_List*)_T416;}effect= _T310;goto _LLA7;default:{struct Cyc_List_List*_T416=_cycalloc(sizeof(struct Cyc_List_List));
# 1352
({__typeof__(Cyc_Absyn_regionsof_eff(tv))_T417=Cyc_Absyn_regionsof_eff(tv);_T416->hd= _T417;});_T416->tl= effect;_T311= (struct Cyc_List_List*)_T416;}effect= _T311;goto _LLA7;}_LLA7:;}}}_TL201: _T312= ts;
# 1336
ts= _T312->tl;goto _TL204;_TL203:;}_T313= eff;
# 1356
({__typeof__(Cyc_Absyn_join_eff(effect))_T412=Cyc_Absyn_join_eff(effect);*_T313= _T412;});}_TL1F3: _T314= btvs;_T315= *_T314;
# 1362
if(_T315==0)goto _TL209;_T316= btvs;{
struct Cyc_List_List*bs=*_T316;_TL20E: if(bs!=0)goto _TL20C;else{goto _TL20D;}
_TL20C: _T317= bs;_T318= _T317->hd;_T319= (struct Cyc_Absyn_Tvar*)_T318;_T31A= _T319->kind;{void*_T412=Cyc_Kinds_compress_kb(_T31A);struct Cyc_Absyn_Kind*_T413;void*_T414;_T31B= (int*)_T412;_T31C= *_T31B;switch(_T31C){case 1:{struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T415=(struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T412;_T31D= (struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T412;_T31E= & _T31D->f1;_T414= (struct Cyc_Core_Opt**)_T31E;}{struct Cyc_Core_Opt**f=_T414;{struct Cyc_Warn_String_Warn_Warg_struct _T415;_T415.tag= 0;
# 1366
({__typeof__(_tag_fat("type variable ",sizeof(char),15U))_T416=_tag_fat("type variable ",sizeof(char),15U);_T415.f1= _T416;});_T31F= _T415;}{struct Cyc_Warn_String_Warn_Warg_struct _T415=_T31F;{struct Cyc_Warn_Tvar_Warn_Warg_struct _T416;_T416.tag= 7;_T321= bs;_T322= _T321->hd;_T416.f1= (struct Cyc_Absyn_Tvar*)_T322;_T320= _T416;}{struct Cyc_Warn_Tvar_Warn_Warg_struct _T416=_T320;{struct Cyc_Warn_String_Warn_Warg_struct _T417;_T417.tag= 0;({__typeof__(_tag_fat(" unconstrained, assuming boxed",sizeof(char),31U))_T418=_tag_fat(" unconstrained, assuming boxed",sizeof(char),31U);_T417.f1= _T418;});_T323= _T417;}{struct Cyc_Warn_String_Warn_Warg_struct _T417=_T323;void*_T418[3];_T418[0]= & _T415;_T418[1]= & _T416;_T418[2]= & _T417;_T324= loc;_T325= _tag_fat(_T418,sizeof(void*),3);Cyc_Warn_warn2(_T324,_T325);}}}_T326= f;_T327= & Cyc_Kinds_bk;_T328= (struct Cyc_Absyn_Kind*)_T327;
({__typeof__(Cyc_Kinds_kind_to_bound_opt(_T328))_T415=Cyc_Kinds_kind_to_bound_opt(_T328);*_T326= _T415;});goto _LLB4;}case 2:{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T415=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T412;_T329= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T412;_T32A= & _T329->f1;_T414= (struct Cyc_Core_Opt**)_T32A;_T413= _T415->f2;}{struct Cyc_Core_Opt**f=(struct Cyc_Core_Opt**)_T414;struct Cyc_Absyn_Kind*k=_T413;_T32B= k;_T32C= (struct Cyc_Absyn_Kind*)_T32B;_T32D= _T32C->kind;_T32E= (int)_T32D;switch(_T32E){case Cyc_Absyn_BoxKind: goto _LLC1;case Cyc_Absyn_MemKind: _LLC1: goto _LLC3;case Cyc_Absyn_AnyKind: _LLC3: _T32F= f;_T330= & Cyc_Kinds_bk;_T331= (struct Cyc_Absyn_Kind*)_T330;
# 1374
({__typeof__(Cyc_Kinds_kind_to_bound_opt(_T331))_T415=Cyc_Kinds_kind_to_bound_opt(_T331);*_T32F= _T415;});goto _LLBD;case Cyc_Absyn_EffKind: _T332= f;_T333= & Cyc_Kinds_ek;_T334= (struct Cyc_Absyn_Kind*)_T333;
# 1377
({__typeof__(Cyc_Kinds_kind_to_bound_opt(_T334))_T415=Cyc_Kinds_kind_to_bound_opt(_T334);*_T332= _T415;});goto _LLBD;default: _T335= f;
# 1380
({__typeof__(Cyc_Kinds_kind_to_bound_opt(k))_T415=Cyc_Kinds_kind_to_bound_opt(k);*_T335= _T415;});goto _LLBD;}_LLBD: goto _LLB4;}default: _T336= (struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T412;_T337= _T336->f1;_T338= (struct Cyc_Absyn_Kind*)_T337;_T339= _T338->kind;if(_T339!=Cyc_Absyn_MemKind)goto _TL211;{struct Cyc_Warn_String_Warn_Warg_struct _T415;_T415.tag= 0;
# 1385
({__typeof__(_tag_fat("functions can't abstract M types",sizeof(char),33U))_T416=_tag_fat("functions can't abstract M types",sizeof(char),33U);_T415.f1= _T416;});_T33A= _T415;}{struct Cyc_Warn_String_Warn_Warg_struct _T415=_T33A;void*_T416[1];_T416[0]= & _T415;_T33B= loc;_T33C= _tag_fat(_T416,sizeof(void*),1);Cyc_Warn_err2(_T33B,_T33C);}goto _LLB4;_TL211: goto _LLB4;}_LLB4:;}_T33D= bs;
# 1363
bs= _T33D->tl;goto _TL20E;_TL20D:;}goto _TL20A;_TL209: _TL20A: _T33E= new_env;_T33F= _T33E.kind_env;_T340= btvs;_T341= *_T340;_T342= & Cyc_Core_identity__fn;
# 1392
({__typeof__(Cyc_Tctyp_remove_bound_tvars(_T33F,_T341,_T342))_T412=Cyc_Tctyp_remove_bound_tvars(_T33F,_T341,_T342);env.kind_env= _T412;});_T343= new_env;_T344= _T343.free_vars;_T345= btvs;_T346= *_T345;_T347= & Cyc_Core_fst__fn;
({__typeof__(Cyc_Tctyp_remove_bound_tvars(_T344,_T346,_T347))_T412=Cyc_Tctyp_remove_bound_tvars(_T344,_T346,_T347);new_env.free_vars= _T412;});_T348= new_env;{
# 1395
struct Cyc_List_List*tvs=_T348.free_vars;_TL216: if(tvs!=0)goto _TL214;else{goto _TL215;}
_TL214: _T349= tvs;_T34A= _T349->hd;_T34B= (struct _tuple15*)_T34A;{struct _tuple15 _T412=*_T34B;intptr_t _T413;struct Cyc_Absyn_Tvar*_T414;_T414= _T412.f0;_T413= _T412.f1;{struct Cyc_Absyn_Tvar*t=_T414;intptr_t b=_T413;_T34C= env;_T34D= _T34C.free_vars;_T34E= t;_T34F= b;
({__typeof__(Cyc_Tctyp_fast_add_free_tvar_bool(_T34D,_T34E,_T34F))_T415=Cyc_Tctyp_fast_add_free_tvar_bool(_T34D,_T34E,_T34F);env.free_vars= _T415;});}}_T350= tvs;
# 1395
tvs= _T350->tl;goto _TL216;_TL215:;}_T351= new_env;{
# 1400
struct Cyc_List_List*evs=_T351.free_evars;_TL21A: if(evs!=0)goto _TL218;else{goto _TL219;}
_TL218: _T352= evs;_T353= _T352->hd;_T354= (struct _tuple16*)_T353;{struct _tuple16 _T412=*_T354;intptr_t _T413;void*_T414;_T414= _T412.f0;_T413= _T412.f1;{void*e=_T414;intptr_t b=_T413;_T355= env;_T356= _T355.free_evars;_T357= e;_T358= b;
({__typeof__(Cyc_Tctyp_add_free_evar(_T356,_T357,_T358))_T415=Cyc_Tctyp_add_free_evar(_T356,_T357,_T358);env.free_evars= _T415;});}}_T359= evs;
# 1400
evs= _T359->tl;goto _TL21A;_TL219:;}_T35A= env;_T35B= _T35A.free_qualvars;_T35C= (uintptr_t)_T35B;
# 1404
if(!_T35C)goto _TL21B;_T35D= new_env;{
# 1407
struct Cyc_List_List*it=_T35D.free_qualvars;_TL220: if(it!=0)goto _TL21E;else{goto _TL21F;}
_TL21E: _T35E= & Cyc_Tctyp_cmp_fqv__fn;_T35F= it;_T360= _T35F->hd;_T361= (struct _tuple16*)_T360;_T362= (void*)_T361;_T363= env;_T364= _T363.free_qualvars;_T365= Cyc_List_exists_c(_T35E,_T362,_T364);if(_T365)goto _TL221;else{goto _TL223;}
_TL223:{struct Cyc_List_List*_T412=_cycalloc(sizeof(struct Cyc_List_List));_T367= it;_T368= _T367->hd;_T412->hd= (struct _tuple16*)_T368;_T369= env;_T412->tl= _T369.free_qualvars;_T366= (struct Cyc_List_List*)_T412;}env.free_qualvars= _T366;goto _TL222;_TL221: _TL222: _T36A= it;
# 1407
it= _T36A->tl;goto _TL220;_TL21F:;}goto _TL21C;
# 1412
_TL21B: _T36B= new_env;env.free_qualvars= _T36B.free_qualvars;_TL21C: goto _LL3;}}}}}}case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T412=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T3F9;_T3FB= _T412->f1;_T406= _T412->f2;_T411= _T412->f3;}{enum Cyc_Absyn_AggrKind k=_T3FB;intptr_t is_tuple=_T406;struct Cyc_List_List*fs=_T411;
# 1417
struct Cyc_List_List*prev_fields=0;
_TL227: if(fs!=0)goto _TL225;else{goto _TL226;}
_TL225: _T36C= fs;_T36D= _T36C->hd;{struct Cyc_Absyn_Aggrfield*_T412=(struct Cyc_Absyn_Aggrfield*)_T36D;struct Cyc_Absyn_Exp*_T413;struct Cyc_List_List*_T414;struct Cyc_Absyn_Exp*_T415;void*_T416;void*_T417;struct _fat_ptr*_T418;{struct Cyc_Absyn_Aggrfield _T419=*_T412;_T418= _T419.name;_T36E= & _T412->tq;_T417= (struct Cyc_Absyn_Tqual*)_T36E;_T416= _T419.type;_T415= _T419.width;_T414= _T419.attributes;_T413= _T419.requires_clause;}{struct _fat_ptr*fn=_T418;struct Cyc_Absyn_Tqual*tqp=(struct Cyc_Absyn_Tqual*)_T417;void*t=_T416;struct Cyc_Absyn_Exp*width=_T415;struct Cyc_List_List*atts=_T414;struct Cyc_Absyn_Exp*requires_clause=_T413;_T36F= & Cyc_strptrcmp__fn;_T370= prev_fields;_T371= fn;_T372= (void*)_T371;_T373= 
Cyc_List_mem(_T36F,_T370,_T372);if(!_T373)goto _TL228;{struct Cyc_Warn_String_Warn_Warg_struct _T419;_T419.tag= 0;
({__typeof__(_tag_fat("duplicate field ",sizeof(char),17U))_T41A=_tag_fat("duplicate field ",sizeof(char),17U);_T419.f1= _T41A;});_T374= _T419;}{struct Cyc_Warn_String_Warn_Warg_struct _T419=_T374;{struct Cyc_Warn_String_Warn_Warg_struct _T41A;_T41A.tag= 0;_T376= fn;_T41A.f1= *_T376;_T375= _T41A;}{struct Cyc_Warn_String_Warn_Warg_struct _T41A=_T375;void*_T41B[2];_T41B[0]= & _T419;_T41B[1]= & _T41A;_T377= loc;_T378= _tag_fat(_T41B,sizeof(void*),2);Cyc_Warn_err2(_T377,_T378);}}goto _TL229;_TL228: _TL229: _T379= fn;_T37A= *_T379;_T37B= 
_tag_fat("",sizeof(char),1U);_T37C= Cyc_strcmp(_T37A,_T37B);if(_T37C==0)goto _TL22A;{struct Cyc_List_List*_T419=_cycalloc(sizeof(struct Cyc_List_List));
_T419->hd= fn;_T419->tl= prev_fields;_T37D= (struct Cyc_List_List*)_T419;}prev_fields= _T37D;goto _TL22B;_TL22A: _TL22B: _T37E= env;_T37F= & Cyc_Kinds_mk;_T380= (struct Cyc_Absyn_Kind*)_T37F;_T381= t;_T382= (intptr_t)1;_T383= (intptr_t)0;
env= Cyc_Tctyp_i_check_type(_T37E,_T380,_T381,_T382,_T383);_T384= tqp;_T385= loc;_T386= tqp;_T387= _T386->print_const;_T388= t;
({__typeof__(Cyc_Tcutil_extract_const_from_typedef(_T385,_T387,_T388))_T419=Cyc_Tcutil_extract_const_from_typedef(_T385,_T387,_T388);_T384->real_const= _T419;});
Cyc_Tcutil_check_bitfield(loc,t,width,fn);
Cyc_Atts_check_field_atts(loc,fn,atts);
if(requires_clause==0)goto _TL22C;_T389= k;_T38A= (int)_T389;
# 1430
if(_T38A==1)goto _TL22E;{struct Cyc_Warn_String_Warn_Warg_struct _T419;_T419.tag= 0;
({__typeof__(_tag_fat("@requires clause is only allowed on union members",sizeof(char),50U))_T41A=_tag_fat("@requires clause is only allowed on union members",sizeof(char),50U);_T419.f1= _T41A;});_T38B= _T419;}{struct Cyc_Warn_String_Warn_Warg_struct _T419=_T38B;void*_T41A[1];_T41A[0]= & _T419;_T38C= loc;_T38D= _tag_fat(_T41A,sizeof(void*),1);Cyc_Warn_err2(_T38C,_T38D);}goto _TL22F;_TL22E: _TL22F: _T38E= ctx;_T38F= 
Cyc_Tcenv_allow_valueof(te);_T390= requires_clause;Cyc_Tcexp_tcExp(_T38E,_T38F,0,_T390);_T391= 
Cyc_Tcutil_is_integral(requires_clause);if(_T391)goto _TL230;else{goto _TL232;}
_TL232:{struct Cyc_Warn_String_Warn_Warg_struct _T419;_T419.tag= 0;({__typeof__(_tag_fat("@requires clause has type ",sizeof(char),27U))_T41A=_tag_fat("@requires clause has type ",sizeof(char),27U);_T419.f1= _T41A;});_T392= _T419;}{struct Cyc_Warn_String_Warn_Warg_struct _T419=_T392;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T41A;_T41A.tag= 3;_T394= requires_clause;_T41A.f1= _T394->topt;_T393= _T41A;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T41A=_T393;{struct Cyc_Warn_String_Warn_Warg_struct _T41B;_T41B.tag= 0;
({__typeof__(_tag_fat(" instead of integral type",sizeof(char),26U))_T41C=_tag_fat(" instead of integral type",sizeof(char),26U);_T41B.f1= _T41C;});_T395= _T41B;}{struct Cyc_Warn_String_Warn_Warg_struct _T41B=_T395;void*_T41C[3];_T41C[0]= & _T419;_T41C[1]= & _T41A;_T41C[2]= & _T41B;_T396= loc;_T397= _tag_fat(_T41C,sizeof(void*),3);Cyc_Warn_err2(_T396,_T397);}}}goto _TL231;_TL230: _TL231:
 env= Cyc_Tctyp_i_check_type_level_exp(requires_clause,env);goto _TL22D;_TL22C: _TL22D:;}}_T398= fs;
# 1418
fs= _T398->tl;goto _TL227;_TL226: goto _LL3;}case 12:{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T412=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T3F9;_T411= _T412->f1;_T410= _T412->f2;_T399= (struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T3F9;_T39A= & _T399->f3;_T40E= (struct Cyc_AssnDef_ExistAssnFn**)_T39A;}{struct Cyc_Absyn_Vardecl*vd=_T411;struct Cyc_Absyn_Exp*e=_T410;struct Cyc_AssnDef_ExistAssnFn**a=_T40E;_T39B= env;_T39C= expected_kind;_T39D= vd;_T39E= _T39D->type;_T39F= put_in_effect;_T3A0= allow_abs_aggr;
# 1442
env= Cyc_Tctyp_i_check_type(_T39B,_T39C,_T39E,_T39F,_T3A0);{
struct Cyc_List_List*args;args= _cycalloc(sizeof(struct Cyc_List_List));_T3A1= args;{struct _tuple9*_T412=_cycalloc(sizeof(struct _tuple9));_T3A3= vd;_T3A4= _T3A3->name;
_T412->f0= _T3A4->f1;_T3A5= vd;_T412->f1= _T3A5->tq;_T3A6= vd;_T412->f2= _T3A6->type;_T3A2= (struct _tuple9*)_T412;}_T3A1->hd= _T3A2;_T3A7= args;_T3A7->tl= 0;{
struct Cyc_Tcenv_Fenv*fenv=Cyc_Tcenv_bogus_fenv(Cyc_Absyn_void_type,args);_T3A8= env;{
struct Cyc_Tcenv_Tenv*old_te=_T3A8.te;{struct Cyc_Tcenv_Tenv*_T412=_cycalloc(sizeof(struct Cyc_Tcenv_Tenv));_T3AA= te;
_T412->ns= _T3AA->ns;_T3AB= te;
_T412->ae= _T3AB->ae;
_T412->le= fenv;
_T412->allow_valueof= (intptr_t)1;_T3AC= te;
_T412->in_extern_c_include= _T3AC->in_extern_c_include;_T3AD= te;
_T412->in_tempest= _T3AD->in_tempest;_T3AE= te;
_T412->tempest_generalize= _T3AE->tempest_generalize;_T3AF= te;
_T412->in_extern_c_inc_repeat= _T3AF->in_extern_c_inc_repeat;_T3A9= (struct Cyc_Tcenv_Tenv*)_T412;}
# 1447
env.te= _T3A9;{
# 1455
struct Cyc_List_List*vds;vds= _cycalloc(sizeof(struct Cyc_List_List));_T3B0= vds;_T3B0->hd= vd;_T3B1= vds;_T3B1->tl= 0;_T3B2= 
Cyc_Tctyp_ok_as_assn(e);if(_T3B2)goto _TL233;else{goto _TL235;}
_TL235:{struct Cyc_Warn_String_Warn_Warg_struct _T412;_T412.tag= 0;
# 1459
({__typeof__(_tag_fat("@subset predicate is not a valid assertion\n\t[may access memory or throw exception]",sizeof(char),83U))_T413=_tag_fat("@subset predicate is not a valid assertion\n\t[may access memory or throw exception]",sizeof(char),83U);_T412.f1= _T413;});_T3B3= _T412;}{struct Cyc_Warn_String_Warn_Warg_struct _T412=_T3B3;void*_T413[1];_T413[0]= & _T412;_T3B4= e;_T3B5= _T3B4->loc;_T3B6= _tag_fat(_T413,sizeof(void*),1);Cyc_Warn_err2(_T3B5,_T3B6);}goto _TL234;_TL233: _TL234: _T3B7= env;_T3B8= 
_tag_fat("@subset",sizeof(char),8U);_T3B9= e;{struct _tuple17 _T412=Cyc_Tctyp_check_clause(_T3B7,_T3B8,_T3B9);struct Cyc_AssnDef_AssnMap _T413;struct Cyc_Tctyp_CVTEnv _T414;_T414= _T412.f0;_T413= _T412.f1;{struct Cyc_Tctyp_CVTEnv nenv=_T414;struct Cyc_AssnDef_AssnMap assn=_T413;
env= nenv;_T3BA= a;
({__typeof__(Cyc_AssnDef_assnmap2existassnfn(assn,vds))_T415=Cyc_AssnDef_assnmap2existassnfn(assn,vds);*_T3BA= _T415;});
env.te= old_te;goto _LL3;}}}}}}}default:{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T412=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T3F9;_T3FA= _T412->f1;_T3BB= (struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T3F9;_T3BC= & _T3BB->f2;_T411= (struct Cyc_List_List**)_T3BC;_T3BD= (struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T3F9;_T3BE= & _T3BD->f3;_T410= (struct Cyc_Absyn_Typedefdecl**)_T3BE;_T3BF= (struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T3F9;_T3C0= & _T3BF->f4;_T40E= (void**)_T3C0;}{struct _tuple1*tdn=_T3FA;struct Cyc_List_List**targs_ref=(struct Cyc_List_List**)_T411;struct Cyc_Absyn_Typedefdecl**tdopt=(struct Cyc_Absyn_Typedefdecl**)_T410;void**toptp=(void**)_T40E;
# 1468
struct Cyc_Absyn_Typedefdecl*td;{struct _try_env280 _T412;_T412.exit= 0;_T412.v0= & td;_T412.v1= & te;_T412.v2= & loc;_T412.v3= & tdn;_T3C1= _try_body280;_T3C2= & _T412;_T3C3= _cyc_try(_T3C1,_T3C2);if(!_T3C3)goto _TL236;_T3C4= Cyc_Core_get_exn_thrown();{void*_T413=(void*)_T3C4;void*_T414;_T3C5= (char**)_T413;_T3C6= *_T3C5;_T3C7= Cyc_Dict_Absent;if(_T3C6!=_T3C7)goto _TL238;{struct Cyc_Warn_String_Warn_Warg_struct _T415;_T415.tag= 0;
# 1473
({__typeof__(_tag_fat("unbound typedef name ",sizeof(char),22U))_T416=_tag_fat("unbound typedef name ",sizeof(char),22U);_T415.f1= _T416;});_T3C8= _T415;}{struct Cyc_Warn_String_Warn_Warg_struct _T415=_T3C8;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T416;_T416.tag= 1;_T416.f1= tdn;_T3C9= _T416;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T416=_T3C9;void*_T417[2];_T417[0]= & _T415;_T417[1]= & _T416;_T3CA= loc;_T3CB= _tag_fat(_T417,sizeof(void*),2);Cyc_Warn_err2(_T3CA,_T3CB);}}_T3CC= env;
return _T3CC;_TL238: _T414= _T413;{void*exn=_T414;_rethrow(exn);};}goto _TL237;_TL236: _TL237:;}_T3CD= tdopt;
# 1476
*_T3CD= td;_T3CE= env;_T3CF= targs_ref;_T3D0= td;_T3D1= _T3D0->tvs;_T3D2= expected_kind;_T3D3= allow_abs_aggr;_T3D4= tdn;_T3D5= td;
env= Cyc_Tctyp_check_type_inst(_T3CE,_T3CF,_T3D1,_T3D2,_T3D3,_T3D4,_T3D5);_T3D6= td;_T3D7= _T3D6->defn;
if(_T3D7==0)goto _TL23A;_T3D8= loc;_T3D9= td;_T3DA= _T3D9->defn;_T3DB= expected_kind;
Cyc_Tctyp_check_constrain_ptrbnd(_T3D8,_T3DA,_T3DB);{
struct Cyc_List_List*inst=0;_T3DC= td;{
struct Cyc_List_List*tvs=_T3DC->tvs;_T3DD= targs_ref;{
struct Cyc_List_List*ts=*_T3DD;
_TL23F: if(tvs!=0)goto _TL23D;else{goto _TL23E;}
_TL23D:{struct Cyc_List_List*_T412=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple19*_T413=_cycalloc(sizeof(struct _tuple19));_T3E0= tvs;_T3E1= _T3E0->hd;_T413->f0= (struct Cyc_Absyn_Tvar*)_T3E1;_T3E2= _check_null(ts);_T413->f1= _T3E2->hd;_T3DF= (struct _tuple19*)_T413;}_T412->hd= _T3DF;_T412->tl= inst;_T3DE= (struct Cyc_List_List*)_T412;}inst= _T3DE;_T3E3= tvs;
# 1483
tvs= _T3E3->tl;_T3E4= ts;ts= _T3E4->tl;goto _TL23F;_TL23E: _T3E5= toptp;_T3E6= inst;_T3E7= td;_T3E8= _T3E7->defn;_T3E9= 
# 1485
_check_null(_T3E8);({__typeof__(Cyc_Tcutil_substitute(_T3E6,_T3E9))_T412=Cyc_Tcutil_substitute(_T3E6,_T3E9);*_T3E5= _T412;});}}}goto _TL23B;_TL23A: _TL23B: goto _LL3;}}_LL3:;}_T3EA= 
# 1489
Cyc_Tcutil_type_kind(t);_T3EB= expected_kind;_T3EC= Cyc_Kinds_kind_leq(_T3EA,_T3EB);if(_T3EC)goto _TL240;else{goto _TL242;}
_TL242:{struct Cyc_Warn_String_Warn_Warg_struct _T3F9;_T3F9.tag= 0;({__typeof__(_tag_fat("type ",sizeof(char),6U))_T3FA=_tag_fat("type ",sizeof(char),6U);_T3F9.f1= _T3FA;});_T3ED= _T3F9;}{struct Cyc_Warn_String_Warn_Warg_struct _T3F9=_T3ED;{struct Cyc_Warn_Typ_Warn_Warg_struct _T3FA;_T3FA.tag= 2;_T3FA.f1= t;_T3EE= _T3FA;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T3FA=_T3EE;{struct Cyc_Warn_String_Warn_Warg_struct _T3FB;_T3FB.tag= 0;({__typeof__(_tag_fat(" has kind ",sizeof(char),11U))_T3FC=_tag_fat(" has kind ",sizeof(char),11U);_T3FB.f1= _T3FC;});_T3EF= _T3FB;}{struct Cyc_Warn_String_Warn_Warg_struct _T3FB=_T3EF;{struct Cyc_Warn_Kind_Warn_Warg_struct _T3FC;_T3FC.tag= 9;({__typeof__(Cyc_Tcutil_type_kind(t))_T3FD=Cyc_Tcutil_type_kind(t);_T3FC.f1= _T3FD;});_T3F0= _T3FC;}{struct Cyc_Warn_Kind_Warn_Warg_struct _T3FC=_T3F0;{struct Cyc_Warn_String_Warn_Warg_struct _T3FD;_T3FD.tag= 0;({__typeof__(_tag_fat(" but as used here needs kind ",sizeof(char),30U))_T3FE=_tag_fat(" but as used here needs kind ",sizeof(char),30U);_T3FD.f1= _T3FE;});_T3F1= _T3FD;}{struct Cyc_Warn_String_Warn_Warg_struct _T3FD=_T3F1;{struct Cyc_Warn_Kind_Warn_Warg_struct _T3FE;_T3FE.tag= 9;
_T3FE.f1= expected_kind;_T3F2= _T3FE;}{struct Cyc_Warn_Kind_Warn_Warg_struct _T3FE=_T3F2;void*_T3FF[6];_T3FF[0]= & _T3F9;_T3FF[1]= & _T3FA;_T3FF[2]= & _T3FB;_T3FF[3]= & _T3FC;_T3FF[4]= & _T3FD;_T3FF[5]= & _T3FE;_T3F3= loc;_T3F4= _tag_fat(_T3FF,sizeof(void*),6);Cyc_Warn_err2(_T3F3,_T3F4);}}}}}}goto _TL241;_TL240: _TL241: _T3F5= env;
# 1493
return _T3F5;}}extern int Cyc_Tcutil_fast_tvar_cmp(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Tvar*);int  __attribute__((weak )) Cyc_Tcutil_fast_tvar_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Tcutil_fast_tvar_cmp((struct Cyc_Absyn_Tvar*)a0,(struct Cyc_Absyn_Tvar*)a1);}const struct _CycFn Cyc_Tcutil_fast_tvar_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_fast_tvar_cmp__entry,(void(*)(void))Cyc_Tcutil_fast_tvar_cmp};
# 1496
static struct Cyc_Tctyp_CVTEnv Cyc_Tctyp_check_valid_type(struct Cyc_Tctyp_CVTEnv cvt,struct Cyc_Absyn_Kind*expected_kind,intptr_t allow_abs_aggr,void*t){struct Cyc_Tctyp_CVTEnv _T0;struct Cyc_Tctyp_CVTEnv _T1;struct Cyc_Absyn_Kind*_T2;void*_T3;intptr_t _T4;intptr_t _T5;struct Cyc_Tctyp_CVTEnv _T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;void*_T9;struct _tuple15*_TA;struct _tuple15 _TB;struct Cyc_Absyn_Tvar*_TC;struct Cyc_List_List*_TD;struct Cyc_Tctyp_CVTEnv _TE;struct Cyc_List_List*_TF;void*_T10;struct _tuple16*_T11;int*_T12;int _T13;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T14;struct Cyc_Core_Opt**_T15;struct Cyc_Core_Opt**_T16;struct Cyc_Core_Opt*_T17;struct Cyc_Core_Opt**_T18;struct Cyc_Core_Opt*_T19;struct Cyc_Core_Opt**_T1A;struct Cyc_Core_Opt*_T1B;void*_T1C;const struct _CycFn*_T1D;struct Cyc_List_List*_T1E;struct Cyc_List_List*_T1F;void*_T20;struct Cyc_Absyn_Tvar*_T21;void*_T22;intptr_t _T23;struct Cyc_List_List*_T24;struct Cyc_List_List*_T25;void*_T26;struct Cyc_List_List*_T27;struct Cyc_Core_Opt**_T28;struct Cyc_Core_Opt*_T29;struct Cyc_List_List*_T2A;struct Cyc_Tctyp_CVTEnv _T2B;_T0= cvt;{
# 1498
struct Cyc_List_List*kind_env=_T0.kind_env;_T1= cvt;_T2= expected_kind;_T3= t;_T4= (intptr_t)1;_T5= allow_abs_aggr;
cvt= Cyc_Tctyp_i_check_type(_T1,_T2,_T3,_T4,_T5);_T6= cvt;{
# 1501
struct Cyc_List_List*vs=_T6.free_vars;_TL246: if(vs!=0)goto _TL244;else{goto _TL245;}
_TL244: _T7= kind_env;_T8= vs;_T9= _T8->hd;_TA= (struct _tuple15*)_T9;_TB= *_TA;_TC= _TB.f0;({__typeof__(Cyc_Tctyp_fast_add_free_tvar(_T7,_TC))_T2C=Cyc_Tctyp_fast_add_free_tvar(_T7,_TC);cvt.kind_env= _T2C;});_TD= vs;
# 1501
vs= _TD->tl;goto _TL246;_TL245:;}_TE= cvt;{
# 1507
struct Cyc_List_List*evs=_TE.free_evars;_TL24A: if(evs!=0)goto _TL248;else{goto _TL249;}
_TL248: _TF= evs;_T10= _TF->hd;_T11= (struct _tuple16*)_T10;{struct _tuple16 _T2C=*_T11;void*_T2D;_T2D= _T2C.f0;{void*e=_T2D;
void*_T2E=Cyc_Absyn_compress(e);void*_T2F;_T12= (int*)_T2E;_T13= *_T12;if(_T13!=1)goto _TL24B;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T30=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T2E;_T14= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T2E;_T15= & _T14->f4;_T2F= (struct Cyc_Core_Opt**)_T15;}{struct Cyc_Core_Opt**s=(struct Cyc_Core_Opt**)_T2F;_T16= s;_T17= *_T16;
# 1511
if(_T17!=0)goto _TL24D;_T18= s;{struct Cyc_Core_Opt*_T30=_cycalloc(sizeof(struct Cyc_Core_Opt));
_T30->v= kind_env;_T19= (struct Cyc_Core_Opt*)_T30;}*_T18= _T19;goto _TL24E;
# 1515
_TL24D:{struct Cyc_List_List*result=0;_T1A= s;_T1B= *_T1A;_T1C= _T1B->v;{
struct Cyc_List_List*tvs=(struct Cyc_List_List*)_T1C;_TL252: if(tvs!=0)goto _TL250;else{goto _TL251;}
_TL250: _T1D= & Cyc_Tcutil_fast_tvar_cmp__fn;_T1E= kind_env;_T1F= tvs;_T20= _T1F->hd;_T21= (struct Cyc_Absyn_Tvar*)_T20;_T22= (void*)_T21;_T23= Cyc_List_mem(_T1D,_T1E,_T22);if(!_T23)goto _TL253;{struct Cyc_List_List*_T30=_cycalloc(sizeof(struct Cyc_List_List));_T25= tvs;_T26= _T25->hd;
_T30->hd= (struct Cyc_Absyn_Tvar*)_T26;_T30->tl= result;_T24= (struct Cyc_List_List*)_T30;}result= _T24;goto _TL254;_TL253: _TL254: _T27= tvs;
# 1516
tvs= _T27->tl;goto _TL252;_TL251:;}_T28= s;{struct Cyc_Core_Opt*_T30=_cycalloc(sizeof(struct Cyc_Core_Opt));
# 1519
_T30->v= result;_T29= (struct Cyc_Core_Opt*)_T30;}*_T28= _T29;}_TL24E: goto _LL3;}_TL24B: goto _LL3;_LL3:;}}_T2A= evs;
# 1507
evs= _T2A->tl;goto _TL24A;_TL249:;}_T2B= cvt;
# 1526
return _T2B;}}extern struct _tuple15*Cyc_Tcutil_tvar_bool_pair(intptr_t,struct Cyc_Absyn_Tvar*);void* __attribute__((weak )) Cyc_Tcutil_tvar_bool_pair__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Tcutil_tvar_bool_pair((intptr_t)((long)a0),(struct Cyc_Absyn_Tvar*)a1);}const struct _CycFn Cyc_Tcutil_tvar_bool_pair__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_tvar_bool_pair__entry,(void(*)(void))Cyc_Tcutil_tvar_bool_pair};extern intptr_t Cyc_CurRgn_is_not_curr_rgn(struct Cyc_Absyn_Tvar*);void* __attribute__((weak )) Cyc_CurRgn_is_not_curr_rgn__entry(const struct _CycFn*self,void*a0){return(void*)((long)Cyc_CurRgn_is_not_curr_rgn((struct Cyc_Absyn_Tvar*)a0));}const struct _CycFn Cyc_CurRgn_is_not_curr_rgn__fn  __attribute__((weak )) ={(void(*)(void))Cyc_CurRgn_is_not_curr_rgn__entry,(void(*)(void))Cyc_CurRgn_is_not_curr_rgn};extern intptr_t Cyc_CurRgn_is_curr_rgn(struct Cyc_Absyn_Tvar*);void* __attribute__((weak )) Cyc_CurRgn_is_curr_rgn__entry(const struct _CycFn*self,void*a0){return(void*)((long)Cyc_CurRgn_is_curr_rgn((struct Cyc_Absyn_Tvar*)a0));}const struct _CycFn Cyc_CurRgn_is_curr_rgn__fn  __attribute__((weak )) ={(void(*)(void))Cyc_CurRgn_is_curr_rgn__entry,(void(*)(void))Cyc_CurRgn_is_curr_rgn};
# 1533
void Cyc_Tctyp_check_valid_toplevel_type(struct Cyc_Tc_TcContext*ctx,uintptr_t loc,struct Cyc_Tcenv_Tenv*te,void*t){int _T0;intptr_t _T1;int _T2;struct Cyc_Tcenv_Tenv*_T3;intptr_t _T4;struct Cyc_Tcenv_Tenv*_T5;struct Cyc_Absyn_Kind*_T6;intptr_t _T7;struct Cyc_Absyn_Kind*_T8;struct Cyc_Absyn_Kind*_T9;struct Cyc_Tctyp_CVTEnv _TA;struct Cyc_Absyn_Kind*_TB;intptr_t _TC;void*_TD;const struct _CycFn*_TE;struct Cyc_Tctyp_CVTEnv _TF;struct Cyc_List_List*_T10;struct Cyc_Tctyp_CVTEnv _T11;struct Cyc_Tctyp_CVTEnv _T12;struct Cyc_List_List*_T13;uintptr_t _T14;struct Cyc_List_List*_T15;void*_T16;struct Cyc_Absyn_Tvar*_T17;struct Cyc_List_List*_T18;void*_T19;struct Cyc_Absyn_Tvar*_T1A;int _T1B;struct Cyc_List_List*_T1C;struct Cyc_List_List*_T1D;struct Cyc_List_List*_T1E;void*_T1F;struct Cyc_List_List*_T20;struct Cyc_List_List*_T21;void*_T22;struct Cyc_Absyn_Tvar*_T23;void*_T24;int*_T25;unsigned _T26;struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T27;struct Cyc_Core_Opt**_T28;struct Cyc_Core_Opt**_T29;struct Cyc_Absyn_Kind*_T2A;struct Cyc_Absyn_Kind*_T2B;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T2C;struct Cyc_Core_Opt**_T2D;struct Cyc_Absyn_Kind*_T2E;struct Cyc_Absyn_Kind*_T2F;enum Cyc_Absyn_KindQual _T30;int _T31;struct Cyc_Core_Opt**_T32;struct Cyc_Absyn_Kind*_T33;struct Cyc_Absyn_Kind*_T34;struct Cyc_Core_Opt**_T35;struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T36;struct Cyc_Absyn_Kind*_T37;struct Cyc_Absyn_Kind*_T38;enum Cyc_Absyn_KindQual _T39;struct Cyc_Absyn_Kind*_T3A;struct Cyc_Warn_String_Warn_Warg_struct _T3B;struct Cyc_Warn_Tvar_Warn_Warg_struct _T3C;struct Cyc_List_List*_T3D;void*_T3E;struct Cyc_Warn_String_Warn_Warg_struct _T3F;struct Cyc_Warn_Kind_Warn_Warg_struct _T40;struct Cyc_Absyn_Kind*_T41;uintptr_t _T42;struct _fat_ptr _T43;struct Cyc_List_List*_T44;int*_T45;int _T46;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T47;struct Cyc_List_List**_T48;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T49;struct Cyc_List_List**_T4A;uintptr_t _T4B;struct Cyc_Tctyp_CVTEnv _T4C;const struct _CycFn*_T4D;intptr_t _T4E;long _T4F;void*_T50;struct Cyc_List_List**_T51;struct Cyc_List_List*_T52;struct Cyc_List_List*_T53;struct Cyc_List_List**_T54;void*_T55;struct Cyc_List_List**_T56;struct Cyc_List_List*_T57;struct Cyc_List_List**_T58;const struct _CycFn*_T59;struct Cyc_List_List*_T5A;struct Cyc_Warn_String_Warn_Warg_struct _T5B;struct Cyc_Warn_Tvar_Warn_Warg_struct _T5C;struct Cyc_List_List*_T5D;void*_T5E;struct Cyc_Warn_String_Warn_Warg_struct _T5F;struct Cyc_Warn_Typ_Warn_Warg_struct _T60;uintptr_t _T61;struct _fat_ptr _T62;intptr_t _T63;struct Cyc_Tcenv_Tenv*_T64;intptr_t _T65;int*_T66;int _T67;struct Cyc_Absyn_FnInfo _T68;const struct _CycFn*_T69;struct Cyc_List_List*_T6A;intptr_t _T6B;struct Cyc_Warn_String_Warn_Warg_struct _T6C;struct Cyc_Warn_String_Warn_Warg_struct _T6D;struct Cyc_Warn_String_Warn_Warg_struct _T6E;struct Cyc_Warn_Typ_Warn_Warg_struct _T6F;uintptr_t _T70;struct _fat_ptr _T71;_T1= 
Cyc_Tcutil_is_function_type(t);if(!_T1)goto _TL255;_T3= te;_T4= _T3->in_tempest;if(_T4)goto _TL257;else{goto _TL259;}_TL259: _T2= 1;goto _TL258;_TL257: _T5= te;_T2= _T5->tempest_generalize;_TL258: _T0= _T2;goto _TL256;_TL255: _T0= 0;_TL256: {intptr_t generalize_evars=(intptr_t)_T0;_T7= 
Cyc_Tcutil_is_function_type(t);if(!_T7)goto _TL25A;_T8= & Cyc_Kinds_ak;_T6= (struct Cyc_Absyn_Kind*)_T8;goto _TL25B;_TL25A: _T9= & Cyc_Kinds_mk;_T6= (struct Cyc_Absyn_Kind*)_T9;_TL25B: {struct Cyc_Absyn_Kind*expected_kind=_T6;
struct Cyc_List_List*te_vars=Cyc_Tcenv_lookup_type_vars(te);{struct Cyc_Tctyp_CVTEnv _T72;
# 1538
_T72.ctx= ctx;_T72.loc= loc;_T72.te= te;_T72.kind_env= te_vars;_T72.fn_result= (intptr_t)0;_T72.def_aliasable= (intptr_t)0;_T72.inst_type_evar= (intptr_t)0;_T72.generalize_evars= generalize_evars;_T72.allow_aqual_bounds= (intptr_t)1;_T72.free_vars= 0;_T72.free_evars= 0;_T72.free_qualvars= 0;_TA= _T72;}_TB= expected_kind;_TC= (intptr_t)1;_TD= t;{
# 1537
struct Cyc_Tctyp_CVTEnv cvt=Cyc_Tctyp_check_valid_type(_TA,_TB,_TC,_TD);_TE= & Cyc_Core_fst__fn;_TF= cvt;_T10= _TF.free_vars;{
# 1540
struct Cyc_List_List*free_tvars=Cyc_List_map(_TE,_T10);_T11= cvt;{
struct Cyc_List_List*free_evars=_T11.free_evars;_T12= cvt;{
struct Cyc_List_List*free_qualvars=_T12.free_qualvars;
# 1544
if(te_vars==0)goto _TL25C;{
struct Cyc_List_List*res=0;{
struct Cyc_List_List*fs=free_tvars;_TL261: _T13= fs;_T14= (uintptr_t)_T13;if(_T14)goto _TL25F;else{goto _TL260;}
_TL25F:{struct Cyc_List_List*ts=te_vars;
_TL265: if(ts!=0)goto _TL263;else{goto _TL264;}
_TL263: _T15= fs;_T16= _T15->hd;_T17= (struct Cyc_Absyn_Tvar*)_T16;_T18= ts;_T19= _T18->hd;_T1A= (struct Cyc_Absyn_Tvar*)_T19;_T1B= Cyc_Absyn_tvar_cmp(_T17,_T1A);if(_T1B!=0)goto _TL266;goto _TL264;_TL266: _T1C= ts;
# 1548
ts= _T1C->tl;goto _TL265;_TL264:
# 1551
 if(ts!=0)goto _TL268;{struct Cyc_List_List*_T72=_cycalloc(sizeof(struct Cyc_List_List));_T1E= fs;_T1F= _T1E->hd;
_T72->hd= (struct Cyc_Absyn_Tvar*)_T1F;_T72->tl= res;_T1D= (struct Cyc_List_List*)_T72;}res= _T1D;goto _TL269;_TL268: _TL269:;}_T20= fs;
# 1546
fs= _T20->tl;goto _TL261;_TL260:;}
# 1554
free_tvars= Cyc_List_imp_rev(res);}goto _TL25D;_TL25C: _TL25D:{
# 1559
struct Cyc_List_List*x=free_tvars;_TL26D: if(x!=0)goto _TL26B;else{goto _TL26C;}
_TL26B: _T21= x;_T22= _T21->hd;_T23= (struct Cyc_Absyn_Tvar*)_T22;_T24= _T23->kind;{void*_T72=Cyc_Kinds_compress_kb(_T24);enum Cyc_Absyn_AliasHint _T73;struct Cyc_Absyn_Kind*_T74;void*_T75;_T25= (int*)_T72;_T26= *_T25;switch(_T26){case 1:{struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T76=(struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T72;_T27= (struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T72;_T28= & _T27->f1;_T75= (struct Cyc_Core_Opt**)_T28;}{struct Cyc_Core_Opt**f=_T75;_T29= f;_T2A= & Cyc_Kinds_bk;_T2B= (struct Cyc_Absyn_Kind*)_T2A;
# 1562
({__typeof__(Cyc_Kinds_kind_to_bound_opt(_T2B))_T76=Cyc_Kinds_kind_to_bound_opt(_T2B);*_T29= _T76;});goto _LL0;}case 2:{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T76=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T72;_T2C= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T72;_T2D= & _T2C->f1;_T75= (struct Cyc_Core_Opt**)_T2D;_T74= _T76->f2;}{struct Cyc_Core_Opt**f=(struct Cyc_Core_Opt**)_T75;struct Cyc_Absyn_Kind*k=_T74;_T2E= k;_T2F= (struct Cyc_Absyn_Kind*)_T2E;_T30= _T2F->kind;_T31= (int)_T30;switch(_T31){case Cyc_Absyn_BoxKind: goto _LLD;case Cyc_Absyn_MemKind: _LLD: _T32= f;_T33= & Cyc_Kinds_bk;_T34= (struct Cyc_Absyn_Kind*)_T33;
# 1568
({__typeof__(Cyc_Kinds_kind_to_bound_opt(_T34))_T76=Cyc_Kinds_kind_to_bound_opt(_T34);*_T32= _T76;});goto _LL9;default: _T35= f;
# 1571
({__typeof__(Cyc_Kinds_kind_to_bound_opt(k))_T76=Cyc_Kinds_kind_to_bound_opt(k);*_T35= _T76;});goto _LL9;}_LL9: goto _LL0;}default: _T36= (struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T72;_T37= _T36->f1;_T38= (struct Cyc_Absyn_Kind*)_T37;_T39= _T38->kind;if(_T39!=Cyc_Absyn_MemKind)goto _TL270;{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T76=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T72;_T3A= _T76->f1;{struct Cyc_Absyn_Kind _T77=*_T3A;_T73= _T77.aliashint;}}{enum Cyc_Absyn_AliasHint a=_T73;{struct Cyc_Warn_String_Warn_Warg_struct _T76;_T76.tag= 0;
# 1576
({__typeof__(_tag_fat("type variable ",sizeof(char),15U))_T77=_tag_fat("type variable ",sizeof(char),15U);_T76.f1= _T77;});_T3B= _T76;}{struct Cyc_Warn_String_Warn_Warg_struct _T76=_T3B;{struct Cyc_Warn_Tvar_Warn_Warg_struct _T77;_T77.tag= 7;_T3D= x;_T3E= _T3D->hd;_T77.f1= (struct Cyc_Absyn_Tvar*)_T3E;_T3C= _T77;}{struct Cyc_Warn_Tvar_Warn_Warg_struct _T77=_T3C;{struct Cyc_Warn_String_Warn_Warg_struct _T78;_T78.tag= 0;({__typeof__(_tag_fat(" cannot have kind ",sizeof(char),19U))_T79=_tag_fat(" cannot have kind ",sizeof(char),19U);_T78.f1= _T79;});_T3F= _T78;}{struct Cyc_Warn_String_Warn_Warg_struct _T78=_T3F;{struct Cyc_Warn_Kind_Warn_Warg_struct _T79;_T79.tag= 9;{struct Cyc_Absyn_Kind*_T7A=_cycalloc(sizeof(struct Cyc_Absyn_Kind));_T7A->kind= 1U;_T7A->aliashint= a;_T41= (struct Cyc_Absyn_Kind*)_T7A;}_T79.f1= _T41;_T40= _T79;}{struct Cyc_Warn_Kind_Warn_Warg_struct _T79=_T40;void*_T7A[4];_T7A[0]= & _T76;_T7A[1]= & _T77;_T7A[2]= & _T78;_T7A[3]= & _T79;_T42= loc;_T43= _tag_fat(_T7A,sizeof(void*),4);Cyc_Warn_err2(_T42,_T43);}}}}goto _LL0;}_TL270: goto _LL0;}_LL0:;}_T44= x;
# 1559
x= _T44->tl;goto _TL26D;_TL26C:;}
# 1583
if(free_tvars!=0)goto _TL274;else{goto _TL276;}_TL276: if(free_evars!=0)goto _TL274;else{goto _TL275;}_TL275: if(free_qualvars!=0)goto _TL274;else{goto _TL272;}
_TL274:{void*_T72=Cyc_Absyn_compress(t);void*_T73;void*_T74;_T45= (int*)_T72;_T46= *_T45;if(_T46!=6)goto _TL277;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T75=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T72;_T47= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T72;_T48= & _T47->f1.tvars;_T74= (struct Cyc_List_List**)_T48;_T49= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T72;_T4A= & _T49->f1.qual_bnd;_T73= (struct Cyc_List_List**)_T4A;}{struct Cyc_List_List**btvs=(struct Cyc_List_List**)_T74;struct Cyc_List_List**qb=(struct Cyc_List_List**)_T73;_T4B= loc;_T4C= cvt;_T4D= & Cyc_Tcutil_tvar_bool_pair__fn;_T4E= (intptr_t)0;_T4F= (long)_T4E;_T50= (void*)_T4F;_T51= btvs;_T52= *_T51;_T53= 
# 1587
Cyc_List_map_c(_T4D,_T50,_T52);_T54= qb;_T55= Cyc_Absyn_al_qual_type;Cyc_Tctyp_update_qualifier_bounds(_T4B,_T4C,_T53,_T54,_T55);_T56= btvs;_T57= *_T56;
# 1589
if(_T57!=0)goto _TL279;_T58= btvs;_T59= & Cyc_CurRgn_is_not_curr_rgn__fn;_T5A= free_tvars;
# 1591
({__typeof__(Cyc_List_filter(_T59,_T5A))_T75=Cyc_List_filter(_T59,_T5A);*_T58= _T75;});
free_tvars= 0;goto _TL27A;_TL279: _TL27A: goto _LL10;}_TL277: goto _LL10;_LL10:;}
# 1598
if(free_tvars==0)goto _TL27B;{struct Cyc_Warn_String_Warn_Warg_struct _T72;_T72.tag= 0;
({__typeof__(_tag_fat("unbound type variable ",sizeof(char),23U))_T73=_tag_fat("unbound type variable ",sizeof(char),23U);_T72.f1= _T73;});_T5B= _T72;}{struct Cyc_Warn_String_Warn_Warg_struct _T72=_T5B;{struct Cyc_Warn_Tvar_Warn_Warg_struct _T73;_T73.tag= 7;_T5D= free_tvars;_T5E= _T5D->hd;_T73.f1= (struct Cyc_Absyn_Tvar*)_T5E;_T5C= _T73;}{struct Cyc_Warn_Tvar_Warn_Warg_struct _T73=_T5C;{struct Cyc_Warn_String_Warn_Warg_struct _T74;_T74.tag= 0;({__typeof__(_tag_fat(" when checking ",sizeof(char),16U))_T75=_tag_fat(" when checking ",sizeof(char),16U);_T74.f1= _T75;});_T5F= _T74;}{struct Cyc_Warn_String_Warn_Warg_struct _T74=_T5F;{struct Cyc_Warn_Typ_Warn_Warg_struct _T75;_T75.tag= 2;_T75.f1= t;_T60= _T75;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T75=_T60;void*_T76[4];_T76[0]= & _T72;_T76[1]= & _T73;_T76[2]= & _T74;_T76[3]= & _T75;_T61= loc;_T62= _tag_fat(_T76,sizeof(void*),4);Cyc_Warn_err2(_T61,_T62);}}}}goto _TL27C;_TL27B: _TL27C: _T63= 
Cyc_Tcutil_is_function_type(t);if(_T63)goto _TL280;else{goto _TL27F;}_TL280: _T64= te;_T65= _T64->in_tempest;if(_T65)goto _TL27D;else{goto _TL27F;}
_TL27F: Cyc_Tctyp_check_free_evars(free_evars,t,loc);goto _TL27E;_TL27D: _TL27E: goto _TL273;_TL272: _TL273: {
# 1604
void*_T72=Cyc_Absyn_compress(t);struct Cyc_List_List*_T73;_T66= (int*)_T72;_T67= *_T66;if(_T67!=6)goto _TL281;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T74=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T72;_T68= _T74->f1;_T73= _T68.tvars;}{struct Cyc_List_List*btvs=_T73;_T69= & Cyc_CurRgn_is_curr_rgn__fn;_T6A= btvs;_T6B= 
# 1606
Cyc_List_exists(_T69,_T6A);if(!_T6B)goto _TL283;{struct Cyc_Warn_String_Warn_Warg_struct _T74;_T74.tag= 0;
# 1608
({__typeof__(_tag_fat("cannot abstract current region ",sizeof(char),32U))_T75=_tag_fat("cannot abstract current region ",sizeof(char),32U);_T74.f1= _T75;});_T6C= _T74;}{struct Cyc_Warn_String_Warn_Warg_struct _T74=_T6C;{struct Cyc_Warn_String_Warn_Warg_struct _T75;_T75.tag= 0;_T75.f1= Cyc_CurRgn_curr_rgn_name;_T6D= _T75;}{struct Cyc_Warn_String_Warn_Warg_struct _T75=_T6D;{struct Cyc_Warn_String_Warn_Warg_struct _T76;_T76.tag= 0;({__typeof__(_tag_fat(" in ",sizeof(char),5U))_T77=_tag_fat(" in ",sizeof(char),5U);_T76.f1= _T77;});_T6E= _T76;}{struct Cyc_Warn_String_Warn_Warg_struct _T76=_T6E;{struct Cyc_Warn_Typ_Warn_Warg_struct _T77;_T77.tag= 2;_T77.f1= t;_T6F= _T77;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T77=_T6F;void*_T78[4];_T78[0]= & _T74;_T78[1]= & _T75;_T78[2]= & _T76;_T78[3]= & _T77;_T70= loc;_T71= _tag_fat(_T78,sizeof(void*),4);Cyc_Warn_err2(_T70,_T71);}}}}goto _TL284;_TL283: _TL284: goto _LL15;}_TL281: goto _LL15;_LL15:;}}}}}}}}
# 1619
void Cyc_Tctyp_check_fndecl_valid_type(struct Cyc_Tc_TcContext*ctx,uintptr_t loc,struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Fndecl*fd){int*_T0;int _T1;struct Cyc_Absyn_Fndecl*_T2;struct Cyc_Absyn_FnInfo _T3;struct Cyc_Absyn_Fndecl*_T4;struct Cyc_Absyn_Fndecl*_T5;struct Cyc_Absyn_Fndecl*_T6;uintptr_t _T7;struct Cyc_Absyn_FnInfo _T8;struct Cyc_Absyn_Tqual _T9;intptr_t _TA;struct Cyc_Absyn_FnInfo _TB;void*_TC;struct Cyc_Warn_String_Warn_Warg_struct _TD;struct _fat_ptr _TE;struct Cyc_Absyn_Fndecl*_TF;struct Cyc_Absyn_FnInfo _T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;void*_T13;struct _tuple9*_T14;struct _tuple9 _T15;struct _fat_ptr*_T16;struct Cyc_List_List*_T17;struct Cyc_List_List*_T18;uintptr_t _T19;struct _fat_ptr _T1A;struct Cyc_Absyn_Fndecl*_T1B;
void*t=Cyc_Tcutil_fndecl2type(fd);
# 1622
Cyc_Tctyp_check_valid_toplevel_type(ctx,loc,te,t);{
void*_T1C=Cyc_Absyn_compress(t);struct Cyc_Absyn_FnInfo _T1D;_T0= (int*)_T1C;_T1= *_T0;if(_T1!=6)goto _TL285;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T1E=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T1C;_T1D= _T1E->f1;}{struct Cyc_Absyn_FnInfo i=_T1D;_T2= fd;_T3= _T2->i;{
# 1625
struct Cyc_List_List*atts=_T3.attributes;_T4= fd;
_T4->i= i;_T5= fd;
_T5->i.attributes= atts;_T6= fd;_T7= loc;_T8= i;_T9= _T8.ret_tqual;_TA= _T9.print_const;_TB= i;_TC= _TB.ret_type;
({__typeof__(
Cyc_Tcutil_extract_const_from_typedef(_T7,_TA,_TC))_T1E=Cyc_Tcutil_extract_const_from_typedef(_T7,_TA,_TC);
# 1628
_T6->i.ret_tqual.real_const= _T1E;});goto _LL0;}}_TL285:{struct Cyc_Warn_String_Warn_Warg_struct _T1E;_T1E.tag= 0;
# 1632
({__typeof__(_tag_fat("check_fndecl_valid_type: not a FnType",sizeof(char),38U))_T1F=_tag_fat("check_fndecl_valid_type: not a FnType",sizeof(char),38U);_T1E.f1= _T1F;});_TD= _T1E;}{struct Cyc_Warn_String_Warn_Warg_struct _T1E=_TD;void*_T1F[1];_T1F[0]= & _T1E;_TE= _tag_fat(_T1F,sizeof(void*),1);Cyc_Warn_impos2(_TE);}_LL0:;}{
# 1634
struct Cyc_List_List*argnames=0;_TF= fd;_T10= _TF->i;{
struct Cyc_List_List*args=_T10.args;_TL28A: if(args!=0)goto _TL288;else{goto _TL289;}
_TL288:{struct Cyc_List_List*_T1C=_cycalloc(sizeof(struct Cyc_List_List));_T12= args;_T13= _T12->hd;_T14= (struct _tuple9*)_T13;_T15= *_T14;_T16= _T15.f0;({__typeof__(_check_null(_T16))_T1D=_check_null(_T16);_T1C->hd= _T1D;});_T1C->tl= argnames;_T11= (struct Cyc_List_List*)_T1C;}argnames= _T11;_T17= args;
# 1635
args= _T17->tl;goto _TL28A;_TL289:;}_T18= argnames;_T19= loc;_T1A= 
# 1637
_tag_fat("function declaration has repeated parameter",sizeof(char),44U);Cyc_Tcutil_check_unique_vars(_T18,_T19,_T1A);_T1B= fd;
# 1639
_T1B->cached_type= t;}}
# 1648
void Cyc_Tctyp_check_type(struct Cyc_Tc_TcContext*ctx,uintptr_t loc,struct Cyc_Tcenv_Tenv*te,struct Cyc_List_List*bound_tvars,struct Cyc_Absyn_Kind*expected_kind,intptr_t allow_evars,intptr_t allow_abs_aggr,void*t){struct Cyc_Tctyp_CVTEnv _T0;struct Cyc_Absyn_Kind*_T1;intptr_t _T2;void*_T3;struct Cyc_Tctyp_CVTEnv _T4;struct Cyc_List_List*_T5;struct Cyc_List_List*_T6;const struct _CycFn*_T7;struct Cyc_Warn_String_Warn_Warg_struct _T8;struct Cyc_Warn_Tvar_Warn_Warg_struct _T9;struct Cyc_List_List*_TA;void*_TB;struct _tuple15*_TC;struct _tuple15 _TD;struct Cyc_Warn_String_Warn_Warg_struct _TE;struct Cyc_Warn_Typ_Warn_Warg_struct _TF;uintptr_t _T10;struct _fat_ptr _T11;struct Cyc_List_List*_T12;intptr_t _T13;struct Cyc_Tctyp_CVTEnv _T14;struct Cyc_List_List*_T15;void*_T16;uintptr_t _T17;{struct Cyc_Tctyp_CVTEnv _T18;
# 1651
_T18.ctx= ctx;_T18.loc= loc;_T18.te= te;_T18.kind_env= bound_tvars;_T18.fn_result= (intptr_t)0;_T18.def_aliasable= (intptr_t)0;_T18.inst_type_evar= (intptr_t)0;_T18.generalize_evars= (intptr_t)0;_T18.allow_aqual_bounds= (intptr_t)0;_T18.free_vars= 0;_T18.free_evars= 0;_T18.free_qualvars= 0;_T0= _T18;}_T1= expected_kind;_T2= allow_abs_aggr;_T3= t;{
# 1650
struct Cyc_Tctyp_CVTEnv cvt=Cyc_Tctyp_check_valid_type(_T0,_T1,_T2,_T3);_T4= cvt;_T5= _T4.free_vars;_T6= bound_tvars;_T7= & Cyc_Core_fst__fn;{
# 1653
struct Cyc_List_List*free_tvs=Cyc_Tctyp_remove_bound_tvars(_T5,_T6,_T7);
_TL28E: if(free_tvs!=0)goto _TL28C;else{goto _TL28D;}
_TL28C:{struct Cyc_Warn_String_Warn_Warg_struct _T18;_T18.tag= 0;({__typeof__(_tag_fat("unbound type variable ",sizeof(char),23U))_T19=_tag_fat("unbound type variable ",sizeof(char),23U);_T18.f1= _T19;});_T8= _T18;}{struct Cyc_Warn_String_Warn_Warg_struct _T18=_T8;{struct Cyc_Warn_Tvar_Warn_Warg_struct _T19;_T19.tag= 7;_TA= free_tvs;_TB= _TA->hd;_TC= (struct _tuple15*)_TB;_TD= *_TC;_T19.f1= _TD.f0;_T9= _T19;}{struct Cyc_Warn_Tvar_Warn_Warg_struct _T19=_T9;{struct Cyc_Warn_String_Warn_Warg_struct _T1A;_T1A.tag= 0;({__typeof__(_tag_fat(" in type ",sizeof(char),10U))_T1B=_tag_fat(" in type ",sizeof(char),10U);_T1A.f1= _T1B;});_TE= _T1A;}{struct Cyc_Warn_String_Warn_Warg_struct _T1A=_TE;{struct Cyc_Warn_Typ_Warn_Warg_struct _T1B;_T1B.tag= 2;_T1B.f1= t;_TF= _T1B;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T1B=_TF;void*_T1C[4];_T1C[0]= & _T18;_T1C[1]= & _T19;_T1C[2]= & _T1A;_T1C[3]= & _T1B;_T10= loc;_T11= _tag_fat(_T1C,sizeof(void*),4);Cyc_Warn_err2(_T10,_T11);}}}}_T12= free_tvs;
# 1654
free_tvs= _T12->tl;goto _TL28E;_TL28D: _T13= allow_evars;
# 1656
if(_T13)goto _TL28F;else{goto _TL291;}
_TL291: _T14= cvt;_T15= _T14.free_evars;_T16= t;_T17= loc;Cyc_Tctyp_check_free_evars(_T15,_T16,_T17);goto _TL290;_TL28F: _TL290:;}}}
# 1661
void Cyc_Tctyp_check_type_with_bounds(struct Cyc_Tc_TcContext*ctx,uintptr_t loc,struct Cyc_Tcenv_Tenv*te,struct Cyc_List_List*flagged_tvars,struct Cyc_List_List**qual_bnd,struct Cyc_Absyn_Kind*expected_kind,intptr_t allow_evars,intptr_t allow_abs_aggr,void*t){const struct _CycFn*_T0;struct Cyc_List_List*_T1;struct Cyc_Tctyp_CVTEnv _T2;struct Cyc_Absyn_Kind*_T3;intptr_t _T4;void*_T5;struct Cyc_List_List**_T6;struct Cyc_List_List*_T7;void*_T8;struct Cyc_Tctyp_CVTEnv _T9;struct Cyc_Absyn_Kind*_TA;struct Cyc_Absyn_Kind*_TB;intptr_t _TC;void*_TD;struct Cyc_Tctyp_CVTEnv _TE;struct Cyc_Absyn_Kind*_TF;struct Cyc_Absyn_Kind*_T10;intptr_t _T11;void*_T12;struct Cyc_List_List*_T13;struct Cyc_Tctyp_CVTEnv _T14;struct Cyc_List_List*_T15;struct Cyc_List_List*_T16;const struct _CycFn*_T17;struct Cyc_Warn_String_Warn_Warg_struct _T18;struct Cyc_Warn_Tvar_Warn_Warg_struct _T19;struct Cyc_List_List*_T1A;void*_T1B;struct _tuple15*_T1C;struct _tuple15 _T1D;struct Cyc_Warn_String_Warn_Warg_struct _T1E;struct Cyc_Warn_Typ_Warn_Warg_struct _T1F;uintptr_t _T20;struct _fat_ptr _T21;struct Cyc_List_List*_T22;intptr_t _T23;struct Cyc_Tctyp_CVTEnv _T24;struct Cyc_List_List*_T25;void*_T26;uintptr_t _T27;_T0= & Cyc_Core_fst__fn;_T1= flagged_tvars;{
# 1664
struct Cyc_List_List*bound_tvars=Cyc_List_map(_T0,_T1);{struct Cyc_Tctyp_CVTEnv _T28;
# 1666
_T28.ctx= ctx;_T28.loc= loc;_T28.te= te;_T28.kind_env= bound_tvars;_T28.fn_result= (intptr_t)0;_T28.def_aliasable= (intptr_t)0;_T28.inst_type_evar= (intptr_t)0;_T28.generalize_evars= (intptr_t)0;_T28.allow_aqual_bounds= (intptr_t)1;_T28.free_vars= 0;_T28.free_evars= 0;_T28.free_qualvars= 0;_T2= _T28;}_T3= expected_kind;_T4= allow_abs_aggr;_T5= t;{
# 1665
struct Cyc_Tctyp_CVTEnv cvt=Cyc_Tctyp_check_valid_type(_T2,_T3,_T4,_T5);_T6= qual_bnd;{
# 1670
struct Cyc_List_List*qbit=*_T6;_TL295: if(qbit!=0)goto _TL293;else{goto _TL294;}
_TL293: _T7= qbit;_T8= _T7->hd;{struct _tuple0*_T28=(struct _tuple0*)_T8;void*_T29;void*_T2A;{struct _tuple0 _T2B=*_T28;_T2A= _T2B.f0;_T29= _T2B.f1;}{void*tv=_T2A;void*bnd=_T29;_T9= cvt;_TA= & Cyc_Kinds_aqk;_TB= (struct Cyc_Absyn_Kind*)_TA;_TC= allow_abs_aggr;_TD= tv;
cvt= Cyc_Tctyp_check_valid_type(_T9,_TB,_TC,_TD);_TE= cvt;_TF= & Cyc_Kinds_aqk;_T10= (struct Cyc_Absyn_Kind*)_TF;_T11= allow_abs_aggr;_T12= bnd;
cvt= Cyc_Tctyp_check_valid_type(_TE,_T10,_T11,_T12);}}_T13= qbit;
# 1670
qbit= _T13->tl;goto _TL295;_TL294:;}_T14= cvt;_T15= _T14.free_vars;_T16= bound_tvars;_T17= & Cyc_Core_fst__fn;{
# 1676
struct Cyc_List_List*free_tvs=Cyc_Tctyp_remove_bound_tvars(_T15,_T16,_T17);
_TL299: if(free_tvs!=0)goto _TL297;else{goto _TL298;}
_TL297:{struct Cyc_Warn_String_Warn_Warg_struct _T28;_T28.tag= 0;({__typeof__(_tag_fat("unbound type variable ",sizeof(char),23U))_T29=_tag_fat("unbound type variable ",sizeof(char),23U);_T28.f1= _T29;});_T18= _T28;}{struct Cyc_Warn_String_Warn_Warg_struct _T28=_T18;{struct Cyc_Warn_Tvar_Warn_Warg_struct _T29;_T29.tag= 7;_T1A= free_tvs;_T1B= _T1A->hd;_T1C= (struct _tuple15*)_T1B;_T1D= *_T1C;_T29.f1= _T1D.f0;_T19= _T29;}{struct Cyc_Warn_Tvar_Warn_Warg_struct _T29=_T19;{struct Cyc_Warn_String_Warn_Warg_struct _T2A;_T2A.tag= 0;({__typeof__(_tag_fat(" in type ",sizeof(char),10U))_T2B=_tag_fat(" in type ",sizeof(char),10U);_T2A.f1= _T2B;});_T1E= _T2A;}{struct Cyc_Warn_String_Warn_Warg_struct _T2A=_T1E;{struct Cyc_Warn_Typ_Warn_Warg_struct _T2B;_T2B.tag= 2;_T2B.f1= t;_T1F= _T2B;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T2B=_T1F;void*_T2C[4];_T2C[0]= & _T28;_T2C[1]= & _T29;_T2C[2]= & _T2A;_T2C[3]= & _T2B;_T20= loc;_T21= _tag_fat(_T2C,sizeof(void*),4);Cyc_Warn_err2(_T20,_T21);}}}}_T22= free_tvs;
# 1677
free_tvs= _T22->tl;goto _TL299;_TL298: _T23= allow_evars;
# 1679
if(_T23)goto _TL29A;else{goto _TL29C;}
_TL29C: _T24= cvt;_T25= _T24.free_evars;_T26= t;_T27= loc;Cyc_Tctyp_check_free_evars(_T25,_T26,_T27);goto _TL29B;_TL29A: _TL29B:
 Cyc_Tctyp_update_qualifier_bounds(loc,cvt,flagged_tvars,qual_bnd,Cyc_Absyn_rtd_qual_type);}}}}
