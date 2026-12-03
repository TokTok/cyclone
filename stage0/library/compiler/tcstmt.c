#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};struct _tuple0{void*f0;void*f1;};
# 117 "./cyclone/library/std/core.h"
void*Cyc_Core_fst(struct _tuple0*);
# 119
void*Cyc_Core_snd(struct _tuple0*);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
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
# 185
extern struct Cyc_List_List*Cyc_List_append(struct Cyc_List_List*,struct Cyc_List_List*);
# 248
extern intptr_t Cyc_List_forall(const struct _CycFn*,struct Cyc_List_List*);
# 255
extern intptr_t Cyc_List_exists(const struct _CycFn*,struct Cyc_List_List*);struct _tuple1{struct Cyc_List_List*f0;struct Cyc_List_List*f1;};
# 291
extern struct _tuple1 Cyc_List_split(struct Cyc_List_List*);
# 317
extern intptr_t Cyc_List_mem(const struct _CycFn*,struct Cyc_List_List*,void*);
# 386
extern struct Cyc_List_List*Cyc_List_filter(const struct _CycFn*,struct Cyc_List_List*);struct Cyc_AssnDef_ExistAssnFn;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple2{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};
# 148 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{intptr_t print_const: 1;intptr_t q_volatile: 1;intptr_t q_restrict: 1;intptr_t real_const: 1;uintptr_t loc;};
# 181
enum Cyc_Absyn_Sign{Cyc_Absyn_Signed =0U,Cyc_Absyn_Unsigned =1U,Cyc_Absyn_None =2U};
# 187
enum Cyc_Absyn_AggrKind{Cyc_Absyn_StructA =0U,Cyc_Absyn_UnionA =1U};
# 211 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_AliasHint{Cyc_Absyn_UniqueHint =0U,Cyc_Absyn_RefcntHint =1U,Cyc_Absyn_RestrictedHint =2U,Cyc_Absyn_NoHint =3U};
# 218
enum Cyc_Absyn_KindQual{Cyc_Absyn_AnyKind =0U,Cyc_Absyn_MemKind =1U,Cyc_Absyn_BoxKind =2U,Cyc_Absyn_EffKind =3U,Cyc_Absyn_IntKind =4U,Cyc_Absyn_BoolKind =5U,Cyc_Absyn_PtrBndKind =6U,Cyc_Absyn_AqualKind =7U};struct Cyc_Absyn_Kind{enum Cyc_Absyn_KindQual kind;enum Cyc_Absyn_AliasHint aliashint;};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_PtrLoc{uintptr_t ptr_loc;uintptr_t rgn_loc;uintptr_t zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;intptr_t inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;intptr_t c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct _tuple4{enum Cyc_Absyn_AggrKind f0;struct _tuple2*f1;struct Cyc_Core_Opt*f2;};struct _union_AggrInfo_UnknownAggr{int tag;struct _tuple4 val;};struct _union_AggrInfo_KnownAggr{int tag;struct Cyc_Absyn_Aggrdecl**val;};union Cyc_Absyn_AggrInfo{struct _union_AggrInfo_UnknownAggr UnknownAggr;struct _union_AggrInfo_KnownAggr KnownAggr;};
# 373
union Cyc_Absyn_AggrInfo Cyc_Absyn_UnknownAggr(enum Cyc_Absyn_AggrKind,struct _tuple2*,struct Cyc_Core_Opt*);struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;uintptr_t zt_loc;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_VarType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Tvar*f1;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};struct Cyc_Absyn_FnType_Absyn_Type_struct{int tag;struct Cyc_Absyn_FnInfo f1;};struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct{int tag;};struct _union_Cnst_Null_c{int tag;int val;};struct _tuple5{enum Cyc_Absyn_Sign f0;char f1;};struct _union_Cnst_Char_c{int tag;struct _tuple5 val;};struct _union_Cnst_Wchar_c{int tag;struct _fat_ptr val;};struct _tuple6{enum Cyc_Absyn_Sign f0;short f1;};struct _union_Cnst_Short_c{int tag;struct _tuple6 val;};struct _tuple7{enum Cyc_Absyn_Sign f0;int f1;};struct _union_Cnst_Int_c{int tag;struct _tuple7 val;};struct _tuple8{enum Cyc_Absyn_Sign f0;long long f1;};struct _union_Cnst_Long_c{int tag;struct _tuple8 val;};struct _union_Cnst_LongLong_c{int tag;struct _tuple8 val;};struct _union_Cnst_Int128_c{int tag;struct _tuple8 val;};struct _tuple9{struct _fat_ptr f0;int f1;};struct _union_Cnst_Float_c{int tag;struct _tuple9 val;};struct _union_Cnst_String_c{int tag;struct _fat_ptr val;};struct _union_Cnst_Wstring_c{int tag;struct _fat_ptr val;};union Cyc_Absyn_Cnst{struct _union_Cnst_Null_c Null_c;struct _union_Cnst_Char_c Char_c;struct _union_Cnst_Wchar_c Wchar_c;struct _union_Cnst_Short_c Short_c;struct _union_Cnst_Int_c Int_c;struct _union_Cnst_Long_c Long_c;struct _union_Cnst_LongLong_c LongLong_c;struct _union_Cnst_Int128_c Int128_c;struct _union_Cnst_Float_c Float_c;struct _union_Cnst_String_c String_c;struct _union_Cnst_Wstring_c Wstring_c;};
# 602
enum Cyc_Absyn_Primop{Cyc_Absyn_Plus =0U,Cyc_Absyn_Times =1U,Cyc_Absyn_Minus =2U,Cyc_Absyn_Div =3U,Cyc_Absyn_Mod =4U,Cyc_Absyn_Eq =5U,Cyc_Absyn_Neq =6U,Cyc_Absyn_Gt =7U,Cyc_Absyn_Lt =8U,Cyc_Absyn_Gte =9U,Cyc_Absyn_Lte =10U,Cyc_Absyn_Not =11U,Cyc_Absyn_Bitnot =12U,Cyc_Absyn_Bitand =13U,Cyc_Absyn_Bitor =14U,Cyc_Absyn_Bitxor =15U,Cyc_Absyn_Bitlshift =16U,Cyc_Absyn_Bitlrshift =17U,Cyc_Absyn_Numelts =18U,Cyc_Absyn_Tagof =19U,Cyc_Absyn_UDiv =20U,Cyc_Absyn_UMod =21U,Cyc_Absyn_UGt =22U,Cyc_Absyn_ULt =23U,Cyc_Absyn_UGte =24U,Cyc_Absyn_ULte =25U};
# 637
enum Cyc_Absyn_Incrementor{Cyc_Absyn_PreInc =0U,Cyc_Absyn_PostInc =1U,Cyc_Absyn_PreDec =2U,Cyc_Absyn_PostDec =3U};struct Cyc_Absyn_VarargCallInfo{int num_varargs;struct Cyc_List_List*injectors;struct Cyc_Absyn_VarargInfo*vai;};
# 662
enum Cyc_Absyn_Coercion{Cyc_Absyn_Unknown_coercion =0U,Cyc_Absyn_No_coercion =1U,Cyc_Absyn_Null_to_NonNull =2U,Cyc_Absyn_Subset_coercion =3U,Cyc_Absyn_Other_coercion =4U};struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct{int tag;union Cyc_Absyn_Cnst f1;};struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct{int tag;enum Cyc_Absyn_Primop f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;enum Cyc_Absyn_Incrementor f2;};struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_VarargCallInfo*f3;intptr_t f4;};struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;intptr_t f2;};struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Exp*f2;intptr_t f3;enum Cyc_Absyn_Coercion f4;};struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;intptr_t f3;intptr_t f4;};struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;intptr_t f4;};struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;void*f2;intptr_t f3;};struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct{int tag;struct _tuple2*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;struct Cyc_Absyn_Aggrdecl*f4;};struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Core_Opt*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Exp{void*topt;void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Stmt*f2;struct Cyc_Absyn_Stmt*f3;};struct _tuple11{struct Cyc_Absyn_Exp*f0;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct{int tag;struct _tuple11 f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _tuple11 f2;struct _tuple11 f3;struct Cyc_Absyn_Stmt*f4;};struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_List_List*f1;struct Cyc_Absyn_Switch_clause**f2;};struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Decl*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct{int tag;struct _fat_ptr*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct _tuple11 f2;};struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Stmt{void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct{int tag;};struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Pat*f2;};
# 856
extern struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct Cyc_Absyn_Wild_p_val;struct Cyc_Absyn_Pat{void*r;void*topt;uintptr_t loc;};struct Cyc_Absyn_Switch_clause{struct Cyc_Absyn_Pat*pattern;struct Cyc_Core_Opt*pat_vars;struct Cyc_Absyn_Exp*where_clause;struct Cyc_Absyn_Stmt*body;uintptr_t loc;};struct Cyc_Absyn_Local_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple2*name;uintptr_t varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;intptr_t escapes;intptr_t is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;intptr_t is_inline;struct _tuple2*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;intptr_t escapes;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;intptr_t tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple2*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;intptr_t expected_mem_kind;};struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Pat*f1;struct Cyc_Core_Opt*f2;struct Cyc_Absyn_Exp*f3;void*f4;};struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct{int tag;struct _fat_ptr*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct{int tag;struct _tuple2*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Decl{void*r;uintptr_t loc;};
# 1059
union Cyc_Absyn_Nmspace Cyc_Absyn_Loc_n (void);
# 1062
union Cyc_Absyn_Nmspace Cyc_Absyn_Abs_n(struct Cyc_List_List*,intptr_t);
# 1065
struct Cyc_Absyn_Tqual Cyc_Absyn_const_tqual(uintptr_t);
struct Cyc_Absyn_Tqual Cyc_Absyn_empty_tqual(uintptr_t);
# 1072
void*Cyc_Absyn_compress(void*);
# 1085
void*Cyc_Absyn_new_evar(struct Cyc_Core_Opt*,struct Cyc_Core_Opt*);
# 1099
extern void*Cyc_Absyn_heap_rgn_type;
# 1101
extern void*Cyc_Absyn_al_qual_type;
# 1105
extern void*Cyc_Absyn_false_type;
# 1107
extern void*Cyc_Absyn_void_type;extern void*Cyc_Absyn_rgn_handle_type(void*);
# 1123
void*Cyc_Absyn_exn_type (void);
# 1151
void*Cyc_Absyn_at_type(void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*);
# 1168
void*Cyc_Absyn_aggr_type(union Cyc_Absyn_AggrInfo,struct Cyc_List_List*);
# 1185
struct Cyc_Absyn_Exp*Cyc_Absyn_new_exp(void*,uintptr_t);
# 1195
struct Cyc_Absyn_Exp*Cyc_Absyn_uint_exp(unsigned,uintptr_t);
# 1202
struct Cyc_Absyn_Exp*Cyc_Absyn_varb_exp(void*,uintptr_t);
# 1265
struct Cyc_Absyn_Stmt*Cyc_Absyn_new_stmt(void*,uintptr_t);
struct Cyc_Absyn_Stmt*Cyc_Absyn_skip_stmt(uintptr_t);
struct Cyc_Absyn_Stmt*Cyc_Absyn_exp_stmt(struct Cyc_Absyn_Exp*,uintptr_t);
# 1278
struct Cyc_Absyn_Stmt*Cyc_Absyn_decl_stmt(struct Cyc_Absyn_Decl*,struct Cyc_Absyn_Stmt*,uintptr_t);
# 1287
struct Cyc_Absyn_Pat*Cyc_Absyn_new_pat(void*,uintptr_t);
# 1292
struct Cyc_Absyn_Decl*Cyc_Absyn_let_decl(struct Cyc_Absyn_Pat*,struct Cyc_Absyn_Exp*,uintptr_t);
# 1296
struct Cyc_Absyn_Vardecl*Cyc_Absyn_new_vardecl(uintptr_t,struct _tuple2*,void*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);
# 1333
intptr_t Cyc_Absyn_no_side_effects_exp(struct Cyc_Absyn_Exp*);
# 1362
void Cyc_Absyn_visit_stmt(const struct _CycFn*,const struct _CycFn*,void*,struct Cyc_Absyn_Stmt*);
# 46 "cyclone/library/compiler/attributes.h"
extern struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct Cyc_Atts_No_throw_att_val;
# 76
struct Cyc_List_List*Cyc_Atts_transfer_fn_type_atts(void*,struct Cyc_List_List*);
# 84
void Cyc_Atts_check_fndecl_atts(uintptr_t,struct Cyc_List_List*,intptr_t);
# 93
int Cyc_Atts_attribute_cmp(void*,void*);
# 32 "cyclone/library/compiler/kinds.h"
extern struct Cyc_Absyn_Kind Cyc_Kinds_bk;
extern struct Cyc_Absyn_Kind Cyc_Kinds_mk;
extern struct Cyc_Absyn_Kind Cyc_Kinds_ek;
# 38
extern struct Cyc_Absyn_Kind Cyc_Kinds_aqk;
# 85 "cyclone/library/compiler/kinds.h"
void*Cyc_Kinds_kind_to_bound(struct Cyc_Absyn_Kind*);struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 127 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 12 "cyclone/library/compiler/subtype.h"
enum Cyc_Absyn_Coercion Cyc_Subtype_coercible_exact(uintptr_t,void*,void*);
# 75 "./cyclone/library/std/cycboot.h"
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};struct Cyc_Tcenv_Genv{struct Cyc_Dict_Dict aggrdecls;struct Cyc_Dict_Dict datatypedecls;struct Cyc_Dict_Dict enumdecls;struct Cyc_Dict_Dict typedefs;struct Cyc_Dict_Dict ordinaries;};struct Cyc_Tcenv_Fenv;struct Cyc_Tcenv_Tenv{struct Cyc_List_List*ns;struct Cyc_Tcenv_Genv*ae;struct Cyc_Tcenv_Fenv*le;intptr_t allow_valueof: 1;intptr_t in_extern_c_include: 1;intptr_t in_tempest: 1;intptr_t tempest_generalize: 1;intptr_t in_extern_c_inc_repeat: 1;};
# 70 "cyclone/library/compiler/tcenv.h"
struct Cyc_Tcenv_Fenv*Cyc_Tcenv_nested_fenv(uintptr_t,struct Cyc_Tcenv_Fenv*,struct Cyc_Absyn_Fndecl*);
# 96
void*Cyc_Tcenv_return_typ(struct Cyc_Tcenv_Tenv*);
# 98
struct Cyc_List_List*Cyc_Tcenv_lookup_type_vars(struct Cyc_Tcenv_Tenv*);
# 100
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_add_type_vars(uintptr_t,struct Cyc_Tcenv_Tenv*,struct Cyc_List_List*);
# 102
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_set_fallthru(struct Cyc_Tcenv_Tenv*,struct Cyc_List_List*,struct Cyc_List_List*,struct Cyc_Absyn_Switch_clause*);
# 104
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_clear_fallthru(struct Cyc_Tcenv_Tenv*);
# 122
intptr_t Cyc_Tcenv_in_stmt_exp(struct Cyc_Tcenv_Tenv*);struct _tuple15{struct Cyc_Absyn_Switch_clause*f0;struct Cyc_List_List*f1;struct Cyc_List_List*f2;};
# 125
const struct _tuple15*const Cyc_Tcenv_process_fallthru(struct Cyc_Tcenv_Tenv*,struct Cyc_Absyn_Stmt*,struct Cyc_Absyn_Switch_clause***);
# 128
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_new_block(uintptr_t,struct Cyc_Tcenv_Tenv*);
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_new_named_block(uintptr_t,struct Cyc_Tcenv_Tenv*,struct Cyc_Absyn_Tvar*);
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_new_effect_constraints(struct Cyc_Tcenv_Tenv*,struct Cyc_List_List*,uintptr_t);
# 137
void*Cyc_Tcenv_curr_rgn(struct Cyc_Tcenv_Tenv*);
# 141
struct Cyc_List_List*Cyc_Tcenv_curr_aquals_bounds(struct Cyc_Tcenv_Tenv*);
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_add_aquals_bound(struct Cyc_Tcenv_Tenv*,void*,void*);
# 144
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_add_region(struct Cyc_Tcenv_Tenv*,void*,intptr_t,intptr_t);
# 152
void Cyc_Tcenv_check_delayed_effects(struct Cyc_Tcenv_Tenv*);
void Cyc_Tcenv_check_delayed_constraints(struct Cyc_Tcenv_Tenv*);struct Cyc_Tc_TcContext{intptr_t debug;struct _fat_ptr tc_msg;};
# 27 "cyclone/library/compiler/tcexp.h"
void*Cyc_Tcexp_tcExp(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,void**,struct Cyc_Absyn_Exp*);
void*Cyc_Tcexp_tcExpInitializer(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,void**,struct Cyc_Absyn_Exp*);
void Cyc_Tcexp_tcTest(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,struct Cyc_Absyn_Exp*,struct _fat_ptr);
void Cyc_Tcexp_check_consume(uintptr_t,struct Cyc_List_List*,void*,struct Cyc_Absyn_Exp*);struct Cyc_Tcpat_TcPatResult{struct _tuple1*tvars_and_effconstr_opt;struct Cyc_List_List*patvars;struct Cyc_List_List*aquals_bounds;};
# 59 "cyclone/library/compiler/tcpat.h"
struct Cyc_Tcpat_TcPatResult Cyc_Tcpat_tcPat(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,struct Cyc_Absyn_Pat*,void**,struct Cyc_Absyn_Exp*);
void Cyc_Tcpat_check_pat_regions(struct Cyc_Tcenv_Tenv*,struct Cyc_Absyn_Pat*,struct Cyc_Tcpat_TcPatResult*);
# 110
void Cyc_Tcpat_check_switch_exhaustive(uintptr_t,struct Cyc_Tcenv_Tenv*,struct Cyc_List_List*,void**);
intptr_t Cyc_Tcpat_check_let_pat_exhaustive(uintptr_t,struct Cyc_Tcenv_Tenv*,struct Cyc_Absyn_Pat*,void**);
# 113
void Cyc_Tcpat_check_catch_overlap(uintptr_t,struct Cyc_Tcenv_Tenv*,struct Cyc_List_List*,void**);
# 30 "cyclone/library/compiler/tcstmt.h"
void Cyc_Tcstmt_tcStmt(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,struct Cyc_Absyn_Stmt*,intptr_t);
# 32
intptr_t Cyc_Tcstmt_ensure_no_throw_stmt(struct Cyc_Absyn_Stmt*);
# 36 "cyclone/library/compiler/tctyp.h"
void Cyc_Tctyp_check_fndecl_valid_type(struct Cyc_Tc_TcContext*,uintptr_t,struct Cyc_Tcenv_Tenv*,struct Cyc_Absyn_Fndecl*);
# 48
void Cyc_Tctyp_check_type(struct Cyc_Tc_TcContext*,uintptr_t,struct Cyc_Tcenv_Tenv*,struct Cyc_List_List*,struct Cyc_Absyn_Kind*,intptr_t,intptr_t,void*);
# 30 "cyclone/library/compiler/tcutil.h"
intptr_t Cyc_Tcutil_is_void_type(void*);
# 32
intptr_t Cyc_Tcutil_is_any_int_type(void*);
intptr_t Cyc_Tcutil_is_any_float_type(void*);
# 106
intptr_t Cyc_Tcutil_coerce_arg(struct Cyc_List_List*,struct Cyc_Absyn_Exp*,void*,intptr_t*);
intptr_t Cyc_Tcutil_coerce_assign(struct Cyc_List_List*,struct Cyc_Absyn_Exp*,void*);
# 132
void*Cyc_Tcutil_substitute(struct Cyc_List_List*,void*);
# 156
void*Cyc_Tcutil_fndecl2type(struct Cyc_Absyn_Fndecl*);struct _tuple16{struct Cyc_Absyn_Tvar*f0;void*f1;};
# 160
struct _tuple16*Cyc_Tcutil_make_inst_var(struct Cyc_List_List*,struct Cyc_Absyn_Tvar*);
# 211
int Cyc_Tcutil_new_tvar_id (void);
# 220
intptr_t Cyc_Tcutil_is_const_exp(struct Cyc_Absyn_Exp*);
# 226
intptr_t Cyc_Tcutil_extract_const_from_typedef(uintptr_t,intptr_t,void*);
# 236
struct Cyc_List_List*Cyc_Tcutil_filter_nulls(struct Cyc_List_List*);
# 266
intptr_t Cyc_Tcutil_is_aliasable_qual(void*);
# 27 "cyclone/library/compiler/unify.h"
void Cyc_Unify_explain_failure (void);
# 29
intptr_t Cyc_Unify_unify(void*,void*);
# 51 "cyclone/library/compiler/warn.h"
void*Cyc_Warn_impos(struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Typ_Warn_Warg_struct{int tag;void*f1;};struct Cyc_Warn_TypOpt_Warn_Warg_struct{int tag;void*f1;};struct Cyc_Warn_Vardecl_Warn_Warg_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};
# 79
void Cyc_Warn_err2(uintptr_t,struct _fat_ptr);
void Cyc_Warn_warn2(uintptr_t,struct _fat_ptr);
# 82
void*Cyc_Warn_impos2(struct _fat_ptr);
# 42 "cyclone/library/compiler/tcstmt.cyc"
static void Cyc_Tcstmt_simplify_unused_result_exp(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_T3;enum Cyc_Absyn_Incrementor _T4;int _T5;struct Cyc_Absyn_Exp*_T6;struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_T7;struct Cyc_Absyn_Exp*_T8;struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_T9;_T0= e;{
void*_TA=_T0->r;struct Cyc_Absyn_Exp*_TB;_T1= (int*)_TA;_T2= *_T1;if(_T2!=5)goto _TL0;_T3= (struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_TA;_T4= _T3->f2;_T5= (int)_T4;switch(_T5){case Cyc_Absyn_PostInc:{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_TC=(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_TA;_TB= _TC->f1;}{struct Cyc_Absyn_Exp*e1=_TB;_T6= e;{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_TC=_cycalloc(sizeof(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct));_TC->tag= 5;
# 45
_TC->f1= e1;_TC->f2= 0U;_T7= (struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_TC;}_T6->r= (void*)_T7;goto _LL0;}case Cyc_Absyn_PostDec:{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_TC=(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_TA;_TB= _TC->f1;}{struct Cyc_Absyn_Exp*e1=_TB;_T8= e;{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_TC=_cycalloc(sizeof(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct));_TC->tag= 5;
# 48
_TC->f1= e1;_TC->f2= 2U;_T9= (struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_TC;}_T8->r= (void*)_T9;goto _LL0;}default: goto _LL5;}goto _TL1;_TL0: _LL5: goto _LL0;_TL1: _LL0:;}}
# 55
static struct _tuple2*Cyc_Tcstmt_stmt_temp_var (void){struct _tuple2*_T0;struct _fat_ptr*_T1;struct _fat_ptr _T2;struct Cyc_Int_pa_PrintArg_struct _T3;int _T4;int _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;
static int counter=0;{struct _tuple2*_T8=_cycalloc(sizeof(struct _tuple2));
({__typeof__(Cyc_Absyn_Loc_n())_T9=Cyc_Absyn_Loc_n();_T8->f0= _T9;});{struct _fat_ptr*_T9=_cycalloc(sizeof(struct _fat_ptr));{struct Cyc_Int_pa_PrintArg_struct _TA;_TA.tag= 1;_T4= counter;counter= _T4 + 1;_T5= _T4;_TA.f1= (unsigned)_T5;_T3= _TA;}{struct Cyc_Int_pa_PrintArg_struct _TA=_T3;void*_TB[1];_TB[0]= & _TA;_T6= _tag_fat("_tmpS%X",sizeof(char),8U);_T7= _tag_fat(_TB,sizeof(void*),1);_T2= Cyc_aprintf(_T6,_T7);}*_T9= _T2;_T1= (struct _fat_ptr*)_T9;}_T8->f1= _T1;_T0= (struct _tuple2*)_T8;}return _T0;}
# 62
static intptr_t Cyc_Tcstmt_make_var_exp(struct Cyc_Absyn_Exp**eptr,struct Cyc_Absyn_Stmt*s0){struct Cyc_Absyn_Exp**_T0;intptr_t _T1;struct Cyc_Absyn_Exp*_T2;int*_T3;unsigned _T4;intptr_t _T5;struct Cyc_Absyn_Exp**_T6;uintptr_t _T7;struct _tuple2*_T8;void*_T9;struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_TA;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_TB;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_TC;void*_TD;struct Cyc_Absyn_Exp*_TE;uintptr_t _TF;void*_T10;struct Cyc_Absyn_Exp*_T11;uintptr_t _T12;struct Cyc_Absyn_Pat*_T13;struct Cyc_Absyn_Exp*_T14;struct Cyc_Absyn_Stmt*_T15;uintptr_t _T16;struct Cyc_Absyn_Stmt*_T17;struct Cyc_Absyn_Decl*_T18;struct Cyc_Absyn_Stmt*_T19;void*_T1A;struct Cyc_Absyn_Stmt*_T1B;uintptr_t _T1C;struct Cyc_Absyn_Stmt*_T1D;struct Cyc_Absyn_Stmt*_T1E;uintptr_t _T1F;struct Cyc_Absyn_Stmt*_T20;struct Cyc_Absyn_Exp**_T21;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T22;void*_T23;struct Cyc_Absyn_Exp*_T24;uintptr_t _T25;intptr_t _T26;_T0= eptr;{
struct Cyc_Absyn_Exp*e2=*_T0;
intptr_t done=(intptr_t)0;
_TL3: _T1= done;if(_T1)goto _TL5;else{goto _TL4;}
_TL4: _T2= e2;{void*_T27=_T2->r;struct Cyc_Absyn_Exp*_T28;_T3= (int*)_T27;_T4= *_T3;switch(_T4){case 1: _T5= (intptr_t)0;
# 68
return _T5;case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T29=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T27;_T28= _T29->f1;}{struct Cyc_Absyn_Exp*e3=_T28;_T28= e3;goto _LL6;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T29=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T27;_T28= _T29->f1;}_LL6: {struct Cyc_Absyn_Exp*e3=_T28;
# 72
e2= e3;goto _TL3;}default:
# 75
 done= (intptr_t)1;};}goto _TL3;_TL5: _T6= eptr;{
# 77
struct Cyc_Absyn_Exp*e=*_T6;_T7= (uintptr_t)0U;_T8= 
Cyc_Tcstmt_stmt_temp_var();_T9= Cyc_Absyn_new_evar(0,0);{struct Cyc_Absyn_Vardecl*vd=Cyc_Absyn_new_vardecl(_T7,_T8,_T9,0,0);{struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T27=_cycalloc(sizeof(struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct));_T27->tag= 1;
_T27->f1= vd;_TB= & Cyc_Absyn_Wild_p_val;_TC= (struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*)_TB;_TD= (void*)_TC;_TE= e;_TF= _TE->loc;({__typeof__(Cyc_Absyn_new_pat(_TD,_TF))_T28=Cyc_Absyn_new_pat(_TD,_TF);_T27->f2= _T28;});_TA= (struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T27;}_T10= (void*)_TA;_T11= e;_T12= _T11->loc;_T13= Cyc_Absyn_new_pat(_T10,_T12);_T14= e;_T15= s0;_T16= _T15->loc;{struct Cyc_Absyn_Decl*d=Cyc_Absyn_let_decl(_T13,_T14,_T16);_T17= s0;_T18= d;_T19= s0;_T1A= _T19->r;_T1B= s0;_T1C= _T1B->loc;_T1D= 
Cyc_Absyn_new_stmt(_T1A,_T1C);_T1E= s0;_T1F= _T1E->loc;_T20= Cyc_Absyn_decl_stmt(_T18,_T1D,_T1F);_T17->r= _T20->r;_T21= eptr;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T27=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T27->tag= 4;
_T27->f1= vd;_T22= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T27;}_T23= (void*)_T22;_T24= e;_T25= _T24->loc;({__typeof__(Cyc_Absyn_varb_exp(_T23,_T25))_T27=Cyc_Absyn_varb_exp(_T23,_T25);*_T21= _T27;});_T26= (intptr_t)1;
return _T26;}}}}}extern void*Cyc_Core_fst(struct _tuple0*);void* __attribute__((weak )) Cyc_Core_fst__entry(const struct _CycFn*self,void*a0){return Cyc_Core_fst((struct _tuple0*)a0);}const struct _CycFn Cyc_Core_fst__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Core_fst__entry,(void(*)(void))Cyc_Core_fst};extern void*Cyc_Core_snd(struct _tuple0*);void* __attribute__((weak )) Cyc_Core_snd__entry(const struct _CycFn*self,void*a0){return Cyc_Core_snd((struct _tuple0*)a0);}const struct _CycFn Cyc_Core_snd__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Core_snd__entry,(void(*)(void))Cyc_Core_snd};
# 86
static void Cyc_Tcstmt_pattern_synth(struct Cyc_Tc_TcContext*ctx,uintptr_t loc,struct Cyc_Tcenv_Tenv*te,struct Cyc_Tcpat_TcPatResult pat_res,struct Cyc_Absyn_Stmt*s,struct Cyc_Absyn_Exp*where_opt,intptr_t new_block){struct Cyc_Tcpat_TcPatResult _T0;struct Cyc_Tcpat_TcPatResult _T1;struct Cyc_Tcpat_TcPatResult _T2;const struct _CycFn*_T3;struct Cyc_List_List*_T4;struct Cyc_List_List*_T5;const struct _CycFn*_T6;struct _tuple1*_T7;struct _tuple1 _T8;struct Cyc_List_List*_T9;struct Cyc_List_List*_TA;struct _tuple1*_TB;struct _tuple1 _TC;struct Cyc_List_List*_TD;const struct _CycFn*_TE;const struct _CycFn*_TF;struct _tuple1*_T10;struct _tuple1 _T11;struct Cyc_List_List*_T12;struct Cyc_List_List*_T13;struct Cyc_Tcenv_Tenv*_T14;struct Cyc_Absyn_VarType_Absyn_Type_struct*_T15;struct Cyc_List_List*_T16;void*_T17;void*_T18;intptr_t _T19;intptr_t _T1A;struct Cyc_List_List*_T1B;intptr_t _T1C;struct Cyc_List_List*_T1D;void*_T1E;struct Cyc_Absyn_Vardecl**_T1F;struct Cyc_List_List*_T20;void*_T21;struct Cyc_Absyn_Vardecl**_T22;struct Cyc_Absyn_Vardecl*_T23;struct Cyc_List_List*_T24;struct Cyc_List_List*_T25;void*_T26;int*_T27;int _T28;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T29;void*_T2A;int*_T2B;int _T2C;struct Cyc_List_List*_T2D;struct Cyc_Tc_TcContext*_T2E;struct Cyc_Tcenv_Tenv*_T2F;struct Cyc_Absyn_Exp*_T30;struct _fat_ptr _T31;intptr_t _T32;struct Cyc_Warn_String_Warn_Warg_struct _T33;struct Cyc_Absyn_Exp*_T34;uintptr_t _T35;struct _fat_ptr _T36;struct Cyc_Tc_TcContext*_T37;struct Cyc_Tcenv_Tenv*_T38;struct Cyc_Absyn_Stmt*_T39;intptr_t _T3A;struct Cyc_List_List*_T3B;struct Cyc_List_List*_T3C;struct _tuple1*_T3D;_T0= pat_res;_T3D= _T0.tvars_and_effconstr_opt;_T1= pat_res;_T3C= _T1.patvars;_T2= pat_res;_T3B= _T2.aquals_bounds;{struct _tuple1*p=_T3D;struct Cyc_List_List*vse=_T3C;struct Cyc_List_List*aqb=_T3B;_T3= & Cyc_Core_fst__fn;_T4= vse;{
# 89
struct Cyc_List_List*vs=Cyc_List_map(_T3,_T4);
if(p!=0)goto _TL7;_T5= 0;goto _TL8;_TL7: _T6= & Cyc_Core_fst__fn;_T7= p;_T8= *_T7;_T9= _T8.f0;_T5= Cyc_List_map(_T6,_T9);_TL8: {struct Cyc_List_List*tvs=_T5;
if(p!=0)goto _TL9;_TA= 0;goto _TLA;_TL9: _TB= p;_TC= *_TB;_TA= _TC.f1;_TLA: {struct Cyc_List_List*ecs=_TA;
if(p!=0)goto _TLB;_TD= 0;goto _TLC;_TLB: _TE= & Cyc_Core_fst__fn;_TF= & Cyc_Core_snd__fn;_T10= p;_T11= *_T10;_T12= _T11.f0;_T13= Cyc_List_filter(_TF,_T12);_TD= Cyc_List_map(_TE,_T13);_TLC: {struct Cyc_List_List*rgns=_TD;
te= Cyc_Tcenv_add_type_vars(loc,te,tvs);
_TL10: if(rgns!=0)goto _TLE;else{goto _TLF;}
_TLE: _T14= te;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T3E=_cycalloc(sizeof(struct Cyc_Absyn_VarType_Absyn_Type_struct));_T3E->tag= 2;_T16= rgns;_T17= _T16->hd;_T3E->f1= (struct Cyc_Absyn_Tvar*)_T17;_T15= (struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T3E;}_T18= (void*)_T15;_T19= (intptr_t)0;_T1A= (intptr_t)0;te= Cyc_Tcenv_add_region(_T14,_T18,_T19,_T1A);_T1B= rgns;
# 94
rgns= _T1B->tl;goto _TL10;_TLF:
# 96
 te= Cyc_Tcenv_new_effect_constraints(te,ecs,loc);_T1C= new_block;
# 98
if(!_T1C)goto _TL11;
te= Cyc_Tcenv_new_block(loc,te);goto _TL12;_TL11: _TL12: {
void*ropt=Cyc_Tcenv_curr_rgn(te);
_TL16: if(vs!=0)goto _TL14;else{goto _TL15;}
_TL14: _T1D= vs;_T1E= _T1D->hd;_T1F= (struct Cyc_Absyn_Vardecl**)_T1E;if(_T1F==0)goto _TL17;_T20= vs;_T21= _T20->hd;_T22= (struct Cyc_Absyn_Vardecl**)_T21;_T23= *_T22;
_T23->rgn= ropt;goto _TL18;_TL17: _TL18: _T24= vs;
# 101
vs= _T24->tl;goto _TL16;_TL15:
# 104
 _TL1C: if(aqb!=0)goto _TL1A;else{goto _TL1B;}
_TL1A: _T25= aqb;_T26= _T25->hd;{struct _tuple0*_T3E=(struct _tuple0*)_T26;void*_T3F;void*_T40;{struct _tuple0 _T41=*_T3E;_T40= _T41.f0;_T3F= _T41.f1;}{void*tv=_T40;void*b=_T3F;
void*_T41=Cyc_Absyn_compress(tv);_T27= (int*)_T41;_T28= *_T27;if(_T28!=0)goto _TL1D;_T29= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T41;_T2A= _T29->f1;_T2B= (int*)_T2A;_T2C= *_T2B;if(_T2C!=15)goto _TL1F;
# 108
te= Cyc_Tcenv_add_aquals_bound(te,tv,b);goto _LL6;_TL1F: goto _LL9;_TL1D: _LL9: goto _LL6;_LL6:;}}_T2D= aqb;
# 104
aqb= _T2D->tl;goto _TL1C;_TL1B:
# 114
 if(where_opt==0)goto _TL21;_T2E= ctx;_T2F= te;_T30= where_opt;_T31= 
_tag_fat("switch clause guard",sizeof(char),20U);Cyc_Tcexp_tcTest(_T2E,_T2F,_T30,_T31);_T32= 
Cyc_Absyn_no_side_effects_exp(where_opt);if(_T32)goto _TL23;else{goto _TL25;}
_TL25:{struct Cyc_Warn_String_Warn_Warg_struct _T3E;_T3E.tag= 0;({__typeof__(_tag_fat("cannot show &&-clause in pattern has no effects",sizeof(char),48U))_T3F=_tag_fat("cannot show &&-clause in pattern has no effects",sizeof(char),48U);_T3E.f1= _T3F;});_T33= _T3E;}{struct Cyc_Warn_String_Warn_Warg_struct _T3E=_T33;void*_T3F[1];_T3F[0]= & _T3E;_T34= where_opt;_T35= _T34->loc;_T36= _tag_fat(_T3F,sizeof(void*),1);Cyc_Warn_err2(_T35,_T36);}goto _TL24;_TL23: _TL24: goto _TL22;_TL21: _TL22: _T37= ctx;_T38= te;_T39= s;_T3A= (intptr_t)0;
# 119
Cyc_Tcstmt_tcStmt(_T37,_T38,_T39,_T3A);}}}}}}}
# 122
static intptr_t Cyc_Tcstmt_is_case_default(struct Cyc_Absyn_Switch_clause*c){struct Cyc_Absyn_Switch_clause*_T0;struct Cyc_Absyn_Pat*_T1;int*_T2;unsigned _T3;intptr_t _T4;struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T5;struct Cyc_Absyn_Pat*_T6;struct Cyc_Absyn_Pat*_T7;void*_T8;int*_T9;int _TA;intptr_t _TB;intptr_t _TC;_T0= c;_T1= _T0->pattern;{
void*_TD=_T1->r;_T2= (int*)_TD;_T3= *_T2;switch(_T3){case 0: _T4= (intptr_t)1;
# 125
return _T4;case 1: _T5= (struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_TD;_T6= _T5->f2;_T7= (struct Cyc_Absyn_Pat*)_T6;_T8= _T7->r;_T9= (int*)_T8;_TA= *_T9;if(_TA!=0)goto _TL27;_TB= (intptr_t)1;
# 127
return _TB;_TL27: goto _LL5;default: _LL5: _TC= (intptr_t)0;
# 129
return _TC;};}}extern void*Cyc_Tcutil_substitute(struct Cyc_List_List*,void*);void* __attribute__((weak )) Cyc_Tcutil_substitute__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Tcutil_substitute((struct Cyc_List_List*)a0,a1);}const struct _CycFn Cyc_Tcutil_substitute__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_substitute__entry,(void(*)(void))Cyc_Tcutil_substitute};extern struct _tuple16*Cyc_Tcutil_make_inst_var(struct Cyc_List_List*,struct Cyc_Absyn_Tvar*);void* __attribute__((weak )) Cyc_Tcutil_make_inst_var__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Tcutil_make_inst_var((struct Cyc_List_List*)a0,(struct Cyc_Absyn_Tvar*)a1);}const struct _CycFn Cyc_Tcutil_make_inst_var__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_make_inst_var__entry,(void(*)(void))Cyc_Tcutil_make_inst_var};static intptr_t Cyc_Tcstmt_is_case_default(struct Cyc_Absyn_Switch_clause*);static void*Cyc_Tcstmt_is_case_default__entry(const struct _CycFn*self,void*a0){return(void*)((long)Cyc_Tcstmt_is_case_default((struct Cyc_Absyn_Switch_clause*)a0));}static const struct _CycFn Cyc_Tcstmt_is_case_default__fn={(void(*)(void))Cyc_Tcstmt_is_case_default__entry,(void(*)(void))Cyc_Tcstmt_is_case_default};
# 141
void Cyc_Tcstmt_tcStmt(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Stmt*s0,intptr_t new_block){struct Cyc_Absyn_Stmt*_T0;int*_T1;unsigned _T2;intptr_t _T3;struct Cyc_Tc_TcContext*_T4;struct Cyc_Tcenv_Tenv*_T5;struct Cyc_Absyn_Stmt*_T6;intptr_t _T7;struct Cyc_Tc_TcContext*_T8;struct Cyc_Tcenv_Tenv*_T9;struct Cyc_Absyn_Stmt*_TA;intptr_t _TB;intptr_t _TC;intptr_t _TD;intptr_t _TE;struct Cyc_Warn_String_Warn_Warg_struct _TF;struct Cyc_Warn_Typ_Warn_Warg_struct _T10;struct Cyc_Absyn_Stmt*_T11;uintptr_t _T12;struct _fat_ptr _T13;struct Cyc_Warn_String_Warn_Warg_struct _T14;struct Cyc_Warn_Typ_Warn_Warg_struct _T15;struct Cyc_Absyn_Stmt*_T16;uintptr_t _T17;struct _fat_ptr _T18;struct Cyc_Tc_TcContext*_T19;struct Cyc_Tcenv_Tenv*_T1A;void**_T1B;struct Cyc_Absyn_Exp*_T1C;struct Cyc_List_List*_T1D;struct Cyc_Absyn_Exp*_T1E;void*_T1F;intptr_t _T20;struct Cyc_Warn_String_Warn_Warg_struct _T21;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T22;struct Cyc_Absyn_Exp*_T23;struct Cyc_Warn_String_Warn_Warg_struct _T24;struct Cyc_Warn_Typ_Warn_Warg_struct _T25;struct Cyc_Absyn_Stmt*_T26;uintptr_t _T27;struct _fat_ptr _T28;struct Cyc_Absyn_Exp*_T29;uintptr_t _T2A;struct Cyc_List_List*_T2B;void*_T2C;struct Cyc_Absyn_Exp*_T2D;struct Cyc_Tc_TcContext*_T2E;struct Cyc_Tcenv_Tenv*_T2F;struct Cyc_Absyn_Exp*_T30;struct _fat_ptr _T31;struct Cyc_Tc_TcContext*_T32;struct Cyc_Tcenv_Tenv*_T33;struct Cyc_Absyn_Stmt*_T34;intptr_t _T35;struct Cyc_Tc_TcContext*_T36;struct Cyc_Tcenv_Tenv*_T37;struct Cyc_Absyn_Stmt*_T38;intptr_t _T39;struct _tuple11 _T3A;struct _tuple11 _T3B;struct Cyc_Tc_TcContext*_T3C;struct Cyc_Tcenv_Tenv*_T3D;struct Cyc_Absyn_Exp*_T3E;struct _fat_ptr _T3F;struct Cyc_Tc_TcContext*_T40;struct Cyc_Tcenv_Tenv*_T41;struct Cyc_Absyn_Stmt*_T42;intptr_t _T43;struct _tuple11 _T44;struct _tuple11 _T45;struct _tuple11 _T46;struct _tuple11 _T47;struct Cyc_Tc_TcContext*_T48;struct Cyc_Tcenv_Tenv*_T49;struct Cyc_Absyn_Exp*_T4A;struct _fat_ptr _T4B;struct Cyc_Tc_TcContext*_T4C;struct Cyc_Tcenv_Tenv*_T4D;struct Cyc_Absyn_Stmt*_T4E;intptr_t _T4F;struct _tuple11 _T50;struct _tuple11 _T51;struct Cyc_Tc_TcContext*_T52;struct Cyc_Tcenv_Tenv*_T53;struct Cyc_Absyn_Stmt*_T54;intptr_t _T55;struct Cyc_Tc_TcContext*_T56;struct Cyc_Tcenv_Tenv*_T57;struct Cyc_Absyn_Exp*_T58;struct _fat_ptr _T59;struct Cyc_Absyn_Tvar*_T5A;struct _fat_ptr*_T5B;struct _fat_ptr _T5C;struct Cyc_String_pa_PrintArg_struct _T5D;struct _fat_ptr*_T5E;struct _fat_ptr _T5F;struct _fat_ptr _T60;struct Cyc_Absyn_Tvar*_T61;struct Cyc_Absyn_Tvar*_T62;struct Cyc_Absyn_Kind*_T63;struct Cyc_Absyn_Kind*_T64;struct Cyc_Absyn_Tvar*_T65;struct Cyc_Tc_TcContext*_T66;struct Cyc_Absyn_Stmt*_T67;uintptr_t _T68;struct Cyc_Tcenv_Tenv*_T69;struct Cyc_Absyn_Tvar*_T6A;struct Cyc_Tcenv_Tenv*_T6B;struct Cyc_Absyn_Stmt*_T6C;intptr_t _T6D;struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*_T6E;struct Cyc_Absyn_Switch_clause***_T6F;struct Cyc_Warn_String_Warn_Warg_struct _T70;struct Cyc_Absyn_Stmt*_T71;uintptr_t _T72;struct _fat_ptr _T73;const struct _tuple15*_T74;const struct _CycFn*_T75;struct Cyc_List_List*_T76;void*_T77;struct Cyc_List_List*_T78;const struct _CycFn*_T79;struct Cyc_List_List*_T7A;void*_T7B;struct Cyc_List_List*_T7C;struct Cyc_Tc_TcContext*_T7D;struct Cyc_Tcenv_Tenv*_T7E;struct Cyc_List_List*_T7F;void*_T80;struct Cyc_Absyn_Exp*_T81;struct Cyc_List_List*_T82;struct Cyc_List_List*_T83;void*_T84;struct Cyc_Absyn_Exp*_T85;struct Cyc_List_List*_T86;void*_T87;intptr_t _T88;struct Cyc_Warn_String_Warn_Warg_struct _T89;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T8A;struct Cyc_List_List*_T8B;void*_T8C;struct Cyc_Absyn_Exp*_T8D;struct Cyc_Warn_String_Warn_Warg_struct _T8E;struct Cyc_Warn_Typ_Warn_Warg_struct _T8F;struct Cyc_List_List*_T90;struct Cyc_Absyn_Stmt*_T91;uintptr_t _T92;struct _fat_ptr _T93;struct Cyc_List_List*_T94;void*_T95;struct Cyc_Absyn_Exp*_T96;uintptr_t _T97;struct Cyc_List_List*_T98;struct Cyc_List_List*_T99;void*_T9A;struct Cyc_List_List*_T9B;void*_T9C;struct Cyc_Absyn_Exp*_T9D;struct Cyc_List_List*_T9E;struct Cyc_List_List*_T9F;struct Cyc_Warn_String_Warn_Warg_struct _TA0;struct Cyc_Absyn_Stmt*_TA1;uintptr_t _TA2;struct _fat_ptr _TA3;struct Cyc_Warn_String_Warn_Warg_struct _TA4;struct Cyc_Absyn_Stmt*_TA5;uintptr_t _TA6;struct _fat_ptr _TA7;struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_TA8;struct Cyc_Absyn_Exp**_TA9;struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_TAA;void**_TAB;intptr_t _TAC;struct Cyc_Absyn_Exp**_TAD;struct Cyc_Absyn_Exp*_TAE;uintptr_t _TAF;struct Cyc_List_List*_TB0;void*_TB1;struct Cyc_Absyn_Exp*_TB2;intptr_t _TB3;struct Cyc_Tc_TcContext*_TB4;struct Cyc_Tcenv_Tenv*_TB5;struct Cyc_List_List*_TB6;void*_TB7;struct Cyc_Absyn_Switch_clause*_TB8;struct Cyc_Absyn_Pat*_TB9;void**_TBA;struct Cyc_Absyn_Exp*_TBB;struct Cyc_Tcpat_TcPatResult*_TBC;struct Cyc_List_List*_TBD;struct Cyc_List_List*_TBE;struct Cyc_Tcpat_TcPatResult*_TBF;struct Cyc_Tc_TcContext*_TC0;struct Cyc_Tcenv_Tenv*_TC1;struct Cyc_List_List*_TC2;struct Cyc_List_List*_TC3;void*_TC4;struct Cyc_Absyn_Switch_clause*_TC5;struct Cyc_Absyn_Pat*_TC6;void**_TC7;struct Cyc_Absyn_Exp*_TC8;struct Cyc_Tcpat_TcPatResult*_TC9;struct _tuple1*_TCA;struct Cyc_Tcpat_TcPatResult*_TCB;struct _tuple1*_TCC;struct _tuple1 _TCD;struct Cyc_List_List*_TCE;struct Cyc_Tcpat_TcPatResult*_TCF;struct Cyc_List_List*_TD0;struct _tuple1 _TD1;struct Cyc_List_List*_TD2;struct Cyc_List_List*_TD3;struct Cyc_List_List*_TD4;struct Cyc_Tcpat_TcPatResult*_TD5;struct _tuple1*_TD6;const struct _CycFn*_TD7;struct Cyc_Tcpat_TcPatResult*_TD8;struct _tuple1*_TD9;struct _tuple1 _TDA;struct Cyc_List_List*_TDB;struct Cyc_Tcenv_Tenv*_TDC;struct Cyc_List_List*_TDD;struct Cyc_List_List*_TDE;struct Cyc_List_List*_TDF;struct Cyc_List_List*_TE0;struct Cyc_List_List*_TE1;void*_TE2;struct Cyc_Absyn_Switch_clause*_TE3;struct Cyc_List_List*_TE4;void*_TE5;struct Cyc_Absyn_Switch_clause*_TE6;struct Cyc_List_List*_TE7;void*_TE8;struct Cyc_Absyn_Switch_clause*_TE9;uintptr_t _TEA;void*_TEB;struct Cyc_Absyn_Pat*_TEC;void*_TED;void*_TEE;enum Cyc_Absyn_Coercion _TEF;int _TF0;struct Cyc_Warn_String_Warn_Warg_struct _TF1;struct Cyc_Warn_Typ_Warn_Warg_struct _TF2;struct Cyc_Warn_String_Warn_Warg_struct _TF3;struct Cyc_Warn_TypOpt_Warn_Warg_struct _TF4;struct Cyc_Absyn_Pat*_TF5;struct Cyc_List_List*_TF6;void*_TF7;struct Cyc_Absyn_Switch_clause*_TF8;uintptr_t _TF9;struct _fat_ptr _TFA;struct Cyc_Tcenv_Tenv*_TFB;struct Cyc_Absyn_Pat*_TFC;struct Cyc_Tcpat_TcPatResult*_TFD;struct Cyc_Tcpat_TcPatResult*_TFE;struct Cyc_List_List*_TFF;void*_T100;struct Cyc_Absyn_Switch_clause*_T101;struct Cyc_Core_Opt*_T102;struct Cyc_Tcpat_TcPatResult _T103;struct Cyc_Tc_TcContext*_T104;struct Cyc_List_List*_T105;void*_T106;struct Cyc_Absyn_Switch_clause*_T107;uintptr_t _T108;struct Cyc_Tcenv_Tenv*_T109;struct Cyc_Tcpat_TcPatResult _T10A;struct Cyc_List_List*_T10B;void*_T10C;struct Cyc_Absyn_Switch_clause*_T10D;struct Cyc_Absyn_Stmt*_T10E;struct Cyc_List_List*_T10F;void*_T110;struct Cyc_Absyn_Switch_clause*_T111;struct Cyc_Absyn_Exp*_T112;intptr_t _T113;struct Cyc_List_List*_T114;struct Cyc_Absyn_Stmt*_T115;uintptr_t _T116;struct Cyc_Tcenv_Tenv*_T117;struct Cyc_List_List*_T118;void**_T119;struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*_T11A;struct Cyc_List_List**_T11B;struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*_T11C;void**_T11D;struct Cyc_Absyn_Stmt*_T11E;struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T11F;struct Cyc_Absyn_Stmt*_T120;void*_T121;struct Cyc_Absyn_Stmt*_T122;uintptr_t _T123;struct Cyc_Absyn_Stmt*_T124;uintptr_t _T125;void*_T126;struct Cyc_Absyn_Stmt*_T127;uintptr_t _T128;struct Cyc_Absyn_Stmt*_T129;struct Cyc_Tc_TcContext*_T12A;struct Cyc_Tcenv_Tenv*_T12B;struct Cyc_Absyn_Stmt*_T12C;intptr_t _T12D;const struct _CycFn*_T12E;struct Cyc_List_List**_T12F;struct Cyc_List_List*_T130;intptr_t _T131;struct _tuple2*_T132;struct _tuple2*_T133;struct _fat_ptr*_T134;uintptr_t _T135;struct _tuple2*_T136;void*_T137;struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T138;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T139;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T13A;void*_T13B;uintptr_t _T13C;void*_T13D;uintptr_t _T13E;struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*_T13F;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T140;void*_T141;uintptr_t _T142;void*_T143;uintptr_t _T144;struct Cyc_Absyn_Exp*_T145;uintptr_t _T146;struct Cyc_Absyn_Switch_clause*_T147;struct Cyc_Absyn_Switch_clause*_T148;struct Cyc_Absyn_Switch_clause*_T149;struct Cyc_Absyn_Switch_clause*_T14A;struct Cyc_Absyn_Switch_clause*_T14B;struct Cyc_List_List**_T14C;struct Cyc_List_List**_T14D;struct Cyc_List_List*_T14E;struct Cyc_List_List*_T14F;struct Cyc_Absyn_Switch_clause*_T150;struct _fat_ptr _T151;struct Cyc_List_List**_T152;intptr_t _T153;struct Cyc_Tc_TcContext*_T154;struct Cyc_Tcenv_Tenv*_T155;struct Cyc_List_List*_T156;void*_T157;struct Cyc_Absyn_Switch_clause*_T158;struct Cyc_Absyn_Pat*_T159;void**_T15A;struct Cyc_Tcpat_TcPatResult*_T15B;struct Cyc_List_List*_T15C;struct Cyc_List_List*_T15D;struct Cyc_Tcpat_TcPatResult*_T15E;struct Cyc_Tc_TcContext*_T15F;struct Cyc_Tcenv_Tenv*_T160;struct Cyc_List_List*_T161;struct Cyc_List_List*_T162;void*_T163;struct Cyc_Absyn_Switch_clause*_T164;struct Cyc_Absyn_Pat*_T165;void**_T166;struct Cyc_Tcpat_TcPatResult*_T167;struct _tuple1*_T168;struct Cyc_Tcpat_TcPatResult*_T169;struct _tuple1*_T16A;struct _tuple1 _T16B;struct Cyc_List_List*_T16C;struct Cyc_Tcpat_TcPatResult*_T16D;struct Cyc_List_List*_T16E;struct _tuple1 _T16F;struct Cyc_List_List*_T170;struct Cyc_List_List*_T171;struct Cyc_List_List*_T172;struct Cyc_Tcpat_TcPatResult*_T173;struct _tuple1*_T174;const struct _CycFn*_T175;struct Cyc_Tcpat_TcPatResult*_T176;struct _tuple1*_T177;struct _tuple1 _T178;struct Cyc_List_List*_T179;struct Cyc_Tcenv_Tenv*_T17A;struct Cyc_List_List*_T17B;struct Cyc_List_List*_T17C;struct Cyc_List_List*_T17D;struct Cyc_List_List*_T17E;struct Cyc_List_List*_T17F;void*_T180;struct Cyc_Absyn_Switch_clause*_T181;struct Cyc_List_List*_T182;void*_T183;struct Cyc_Absyn_Switch_clause*_T184;struct Cyc_List_List*_T185;void*_T186;struct Cyc_Absyn_Switch_clause*_T187;uintptr_t _T188;void*_T189;struct Cyc_Absyn_Pat*_T18A;void*_T18B;void*_T18C;enum Cyc_Absyn_Coercion _T18D;int _T18E;struct Cyc_Warn_String_Warn_Warg_struct _T18F;struct Cyc_Warn_Typ_Warn_Warg_struct _T190;struct Cyc_Warn_String_Warn_Warg_struct _T191;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T192;struct Cyc_Absyn_Pat*_T193;struct Cyc_List_List*_T194;void*_T195;struct Cyc_Absyn_Switch_clause*_T196;uintptr_t _T197;struct _fat_ptr _T198;struct Cyc_Tcenv_Tenv*_T199;struct Cyc_Absyn_Pat*_T19A;struct Cyc_Tcpat_TcPatResult*_T19B;struct Cyc_Tcpat_TcPatResult*_T19C;struct Cyc_List_List*_T19D;void*_T19E;struct Cyc_Absyn_Switch_clause*_T19F;struct Cyc_Core_Opt*_T1A0;struct Cyc_Tcpat_TcPatResult _T1A1;struct Cyc_Tc_TcContext*_T1A2;struct Cyc_List_List*_T1A3;void*_T1A4;struct Cyc_Absyn_Switch_clause*_T1A5;uintptr_t _T1A6;struct Cyc_Tcenv_Tenv*_T1A7;struct Cyc_Tcpat_TcPatResult _T1A8;struct Cyc_List_List*_T1A9;void*_T1AA;struct Cyc_Absyn_Switch_clause*_T1AB;struct Cyc_Absyn_Stmt*_T1AC;struct Cyc_List_List*_T1AD;void*_T1AE;struct Cyc_Absyn_Switch_clause*_T1AF;struct Cyc_Absyn_Exp*_T1B0;intptr_t _T1B1;struct Cyc_List_List*_T1B2;struct Cyc_Absyn_Stmt*_T1B3;uintptr_t _T1B4;struct Cyc_Tcenv_Tenv*_T1B5;struct Cyc_List_List**_T1B6;struct Cyc_List_List*_T1B7;void**_T1B8;struct Cyc_Tcenv_Tenv*_T1B9;intptr_t _T1BA;struct Cyc_Absyn_Stmt*_T1BB;uintptr_t _T1BC;struct Cyc_Tcenv_Tenv*_T1BD;struct Cyc_Absyn_Decl*_T1BE;int*_T1BF;unsigned _T1C0;struct Cyc_Absyn_Vardecl*_T1C1;struct Cyc_Absyn_Vardecl*_T1C2;void**_T1C3;enum Cyc_Absyn_Scope _T1C4;int _T1C5;struct Cyc_Absyn_Vardecl*_T1C6;struct Cyc_Warn_String_Warn_Warg_struct _T1C7;struct Cyc_Absyn_Decl*_T1C8;uintptr_t _T1C9;struct _fat_ptr _T1CA;void**_T1CB;void*_T1CC;intptr_t _T1CD;int*_T1CE;unsigned _T1CF;intptr_t _T1D0;struct Cyc_Absyn_Vardecl*_T1D1;struct Cyc_Absyn_Vardecl*_T1D2;struct Cyc_Absyn_Exp*_T1D3;struct Cyc_Absyn_ArrayInfo _T1D4;struct Cyc_Absyn_Exp*_T1D5;struct Cyc_Absyn_Vardecl*_T1D6;struct Cyc_Absyn_Exp*_T1D7;int*_T1D8;unsigned _T1D9;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T1DA;union Cyc_Absyn_Cnst _T1DB;struct _union_Cnst_Wstring_c _T1DC;unsigned _T1DD;union Cyc_Absyn_Cnst _T1DE;struct _union_Cnst_String_c _T1DF;struct _fat_ptr _T1E0;unsigned _T1E1;uintptr_t _T1E2;union Cyc_Absyn_Cnst _T1E3;struct _union_Cnst_Wstring_c _T1E4;uintptr_t _T1E5;int _T1E6;unsigned _T1E7;uintptr_t _T1E8;struct Cyc_Absyn_Vardecl*_T1E9;struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T1EA;struct Cyc_List_List*_T1EB;intptr_t _T1EC;struct Cyc_Tc_TcContext*_T1ED;struct Cyc_Absyn_Stmt*_T1EE;uintptr_t _T1EF;struct Cyc_Tcenv_Tenv*_T1F0;struct Cyc_List_List*_T1F1;struct Cyc_Absyn_Kind*_T1F2;struct Cyc_Absyn_Kind*_T1F3;intptr_t _T1F4;intptr_t _T1F5;void*_T1F6;struct Cyc_Absyn_Vardecl*_T1F7;struct Cyc_Absyn_Stmt*_T1F8;uintptr_t _T1F9;struct Cyc_Absyn_Vardecl*_T1FA;struct Cyc_Absyn_Tqual _T1FB;intptr_t _T1FC;void*_T1FD;enum Cyc_Absyn_Scope _T1FE;int _T1FF;enum Cyc_Absyn_Scope _T200;int _T201;struct Cyc_Warn_String_Warn_Warg_struct _T202;struct Cyc_Absyn_Decl*_T203;uintptr_t _T204;struct _fat_ptr _T205;struct Cyc_Tc_TcContext*_T206;struct Cyc_Tcenv_Tenv*_T207;void**_T208;struct Cyc_Absyn_Exp*_T209;intptr_t _T20A;intptr_t _T20B;struct Cyc_Warn_String_Warn_Warg_struct _T20C;struct Cyc_Absyn_Decl*_T20D;uintptr_t _T20E;struct _fat_ptr _T20F;struct Cyc_List_List*_T210;struct Cyc_Absyn_Exp*_T211;void*_T212;intptr_t _T213;struct Cyc_Warn_Vardecl_Warn_Warg_struct _T214;struct Cyc_Warn_String_Warn_Warg_struct _T215;struct Cyc_Warn_Typ_Warn_Warg_struct _T216;struct Cyc_Warn_String_Warn_Warg_struct _T217;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T218;struct Cyc_Absyn_Exp*_T219;struct Cyc_Absyn_Decl*_T21A;uintptr_t _T21B;struct _fat_ptr _T21C;void*_T21D;struct Cyc_Absyn_Exp*_T21E;void*_T21F;void*_T220;struct Cyc_Tc_TcContext*_T221;struct Cyc_Tcenv_Tenv*_T222;struct Cyc_Absyn_Stmt*_T223;intptr_t _T224;struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_T225;struct Cyc_Core_Opt**_T226;struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_T227;struct Cyc_Absyn_Exp**_T228;struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_T229;void**_T22A;struct Cyc_Absyn_Pat*_T22B;int*_T22C;unsigned _T22D;intptr_t _T22E;struct Cyc_Absyn_Exp**_T22F;struct Cyc_Absyn_Exp*_T230;void*_T231;struct Cyc_Tc_TcContext*_T232;struct Cyc_Tcenv_Tenv*_T233;struct Cyc_Absyn_Pat*_T234;void**_T235;struct Cyc_Absyn_Exp*_T236;struct Cyc_Core_Opt**_T237;struct Cyc_Core_Opt*_T238;struct Cyc_Tcpat_TcPatResult _T239;struct Cyc_Absyn_Pat*_T23A;void*_T23B;struct Cyc_Absyn_Exp*_T23C;void*_T23D;intptr_t _T23E;struct Cyc_List_List*_T23F;struct Cyc_Absyn_Exp*_T240;void*_T241;intptr_t _T242;struct Cyc_Warn_String_Warn_Warg_struct _T243;struct Cyc_Warn_Typ_Warn_Warg_struct _T244;struct Cyc_Warn_String_Warn_Warg_struct _T245;struct Cyc_Warn_Typ_Warn_Warg_struct _T246;struct Cyc_Absyn_Decl*_T247;uintptr_t _T248;struct _fat_ptr _T249;struct Cyc_Tcenv_Tenv*_T24A;struct Cyc_Absyn_Pat*_T24B;struct Cyc_Tcpat_TcPatResult*_T24C;struct Cyc_Tcpat_TcPatResult*_T24D;struct Cyc_Absyn_Pat*_T24E;uintptr_t _T24F;struct Cyc_Tcenv_Tenv*_T250;struct Cyc_Absyn_Pat*_T251;void**_T252;struct Cyc_Tc_TcContext*_T253;struct Cyc_Absyn_Stmt*_T254;uintptr_t _T255;struct Cyc_Tcenv_Tenv*_T256;struct Cyc_Tcpat_TcPatResult _T257;struct Cyc_Absyn_Stmt*_T258;intptr_t _T259;struct Cyc_List_List*_T25A;void*_T25B;struct Cyc_Absyn_Vardecl*_T25C;struct Cyc_Tc_TcContext*_T25D;struct Cyc_Absyn_Stmt*_T25E;uintptr_t _T25F;struct Cyc_Tcenv_Tenv*_T260;struct Cyc_List_List*_T261;struct Cyc_Absyn_Kind*_T262;struct Cyc_Absyn_Kind*_T263;intptr_t _T264;intptr_t _T265;struct Cyc_List_List*_T266;void*_T267;struct Cyc_Absyn_Vardecl*_T268;void*_T269;struct Cyc_List_List*_T26A;struct Cyc_Tc_TcContext*_T26B;struct Cyc_Tcenv_Tenv*_T26C;struct Cyc_Absyn_Stmt*_T26D;intptr_t _T26E;struct Cyc_Absyn_Stmt*_T26F;struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T270;struct Cyc_Absyn_Stmt*_T271;void*_T272;struct Cyc_Absyn_Stmt*_T273;uintptr_t _T274;struct Cyc_Absyn_Stmt*_T275;uintptr_t _T276;void*_T277;struct Cyc_Absyn_Stmt*_T278;uintptr_t _T279;struct Cyc_Absyn_Stmt*_T27A;struct Cyc_Absyn_Vardecl*_T27B;struct Cyc_Absyn_Vardecl*_T27C;void**_T27D;struct Cyc_Absyn_Vardecl*_T27E;void**_T27F;void**_T280;struct Cyc_Absyn_Exp*_T281;uintptr_t _T282;struct _tuple2*_T283;struct Cyc_List_List*_T284;struct _fat_ptr*_T285;struct _fat_ptr _T286;intptr_t _T287;struct _tuple2*_T288;struct _fat_ptr*_T289;struct Cyc_Core_Opt*_T28A;struct Cyc_Absyn_Kind*_T28B;struct Cyc_Core_Opt*_T28C;struct Cyc_Absyn_Kind*_T28D;struct Cyc_Core_Opt*_T28E;struct Cyc_Absyn_Kind*_T28F;union Cyc_Absyn_AggrInfo _T290;struct Cyc_List_List*_T291;struct _fat_ptr _T292;void*_T293;void*_T294;void*_T295;uintptr_t _T296;struct Cyc_Absyn_Tqual _T297;void*_T298;void*_T299;struct Cyc_Tc_TcContext*_T29A;struct Cyc_Absyn_Stmt*_T29B;uintptr_t _T29C;struct Cyc_Tcenv_Tenv*_T29D;struct Cyc_List_List*_T29E;struct Cyc_Absyn_Kind*_T29F;struct Cyc_Absyn_Kind*_T2A0;intptr_t _T2A1;intptr_t _T2A2;void*_T2A3;struct Cyc_Tc_TcContext*_T2A4;struct Cyc_Tcenv_Tenv*_T2A5;void**_T2A6;struct Cyc_Absyn_Exp*_T2A7;intptr_t _T2A8;struct Cyc_List_List*_T2A9;struct Cyc_Absyn_Exp*_T2AA;void*_T2AB;intptr_t _T2AC;struct Cyc_Warn_String_Warn_Warg_struct _T2AD;struct Cyc_Warn_Typ_Warn_Warg_struct _T2AE;struct Cyc_Warn_String_Warn_Warg_struct _T2AF;struct Cyc_Warn_Typ_Warn_Warg_struct _T2B0;struct Cyc_Absyn_Stmt*_T2B1;uintptr_t _T2B2;struct _fat_ptr _T2B3;intptr_t _T2B4;struct Cyc_Warn_String_Warn_Warg_struct _T2B5;struct Cyc_Absyn_Stmt*_T2B6;uintptr_t _T2B7;struct _fat_ptr _T2B8;void**_T2B9;struct Cyc_Tcenv_Tenv*_T2BA;void*_T2BB;intptr_t _T2BC;intptr_t _T2BD;struct Cyc_Absyn_VarType_Absyn_Type_struct*_T2BE;struct Cyc_Absyn_Stmt*_T2BF;uintptr_t _T2C0;struct Cyc_Tcenv_Tenv*_T2C1;struct Cyc_List_List*_T2C2;struct Cyc_Tcenv_Tenv*_T2C3;void*_T2C4;intptr_t _T2C5;intptr_t _T2C6;struct Cyc_Tc_TcContext*_T2C7;struct Cyc_Absyn_Stmt*_T2C8;uintptr_t _T2C9;struct Cyc_Tcenv_Tenv*_T2CA;struct Cyc_List_List*_T2CB;struct Cyc_Absyn_Kind*_T2CC;struct Cyc_Absyn_Kind*_T2CD;intptr_t _T2CE;intptr_t _T2CF;void**_T2D0;void*_T2D1;void**_T2D2;void*_T2D3;void*_T2D4;intptr_t _T2D5;struct _fat_ptr _T2D6;struct _fat_ptr _T2D7;struct Cyc_Tc_TcContext*_T2D8;struct Cyc_Tcenv_Tenv*_T2D9;struct Cyc_Absyn_Stmt*_T2DA;intptr_t _T2DB;struct Cyc_Absyn_Fndecl*_T2DC;enum Cyc_Absyn_Scope _T2DD;int _T2DE;struct Cyc_Warn_String_Warn_Warg_struct _T2DF;struct Cyc_Absyn_Decl*_T2E0;uintptr_t _T2E1;struct _fat_ptr _T2E2;struct Cyc_Absyn_Decl*_T2E3;uintptr_t _T2E4;struct Cyc_Absyn_Fndecl*_T2E5;struct Cyc_Absyn_FnInfo _T2E6;struct Cyc_List_List*_T2E7;intptr_t _T2E8;struct Cyc_Tc_TcContext*_T2E9;struct Cyc_Absyn_Decl*_T2EA;uintptr_t _T2EB;struct Cyc_Tcenv_Tenv*_T2EC;struct Cyc_Absyn_Fndecl*_T2ED;struct Cyc_Absyn_Fndecl*_T2EE;void*_T2EF;struct Cyc_Absyn_Fndecl*_T2F0;struct Cyc_Absyn_FnInfo _T2F1;struct Cyc_List_List*_T2F2;struct Cyc_Absyn_Vardecl*_T2F3;struct Cyc_Absyn_Fndecl*_T2F4;struct Cyc_Absyn_Vardecl*_T2F5;struct Cyc_Absyn_Fndecl*_T2F6;struct Cyc_Absyn_Vardecl*_T2F7;struct Cyc_Absyn_Vardecl*_T2F8;uintptr_t _T2F9;struct Cyc_Absyn_Vardecl*_T2FA;void*_T2FB;void*_T2FC;void*_T2FD;uintptr_t _T2FE;struct Cyc_Absyn_Tqual _T2FF;void*_T300;void*_T301;struct Cyc_Absyn_Vardecl*_T302;struct Cyc_Absyn_Vardecl*_T303;struct Cyc_Absyn_Vardecl*_T304;struct Cyc_Absyn_Vardecl*_T305;struct Cyc_Absyn_Vardecl*_T306;struct Cyc_Absyn_Fndecl*_T307;struct Cyc_Absyn_Stmt*_T308;int _T309;struct Cyc_Absyn_Vardecl*_T30A;struct Cyc_Absyn_Fndecl*_T30B;struct Cyc_Tcenv_Tenv*_T30C;struct Cyc_Tcenv_Fenv*_T30D;struct Cyc_Tcenv_Tenv*_T30E;struct Cyc_Absyn_Decl*_T30F;uintptr_t _T310;struct Cyc_Tcenv_Fenv*_T311;struct Cyc_Absyn_Fndecl*_T312;struct Cyc_Tc_TcContext*_T313;struct Cyc_Tcenv_Tenv*_T314;struct Cyc_Absyn_Fndecl*_T315;struct Cyc_Absyn_Stmt*_T316;intptr_t _T317;struct Cyc_Tcenv_Tenv*_T318;struct Cyc_Tc_TcContext*_T319;struct Cyc_Tcenv_Tenv*_T31A;struct Cyc_Absyn_Stmt*_T31B;intptr_t _T31C;struct Cyc_Warn_String_Warn_Warg_struct _T31D;struct Cyc_Warn_String_Warn_Warg_struct _T31E;struct Cyc_Warn_String_Warn_Warg_struct _T31F;struct _fat_ptr _T320;_T0= s0;{
void*_T321=_T0->r;struct Cyc_Absyn_Decl*_T322;struct Cyc_Absyn_Stmt*_T323;struct Cyc_Absyn_Stmt*_T324;struct Cyc_Absyn_Exp*_T325;void*_T326;void*_T327;void*_T328;_T1= (int*)_T321;_T2= *_T1;switch(_T2){case 0:
# 144
 return;case 1:{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_T329=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_T321;_T328= _T329->f1;}{struct Cyc_Absyn_Exp*e=_T328;
# 147
Cyc_Tcexp_tcExp(ctx,te,0,e);_T3= 
Cyc_Tcenv_in_stmt_exp(te);if(_T3)goto _TL2A;else{goto _TL2C;}
_TL2C: Cyc_Tcstmt_simplify_unused_result_exp(e);goto _TL2B;_TL2A: _TL2B:
 return;}case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T329=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T321;_T328= _T329->f1;_T327= _T329->f2;}{struct Cyc_Absyn_Stmt*s1=_T328;struct Cyc_Absyn_Stmt*s2=_T327;_T4= ctx;_T5= te;_T6= s1;_T7= (intptr_t)1;
# 153
Cyc_Tcstmt_tcStmt(_T4,_T5,_T6,_T7);_T8= ctx;_T9= te;_TA= s2;_TB= (intptr_t)1;
Cyc_Tcstmt_tcStmt(_T8,_T9,_TA,_TB);
return;}case 3:{struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T329=(struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_T321;_T328= _T329->f1;}{struct Cyc_Absyn_Exp*eopt=_T328;
# 158
void*t=Cyc_Tcenv_return_typ(te);
if(eopt!=0)goto _TL2D;_TC= 
Cyc_Tcutil_is_void_type(t);if(_TC)goto _TL2F;else{goto _TL31;}
_TL31: _TD= Cyc_Tcutil_is_any_float_type(t);if(_TD)goto _TL34;else{goto _TL35;}_TL35: _TE= Cyc_Tcutil_is_any_int_type(t);if(_TE)goto _TL34;else{goto _TL32;}
_TL34:{struct Cyc_Warn_String_Warn_Warg_struct _T329;_T329.tag= 0;({__typeof__(_tag_fat("should return a value of type ",sizeof(char),31U))_T32A=_tag_fat("should return a value of type ",sizeof(char),31U);_T329.f1= _T32A;});_TF= _T329;}{struct Cyc_Warn_String_Warn_Warg_struct _T329=_TF;{struct Cyc_Warn_Typ_Warn_Warg_struct _T32A;_T32A.tag= 2;_T32A.f1= t;_T10= _T32A;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T32A=_T10;void*_T32B[2];_T32B[0]= & _T329;_T32B[1]= & _T32A;_T11= s0;_T12= _T11->loc;_T13= _tag_fat(_T32B,sizeof(void*),2);Cyc_Warn_warn2(_T12,_T13);}}goto _TL33;
# 164
_TL32:{struct Cyc_Warn_String_Warn_Warg_struct _T329;_T329.tag= 0;({__typeof__(_tag_fat("must return a value of type ",sizeof(char),29U))_T32A=_tag_fat("must return a value of type ",sizeof(char),29U);_T329.f1= _T32A;});_T14= _T329;}{struct Cyc_Warn_String_Warn_Warg_struct _T329=_T14;{struct Cyc_Warn_Typ_Warn_Warg_struct _T32A;_T32A.tag= 2;_T32A.f1= t;_T15= _T32A;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T32A=_T15;void*_T32B[2];_T32B[0]= & _T329;_T32B[1]= & _T32A;_T16= s0;_T17= _T16->loc;_T18= _tag_fat(_T32B,sizeof(void*),2);Cyc_Warn_err2(_T17,_T18);}}_TL33: goto _TL30;_TL2F: _TL30:
# 166
 return;_TL2D: _T19= ctx;_T1A= te;_T1B= & t;_T1C= eopt;
# 169
Cyc_Tcexp_tcExp(_T19,_T1A,_T1B,_T1C);_T1D= 
Cyc_Tcenv_curr_aquals_bounds(te);_T1E= eopt;_T1F= t;_T20= Cyc_Tcutil_coerce_arg(_T1D,_T1E,_T1F,0);if(_T20)goto _TL36;else{goto _TL38;}
_TL38:{struct Cyc_Warn_String_Warn_Warg_struct _T329;_T329.tag= 0;({__typeof__(_tag_fat("returns value of type ",sizeof(char),23U))_T32A=_tag_fat("returns value of type ",sizeof(char),23U);_T329.f1= _T32A;});_T21= _T329;}{struct Cyc_Warn_String_Warn_Warg_struct _T329=_T21;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T32A;_T32A.tag= 3;_T23= eopt;_T32A.f1= _T23->topt;_T22= _T32A;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T32A=_T22;{struct Cyc_Warn_String_Warn_Warg_struct _T32B;_T32B.tag= 0;({__typeof__(_tag_fat(" but requires ",sizeof(char),15U))_T32C=_tag_fat(" but requires ",sizeof(char),15U);_T32B.f1= _T32C;});_T24= _T32B;}{struct Cyc_Warn_String_Warn_Warg_struct _T32B=_T24;{struct Cyc_Warn_Typ_Warn_Warg_struct _T32C;_T32C.tag= 2;_T32C.f1= t;_T25= _T32C;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T32C=_T25;void*_T32D[4];_T32D[0]= & _T329;_T32D[1]= & _T32A;_T32D[2]= & _T32B;_T32D[3]= & _T32C;_T26= s0;_T27= _T26->loc;_T28= _tag_fat(_T32D,sizeof(void*),4);Cyc_Warn_err2(_T27,_T28);}}}}
Cyc_Unify_explain_failure();goto _TL37;_TL36: _TL37: _T29= eopt;_T2A= _T29->loc;_T2B= 
# 174
Cyc_Tcenv_curr_aquals_bounds(te);_T2C= t;_T2D= eopt;Cyc_Tcexp_check_consume(_T2A,_T2B,_T2C,_T2D);
return;}case 4:{struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*_T329=(struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*)_T321;_T328= _T329->f1;_T327= _T329->f2;_T326= _T329->f3;}{struct Cyc_Absyn_Exp*e=_T328;struct Cyc_Absyn_Stmt*s1=_T327;struct Cyc_Absyn_Stmt*s2=_T326;_T2E= ctx;_T2F= te;_T30= e;_T31= 
# 178
_tag_fat("if statement",sizeof(char),13U);Cyc_Tcexp_tcTest(_T2E,_T2F,_T30,_T31);_T32= ctx;_T33= te;_T34= s1;_T35= (intptr_t)1;
Cyc_Tcstmt_tcStmt(_T32,_T33,_T34,_T35);_T36= ctx;_T37= te;_T38= s2;_T39= (intptr_t)1;
Cyc_Tcstmt_tcStmt(_T36,_T37,_T38,_T39);
return;}case 5:{struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*_T329=(struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*)_T321;_T3A= _T329->f1;_T328= _T3A.f0;_T3B= _T329->f1;_T327= _T3B.f1;_T326= _T329->f2;}{struct Cyc_Absyn_Exp*e=_T328;struct Cyc_Absyn_Stmt*cont_s=_T327;struct Cyc_Absyn_Stmt*s=_T326;_T3C= ctx;_T3D= te;_T3E= e;_T3F= 
# 184
_tag_fat("while loop",sizeof(char),11U);Cyc_Tcexp_tcTest(_T3C,_T3D,_T3E,_T3F);_T40= ctx;_T41= te;_T42= s;_T43= (intptr_t)1;
Cyc_Tcstmt_tcStmt(_T40,_T41,_T42,_T43);
return;}case 9:{struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*_T329=(struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*)_T321;_T328= _T329->f1;_T44= _T329->f2;_T327= _T44.f0;_T45= _T329->f2;_T326= _T45.f1;_T46= _T329->f3;_T325= _T46.f0;_T47= _T329->f3;_T324= _T47.f1;_T323= _T329->f4;}{struct Cyc_Absyn_Exp*e1=_T328;struct Cyc_Absyn_Exp*e2=_T327;struct Cyc_Absyn_Stmt*guard_s=_T326;struct Cyc_Absyn_Exp*e3=_T325;struct Cyc_Absyn_Stmt*cont_s=_T324;struct Cyc_Absyn_Stmt*s=_T323;
# 189
Cyc_Tcexp_tcExp(ctx,te,0,e1);_T48= ctx;_T49= te;_T4A= e2;_T4B= 
_tag_fat("for loop",sizeof(char),9U);Cyc_Tcexp_tcTest(_T48,_T49,_T4A,_T4B);_T4C= ctx;_T4D= te;_T4E= s;_T4F= (intptr_t)1;
Cyc_Tcstmt_tcStmt(_T4C,_T4D,_T4E,_T4F);
Cyc_Tcexp_tcExp(ctx,te,0,e3);
Cyc_Tcstmt_simplify_unused_result_exp(e3);
return;}case 14:{struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*_T329=(struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*)_T321;_T328= _T329->f1;_T50= _T329->f2;_T327= _T50.f0;_T51= _T329->f2;_T326= _T51.f1;}{struct Cyc_Absyn_Stmt*s=_T328;struct Cyc_Absyn_Exp*e=_T327;struct Cyc_Absyn_Stmt*cont_s=_T326;_T52= ctx;_T53= te;_T54= s;_T55= (intptr_t)1;
# 197
Cyc_Tcstmt_tcStmt(_T52,_T53,_T54,_T55);_T56= ctx;_T57= te;_T58= e;_T59= 
_tag_fat("do loop",sizeof(char),8U);Cyc_Tcexp_tcTest(_T56,_T57,_T58,_T59);
return;}case 6: goto _LL14;case 7: _LL14: goto _LL16;case 8: _LL16:
# 204
 return;case 13:{struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*_T329=(struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*)_T321;_T328= _T329->f1;_T327= _T329->f2;}{struct _fat_ptr*l=_T328;struct Cyc_Absyn_Stmt*s=_T327;
# 209
struct Cyc_Absyn_Tvar*tv;tv= _cycalloc(sizeof(struct Cyc_Absyn_Tvar));_T5A= tv;{struct _fat_ptr*_T329=_cycalloc(sizeof(struct _fat_ptr));{struct Cyc_String_pa_PrintArg_struct _T32A;_T32A.tag= 0;_T5E= l;_T32A.f1= *_T5E;_T5D= _T32A;}{struct Cyc_String_pa_PrintArg_struct _T32A=_T5D;void*_T32B[1];_T32B[0]= & _T32A;_T5F= _tag_fat("`%s",sizeof(char),4U);_T60= _tag_fat(_T32B,sizeof(void*),1);_T5C= Cyc_aprintf(_T5F,_T60);}*_T329= _T5C;_T5B= (struct _fat_ptr*)_T329;}_T5A->name= _T5B;_T61= tv;({__typeof__(Cyc_Tcutil_new_tvar_id())_T329=Cyc_Tcutil_new_tvar_id();_T61->identity= _T329;});_T62= tv;_T63= & Cyc_Kinds_ek;_T64= (struct Cyc_Absyn_Kind*)_T63;
({__typeof__(Cyc_Kinds_kind_to_bound(_T64))_T329=Cyc_Kinds_kind_to_bound(_T64);_T62->kind= _T329;});_T65= tv;_T65->aquals_bound= 0;_T66= ctx;_T67= s0;_T68= _T67->loc;_T69= te;_T6A= tv;_T6B= 
Cyc_Tcenv_new_named_block(_T68,_T69,_T6A);_T6C= s;_T6D= (intptr_t)0;Cyc_Tcstmt_tcStmt(_T66,_T6B,_T6C,_T6D);
return;}case 11:{struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*_T329=(struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*)_T321;_T328= _T329->f1;_T6E= (struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*)_T321;_T6F= & _T6E->f2;_T327= (struct Cyc_Absyn_Switch_clause***)_T6F;}{struct Cyc_List_List*es=_T328;struct Cyc_Absyn_Switch_clause***clauseopt=_T327;
# 215
const struct _tuple15*trip_opt=Cyc_Tcenv_process_fallthru(te,s0,clauseopt);
if(trip_opt!=0)goto _TL39;{struct Cyc_Warn_String_Warn_Warg_struct _T329;_T329.tag= 0;
({__typeof__(_tag_fat("fallthru in a last case",sizeof(char),24U))_T32A=_tag_fat("fallthru in a last case",sizeof(char),24U);_T329.f1= _T32A;});_T70= _T329;}{struct Cyc_Warn_String_Warn_Warg_struct _T329=_T70;void*_T32A[1];_T32A[0]= & _T329;_T71= s0;_T72= _T71->loc;_T73= _tag_fat(_T32A,sizeof(void*),1);Cyc_Warn_err2(_T72,_T73);}
return;_TL39: _T74= trip_opt;{
# 220
struct _tuple15 _T329=*_T74;struct Cyc_List_List*_T32A;struct Cyc_List_List*_T32B;_T32B= _T329.f1;_T32A= _T329.f2;{struct Cyc_List_List*tvs=_T32B;struct Cyc_List_List*ts_orig=_T32A;_T75= & Cyc_Tcutil_make_inst_var__fn;_T76= 
Cyc_Tcenv_lookup_type_vars(te);_T77= (void*)_T76;_T78= tvs;{struct Cyc_List_List*instantiation=Cyc_List_map_c(_T75,_T77,_T78);_T79= & Cyc_Tcutil_substitute__fn;_T7A= instantiation;_T7B= (void*)_T7A;_T7C= ts_orig;{
struct Cyc_List_List*ts=Cyc_List_map_c(_T79,_T7B,_T7C);
_TL3E: if(ts!=0)goto _TL3F;else{goto _TL3D;}_TL3F: if(es!=0)goto _TL3C;else{goto _TL3D;}
# 225
_TL3C: _T7D= ctx;_T7E= te;_T7F= es;_T80= _T7F->hd;_T81= (struct Cyc_Absyn_Exp*)_T80;Cyc_Tcexp_tcExp(_T7D,_T7E,0,_T81);_T82= 
Cyc_Tcenv_curr_aquals_bounds(te);_T83= es;_T84= _T83->hd;_T85= (struct Cyc_Absyn_Exp*)_T84;_T86= ts;_T87= _T86->hd;_T88= Cyc_Tcutil_coerce_arg(_T82,_T85,_T87,0);if(_T88)goto _TL40;else{goto _TL42;}
_TL42:{struct Cyc_Warn_String_Warn_Warg_struct _T32C;_T32C.tag= 0;({__typeof__(_tag_fat("fallthru argument has type ",sizeof(char),28U))_T32D=_tag_fat("fallthru argument has type ",sizeof(char),28U);_T32C.f1= _T32D;});_T89= _T32C;}{struct Cyc_Warn_String_Warn_Warg_struct _T32C=_T89;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T32D;_T32D.tag= 3;_T8B= es;_T8C= _T8B->hd;_T8D= (struct Cyc_Absyn_Exp*)_T8C;_T32D.f1= _T8D->topt;_T8A= _T32D;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T32D=_T8A;{struct Cyc_Warn_String_Warn_Warg_struct _T32E;_T32E.tag= 0;
({__typeof__(_tag_fat("but pattern variable has type ",sizeof(char),31U))_T32F=_tag_fat("but pattern variable has type ",sizeof(char),31U);_T32E.f1= _T32F;});_T8E= _T32E;}{struct Cyc_Warn_String_Warn_Warg_struct _T32E=_T8E;{struct Cyc_Warn_Typ_Warn_Warg_struct _T32F;_T32F.tag= 2;_T90= ts;_T32F.f1= _T90->hd;_T8F= _T32F;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T32F=_T8F;void*_T330[4];_T330[0]= & _T32C;_T330[1]= & _T32D;_T330[2]= & _T32E;_T330[3]= & _T32F;_T91= s0;_T92= _T91->loc;_T93= _tag_fat(_T330,sizeof(void*),4);Cyc_Warn_err2(_T92,_T93);}}}}
Cyc_Unify_explain_failure();goto _TL41;_TL40: _TL41: _T94= es;_T95= _T94->hd;_T96= (struct Cyc_Absyn_Exp*)_T95;_T97= _T96->loc;_T98= 
# 231
Cyc_Tcenv_curr_aquals_bounds(te);_T99= ts;_T9A= _T99->hd;_T9B= es;_T9C= _T9B->hd;_T9D= (struct Cyc_Absyn_Exp*)_T9C;Cyc_Tcexp_check_consume(_T97,_T98,_T9A,_T9D);_T9E= ts;
# 223
ts= _T9E->tl;_T9F= es;es= _T9F->tl;goto _TL3E;_TL3D:
# 234
 if(es==0)goto _TL43;{struct Cyc_Warn_String_Warn_Warg_struct _T32C;_T32C.tag= 0;
({__typeof__(_tag_fat("too many arguments in explicit fallthru",sizeof(char),40U))_T32D=_tag_fat("too many arguments in explicit fallthru",sizeof(char),40U);_T32C.f1= _T32D;});_TA0= _T32C;}{struct Cyc_Warn_String_Warn_Warg_struct _T32C=_TA0;void*_T32D[1];_T32D[0]= & _T32C;_TA1= s0;_TA2= _TA1->loc;_TA3= _tag_fat(_T32D,sizeof(void*),1);Cyc_Warn_err2(_TA2,_TA3);}goto _TL44;_TL43: _TL44:
 if(ts==0)goto _TL45;{struct Cyc_Warn_String_Warn_Warg_struct _T32C;_T32C.tag= 0;
({__typeof__(_tag_fat("too few arguments in explicit fallthru",sizeof(char),39U))_T32D=_tag_fat("too few arguments in explicit fallthru",sizeof(char),39U);_T32C.f1= _T32D;});_TA4= _T32C;}{struct Cyc_Warn_String_Warn_Warg_struct _T32C=_TA4;void*_T32D[1];_T32D[0]= & _T32C;_TA5= s0;_TA6= _TA5->loc;_TA7= _tag_fat(_T32D,sizeof(void*),1);Cyc_Warn_err2(_TA6,_TA7);}goto _TL46;_TL45: _TL46:
 return;}}}}}case 10:{struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_T329=(struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*)_T321;_TA8= (struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*)_T321;_TA9= & _TA8->f1;_T328= (struct Cyc_Absyn_Exp**)_TA9;_T327= _T329->f2;_TAA= (struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*)_T321;_TAB= & _TAA->f3;_T326= (void**)_TAB;}{struct Cyc_Absyn_Exp**exp=_T328;struct Cyc_List_List*scs0=_T327;void**dtp=(void**)_T326;_TAC= 
# 242
Cyc_Tcstmt_make_var_exp(exp,s0);if(!_TAC)goto _TL47;
Cyc_Tcstmt_tcStmt(ctx,te,s0,new_block);
return;_TL47: _TAD= exp;{
# 247
struct Cyc_Absyn_Exp*e=*_TAD;
void*t=Cyc_Tcexp_tcExp(ctx,te,0,e);_TAE= e;_TAF= _TAE->loc;_TB0= 
# 250
Cyc_Tcenv_curr_aquals_bounds(te);_TB1= t;_TB2= e;Cyc_Tcexp_check_consume(_TAF,_TB0,_TB1,_TB2);{
# 254
struct Cyc_Tcpat_TcPatResult this_pattern;
struct Cyc_Tcpat_TcPatResult*next_pattern=0;
intptr_t first_case=(intptr_t)1;{
struct Cyc_List_List*scs=scs0;_TL4C: if(scs!=0)goto _TL4A;else{goto _TL4B;}
_TL4A: _TB3= first_case;if(!_TB3)goto _TL4D;
first_case= (intptr_t)0;_TB4= ctx;_TB5= te;_TB6= scs;_TB7= _TB6->hd;_TB8= (struct Cyc_Absyn_Switch_clause*)_TB7;_TB9= _TB8->pattern;_TBA= & t;_TBB= e;
this_pattern= Cyc_Tcpat_tcPat(_TB4,_TB5,_TB9,_TBA,_TBB);goto _TL4E;
# 262
_TL4D: _TBC= _check_null(next_pattern);this_pattern= *_TBC;_TL4E: _TBD= scs;_TBE= _TBD->tl;
# 264
if(_TBE==0)goto _TL4F;{struct Cyc_Tcpat_TcPatResult*_T329=_cycalloc(sizeof(struct Cyc_Tcpat_TcPatResult));_TC0= ctx;_TC1= te;_TC2= scs;_TC3= _TC2->tl;_TC4= _TC3->hd;_TC5= (struct Cyc_Absyn_Switch_clause*)_TC4;_TC6= _TC5->pattern;_TC7= & t;_TC8= e;
({__typeof__(Cyc_Tcpat_tcPat(_TC0,_TC1,_TC6,_TC7,_TC8))_T32A=Cyc_Tcpat_tcPat(_TC0,_TC1,_TC6,_TC7,_TC8);*_T329= _T32A;});_TBF= (struct Cyc_Tcpat_TcPatResult*)_T329;}next_pattern= _TBF;_TC9= next_pattern;_TCA= _TC9->tvars_and_effconstr_opt;
if(_TCA==0)goto _TL51;_TCB= next_pattern;_TCC= _TCB->tvars_and_effconstr_opt;_TCD= *_TCC;_TCE= _TCD.f1;if(_TCE==0)goto _TL51;
# 268
te= Cyc_Tcenv_clear_fallthru(te);goto _TL52;
# 270
_TL51: _TCF= next_pattern;_TD0= _TCF->patvars;_TD1= Cyc_List_split(_TD0);_TD2= _TD1.f0;_TD3= Cyc_Tcutil_filter_nulls(_TD2);{struct Cyc_List_List*vs=Cyc_List_imp_rev(_TD3);_TD5= next_pattern;_TD6= _TD5->tvars_and_effconstr_opt;
if(_TD6!=0)goto _TL53;_TD4= 0;goto _TL54;_TL53: _TD7= & Cyc_Core_fst__fn;_TD8= next_pattern;_TD9= _TD8->tvars_and_effconstr_opt;_TDA= *_TD9;_TDB= _TDA.f0;_TD4= 
# 273
Cyc_List_map(_TD7,_TDB);_TL54: {
# 271
struct Cyc_List_List*new_tvs=_TD4;_TDC= te;_TDD= new_tvs;_TDE= vs;_TDF= scs;_TE0= _TDF->tl;_TE1= 
# 274
_check_null(_TE0);_TE2= _TE1->hd;_TE3= (struct Cyc_Absyn_Switch_clause*)_TE2;te= Cyc_Tcenv_set_fallthru(_TDC,_TDD,_TDE,_TE3);}}_TL52: goto _TL50;
# 277
_TL4F: te= Cyc_Tcenv_clear_fallthru(te);_TL50: _TE4= scs;_TE5= _TE4->hd;_TE6= (struct Cyc_Absyn_Switch_clause*)_TE5;{
# 279
struct Cyc_Absyn_Pat*p=_TE6->pattern;_TE7= scs;_TE8= _TE7->hd;_TE9= (struct Cyc_Absyn_Switch_clause*)_TE8;_TEA= _TE9->loc;_TEB= t;_TEC= p;_TED= _TEC->topt;_TEE= 
_check_null(_TED);{enum Cyc_Absyn_Coercion _c=Cyc_Subtype_coercible_exact(_TEA,_TEB,_TEE);_TEF= _c;_TF0= (int)_TEF;
if(_TF0!=0)goto _TL55;{struct Cyc_Warn_String_Warn_Warg_struct _T329;_T329.tag= 0;
# 283
({__typeof__(_tag_fat("switch on type ",sizeof(char),16U))_T32A=_tag_fat("switch on type ",sizeof(char),16U);_T329.f1= _T32A;});_TF1= _T329;}{struct Cyc_Warn_String_Warn_Warg_struct _T329=_TF1;{struct Cyc_Warn_Typ_Warn_Warg_struct _T32A;_T32A.tag= 2;_T32A.f1= t;_TF2= _T32A;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T32A=_TF2;{struct Cyc_Warn_String_Warn_Warg_struct _T32B;_T32B.tag= 0;({__typeof__(_tag_fat(" but case expects type ",sizeof(char),24U))_T32C=_tag_fat(" but case expects type ",sizeof(char),24U);_T32B.f1= _T32C;});_TF3= _T32B;}{struct Cyc_Warn_String_Warn_Warg_struct _T32B=_TF3;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T32C;_T32C.tag= 3;_TF5= p;_T32C.f1= _TF5->topt;_TF4= _T32C;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T32C=_TF4;void*_T32D[4];_T32D[0]= & _T329;_T32D[1]= & _T32A;_T32D[2]= & _T32B;_T32D[3]= & _T32C;_TF6= scs;_TF7= _TF6->hd;_TF8= (struct Cyc_Absyn_Switch_clause*)_TF7;_TF9= _TF8->loc;_TFA= _tag_fat(_T32D,sizeof(void*),4);Cyc_Warn_err2(_TF9,_TFA);}}}}
Cyc_Unify_explain_failure();goto _TL56;
# 286
_TL55: _TFB= te;_TFC= p;_TFD= & this_pattern;_TFE= (struct Cyc_Tcpat_TcPatResult*)_TFD;Cyc_Tcpat_check_pat_regions(_TFB,_TFC,_TFE);_TL56: _TFF= scs;_T100= _TFF->hd;_T101= (struct Cyc_Absyn_Switch_clause*)_T100;{struct Cyc_Core_Opt*_T329=_cycalloc(sizeof(struct Cyc_Core_Opt));_T103= this_pattern;
# 288
_T329->v= _T103.patvars;_T102= (struct Cyc_Core_Opt*)_T329;}_T101->pat_vars= _T102;_T104= ctx;_T105= scs;_T106= _T105->hd;_T107= (struct Cyc_Absyn_Switch_clause*)_T106;_T108= _T107->loc;_T109= te;_T10A= this_pattern;_T10B= scs;_T10C= _T10B->hd;_T10D= (struct Cyc_Absyn_Switch_clause*)_T10C;_T10E= _T10D->body;_T10F= scs;_T110= _T10F->hd;_T111= (struct Cyc_Absyn_Switch_clause*)_T110;_T112= _T111->where_clause;_T113= (intptr_t)1;
Cyc_Tcstmt_pattern_synth(_T104,_T108,_T109,_T10A,_T10E,_T112,_T113);}}_T114= scs;
# 257
scs= _T114->tl;goto _TL4C;_TL4B:;}_T115= s0;_T116= _T115->loc;_T117= te;_T118= scs0;_T119= dtp;
# 291
Cyc_Tcpat_check_switch_exhaustive(_T116,_T117,_T118,_T119);
return;}}}case 15:{struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*_T329=(struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*)_T321;_T324= _T329->f1;_T11A= (struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*)_T321;_T11B= & _T11A->f2;_T328= (struct Cyc_List_List**)_T11B;_T11C= (struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*)_T321;_T11D= & _T11C->f3;_T327= (void**)_T11D;}{struct Cyc_Absyn_Stmt*s=_T324;struct Cyc_List_List**scs0=(struct Cyc_List_List**)_T328;void**dtp=(void**)_T327;_T11E= s;{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T329=_cycalloc(sizeof(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct));_T329->tag= 2;_T120= s;_T121= _T120->r;_T122= s;_T123= _T122->loc;
# 299
({__typeof__(Cyc_Absyn_new_stmt(_T121,_T123))_T32A=Cyc_Absyn_new_stmt(_T121,_T123);_T329->f1= _T32A;});_T124= s;_T125= _T124->loc;({__typeof__(Cyc_Absyn_skip_stmt(_T125))_T32A=Cyc_Absyn_skip_stmt(_T125);_T329->f2= _T32A;});_T11F= (struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T329;}_T126= (void*)_T11F;_T127= s;_T128= _T127->loc;_T129= Cyc_Absyn_new_stmt(_T126,_T128);_T11E->r= _T129->r;_T12A= ctx;_T12B= te;_T12C= s;_T12D= (intptr_t)1;
Cyc_Tcstmt_tcStmt(_T12A,_T12B,_T12C,_T12D);_T12E= & Cyc_Tcstmt_is_case_default__fn;_T12F= scs0;_T130= *_T12F;_T131= 
# 302
Cyc_List_exists(_T12E,_T130);if(_T131)goto _TL57;else{goto _TL59;}
# 304
_TL59:{struct _tuple2*def_v;def_v= _cycalloc(sizeof(struct _tuple2));_T132= def_v;({__typeof__(Cyc_Absyn_Loc_n())_T329=Cyc_Absyn_Loc_n();_T132->f0= _T329;});_T133= def_v;{struct _fat_ptr*_T329=_cycalloc(sizeof(struct _fat_ptr));({__typeof__(_tag_fat("exn",sizeof(char),4U))_T32A=_tag_fat("exn",sizeof(char),4U);*_T329= _T32A;});_T134= (struct _fat_ptr*)_T329;}_T133->f1= _T134;_T135= (uintptr_t)0U;_T136= def_v;_T137= Cyc_Absyn_void_type;{
struct Cyc_Absyn_Vardecl*vd=Cyc_Absyn_new_vardecl(_T135,_T136,_T137,0,0);{struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T329=_cycalloc(sizeof(struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct));_T329->tag= 1;
_T329->f1= vd;_T139= & Cyc_Absyn_Wild_p_val;_T13A= (struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*)_T139;_T13B= (void*)_T13A;_T13C= (uintptr_t)0U;({__typeof__(Cyc_Absyn_new_pat(_T13B,_T13C))_T32A=Cyc_Absyn_new_pat(_T13B,_T13C);_T329->f2= _T32A;});_T138= (struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T329;}_T13D= (void*)_T138;_T13E= (uintptr_t)0U;{struct Cyc_Absyn_Pat*def_pat=Cyc_Absyn_new_pat(_T13D,_T13E);{struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*_T329=_cycalloc(sizeof(struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct));_T329->tag= 11;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T32A=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T32A->tag= 4;
_T32A->f1= vd;_T140= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T32A;}_T141= (void*)_T140;_T142= (uintptr_t)0U;({__typeof__(Cyc_Absyn_varb_exp(_T141,_T142))_T32A=Cyc_Absyn_varb_exp(_T141,_T142);_T329->f1= _T32A;});_T329->f2= (intptr_t)1;_T13F= (struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*)_T329;}_T143= (void*)_T13F;_T144= (uintptr_t)0U;_T145= Cyc_Absyn_new_exp(_T143,_T144);_T146= (uintptr_t)0U;{struct Cyc_Absyn_Stmt*def_stmt=Cyc_Absyn_exp_stmt(_T145,_T146);
struct Cyc_Absyn_Switch_clause*def_clause;def_clause= _cycalloc(sizeof(struct Cyc_Absyn_Switch_clause));_T147= def_clause;_T147->pattern= def_pat;_T148= def_clause;_T148->pat_vars= 0;_T149= def_clause;_T149->where_clause= 0;_T14A= def_clause;_T14A->body= def_stmt;_T14B= def_clause;_T14B->loc= (uintptr_t)0U;_T14C= scs0;_T14D= scs0;_T14E= *_T14D;{void*_T329[1];_T150= def_clause;_T329[0]= (void*)_T150;_T151= _tag_fat(_T329,sizeof(void*),1);_T14F= Cyc_List_list(_T151);}
({__typeof__(Cyc_List_append(_T14E,_T14F))_T329=Cyc_List_append(_T14E,_T14F);*_T14C= _T329;});}}}}goto _TL58;_TL57: _TL58: {
# 315
void*exception_type=Cyc_Absyn_exn_type();
struct Cyc_Tcpat_TcPatResult this_pattern;
struct Cyc_Tcpat_TcPatResult*next_pattern=0;
intptr_t first_case=(intptr_t)1;_T152= scs0;{
struct Cyc_List_List*scs=*_T152;_TL5D: if(scs!=0)goto _TL5B;else{goto _TL5C;}
_TL5B: _T153= first_case;if(!_T153)goto _TL5E;
first_case= (intptr_t)0;_T154= ctx;_T155= te;_T156= scs;_T157= _T156->hd;_T158= (struct Cyc_Absyn_Switch_clause*)_T157;_T159= _T158->pattern;_T15A= & exception_type;
this_pattern= Cyc_Tcpat_tcPat(_T154,_T155,_T159,_T15A,0);goto _TL5F;
# 324
_TL5E: _T15B= _check_null(next_pattern);this_pattern= *_T15B;_TL5F: _T15C= scs;_T15D= _T15C->tl;
# 326
if(_T15D==0)goto _TL60;{struct Cyc_Tcpat_TcPatResult*_T329=_cycalloc(sizeof(struct Cyc_Tcpat_TcPatResult));_T15F= ctx;_T160= te;_T161= scs;_T162= _T161->tl;_T163= _T162->hd;_T164= (struct Cyc_Absyn_Switch_clause*)_T163;_T165= _T164->pattern;_T166= & exception_type;
({__typeof__(Cyc_Tcpat_tcPat(_T15F,_T160,_T165,_T166,0))_T32A=Cyc_Tcpat_tcPat(_T15F,_T160,_T165,_T166,0);*_T329= _T32A;});_T15E= (struct Cyc_Tcpat_TcPatResult*)_T329;}next_pattern= _T15E;_T167= next_pattern;_T168= _T167->tvars_and_effconstr_opt;
if(_T168==0)goto _TL62;_T169= next_pattern;_T16A= _T169->tvars_and_effconstr_opt;_T16B= *_T16A;_T16C= _T16B.f1;if(_T16C==0)goto _TL62;
# 330
te= Cyc_Tcenv_clear_fallthru(te);goto _TL63;
# 332
_TL62: _T16D= next_pattern;_T16E= _T16D->patvars;_T16F= Cyc_List_split(_T16E);_T170= _T16F.f0;_T171= Cyc_Tcutil_filter_nulls(_T170);{struct Cyc_List_List*vs=Cyc_List_imp_rev(_T171);_T173= next_pattern;_T174= _T173->tvars_and_effconstr_opt;
if(_T174!=0)goto _TL64;_T172= 0;goto _TL65;_TL64: _T175= & Cyc_Core_fst__fn;_T176= next_pattern;_T177= _T176->tvars_and_effconstr_opt;_T178= *_T177;_T179= _T178.f0;_T172= 
# 335
Cyc_List_map(_T175,_T179);_TL65: {
# 333
struct Cyc_List_List*new_tvs=_T172;_T17A= te;_T17B= new_tvs;_T17C= vs;_T17D= scs;_T17E= _T17D->tl;_T17F= 
# 336
_check_null(_T17E);_T180= _T17F->hd;_T181= (struct Cyc_Absyn_Switch_clause*)_T180;te= Cyc_Tcenv_set_fallthru(_T17A,_T17B,_T17C,_T181);}}_TL63: goto _TL61;
# 339
_TL60: te= Cyc_Tcenv_clear_fallthru(te);_TL61: _T182= scs;_T183= _T182->hd;_T184= (struct Cyc_Absyn_Switch_clause*)_T183;{
# 341
struct Cyc_Absyn_Pat*p=_T184->pattern;_T185= scs;_T186= _T185->hd;_T187= (struct Cyc_Absyn_Switch_clause*)_T186;_T188= _T187->loc;_T189= exception_type;_T18A= p;_T18B= _T18A->topt;_T18C= 
_check_null(_T18B);{enum Cyc_Absyn_Coercion _c=Cyc_Subtype_coercible_exact(_T188,_T189,_T18C);_T18D= _c;_T18E= (int)_T18D;
if(_T18E!=0)goto _TL66;{struct Cyc_Warn_String_Warn_Warg_struct _T329;_T329.tag= 0;
# 345
({__typeof__(_tag_fat("switch on type ",sizeof(char),16U))_T32A=_tag_fat("switch on type ",sizeof(char),16U);_T329.f1= _T32A;});_T18F= _T329;}{struct Cyc_Warn_String_Warn_Warg_struct _T329=_T18F;{struct Cyc_Warn_Typ_Warn_Warg_struct _T32A;_T32A.tag= 2;_T32A.f1= exception_type;_T190= _T32A;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T32A=_T190;{struct Cyc_Warn_String_Warn_Warg_struct _T32B;_T32B.tag= 0;({__typeof__(_tag_fat(" but case expects type ",sizeof(char),24U))_T32C=_tag_fat(" but case expects type ",sizeof(char),24U);_T32B.f1= _T32C;});_T191= _T32B;}{struct Cyc_Warn_String_Warn_Warg_struct _T32B=_T191;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T32C;_T32C.tag= 3;_T193= p;
_T32C.f1= _T193->topt;_T192= _T32C;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T32C=_T192;void*_T32D[4];_T32D[0]= & _T329;_T32D[1]= & _T32A;_T32D[2]= & _T32B;_T32D[3]= & _T32C;_T194= scs;_T195= _T194->hd;_T196= (struct Cyc_Absyn_Switch_clause*)_T195;_T197= _T196->loc;_T198= _tag_fat(_T32D,sizeof(void*),4);Cyc_Warn_err2(_T197,_T198);}}}}
Cyc_Unify_explain_failure();goto _TL67;
# 349
_TL66: _T199= te;_T19A= p;_T19B= & this_pattern;_T19C= (struct Cyc_Tcpat_TcPatResult*)_T19B;Cyc_Tcpat_check_pat_regions(_T199,_T19A,_T19C);_TL67: _T19D= scs;_T19E= _T19D->hd;_T19F= (struct Cyc_Absyn_Switch_clause*)_T19E;{struct Cyc_Core_Opt*_T329=_cycalloc(sizeof(struct Cyc_Core_Opt));_T1A1= this_pattern;
# 351
_T329->v= _T1A1.patvars;_T1A0= (struct Cyc_Core_Opt*)_T329;}_T19F->pat_vars= _T1A0;_T1A2= ctx;_T1A3= scs;_T1A4= _T1A3->hd;_T1A5= (struct Cyc_Absyn_Switch_clause*)_T1A4;_T1A6= _T1A5->loc;_T1A7= te;_T1A8= this_pattern;_T1A9= scs;_T1AA= _T1A9->hd;_T1AB= (struct Cyc_Absyn_Switch_clause*)_T1AA;_T1AC= _T1AB->body;_T1AD= scs;_T1AE= _T1AD->hd;_T1AF= (struct Cyc_Absyn_Switch_clause*)_T1AE;_T1B0= _T1AF->where_clause;_T1B1= (intptr_t)1;
Cyc_Tcstmt_pattern_synth(_T1A2,_T1A6,_T1A7,_T1A8,_T1AC,_T1B0,_T1B1);}}_T1B2= scs;
# 319
scs= _T1B2->tl;goto _TL5D;_TL5C:;}_T1B3= s0;_T1B4= _T1B3->loc;_T1B5= te;_T1B6= scs0;_T1B7= *_T1B6;_T1B8= dtp;
# 354
Cyc_Tcpat_check_catch_overlap(_T1B4,_T1B5,_T1B7,_T1B8);
return;}}default:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T329=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T321;_T322= _T329->f1;_T324= _T329->f2;}{struct Cyc_Absyn_Decl*d=_T322;struct Cyc_Absyn_Stmt*s=_T324;
# 358
struct _fat_ptr unimp_msg_part;_T1BA= new_block;
if(!_T1BA)goto _TL68;_T1BB= s0;_T1BC= _T1BB->loc;_T1BD= te;_T1B9= Cyc_Tcenv_new_block(_T1BC,_T1BD);goto _TL69;_TL68: _T1B9= te;_TL69: {struct Cyc_Tcenv_Tenv*_T329=_T1B9;struct Cyc_Tcenv_Tenv*te=_T329;_T1BE= d;{
void*_T32A=_T1BE->r;struct _tuple2*_T32B;struct _fat_ptr*_T32C;struct Cyc_Absyn_Fndecl*_T32D;struct Cyc_Absyn_Exp*_T32E;struct Cyc_Absyn_Vardecl*_T32F;struct Cyc_Absyn_Tvar*_T330;struct Cyc_List_List*_T331;void*_T332;void*_T333;struct Cyc_Absyn_Pat*_T334;void*_T335;_T1BF= (int*)_T32A;_T1C0= *_T1BF;switch(_T1C0){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T336=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T32A;_T335= _T336->f1;}{struct Cyc_Absyn_Vardecl*vd=_T335;void*_T336;struct Cyc_Absyn_Exp*_T337;void*_T338;struct Cyc_Absyn_Tqual _T339;enum Cyc_Absyn_Scope _T33A;_T1C1= vd;{struct Cyc_Absyn_Vardecl _T33B=*_T1C1;_T33A= _T33B.sc;_T339= _T33B.tq;_T338= _T33B.type;_T337= _T33B.initializer;_T1C2= vd;_T1C3= & _T1C2->rgn;_T336= (void**)_T1C3;}{enum Cyc_Absyn_Scope sc=_T33A;struct Cyc_Absyn_Tqual tq=_T339;void*t=_T338;struct Cyc_Absyn_Exp*initializer=_T337;void**rgn_ptr=(void**)_T336;
# 363
void*curr_bl=Cyc_Tcenv_curr_rgn(te);
intptr_t is_local;_T1C4= sc;_T1C5= (int)_T1C4;switch(_T1C5){case Cyc_Absyn_Static: goto _LL4E;case Cyc_Absyn_Extern: _LL4E: goto _LL50;case Cyc_Absyn_ExternC: _LL50: _T1C6= vd;
# 369
_T1C6->escapes= (intptr_t)1;
is_local= (intptr_t)0;goto _LL4A;case Cyc_Absyn_Abstract:{struct Cyc_Warn_String_Warn_Warg_struct _T33B;_T33B.tag= 0;
# 373
({__typeof__(_tag_fat("bad abstract scope for local variable",sizeof(char),38U))_T33C=_tag_fat("bad abstract scope for local variable",sizeof(char),38U);_T33B.f1= _T33C;});_T1C7= _T33B;}{struct Cyc_Warn_String_Warn_Warg_struct _T33B=_T1C7;void*_T33C[1];_T33C[0]= & _T33B;_T1C8= d;_T1C9= _T1C8->loc;_T1CA= _tag_fat(_T33C,sizeof(void*),1);Cyc_Warn_err2(_T1C9,_T1CA);}goto _LL54;case Cyc_Absyn_Register: _LL54: goto _LL56;case Cyc_Absyn_Public: _LL56: goto _LL58;default: _LL58:
# 378
 is_local= (intptr_t)1;goto _LL4A;}_LL4A: _T1CB= rgn_ptr;_T1CD= is_local;
# 382
if(!_T1CD)goto _TL6C;_T1CC= curr_bl;goto _TL6D;_TL6C: _T1CC= Cyc_Absyn_heap_rgn_type;_TL6D:*_T1CB= _T1CC;{
void*_T33B=Cyc_Absyn_compress(t);struct Cyc_Absyn_ArrayInfo _T33C;_T1CE= (int*)_T33B;_T1CF= *_T1CE;switch(_T1CF){case 6: _T1D0= is_local;if(!_T1D0)goto _TL6F;_T1D1= vd;
# 386
_T1D1->escapes= (intptr_t)1;
sc= 3U;
is_local= (intptr_t)0;goto _LL59;_TL6F: goto _LL5E;case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T33D=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T33B;_T33C= _T33D->f1;}{struct Cyc_Absyn_ArrayInfo ai=_T33C;_T1D2= vd;_T1D3= _T1D2->initializer;
# 392
if(_T1D3==0)goto _TL73;else{goto _TL74;}_TL74: _T1D4= ai;_T1D5= _T1D4.num_elts;if(_T1D5!=0)goto _TL73;else{goto _TL71;}
_TL73: goto _LL59;_TL71: {
struct Cyc_Absyn_Exp*len;_T1D6= vd;_T1D7= _T1D6->initializer;{
void*_T33D=_T1D7->r;struct Cyc_List_List*_T33E;struct Cyc_Absyn_Exp*_T33F;struct _fat_ptr _T340;_T1D8= (int*)_T33D;_T1D9= *_T1D8;switch(_T1D9){case 0: _T1DA= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T33D;_T1DB= _T1DA->f1;_T1DC= _T1DB.Wstring_c;_T1DD= _T1DC.tag;switch(_T1DD){case 10:{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T341=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T33D;_T1DE= _T341->f1;_T1DF= _T1DE.String_c;_T340= _T1DF.val;}{struct _fat_ptr s=_T340;_T1E0= s;_T1E1= 
# 397
_get_fat_size(_T1E0,sizeof(char));_T1E2= (uintptr_t)0U;len= Cyc_Absyn_uint_exp(_T1E1,_T1E2);goto _LL60;}case 11:{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T341=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T33D;_T1E3= _T341->f1;_T1E4= _T1E3.Wstring_c;_T340= _T1E4.val;}{struct _fat_ptr s=_T340;_T1E5= (uintptr_t)0U;
# 400
len= Cyc_Absyn_uint_exp(1U,_T1E5);goto _LL60;}default: goto _LL6D;};case 26:{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T341=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T33D;_T33F= _T341->f2;}{struct Cyc_Absyn_Exp*e=_T33F;_T33F= e;goto _LL68;}case 27:{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T341=(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_T33D;_T33F= _T341->f1;}_LL68: {struct Cyc_Absyn_Exp*e=_T33F;
# 405
len= e;goto _LL60;}case 35:{struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_T341=(struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*)_T33D;_T33E= _T341->f2;}{struct Cyc_List_List*es=_T33E;_T33E= es;goto _LL6C;}case 25:{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T341=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T33D;_T33E= _T341->f1;}_LL6C: {struct Cyc_List_List*es=_T33E;_T1E6= 
# 410
Cyc_List_length(es);_T1E7= (unsigned)_T1E6;_T1E8= (uintptr_t)0U;len= Cyc_Absyn_uint_exp(_T1E7,_T1E8);goto _LL60;}default: _LL6D:
# 413
 len= 0;goto _LL60;}_LL60:;}
# 416
ai.num_elts= len;_T1E9= vd;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T33D=_cycalloc(sizeof(struct Cyc_Absyn_ArrayType_Absyn_Type_struct));_T33D->tag= 5;
_T33D->f1= ai;_T1EA= (struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T33D;}_T1E9->type= (void*)_T1EA;t= _T1E9->type;goto _LL59;}}default: _LL5E: goto _LL59;}_LL59:;}_T1EC= is_local;
# 425
if(_T1EC)goto _TL77;else{goto _TL79;}_TL79: _T1EB= 0;goto _TL78;_TL77: _T1EB= Cyc_Tcenv_lookup_type_vars(te);_TL78: {struct Cyc_List_List*bound_vars=_T1EB;
intptr_t allow_evars=is_local;_T1ED= ctx;_T1EE= s0;_T1EF= _T1EE->loc;_T1F0= te;_T1F1= bound_vars;_T1F2= & Cyc_Kinds_mk;_T1F3= (struct Cyc_Absyn_Kind*)_T1F2;_T1F4= allow_evars;_T1F5= (intptr_t)1;_T1F6= t;
Cyc_Tctyp_check_type(_T1ED,_T1EF,_T1F0,_T1F1,_T1F3,_T1F4,_T1F5,_T1F6);_T1F7= vd;_T1F8= s0;_T1F9= _T1F8->loc;_T1FA= vd;_T1FB= _T1FA->tq;_T1FC= _T1FB.print_const;_T1FD= t;
({__typeof__(Cyc_Tcutil_extract_const_from_typedef(_T1F9,_T1FC,_T1FD))_T33B=Cyc_Tcutil_extract_const_from_typedef(_T1F9,_T1FC,_T1FD);_T1F7->tq.real_const= _T33B;});_T1FE= sc;_T1FF= (int)_T1FE;
if(_T1FF==3)goto _TL7C;else{goto _TL7D;}_TL7D: _T200= sc;_T201= (int)_T200;if(_T201==4)goto _TL7C;else{goto _TL7A;}
_TL7C:{struct Cyc_Warn_String_Warn_Warg_struct _T33B;_T33B.tag= 0;({__typeof__(_tag_fat("extern declarations are not yet supported within functions",sizeof(char),59U))_T33C=_tag_fat("extern declarations are not yet supported within functions",sizeof(char),59U);_T33B.f1= _T33C;});_T202= _T33B;}{struct Cyc_Warn_String_Warn_Warg_struct _T33B=_T202;void*_T33C[1];_T33C[0]= & _T33B;_T203= d;_T204= _T203->loc;_T205= _tag_fat(_T33C,sizeof(void*),1);Cyc_Warn_err2(_T204,_T205);}goto _TL7B;_TL7A: _TL7B:
 if(initializer==0)goto _TL7E;_T206= ctx;_T207= te;_T208= & t;_T209= initializer;
Cyc_Tcexp_tcExpInitializer(_T206,_T207,_T208,_T209);_T20A= is_local;
# 434
if(_T20A)goto _TL80;else{goto _TL82;}_TL82: _T20B= Cyc_Tcutil_is_const_exp(initializer);if(_T20B)goto _TL80;else{goto _TL83;}
_TL83:{struct Cyc_Warn_String_Warn_Warg_struct _T33B;_T33B.tag= 0;
# 437
({__typeof__(_tag_fat("initializer for static variable needs to be a constant expression",sizeof(char),66U))_T33C=_tag_fat("initializer for static variable needs to be a constant expression",sizeof(char),66U);_T33B.f1= _T33C;});_T20C= _T33B;}{struct Cyc_Warn_String_Warn_Warg_struct _T33B=_T20C;void*_T33C[1];_T33C[0]= & _T33B;_T20D= d;_T20E= _T20D->loc;_T20F= _tag_fat(_T33C,sizeof(void*),1);Cyc_Warn_err2(_T20E,_T20F);}goto _TL81;_TL80: _TL81: _T210= 
Cyc_Tcenv_curr_aquals_bounds(te);_T211= initializer;_T212= t;_T213= Cyc_Tcutil_coerce_assign(_T210,_T211,_T212);if(_T213)goto _TL84;else{goto _TL86;}
_TL86:{struct Cyc_Warn_Vardecl_Warn_Warg_struct _T33B;_T33B.tag= 11;_T33B.f1= vd;_T214= _T33B;}{struct Cyc_Warn_Vardecl_Warn_Warg_struct _T33B=_T214;{struct Cyc_Warn_String_Warn_Warg_struct _T33C;_T33C.tag= 0;({__typeof__(_tag_fat(" was declared with type ",sizeof(char),25U))_T33D=_tag_fat(" was declared with type ",sizeof(char),25U);_T33C.f1= _T33D;});_T215= _T33C;}{struct Cyc_Warn_String_Warn_Warg_struct _T33C=_T215;{struct Cyc_Warn_Typ_Warn_Warg_struct _T33D;_T33D.tag= 2;_T33D.f1= t;_T216= _T33D;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T33D=_T216;{struct Cyc_Warn_String_Warn_Warg_struct _T33E;_T33E.tag= 0;({__typeof__(_tag_fat(" but initialized with type ",sizeof(char),28U))_T33F=_tag_fat(" but initialized with type ",sizeof(char),28U);_T33E.f1= _T33F;});_T217= _T33E;}{struct Cyc_Warn_String_Warn_Warg_struct _T33E=_T217;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T33F;_T33F.tag= 3;_T219= initializer;
_T33F.f1= _T219->topt;_T218= _T33F;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T33F=_T218;void*_T340[5];_T340[0]= & _T33B;_T340[1]= & _T33C;_T340[2]= & _T33D;_T340[3]= & _T33E;_T340[4]= & _T33F;_T21A= d;_T21B= _T21A->loc;_T21C= _tag_fat(_T340,sizeof(void*),5);Cyc_Warn_err2(_T21B,_T21C);}}}}}_T21D= t;_T21E= initializer;_T21F= _T21E->topt;_T220= 
_check_null(_T21F);Cyc_Unify_unify(_T21D,_T220);
Cyc_Unify_explain_failure();goto _TL85;_TL84: _TL85: goto _TL7F;_TL7E: _TL7F: _T221= ctx;_T222= te;_T223= s;_T224= (intptr_t)0;
# 445
Cyc_Tcstmt_tcStmt(_T221,_T222,_T223,_T224);
return;}}}case 2:{struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_T336=(struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*)_T32A;_T334= _T336->f1;_T225= (struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*)_T32A;_T226= & _T225->f2;_T335= (struct Cyc_Core_Opt**)_T226;_T227= (struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*)_T32A;_T228= & _T227->f3;_T333= (struct Cyc_Absyn_Exp**)_T228;_T229= (struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*)_T32A;_T22A= & _T229->f4;_T332= (void**)_T22A;}{struct Cyc_Absyn_Pat*p=_T334;struct Cyc_Core_Opt**vds=(struct Cyc_Core_Opt**)_T335;struct Cyc_Absyn_Exp**exp=(struct Cyc_Absyn_Exp**)_T333;void**dtp=(void**)_T332;_T22B= p;{
# 450
void*_T336=_T22B->r;_T22C= (int*)_T336;_T22D= *_T22C;switch(_T22D){case 1: goto _LL73;case 2: _LL73: goto _LL75;case 14: _LL75: goto _LL6F;default: _T22E= 
# 456
Cyc_Tcstmt_make_var_exp(exp,s0);if(!_T22E)goto _TL88;
Cyc_Tcstmt_tcStmt(ctx,te,s0,new_block);
return;_TL88:;}_LL6F:;}_T22F= exp;{
# 462
struct Cyc_Absyn_Exp*e=*_T22F;
Cyc_Tcexp_tcExpInitializer(ctx,te,0,e);_T230= e;_T231= _T230->topt;{
# 465
void*pat_type=_check_null(_T231);_T232= ctx;_T233= te;_T234= p;_T235= & pat_type;_T236= e;{
# 467
struct Cyc_Tcpat_TcPatResult pat_res=Cyc_Tcpat_tcPat(_T232,_T233,_T234,_T235,_T236);_T237= vds;{struct Cyc_Core_Opt*_T336=_cycalloc(sizeof(struct Cyc_Core_Opt));_T239= pat_res;
_T336->v= _T239.patvars;_T238= (struct Cyc_Core_Opt*)_T336;}*_T237= _T238;_T23A= p;_T23B= _T23A->topt;{
void*pt=_check_null(_T23B);_T23C= e;_T23D= _T23C->topt;{
void*et=_check_null(_T23D);_T23E= 
Cyc_Unify_unify(pt,et);if(_T23E)goto _TL8A;else{goto _TL8C;}_TL8C: _T23F= Cyc_Tcenv_curr_aquals_bounds(te);_T240= e;_T241= pt;_T242= Cyc_Tcutil_coerce_assign(_T23F,_T240,_T241);if(_T242)goto _TL8A;else{goto _TL8D;}
_TL8D:{struct Cyc_Warn_String_Warn_Warg_struct _T336;_T336.tag= 0;({__typeof__(_tag_fat("pattern type ",sizeof(char),14U))_T337=_tag_fat("pattern type ",sizeof(char),14U);_T336.f1= _T337;});_T243= _T336;}{struct Cyc_Warn_String_Warn_Warg_struct _T336=_T243;{struct Cyc_Warn_Typ_Warn_Warg_struct _T337;_T337.tag= 2;_T337.f1= pt;_T244= _T337;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T337=_T244;{struct Cyc_Warn_String_Warn_Warg_struct _T338;_T338.tag= 0;({__typeof__(_tag_fat(" does not match definition type ",sizeof(char),33U))_T339=_tag_fat(" does not match definition type ",sizeof(char),33U);_T338.f1= _T339;});_T245= _T338;}{struct Cyc_Warn_String_Warn_Warg_struct _T338=_T245;{struct Cyc_Warn_Typ_Warn_Warg_struct _T339;_T339.tag= 2;_T339.f1= et;_T246= _T339;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T339=_T246;void*_T33A[4];_T33A[0]= & _T336;_T33A[1]= & _T337;_T33A[2]= & _T338;_T33A[3]= & _T339;_T247= d;_T248= _T247->loc;_T249= _tag_fat(_T33A,sizeof(void*),4);Cyc_Warn_err2(_T248,_T249);}}}}
Cyc_Unify_unify(pt,et);
Cyc_Unify_explain_failure();goto _TL8B;
# 476
_TL8A: _T24A= te;_T24B= p;_T24C= & pat_res;_T24D= (struct Cyc_Tcpat_TcPatResult*)_T24C;Cyc_Tcpat_check_pat_regions(_T24A,_T24B,_T24D);_TL8B: _T24E= p;_T24F= _T24E->loc;_T250= te;_T251= p;_T252= dtp;
Cyc_Tcpat_check_let_pat_exhaustive(_T24F,_T250,_T251,_T252);_T253= ctx;_T254= s0;_T255= _T254->loc;_T256= te;_T257= pat_res;_T258= s;_T259= (intptr_t)0;
Cyc_Tcstmt_pattern_synth(_T253,_T255,_T256,_T257,_T258,0,_T259);
return;}}}}}}case 3:{struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*_T336=(struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*)_T32A;_T331= _T336->f1;}{struct Cyc_List_List*vds=_T331;
# 482
void*curr_bl=Cyc_Tcenv_curr_rgn(te);
_TL91: if(vds!=0)goto _TL8F;else{goto _TL90;}
_TL8F: _T25A= vds;_T25B= _T25A->hd;_T25C= (struct Cyc_Absyn_Vardecl*)_T25B;_T25C->rgn= curr_bl;_T25D= ctx;_T25E= s0;_T25F= _T25E->loc;_T260= te;_T261= 
Cyc_Tcenv_lookup_type_vars(te);_T262= & Cyc_Kinds_mk;_T263= (struct Cyc_Absyn_Kind*)_T262;_T264= (intptr_t)1;_T265= (intptr_t)1;_T266= vds;_T267= _T266->hd;_T268= (struct Cyc_Absyn_Vardecl*)_T267;_T269= _T268->type;Cyc_Tctyp_check_type(_T25D,_T25F,_T260,_T261,_T263,_T264,_T265,_T269);_T26A= vds;
# 483
vds= _T26A->tl;goto _TL91;_TL90: _T26B= ctx;_T26C= te;_T26D= s;_T26E= (intptr_t)0;
# 488
Cyc_Tcstmt_tcStmt(_T26B,_T26C,_T26D,_T26E);
return;}case 4:{struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*_T336=(struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*)_T32A;_T330= _T336->f1;_T32F= _T336->f2;_T32E= _T336->f3;}{struct Cyc_Absyn_Tvar*tv=_T330;struct Cyc_Absyn_Vardecl*vd=_T32F;struct Cyc_Absyn_Exp*open_exp_opt=_T32E;_T26F= s;{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T336=_cycalloc(sizeof(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct));_T336->tag= 2;_T271= s;_T272= _T271->r;_T273= s;_T274= _T273->loc;
# 494
({__typeof__(Cyc_Absyn_new_stmt(_T272,_T274))_T337=Cyc_Absyn_new_stmt(_T272,_T274);_T336->f1= _T337;});_T275= s;_T276= _T275->loc;({__typeof__(Cyc_Absyn_skip_stmt(_T276))_T337=Cyc_Absyn_skip_stmt(_T276);_T336->f2= _T337;});_T270= (struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T336;}_T277= (void*)_T270;_T278= s;_T279= _T278->loc;_T27A= Cyc_Absyn_new_stmt(_T277,_T279);_T26F->r= _T27A->r;{
struct Cyc_Tcenv_Tenv*te2=te;void*_T336;void*_T337;_T27B= vd;{struct Cyc_Absyn_Vardecl _T338=*_T27B;_T27C= vd;_T27D= & _T27C->type;_T337= (void**)_T27D;_T27E= vd;_T27F= & _T27E->rgn;_T336= (void**)_T27F;}{void**t=(void**)_T337;void**rgn_ptr=(void**)_T336;
# 497
void*curr_bl=Cyc_Tcenv_curr_rgn(te);_T280= rgn_ptr;
*_T280= curr_bl;{
void*rgn_typ;_T281= open_exp_opt;_T282= (uintptr_t)_T281;
if(!_T282)goto _TL92;{
# 503
struct _tuple2*drname;drname= _cycalloc(sizeof(struct _tuple2));_T283= drname;{void*_T338[1];{struct _fat_ptr*_T339=_cycalloc(sizeof(struct _fat_ptr));({__typeof__(_tag_fat("Core",sizeof(char),5U))_T33A=_tag_fat("Core",sizeof(char),5U);*_T339= _T33A;});_T285= (struct _fat_ptr*)_T339;}_T338[0]= (void*)_T285;_T286= _tag_fat(_T338,sizeof(void*),1);_T284= Cyc_List_list(_T286);}_T287= (intptr_t)0;({__typeof__(Cyc_Absyn_Abs_n(_T284,_T287))_T338=Cyc_Absyn_Abs_n(_T284,_T287);_T283->f0= _T338;});_T288= drname;{struct _fat_ptr*_T338=_cycalloc(sizeof(struct _fat_ptr));({__typeof__(_tag_fat("DynamicRegion",sizeof(char),14U))_T339=_tag_fat("DynamicRegion",sizeof(char),14U);*_T338= _T339;});_T289= (struct _fat_ptr*)_T338;}_T288->f1= _T289;{struct Cyc_Core_Opt*_T338=_cycalloc(sizeof(struct Cyc_Core_Opt));_T28B= & Cyc_Kinds_ek;
_T338->v= (struct Cyc_Absyn_Kind*)_T28B;_T28A= (struct Cyc_Core_Opt*)_T338;}{void*outer_rgn=Cyc_Absyn_new_evar(_T28A,0);{struct Cyc_Core_Opt*_T338=_cycalloc(sizeof(struct Cyc_Core_Opt));_T28D= & Cyc_Kinds_ek;
_T338->v= (struct Cyc_Absyn_Kind*)_T28D;_T28C= (struct Cyc_Core_Opt*)_T338;}rgn_typ= Cyc_Absyn_new_evar(_T28C,0);{struct Cyc_Core_Opt*_T338=_cycalloc(sizeof(struct Cyc_Core_Opt));_T28F= & Cyc_Kinds_aqk;
_T338->v= (struct Cyc_Absyn_Kind*)_T28F;_T28E= (struct Cyc_Core_Opt*)_T338;}{void*aq=Cyc_Absyn_new_evar(_T28E,0);_T290= 
Cyc_Absyn_UnknownAggr(0U,drname,0);{void*_T338[1];_T338[0]= rgn_typ;_T292= _tag_fat(_T338,sizeof(void*),1);_T291= Cyc_List_list(_T292);}{void*dr_type=Cyc_Absyn_aggr_type(_T290,_T291);_T293= dr_type;_T294= outer_rgn;_T295= aq;_T296= (uintptr_t)0U;_T297= 
Cyc_Absyn_empty_tqual(_T296);_T298= Cyc_Absyn_false_type;_T299= Cyc_Absyn_false_type;{void*exp_type=Cyc_Absyn_at_type(_T293,_T294,_T295,_T297,_T298,_T299);_T29A= ctx;_T29B= s0;_T29C= _T29B->loc;_T29D= te;_T29E= 
Cyc_Tcenv_lookup_type_vars(te);_T29F= & Cyc_Kinds_mk;_T2A0= (struct Cyc_Absyn_Kind*)_T29F;_T2A1= (intptr_t)1;_T2A2= (intptr_t)0;_T2A3= exp_type;Cyc_Tctyp_check_type(_T29A,_T29C,_T29D,_T29E,_T2A0,_T2A1,_T2A2,_T2A3);_T2A4= ctx;_T2A5= te;_T2A6= & exp_type;_T2A7= open_exp_opt;{
void*key_typ=Cyc_Tcexp_tcExp(_T2A4,_T2A5,_T2A6,_T2A7);_T2A8= 
Cyc_Unify_unify(exp_type,key_typ);if(_T2A8)goto _TL94;else{goto _TL96;}_TL96: _T2A9= 
Cyc_Tcenv_curr_aquals_bounds(te);_T2AA= open_exp_opt;_T2AB= exp_type;_T2AC= Cyc_Tcutil_coerce_assign(_T2A9,_T2AA,_T2AB);
# 511
if(_T2AC)goto _TL94;else{goto _TL97;}
# 513
_TL97:{struct Cyc_Warn_String_Warn_Warg_struct _T338;_T338.tag= 0;({__typeof__(_tag_fat("expected ",sizeof(char),10U))_T339=_tag_fat("expected ",sizeof(char),10U);_T338.f1= _T339;});_T2AD= _T338;}{struct Cyc_Warn_String_Warn_Warg_struct _T338=_T2AD;{struct Cyc_Warn_Typ_Warn_Warg_struct _T339;_T339.tag= 2;_T339.f1= exp_type;_T2AE= _T339;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T339=_T2AE;{struct Cyc_Warn_String_Warn_Warg_struct _T33A;_T33A.tag= 0;({__typeof__(_tag_fat(" but found ",sizeof(char),12U))_T33B=_tag_fat(" but found ",sizeof(char),12U);_T33A.f1= _T33B;});_T2AF= _T33A;}{struct Cyc_Warn_String_Warn_Warg_struct _T33A=_T2AF;{struct Cyc_Warn_Typ_Warn_Warg_struct _T33B;_T33B.tag= 2;_T33B.f1= key_typ;_T2B0= _T33B;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T33B=_T2B0;void*_T33C[4];_T33C[0]= & _T338;_T33C[1]= & _T339;_T33C[2]= & _T33A;_T33C[3]= & _T33B;_T2B1= s0;_T2B2= _T2B1->loc;_T2B3= _tag_fat(_T33C,sizeof(void*),4);Cyc_Warn_err2(_T2B2,_T2B3);}}}}goto _TL95;_TL94: _TL95: _T2B4= 
# 516
Cyc_Tcutil_is_aliasable_qual(aq);if(!_T2B4)goto _TL98;{struct Cyc_Warn_String_Warn_Warg_struct _T338;_T338.tag= 0;
({__typeof__(_tag_fat("open is allowed only on unique or reference-counted keys",sizeof(char),57U))_T339=_tag_fat("open is allowed only on unique or reference-counted keys",sizeof(char),57U);_T338.f1= _T339;});_T2B5= _T338;}{struct Cyc_Warn_String_Warn_Warg_struct _T338=_T2B5;void*_T339[1];_T339[0]= & _T338;_T2B6= s0;_T2B7= _T2B6->loc;_T2B8= _tag_fat(_T339,sizeof(void*),1);Cyc_Warn_err2(_T2B7,_T2B8);}goto _TL99;_TL98: _TL99: _T2B9= t;
({__typeof__(Cyc_Absyn_rgn_handle_type(rgn_typ))_T338=Cyc_Absyn_rgn_handle_type(rgn_typ);*_T2B9= _T338;});_T2BA= te2;_T2BB= rgn_typ;_T2BC= (intptr_t)1;_T2BD= (intptr_t)0;
te2= Cyc_Tcenv_add_region(_T2BA,_T2BB,_T2BC,_T2BD);}}}}}}goto _TL93;
# 521
_TL92:{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T338=_cycalloc(sizeof(struct Cyc_Absyn_VarType_Absyn_Type_struct));_T338->tag= 2;_T338->f1= tv;_T2BE= (struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T338;}rgn_typ= (void*)_T2BE;_T2BF= s0;_T2C0= _T2BF->loc;_T2C1= te2;{struct Cyc_List_List*_T338=_cycalloc(sizeof(struct Cyc_List_List));
_T338->hd= tv;_T338->tl= 0;_T2C2= (struct Cyc_List_List*)_T338;}te2= Cyc_Tcenv_add_type_vars(_T2C0,_T2C1,_T2C2);_T2C3= te2;_T2C4= rgn_typ;_T2C5= (intptr_t)0;_T2C6= (intptr_t)1;
te2= Cyc_Tcenv_add_region(_T2C3,_T2C4,_T2C5,_T2C6);_TL93: _T2C7= ctx;_T2C8= s0;_T2C9= _T2C8->loc;_T2CA= te;_T2CB= 
# 525
Cyc_Tcenv_lookup_type_vars(te2);_T2CC= & Cyc_Kinds_bk;_T2CD= (struct Cyc_Absyn_Kind*)_T2CC;_T2CE= (intptr_t)1;_T2CF= (intptr_t)0;_T2D0= t;_T2D1= *_T2D0;Cyc_Tctyp_check_type(_T2C7,_T2C9,_T2CA,_T2CB,_T2CD,_T2CE,_T2CF,_T2D1);_T2D2= t;_T2D3= *_T2D2;_T2D4= 
Cyc_Absyn_rgn_handle_type(rgn_typ);_T2D5= Cyc_Unify_unify(_T2D3,_T2D4);if(_T2D5)goto _TL9A;else{goto _TL9C;}
_TL9C: _T2D6= _tag_fat("region stmt: type of region handle is wrong!",sizeof(char),45U);_T2D7= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T2D6,_T2D7);goto _TL9B;_TL9A: _TL9B: _T2D8= ctx;_T2D9= te2;_T2DA= s;_T2DB= (intptr_t)0;
Cyc_Tcstmt_tcStmt(_T2D8,_T2D9,_T2DA,_T2DB);
return;}}}}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T336=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T32A;_T32D= _T336->f1;}{struct Cyc_Absyn_Fndecl*fd=_T32D;_T2DC= fd;_T2DD= _T2DC->sc;_T2DE= (int)_T2DD;
# 532
if(_T2DE==2)goto _TL9D;{struct Cyc_Warn_String_Warn_Warg_struct _T336;_T336.tag= 0;
({__typeof__(_tag_fat("bad storage class for inner function",sizeof(char),37U))_T337=_tag_fat("bad storage class for inner function",sizeof(char),37U);_T336.f1= _T337;});_T2DF= _T336;}{struct Cyc_Warn_String_Warn_Warg_struct _T336=_T2DF;void*_T337[1];_T337[0]= & _T336;_T2E0= d;_T2E1= _T2E0->loc;_T2E2= _tag_fat(_T337,sizeof(void*),1);Cyc_Warn_err2(_T2E1,_T2E2);}goto _TL9E;_TL9D: _TL9E: _T2E3= d;_T2E4= _T2E3->loc;_T2E5= fd;_T2E6= _T2E5->i;_T2E7= _T2E6.attributes;_T2E8= (intptr_t)1;
Cyc_Atts_check_fndecl_atts(_T2E4,_T2E7,_T2E8);_T2E9= ctx;_T2EA= d;_T2EB= _T2EA->loc;_T2EC= te;_T2ED= fd;
Cyc_Tctyp_check_fndecl_valid_type(_T2E9,_T2EB,_T2EC,_T2ED);{
void*t=Cyc_Tcutil_fndecl2type(fd);_T2EE= fd;_T2EF= t;_T2F0= fd;_T2F1= _T2F0->i;_T2F2= _T2F1.attributes;
({__typeof__(Cyc_Atts_transfer_fn_type_atts(_T2EF,_T2F2))_T336=Cyc_Atts_transfer_fn_type_atts(_T2EF,_T2F2);_T2EE->i.attributes= _T336;});{
void*curr_bl=Cyc_Tcenv_curr_rgn(te);
struct Cyc_Absyn_Vardecl*vd;vd= _cycalloc(sizeof(struct Cyc_Absyn_Vardecl));_T2F3= vd;_T2F4= fd;
_T2F3->sc= _T2F4->sc;_T2F5= vd;_T2F6= fd;
_T2F5->name= _T2F6->name;_T2F7= vd;
_T2F7->varloc= (uintptr_t)0U;_T2F8= vd;_T2F9= (uintptr_t)0U;
({__typeof__(Cyc_Absyn_const_tqual(_T2F9))_T336=Cyc_Absyn_const_tqual(_T2F9);_T2F8->tq= _T336;});_T2FA= vd;_T2FB= t;_T2FC= curr_bl;_T2FD= Cyc_Absyn_al_qual_type;_T2FE= (uintptr_t)0U;_T2FF= 
Cyc_Absyn_empty_tqual(_T2FE);_T300= Cyc_Absyn_false_type;_T301= Cyc_Absyn_false_type;({__typeof__(Cyc_Absyn_at_type(_T2FB,_T2FC,_T2FD,_T2FF,_T300,_T301))_T336=Cyc_Absyn_at_type(_T2FB,_T2FC,_T2FD,_T2FF,_T300,_T301);_T2FA->type= _T336;});_T302= vd;
_T302->initializer= 0;_T303= vd;
_T303->rgn= curr_bl;_T304= vd;
_T304->attributes= 0;_T305= vd;
_T305->escapes= (intptr_t)0;_T306= vd;_T307= fd;_T308= _T307->body;_T309= _T308!=0;
_T306->is_proto= (intptr_t)_T309;_T30A= vd;
_T30A->rename= 0;_T30B= fd;
_T30B->fn_vardecl= vd;_T30C= te;_T30D= _T30C->le;{
struct Cyc_Tcenv_Fenv*old_fenv=_check_null(_T30D);_T30E= te;_T30F= d;_T310= _T30F->loc;_T311= old_fenv;_T312= fd;
({__typeof__(Cyc_Tcenv_nested_fenv(_T310,_T311,_T312))_T336=Cyc_Tcenv_nested_fenv(_T310,_T311,_T312);_T30E->le= _T336;});_T313= ctx;_T314= te;_T315= fd;_T316= _T315->body;_T317= (intptr_t)0;
Cyc_Tcstmt_tcStmt(_T313,_T314,_T316,_T317);
Cyc_Tcenv_check_delayed_effects(te);
Cyc_Tcenv_check_delayed_constraints(te);_T318= te;
_T318->le= old_fenv;_T319= ctx;_T31A= te;_T31B= s;_T31C= (intptr_t)0;
Cyc_Tcstmt_tcStmt(_T319,_T31A,_T31B,_T31C);
return;}}}}case 9:{struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*_T336=(struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*)_T32A;_T32C= _T336->f1;_T331= _T336->f2;}{struct _fat_ptr*n=_T32C;struct Cyc_List_List*tds=_T331;
# 561
unimp_msg_part= _tag_fat("namespace",sizeof(char),10U);goto _LL24;}case 10:{struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*_T336=(struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*)_T32A;_T32B= _T336->f1;_T331= _T336->f2;}{struct _tuple2*q=_T32B;struct Cyc_List_List*tds=_T331;
# 564
unimp_msg_part= _tag_fat("using",sizeof(char),6U);goto _LL24;}case 5:
# 567
 unimp_msg_part= _tag_fat("type",sizeof(char),5U);goto _LL24;case 6:
# 570
 unimp_msg_part= _tag_fat("datatype",sizeof(char),9U);goto _LL24;case 7:
# 573
 unimp_msg_part= _tag_fat("enum",sizeof(char),5U);goto _LL24;case 8:
# 576
 unimp_msg_part= _tag_fat("typedef",sizeof(char),8U);goto _LL24;case 11:
# 579
 unimp_msg_part= _tag_fat("extern \"C\"",sizeof(char),11U);goto _LL24;case 12:
# 582
 unimp_msg_part= _tag_fat("extern \"C include\"",sizeof(char),19U);goto _LL24;case 13:
# 585
 unimp_msg_part= _tag_fat("__cyclone_port_on__",sizeof(char),20U);goto _LL24;case 14:
# 588
 unimp_msg_part= _tag_fat("__cyclone_port_off__",sizeof(char),21U);goto _LL24;case 15:
# 591
 unimp_msg_part= _tag_fat("__tempest_on__",sizeof(char),15U);goto _LL24;default:
# 594
 unimp_msg_part= _tag_fat("__tempest_off__",sizeof(char),16U);goto _LL24;}_LL24:;}{struct Cyc_Warn_String_Warn_Warg_struct _T32A;_T32A.tag= 0;
# 597
({__typeof__(_tag_fat("tcStmt: nested ",sizeof(char),16U))_T32B=_tag_fat("tcStmt: nested ",sizeof(char),16U);_T32A.f1= _T32B;});_T31D= _T32A;}{struct Cyc_Warn_String_Warn_Warg_struct _T32A=_T31D;{struct Cyc_Warn_String_Warn_Warg_struct _T32B;_T32B.tag= 0;_T32B.f1= unimp_msg_part;_T31E= _T32B;}{struct Cyc_Warn_String_Warn_Warg_struct _T32B=_T31E;{struct Cyc_Warn_String_Warn_Warg_struct _T32C;_T32C.tag= 0;({__typeof__(_tag_fat(" declarations not allowed",sizeof(char),26U))_T32D=_tag_fat(" declarations not allowed",sizeof(char),26U);_T32C.f1= _T32D;});_T31F= _T32C;}{struct Cyc_Warn_String_Warn_Warg_struct _T32C=_T31F;void*_T32D[3];_T32D[0]= & _T32A;_T32D[1]= & _T32B;_T32D[2]= & _T32C;_T320= _tag_fat(_T32D,sizeof(void*),3);Cyc_Warn_impos2(_T320);}}}}}};}}
# 608
static intptr_t Cyc_Tcstmt_check_catchall_handler(struct Cyc_Absyn_Stmt*b){struct Cyc_Absyn_Stmt*_T0;int*_T1;int _T2;struct Cyc_List_List*_T3;uintptr_t _T4;struct Cyc_List_List*_T5;void*_T6;struct Cyc_Absyn_Switch_clause*_T7;struct Cyc_Absyn_Pat*_T8;int*_T9;int _TA;struct Cyc_Absyn_Switch_clause*_TB;struct Cyc_Absyn_Stmt*_TC;intptr_t _TD;intptr_t _TE;struct Cyc_List_List*_TF;intptr_t _T10;intptr_t _T11;_T0= b;{
void*_T12=_T0->r;struct Cyc_List_List*_T13;_T1= (int*)_T12;_T2= *_T1;if(_T2!=15)goto _TL9F;{struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*_T14=(struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*)_T12;_T13= _T14->f2;}{struct Cyc_List_List*case_list=_T13;
# 611
intptr_t found_wild=(intptr_t)0;
_TLA4: _T3= case_list;_T4= (uintptr_t)_T3;if(_T4)goto _TLA2;else{goto _TLA3;}
_TLA2: _T5= case_list;_T6= _T5->hd;{struct Cyc_Absyn_Switch_clause*clause=(struct Cyc_Absyn_Switch_clause*)_T6;_T7= clause;_T8= _T7->pattern;{
void*_T14=_T8->r;_T9= (int*)_T14;_TA= *_T9;if(_TA!=0)goto _TLA5;
# 616
found_wild= (intptr_t)1;goto _LL5;_TLA5: goto _LL5;_LL5:;}_TB= clause;_TC= _TB->body;_TD= 
# 621
Cyc_Tcstmt_ensure_no_throw_stmt(_TC);if(_TD)goto _TLA7;else{goto _TLA9;}
_TLA9: _TE= (intptr_t)0;return _TE;_TLA7:;}_TF= case_list;
# 612
case_list= _TF->tl;goto _TLA4;_TLA3: _T10= found_wild;
# 624
return _T10;}_TL9F: _T11= (intptr_t)0;
# 626
return _T11;;}}static intptr_t Cyc_Tcstmt_ensure_no_throw_exp(struct Cyc_Absyn_Exp*);static void*Cyc_Tcstmt_ensure_no_throw_exp__entry(const struct _CycFn*self,void*a0){return(void*)((long)Cyc_Tcstmt_ensure_no_throw_exp((struct Cyc_Absyn_Exp*)a0));}static const struct _CycFn Cyc_Tcstmt_ensure_no_throw_exp__fn={(void(*)(void))Cyc_Tcstmt_ensure_no_throw_exp__entry,(void(*)(void))Cyc_Tcstmt_ensure_no_throw_exp};extern int Cyc_Atts_attribute_cmp(void*,void*);int  __attribute__((weak )) Cyc_Atts_attribute_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Atts_attribute_cmp(a0,a1);}const struct _CycFn Cyc_Atts_attribute_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Atts_attribute_cmp__entry,(void(*)(void))Cyc_Atts_attribute_cmp};
# 629
static intptr_t Cyc_Tcstmt_ensure_no_throw_exp(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;intptr_t _T3;const struct _CycFn*_T4;struct Cyc_List_List*_T5;intptr_t _T6;int _T7;intptr_t _T8;intptr_t _T9;intptr_t _TA;intptr_t _TB;struct Cyc_Absyn_Exp*_TC;int*_TD;unsigned _TE;void*_TF;intptr_t _T10;struct Cyc_Absyn_Exp*_T11;int*_T12;int _T13;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T14;struct Cyc_Absyn_PtrInfo _T15;void*_T16;int*_T17;int _T18;struct Cyc_Absyn_PtrInfo _T19;void*_T1A;const struct _CycFn*_T1B;struct Cyc_Absyn_FnInfo _T1C;struct Cyc_List_List*_T1D;struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct*_T1E;struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct*_T1F;void*_T20;struct Cyc_Warn_String_Warn_Warg_struct _T21;struct _fat_ptr _T22;int _T23;intptr_t _T24;const struct _CycFn*_T25;struct Cyc_List_List*_T26;intptr_t _T27;void*_T28;void*_T29;int*_T2A;unsigned _T2B;intptr_t _T2C;intptr_t _T2D;intptr_t _T2E;const struct _CycFn*_T2F;const struct _CycFn*_T30;struct Cyc_List_List*_T31;struct Cyc_List_List*_T32;intptr_t _T33;void*_T34;int _T35;intptr_t _T36;intptr_t _T37;struct Cyc_Absyn_Exp*_T38;int*_T39;int _T3A;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T3B;struct Cyc_Absyn_PtrInfo*_T3C;struct Cyc_Absyn_PtrInfo*_T3D;struct Cyc_Absyn_PtrAtts _T3E;void*_T3F;uintptr_t _T40;int _T41;intptr_t _T42;intptr_t _T43;intptr_t _T44;_T0= e;{
void*_T45=_T0->r;enum Cyc_Absyn_Coercion _T46;intptr_t _T47;struct Cyc_Absyn_VarargCallInfo*_T48;struct Cyc_List_List*_T49;struct Cyc_Absyn_Exp*_T4A;void*_T4B;_T1= (int*)_T45;_T2= *_T1;switch(_T2){case 0: _T3= (intptr_t)1;
# 632
return _T3;case 3:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T4C=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T45;_T4B= _T4C->f2;}{struct Cyc_List_List*es=_T4B;_T4= & Cyc_Tcstmt_ensure_no_throw_exp__fn;_T5= es;_T6= 
# 635
Cyc_List_forall(_T4,_T5);return _T6;}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T4C=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T45;_T4B= _T4C->f1;_T4A= _T4C->f2;}{struct Cyc_Absyn_Exp*e1=_T4B;struct Cyc_Absyn_Exp*e2=_T4A;_T4B= e1;_T4A= e2;goto _LL8;}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T4C=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T45;_T4B= _T4C->f1;_T4A= _T4C->f2;}_LL8: {struct Cyc_Absyn_Exp*e1=_T4B;struct Cyc_Absyn_Exp*e2=_T4A;_T4B= e1;_T4A= e2;goto _LLA;}case 34:{struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*_T4C=(struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*)_T45;_T4B= _T4C->f1;_T4A= _T4C->f2;}_LLA: {struct Cyc_Absyn_Exp*e1=_T4B;struct Cyc_Absyn_Exp*e2=_T4A;_T4B= e1;_T4A= e2;goto _LLC;}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T4C=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T45;_T4B= _T4C->f1;_T4A= _T4C->f2;}_LLC: {struct Cyc_Absyn_Exp*e1=_T4B;struct Cyc_Absyn_Exp*e2=_T4A;_T8= 
# 643
Cyc_Tcstmt_ensure_no_throw_exp(e1);if(!_T8)goto _TLAB;_T7= Cyc_Tcstmt_ensure_no_throw_exp(e2);goto _TLAC;_TLAB: _T7= 0;_TLAC: _T9= (intptr_t)_T7;return _T9;}case 10:{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T4C=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T45;_T4B= _T4C->f1;_T49= _T4C->f2;_T48= _T4C->f3;_T47= _T4C->f4;}{struct Cyc_Absyn_Exp*fname=_T4B;struct Cyc_List_List*args=_T49;struct Cyc_Absyn_VarargCallInfo*vargs=_T48;intptr_t res=_T47;_TA= res;
# 645
if(_TA)goto _TLAD;else{goto _TLAF;}
_TLAF: _TB= (intptr_t)0;return _TB;_TLAD: {
intptr_t fname_ok=(intptr_t)0;_TC= fname;{
void*_T4C=_TC->r;struct Cyc_List_List*_T4D;void*_T4E;_TD= (int*)_T4C;_TE= *_TD;switch(_TE){case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T4F=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T4C;_T4E= _T4F->f1;_T4D= _T4F->f2;}{struct Cyc_Absyn_Exp*e1=_T4E;struct Cyc_List_List*ts=_T4D;
# 650
fname_ok= Cyc_Tcstmt_ensure_no_throw_exp(e1);goto _LL1D;}case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T4F=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T4C;_TF= _T4F->f1;_T4E= (void*)_TF;}{void*b=_T4E;
# 653
fname_ok= Cyc_Tcstmt_ensure_no_throw_exp(fname);goto _LL1D;}default: goto _LL1D;}_LL1D:;}_T10= fname_ok;
# 658
if(!_T10)goto _TLB1;_T11= fname;{
void*_T4C=_T11->topt;struct Cyc_Absyn_FnInfo _T4D;if(_T4C==0)goto _TLB3;_T12= (int*)_T4C;_T13= *_T12;if(_T13!=4)goto _TLB5;_T14= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T4C;_T15= _T14->f1;_T16= _T15.elt_type;_T17= (int*)_T16;_T18= *_T17;if(_T18!=6)goto _TLB7;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T4E=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T4C;_T19= _T4E->f1;_T1A= _T19.elt_type;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T4F=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T1A;_T4D= _T4F->f1;}}{struct Cyc_Absyn_FnInfo fi=_T4D;_T1B= & Cyc_Atts_attribute_cmp__fn;_T1C= fi;_T1D= _T1C.attributes;_T1E= & Cyc_Atts_No_throw_att_val;_T1F= (struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct*)_T1E;_T20= (void*)_T1F;
# 661
fname_ok= Cyc_List_mem(_T1B,_T1D,_T20);goto _LL24;}_TLB7: goto _LL27;_TLB5: goto _LL27;_TLB3: _LL27:{struct Cyc_Warn_String_Warn_Warg_struct _T4E;_T4E.tag= 0;
# 664
({__typeof__(_tag_fat("Expected function pointer type",sizeof(char),31U))_T4F=_tag_fat("Expected function pointer type",sizeof(char),31U);_T4E.f1= _T4F;});_T21= _T4E;}{struct Cyc_Warn_String_Warn_Warg_struct _T4E=_T21;void*_T4F[1];_T4F[0]= & _T4E;_T22= _tag_fat(_T4F,sizeof(void*),1);Cyc_Warn_impos2(_T22);}_LL24:;}goto _TLB2;_TLB1: _TLB2: _T24= fname_ok;
# 666
if(!_T24)goto _TLB9;_T25= & Cyc_Tcstmt_ensure_no_throw_exp__fn;_T26= args;_T23= Cyc_List_forall(_T25,_T26);goto _TLBA;_TLB9: _T23= 0;_TLBA: _T27= (intptr_t)_T23;return _T27;}}case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T4C=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T45;_T28= _T4C->f1;_T4B= (void*)_T28;}{void*b=_T4B;_T29= b;_T2A= (int*)_T29;_T2B= *_T2A;switch(_T2B){case 3: goto _LL2D;case 4: _LL2D: _T2C= (intptr_t)1;
# 694
return _T2C;default: _T2D= (intptr_t)0;
# 696
return _T2D;};}case 15:{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T4C=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_T45;_T4B= _T4C->f1;}{struct Cyc_Absyn_Exp*e1=_T4B;_T2E= 
# 699
Cyc_Tcstmt_ensure_no_throw_exp(e1);return _T2E;}case 28:{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T4C=(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T45;_T4B= _T4C->f3;}{struct Cyc_List_List*exps=_T4B;_T2F= & Cyc_Tcstmt_ensure_no_throw_exp__fn;_T30= & Cyc_Core_snd__fn;_T31= exps;_T32= 
# 701
Cyc_List_map(_T30,_T31);_T33= Cyc_List_forall(_T2F,_T32);return _T33;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T4C=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T45;_T34= _T4C->f1;_T4B= (void*)_T34;_T4A= _T4C->f2;_T47= _T4C->f3;_T46= _T4C->f4;}{void*ct=_T4B;struct Cyc_Absyn_Exp*e1=_T4A;intptr_t b=_T47;enum Cyc_Absyn_Coercion c=_T46;_T36= b;
# 703
if(_T36)goto _TLBC;else{goto _TLBE;}_TLBE: _T35= Cyc_Tcstmt_ensure_no_throw_exp(e1);goto _TLBD;_TLBC: _T35= 0;_TLBD: _T37= (intptr_t)_T35;return _T37;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T4C=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T45;_T4A= _T4C->f1;}{struct Cyc_Absyn_Exp*e1=_T4A;_T4A= e1;goto _LL1A;}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T4C=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T45;_T4A= _T4C->f1;}_LL1A: {struct Cyc_Absyn_Exp*e1=_T4A;_T38= e1;{
# 707
void*_T4C=_T38->topt;void*_T4D;if(_T4C==0)goto _TLBF;_T39= (int*)_T4C;_T3A= *_T39;if(_T3A!=4)goto _TLC1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T4E=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T4C;_T3B= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T4C;_T3C= & _T3B->f1;_T4D= (struct Cyc_Absyn_PtrInfo*)_T3C;}{struct Cyc_Absyn_PtrInfo*pi=(struct Cyc_Absyn_PtrInfo*)_T4D;_T3D= pi;_T3E= _T3D->ptr_atts;_T3F= _T3E.nullable;_T40= (uintptr_t)_T3F;_T41= !_T40;_T42= (intptr_t)_T41;
# 709
return _T42;}_TLC1: goto _LL33;_TLBF: _LL33: _T43= (intptr_t)0;
# 711
return _T43;;}}default: _T44= (intptr_t)0;
# 714
return _T44;};}}
# 726
static intptr_t Cyc_Tcstmt_nothrow_visit_f1(intptr_t*env,struct Cyc_Absyn_Exp*e){intptr_t*_T0;intptr_t _T1;_T0= env;
({__typeof__(Cyc_Tcstmt_ensure_no_throw_exp(e))_T2=Cyc_Tcstmt_ensure_no_throw_exp(e);*_T0= _T2;});_T1= (intptr_t)0;
return _T1;}
# 730
static intptr_t Cyc_Tcstmt_nothrow_visit_f2(intptr_t*env,struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Stmt*_T0;int*_T1;int _T2;intptr_t*_T3;int _T4;intptr_t*_T5;intptr_t _T6;intptr_t _T7;intptr_t _T8;_T0= s;{
# 732
void*_T9=_T0->r;_T1= (int*)_T9;_T2= *_T1;if(_T2!=15)goto _TLC3;_T3= env;_T5= env;_T6= *_T5;
# 734
if(!_T6)goto _TLC5;_T4= Cyc_Tcstmt_check_catchall_handler(s);goto _TLC6;_TLC5: _T4= 0;_TLC6:*_T3= (intptr_t)_T4;_T7= (intptr_t)0;
return _T7;_TLC3: _T8= (intptr_t)1;
# 737
return _T8;;}}static intptr_t Cyc_Tcstmt_nothrow_visit_f1(intptr_t*,struct Cyc_Absyn_Exp*);static void*Cyc_Tcstmt_nothrow_visit_f1__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Tcstmt_nothrow_visit_f1((intptr_t*)a0,(struct Cyc_Absyn_Exp*)a1));}static const struct _CycFn Cyc_Tcstmt_nothrow_visit_f1__fn={(void(*)(void))Cyc_Tcstmt_nothrow_visit_f1__entry,(void(*)(void))Cyc_Tcstmt_nothrow_visit_f1};static intptr_t Cyc_Tcstmt_nothrow_visit_f2(intptr_t*,struct Cyc_Absyn_Stmt*);static void*Cyc_Tcstmt_nothrow_visit_f2__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Tcstmt_nothrow_visit_f2((intptr_t*)a0,(struct Cyc_Absyn_Stmt*)a1));}static const struct _CycFn Cyc_Tcstmt_nothrow_visit_f2__fn={(void(*)(void))Cyc_Tcstmt_nothrow_visit_f2__entry,(void(*)(void))Cyc_Tcstmt_nothrow_visit_f2};
# 740
intptr_t Cyc_Tcstmt_ensure_no_throw_stmt(struct Cyc_Absyn_Stmt*s){const struct _CycFn*_T0;const struct _CycFn*_T1;intptr_t*_T2;void*_T3;struct Cyc_Absyn_Stmt*_T4;intptr_t _T5;
intptr_t env=(intptr_t)1;_T0= & Cyc_Tcstmt_nothrow_visit_f1__fn;_T1= & Cyc_Tcstmt_nothrow_visit_f2__fn;_T2= & env;_T3= (void*)_T2;_T4= s;
Cyc_Absyn_visit_stmt(_T0,_T1,_T3,_T4);_T5= env;
return _T5;}
