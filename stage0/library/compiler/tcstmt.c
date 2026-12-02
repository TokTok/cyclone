#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};struct _tuple0{void*f0;void*f1;};
# 106 "./cyclone/library/std/core.h"
void*Cyc_Core_fst(struct _tuple0*);
# 108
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
extern long Cyc_List_forall(const struct _CycFn*,struct Cyc_List_List*);
# 255
extern long Cyc_List_exists(const struct _CycFn*,struct Cyc_List_List*);struct _tuple1{struct Cyc_List_List*f0;struct Cyc_List_List*f1;};
# 291
extern struct _tuple1 Cyc_List_split(struct Cyc_List_List*);
# 317
extern long Cyc_List_mem(const struct _CycFn*,struct Cyc_List_List*,void*);
# 386
extern struct Cyc_List_List*Cyc_List_filter(const struct _CycFn*,struct Cyc_List_List*);struct Cyc_AssnDef_ExistAssnFn;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple2{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};
# 148 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{long print_const: 1;long q_volatile: 1;long q_restrict: 1;long real_const: 1;unsigned loc;};
# 180
enum Cyc_Absyn_Sign{Cyc_Absyn_Signed =0U,Cyc_Absyn_Unsigned =1U,Cyc_Absyn_None =2U};
# 186
enum Cyc_Absyn_AggrKind{Cyc_Absyn_StructA =0U,Cyc_Absyn_UnionA =1U};
# 210 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_AliasHint{Cyc_Absyn_UniqueHint =0U,Cyc_Absyn_RefcntHint =1U,Cyc_Absyn_RestrictedHint =2U,Cyc_Absyn_NoHint =3U};
# 217
enum Cyc_Absyn_KindQual{Cyc_Absyn_AnyKind =0U,Cyc_Absyn_MemKind =1U,Cyc_Absyn_BoxKind =2U,Cyc_Absyn_EffKind =3U,Cyc_Absyn_IntKind =4U,Cyc_Absyn_BoolKind =5U,Cyc_Absyn_PtrBndKind =6U,Cyc_Absyn_AqualKind =7U};struct Cyc_Absyn_Kind{enum Cyc_Absyn_KindQual kind;enum Cyc_Absyn_AliasHint aliashint;};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_PtrLoc{unsigned ptr_loc;unsigned rgn_loc;unsigned zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;long inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;long c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct _tuple4{enum Cyc_Absyn_AggrKind f0;struct _tuple2*f1;struct Cyc_Core_Opt*f2;};struct _union_AggrInfo_UnknownAggr{int tag;struct _tuple4 val;};struct _union_AggrInfo_KnownAggr{int tag;struct Cyc_Absyn_Aggrdecl**val;};union Cyc_Absyn_AggrInfo{struct _union_AggrInfo_UnknownAggr UnknownAggr;struct _union_AggrInfo_KnownAggr KnownAggr;};
# 372
union Cyc_Absyn_AggrInfo Cyc_Absyn_UnknownAggr(enum Cyc_Absyn_AggrKind,struct _tuple2*,struct Cyc_Core_Opt*);struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;unsigned zt_loc;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_VarType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Tvar*f1;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};struct Cyc_Absyn_FnType_Absyn_Type_struct{int tag;struct Cyc_Absyn_FnInfo f1;};struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct{int tag;};struct _union_Cnst_Null_c{int tag;int val;};struct _tuple5{enum Cyc_Absyn_Sign f0;char f1;};struct _union_Cnst_Char_c{int tag;struct _tuple5 val;};struct _union_Cnst_Wchar_c{int tag;struct _fat_ptr val;};struct _tuple6{enum Cyc_Absyn_Sign f0;short f1;};struct _union_Cnst_Short_c{int tag;struct _tuple6 val;};struct _tuple7{enum Cyc_Absyn_Sign f0;int f1;};struct _union_Cnst_Int_c{int tag;struct _tuple7 val;};struct _tuple8{enum Cyc_Absyn_Sign f0;long long f1;};struct _union_Cnst_LongLong_c{int tag;struct _tuple8 val;};struct _union_Cnst_Int128_c{int tag;struct _tuple8 val;};struct _tuple9{struct _fat_ptr f0;int f1;};struct _union_Cnst_Float_c{int tag;struct _tuple9 val;};struct _union_Cnst_String_c{int tag;struct _fat_ptr val;};struct _union_Cnst_Wstring_c{int tag;struct _fat_ptr val;};union Cyc_Absyn_Cnst{struct _union_Cnst_Null_c Null_c;struct _union_Cnst_Char_c Char_c;struct _union_Cnst_Wchar_c Wchar_c;struct _union_Cnst_Short_c Short_c;struct _union_Cnst_Int_c Int_c;struct _union_Cnst_LongLong_c LongLong_c;struct _union_Cnst_Int128_c Int128_c;struct _union_Cnst_Float_c Float_c;struct _union_Cnst_String_c String_c;struct _union_Cnst_Wstring_c Wstring_c;};
# 600
enum Cyc_Absyn_Primop{Cyc_Absyn_Plus =0U,Cyc_Absyn_Times =1U,Cyc_Absyn_Minus =2U,Cyc_Absyn_Div =3U,Cyc_Absyn_Mod =4U,Cyc_Absyn_Eq =5U,Cyc_Absyn_Neq =6U,Cyc_Absyn_Gt =7U,Cyc_Absyn_Lt =8U,Cyc_Absyn_Gte =9U,Cyc_Absyn_Lte =10U,Cyc_Absyn_Not =11U,Cyc_Absyn_Bitnot =12U,Cyc_Absyn_Bitand =13U,Cyc_Absyn_Bitor =14U,Cyc_Absyn_Bitxor =15U,Cyc_Absyn_Bitlshift =16U,Cyc_Absyn_Bitlrshift =17U,Cyc_Absyn_Numelts =18U,Cyc_Absyn_Tagof =19U,Cyc_Absyn_UDiv =20U,Cyc_Absyn_UMod =21U,Cyc_Absyn_UGt =22U,Cyc_Absyn_ULt =23U,Cyc_Absyn_UGte =24U,Cyc_Absyn_ULte =25U};
# 635
enum Cyc_Absyn_Incrementor{Cyc_Absyn_PreInc =0U,Cyc_Absyn_PostInc =1U,Cyc_Absyn_PreDec =2U,Cyc_Absyn_PostDec =3U};struct Cyc_Absyn_VarargCallInfo{int num_varargs;struct Cyc_List_List*injectors;struct Cyc_Absyn_VarargInfo*vai;};
# 660
enum Cyc_Absyn_Coercion{Cyc_Absyn_Unknown_coercion =0U,Cyc_Absyn_No_coercion =1U,Cyc_Absyn_Null_to_NonNull =2U,Cyc_Absyn_Subset_coercion =3U,Cyc_Absyn_Other_coercion =4U};struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct{int tag;union Cyc_Absyn_Cnst f1;};struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct{int tag;enum Cyc_Absyn_Primop f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;enum Cyc_Absyn_Incrementor f2;};struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_VarargCallInfo*f3;long f4;};struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;long f2;};struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Exp*f2;long f3;enum Cyc_Absyn_Coercion f4;};struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;long f3;long f4;};struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;long f4;};struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;void*f2;long f3;};struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct{int tag;struct _tuple2*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;struct Cyc_Absyn_Aggrdecl*f4;};struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Core_Opt*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Exp{void*topt;void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Stmt*f2;struct Cyc_Absyn_Stmt*f3;};struct _tuple11{struct Cyc_Absyn_Exp*f0;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct{int tag;struct _tuple11 f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _tuple11 f2;struct _tuple11 f3;struct Cyc_Absyn_Stmt*f4;};struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_List_List*f1;struct Cyc_Absyn_Switch_clause**f2;};struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Decl*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct{int tag;struct _fat_ptr*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct _tuple11 f2;};struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Stmt{void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct{int tag;};struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Pat*f2;};
# 854
extern struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct Cyc_Absyn_Wild_p_val;struct Cyc_Absyn_Pat{void*r;void*topt;unsigned loc;};struct Cyc_Absyn_Switch_clause{struct Cyc_Absyn_Pat*pattern;struct Cyc_Core_Opt*pat_vars;struct Cyc_Absyn_Exp*where_clause;struct Cyc_Absyn_Stmt*body;unsigned loc;};struct Cyc_Absyn_Local_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple2*name;unsigned varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;long escapes;long is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;long is_inline;struct _tuple2*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;long escapes;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;long tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple2*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;long expected_mem_kind;};struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Pat*f1;struct Cyc_Core_Opt*f2;struct Cyc_Absyn_Exp*f3;void*f4;};struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct{int tag;struct _fat_ptr*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct{int tag;struct _tuple2*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Decl{void*r;unsigned loc;};
# 1057
union Cyc_Absyn_Nmspace Cyc_Absyn_Loc_n (void);
# 1060
union Cyc_Absyn_Nmspace Cyc_Absyn_Abs_n(struct Cyc_List_List*,long);
# 1063
struct Cyc_Absyn_Tqual Cyc_Absyn_const_tqual(unsigned);
struct Cyc_Absyn_Tqual Cyc_Absyn_empty_tqual(unsigned);
# 1070
void*Cyc_Absyn_compress(void*);
# 1083
void*Cyc_Absyn_new_evar(struct Cyc_Core_Opt*,struct Cyc_Core_Opt*);
# 1097
extern void*Cyc_Absyn_heap_rgn_type;
# 1099
extern void*Cyc_Absyn_al_qual_type;
# 1103
extern void*Cyc_Absyn_false_type;
# 1105
extern void*Cyc_Absyn_void_type;extern void*Cyc_Absyn_rgn_handle_type(void*);
# 1121
void*Cyc_Absyn_exn_type (void);
# 1149
void*Cyc_Absyn_at_type(void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*);
# 1166
void*Cyc_Absyn_aggr_type(union Cyc_Absyn_AggrInfo,struct Cyc_List_List*);
# 1182
struct Cyc_Absyn_Exp*Cyc_Absyn_new_exp(void*,unsigned);
# 1192
struct Cyc_Absyn_Exp*Cyc_Absyn_uint_exp(unsigned,unsigned);
# 1199
struct Cyc_Absyn_Exp*Cyc_Absyn_varb_exp(void*,unsigned);
# 1262
struct Cyc_Absyn_Stmt*Cyc_Absyn_new_stmt(void*,unsigned);
struct Cyc_Absyn_Stmt*Cyc_Absyn_skip_stmt(unsigned);
struct Cyc_Absyn_Stmt*Cyc_Absyn_exp_stmt(struct Cyc_Absyn_Exp*,unsigned);
# 1275
struct Cyc_Absyn_Stmt*Cyc_Absyn_decl_stmt(struct Cyc_Absyn_Decl*,struct Cyc_Absyn_Stmt*,unsigned);
# 1284
struct Cyc_Absyn_Pat*Cyc_Absyn_new_pat(void*,unsigned);
# 1289
struct Cyc_Absyn_Decl*Cyc_Absyn_let_decl(struct Cyc_Absyn_Pat*,struct Cyc_Absyn_Exp*,unsigned);
# 1293
struct Cyc_Absyn_Vardecl*Cyc_Absyn_new_vardecl(unsigned,struct _tuple2*,void*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);
# 1330
long Cyc_Absyn_no_side_effects_exp(struct Cyc_Absyn_Exp*);
# 1359
void Cyc_Absyn_visit_stmt(const struct _CycFn*,const struct _CycFn*,void*,struct Cyc_Absyn_Stmt*);
# 46 "cyclone/library/compiler/attributes.h"
extern struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct Cyc_Atts_No_throw_att_val;
# 76
struct Cyc_List_List*Cyc_Atts_transfer_fn_type_atts(void*,struct Cyc_List_List*);
# 84
void Cyc_Atts_check_fndecl_atts(unsigned,struct Cyc_List_List*,long);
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
enum Cyc_Absyn_Coercion Cyc_Subtype_coercible_exact(unsigned,void*,void*);
# 75 "./cyclone/library/std/cycboot.h"
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};struct Cyc_Tcenv_Genv{struct Cyc_Dict_Dict aggrdecls;struct Cyc_Dict_Dict datatypedecls;struct Cyc_Dict_Dict enumdecls;struct Cyc_Dict_Dict typedefs;struct Cyc_Dict_Dict ordinaries;};struct Cyc_Tcenv_Fenv;struct Cyc_Tcenv_Tenv{struct Cyc_List_List*ns;struct Cyc_Tcenv_Genv*ae;struct Cyc_Tcenv_Fenv*le;long allow_valueof: 1;long in_extern_c_include: 1;long in_tempest: 1;long tempest_generalize: 1;long in_extern_c_inc_repeat: 1;};
# 70 "cyclone/library/compiler/tcenv.h"
struct Cyc_Tcenv_Fenv*Cyc_Tcenv_nested_fenv(unsigned,struct Cyc_Tcenv_Fenv*,struct Cyc_Absyn_Fndecl*);
# 96
void*Cyc_Tcenv_return_typ(struct Cyc_Tcenv_Tenv*);
# 98
struct Cyc_List_List*Cyc_Tcenv_lookup_type_vars(struct Cyc_Tcenv_Tenv*);
# 100
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_add_type_vars(unsigned,struct Cyc_Tcenv_Tenv*,struct Cyc_List_List*);
# 102
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_set_fallthru(struct Cyc_Tcenv_Tenv*,struct Cyc_List_List*,struct Cyc_List_List*,struct Cyc_Absyn_Switch_clause*);
# 104
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_clear_fallthru(struct Cyc_Tcenv_Tenv*);
# 122
long Cyc_Tcenv_in_stmt_exp(struct Cyc_Tcenv_Tenv*);struct _tuple15{struct Cyc_Absyn_Switch_clause*f0;struct Cyc_List_List*f1;struct Cyc_List_List*f2;};
# 125
const struct _tuple15*const Cyc_Tcenv_process_fallthru(struct Cyc_Tcenv_Tenv*,struct Cyc_Absyn_Stmt*,struct Cyc_Absyn_Switch_clause***);
# 128
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_new_block(unsigned,struct Cyc_Tcenv_Tenv*);
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_new_named_block(unsigned,struct Cyc_Tcenv_Tenv*,struct Cyc_Absyn_Tvar*);
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_new_effect_constraints(struct Cyc_Tcenv_Tenv*,struct Cyc_List_List*,unsigned);
# 137
void*Cyc_Tcenv_curr_rgn(struct Cyc_Tcenv_Tenv*);
# 141
struct Cyc_List_List*Cyc_Tcenv_curr_aquals_bounds(struct Cyc_Tcenv_Tenv*);
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_add_aquals_bound(struct Cyc_Tcenv_Tenv*,void*,void*);
# 144
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_add_region(struct Cyc_Tcenv_Tenv*,void*,long,long);
# 152
void Cyc_Tcenv_check_delayed_effects(struct Cyc_Tcenv_Tenv*);
void Cyc_Tcenv_check_delayed_constraints(struct Cyc_Tcenv_Tenv*);struct Cyc_Tc_TcContext{long debug;struct _fat_ptr tc_msg;};
# 27 "cyclone/library/compiler/tcexp.h"
void*Cyc_Tcexp_tcExp(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,void**,struct Cyc_Absyn_Exp*);
void*Cyc_Tcexp_tcExpInitializer(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,void**,struct Cyc_Absyn_Exp*);
void Cyc_Tcexp_tcTest(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,struct Cyc_Absyn_Exp*,struct _fat_ptr);
void Cyc_Tcexp_check_consume(unsigned,struct Cyc_List_List*,void*,struct Cyc_Absyn_Exp*);struct Cyc_Tcpat_TcPatResult{struct _tuple1*tvars_and_effconstr_opt;struct Cyc_List_List*patvars;struct Cyc_List_List*aquals_bounds;};
# 59 "cyclone/library/compiler/tcpat.h"
struct Cyc_Tcpat_TcPatResult Cyc_Tcpat_tcPat(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,struct Cyc_Absyn_Pat*,void**,struct Cyc_Absyn_Exp*);
void Cyc_Tcpat_check_pat_regions(struct Cyc_Tcenv_Tenv*,struct Cyc_Absyn_Pat*,struct Cyc_Tcpat_TcPatResult*);
# 110
void Cyc_Tcpat_check_switch_exhaustive(unsigned,struct Cyc_Tcenv_Tenv*,struct Cyc_List_List*,void**);
long Cyc_Tcpat_check_let_pat_exhaustive(unsigned,struct Cyc_Tcenv_Tenv*,struct Cyc_Absyn_Pat*,void**);
# 113
void Cyc_Tcpat_check_catch_overlap(unsigned,struct Cyc_Tcenv_Tenv*,struct Cyc_List_List*,void**);
# 30 "cyclone/library/compiler/tcstmt.h"
void Cyc_Tcstmt_tcStmt(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,struct Cyc_Absyn_Stmt*,long);
# 32
long Cyc_Tcstmt_ensure_no_throw_stmt(struct Cyc_Absyn_Stmt*);
# 36 "cyclone/library/compiler/tctyp.h"
void Cyc_Tctyp_check_fndecl_valid_type(struct Cyc_Tc_TcContext*,unsigned,struct Cyc_Tcenv_Tenv*,struct Cyc_Absyn_Fndecl*);
# 48
void Cyc_Tctyp_check_type(struct Cyc_Tc_TcContext*,unsigned,struct Cyc_Tcenv_Tenv*,struct Cyc_List_List*,struct Cyc_Absyn_Kind*,long,long,void*);
# 30 "cyclone/library/compiler/tcutil.h"
long Cyc_Tcutil_is_void_type(void*);
# 32
long Cyc_Tcutil_is_any_int_type(void*);
long Cyc_Tcutil_is_any_float_type(void*);
# 105
long Cyc_Tcutil_coerce_arg(struct Cyc_List_List*,struct Cyc_Absyn_Exp*,void*,long*);
long Cyc_Tcutil_coerce_assign(struct Cyc_List_List*,struct Cyc_Absyn_Exp*,void*);
# 131
void*Cyc_Tcutil_substitute(struct Cyc_List_List*,void*);
# 155
void*Cyc_Tcutil_fndecl2type(struct Cyc_Absyn_Fndecl*);struct _tuple16{struct Cyc_Absyn_Tvar*f0;void*f1;};
# 159
struct _tuple16*Cyc_Tcutil_make_inst_var(struct Cyc_List_List*,struct Cyc_Absyn_Tvar*);
# 210
int Cyc_Tcutil_new_tvar_id (void);
# 219
long Cyc_Tcutil_is_const_exp(struct Cyc_Absyn_Exp*);
# 225
long Cyc_Tcutil_extract_const_from_typedef(unsigned,long,void*);
# 235
struct Cyc_List_List*Cyc_Tcutil_filter_nulls(struct Cyc_List_List*);
# 265
long Cyc_Tcutil_is_aliasable_qual(void*);
# 27 "cyclone/library/compiler/unify.h"
void Cyc_Unify_explain_failure (void);
# 29
long Cyc_Unify_unify(void*,void*);
# 51 "cyclone/library/compiler/warn.h"
void*Cyc_Warn_impos(struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Typ_Warn_Warg_struct{int tag;void*f1;};struct Cyc_Warn_TypOpt_Warn_Warg_struct{int tag;void*f1;};struct Cyc_Warn_Vardecl_Warn_Warg_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};
# 79
void Cyc_Warn_err2(unsigned,struct _fat_ptr);
void Cyc_Warn_warn2(unsigned,struct _fat_ptr);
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
static long Cyc_Tcstmt_make_var_exp(struct Cyc_Absyn_Exp**eptr,struct Cyc_Absyn_Stmt*s0){struct Cyc_Absyn_Exp**_T0;long _T1;struct Cyc_Absyn_Exp*_T2;int*_T3;unsigned _T4;struct Cyc_Absyn_Exp**_T5;struct _tuple2*_T6;void*_T7;struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T8;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T9;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_TA;void*_TB;struct Cyc_Absyn_Exp*_TC;unsigned _TD;void*_TE;struct Cyc_Absyn_Exp*_TF;unsigned _T10;struct Cyc_Absyn_Pat*_T11;struct Cyc_Absyn_Exp*_T12;struct Cyc_Absyn_Stmt*_T13;unsigned _T14;struct Cyc_Absyn_Stmt*_T15;struct Cyc_Absyn_Decl*_T16;struct Cyc_Absyn_Stmt*_T17;void*_T18;struct Cyc_Absyn_Stmt*_T19;unsigned _T1A;struct Cyc_Absyn_Stmt*_T1B;struct Cyc_Absyn_Stmt*_T1C;unsigned _T1D;struct Cyc_Absyn_Stmt*_T1E;struct Cyc_Absyn_Exp**_T1F;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T20;void*_T21;struct Cyc_Absyn_Exp*_T22;unsigned _T23;_T0= eptr;{
struct Cyc_Absyn_Exp*e2=*_T0;
long done=0;
_TL3: _T1= done;if(_T1)goto _TL5;else{goto _TL4;}
_TL4: _T2= e2;{void*_T24=_T2->r;struct Cyc_Absyn_Exp*_T25;_T3= (int*)_T24;_T4= *_T3;switch(_T4){case 1:
# 68
 return 0;case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T26=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T24;_T25= _T26->f1;}{struct Cyc_Absyn_Exp*e3=_T25;_T25= e3;goto _LL6;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T26=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T24;_T25= _T26->f1;}_LL6: {struct Cyc_Absyn_Exp*e3=_T25;
# 72
e2= e3;goto _TL3;}default:
# 75
 done= 1;};}goto _TL3;_TL5: _T5= eptr;{
# 77
struct Cyc_Absyn_Exp*e=*_T5;_T6= 
Cyc_Tcstmt_stmt_temp_var();_T7= Cyc_Absyn_new_evar(0,0);{struct Cyc_Absyn_Vardecl*vd=Cyc_Absyn_new_vardecl(0U,_T6,_T7,0,0);{struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T24=_cycalloc(sizeof(struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct));_T24->tag= 1;
_T24->f1= vd;_T9= & Cyc_Absyn_Wild_p_val;_TA= (struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*)_T9;_TB= (void*)_TA;_TC= e;_TD= _TC->loc;({__typeof__(Cyc_Absyn_new_pat(_TB,_TD))_T25=Cyc_Absyn_new_pat(_TB,_TD);_T24->f2= _T25;});_T8= (struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T24;}_TE= (void*)_T8;_TF= e;_T10= _TF->loc;_T11= Cyc_Absyn_new_pat(_TE,_T10);_T12= e;_T13= s0;_T14= _T13->loc;{struct Cyc_Absyn_Decl*d=Cyc_Absyn_let_decl(_T11,_T12,_T14);_T15= s0;_T16= d;_T17= s0;_T18= _T17->r;_T19= s0;_T1A= _T19->loc;_T1B= 
Cyc_Absyn_new_stmt(_T18,_T1A);_T1C= s0;_T1D= _T1C->loc;_T1E= Cyc_Absyn_decl_stmt(_T16,_T1B,_T1D);_T15->r= _T1E->r;_T1F= eptr;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T24=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T24->tag= 4;
_T24->f1= vd;_T20= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T24;}_T21= (void*)_T20;_T22= e;_T23= _T22->loc;({__typeof__(Cyc_Absyn_varb_exp(_T21,_T23))_T24=Cyc_Absyn_varb_exp(_T21,_T23);*_T1F= _T24;});
return 1;}}}}}extern void*Cyc_Core_fst(struct _tuple0*);void* __attribute__((weak )) Cyc_Core_fst__entry(const struct _CycFn*self,void*a0){return Cyc_Core_fst((struct _tuple0*)a0);}const struct _CycFn Cyc_Core_fst__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Core_fst__entry,(void(*)(void))Cyc_Core_fst};extern void*Cyc_Core_snd(struct _tuple0*);void* __attribute__((weak )) Cyc_Core_snd__entry(const struct _CycFn*self,void*a0){return Cyc_Core_snd((struct _tuple0*)a0);}const struct _CycFn Cyc_Core_snd__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Core_snd__entry,(void(*)(void))Cyc_Core_snd};
# 86
static void Cyc_Tcstmt_pattern_synth(struct Cyc_Tc_TcContext*ctx,unsigned loc,struct Cyc_Tcenv_Tenv*te,struct Cyc_Tcpat_TcPatResult pat_res,struct Cyc_Absyn_Stmt*s,struct Cyc_Absyn_Exp*where_opt,long new_block){struct Cyc_Tcpat_TcPatResult _T0;struct Cyc_Tcpat_TcPatResult _T1;struct Cyc_Tcpat_TcPatResult _T2;const struct _CycFn*_T3;struct Cyc_List_List*_T4;struct Cyc_List_List*_T5;const struct _CycFn*_T6;struct _tuple1*_T7;struct _tuple1 _T8;struct Cyc_List_List*_T9;struct Cyc_List_List*_TA;struct _tuple1*_TB;struct _tuple1 _TC;struct Cyc_List_List*_TD;const struct _CycFn*_TE;const struct _CycFn*_TF;struct _tuple1*_T10;struct _tuple1 _T11;struct Cyc_List_List*_T12;struct Cyc_List_List*_T13;struct Cyc_Tcenv_Tenv*_T14;struct Cyc_Absyn_VarType_Absyn_Type_struct*_T15;struct Cyc_List_List*_T16;void*_T17;void*_T18;struct Cyc_List_List*_T19;long _T1A;struct Cyc_List_List*_T1B;void*_T1C;struct Cyc_Absyn_Vardecl**_T1D;struct Cyc_List_List*_T1E;void*_T1F;struct Cyc_Absyn_Vardecl**_T20;struct Cyc_Absyn_Vardecl*_T21;struct Cyc_List_List*_T22;struct Cyc_List_List*_T23;void*_T24;int*_T25;int _T26;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T27;void*_T28;int*_T29;int _T2A;struct Cyc_List_List*_T2B;struct Cyc_Tc_TcContext*_T2C;struct Cyc_Tcenv_Tenv*_T2D;struct Cyc_Absyn_Exp*_T2E;struct _fat_ptr _T2F;long _T30;struct Cyc_Warn_String_Warn_Warg_struct _T31;struct Cyc_Absyn_Exp*_T32;unsigned _T33;struct _fat_ptr _T34;struct Cyc_List_List*_T35;struct Cyc_List_List*_T36;struct _tuple1*_T37;_T0= pat_res;_T37= _T0.tvars_and_effconstr_opt;_T1= pat_res;_T36= _T1.patvars;_T2= pat_res;_T35= _T2.aquals_bounds;{struct _tuple1*p=_T37;struct Cyc_List_List*vse=_T36;struct Cyc_List_List*aqb=_T35;_T3= & Cyc_Core_fst__fn;_T4= vse;{
# 89
struct Cyc_List_List*vs=Cyc_List_map(_T3,_T4);
if(p!=0)goto _TL7;_T5= 0;goto _TL8;_TL7: _T6= & Cyc_Core_fst__fn;_T7= p;_T8= *_T7;_T9= _T8.f0;_T5= Cyc_List_map(_T6,_T9);_TL8: {struct Cyc_List_List*tvs=_T5;
if(p!=0)goto _TL9;_TA= 0;goto _TLA;_TL9: _TB= p;_TC= *_TB;_TA= _TC.f1;_TLA: {struct Cyc_List_List*ecs=_TA;
if(p!=0)goto _TLB;_TD= 0;goto _TLC;_TLB: _TE= & Cyc_Core_fst__fn;_TF= & Cyc_Core_snd__fn;_T10= p;_T11= *_T10;_T12= _T11.f0;_T13= Cyc_List_filter(_TF,_T12);_TD= Cyc_List_map(_TE,_T13);_TLC: {struct Cyc_List_List*rgns=_TD;
te= Cyc_Tcenv_add_type_vars(loc,te,tvs);
_TL10: if(rgns!=0)goto _TLE;else{goto _TLF;}
_TLE: _T14= te;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T38=_cycalloc(sizeof(struct Cyc_Absyn_VarType_Absyn_Type_struct));_T38->tag= 2;_T16= rgns;_T17= _T16->hd;_T38->f1= (struct Cyc_Absyn_Tvar*)_T17;_T15= (struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T38;}_T18= (void*)_T15;te= Cyc_Tcenv_add_region(_T14,_T18,0,0);_T19= rgns;
# 94
rgns= _T19->tl;goto _TL10;_TLF:
# 96
 te= Cyc_Tcenv_new_effect_constraints(te,ecs,loc);_T1A= new_block;
# 98
if(!_T1A)goto _TL11;
te= Cyc_Tcenv_new_block(loc,te);goto _TL12;_TL11: _TL12: {
void*ropt=Cyc_Tcenv_curr_rgn(te);
_TL16: if(vs!=0)goto _TL14;else{goto _TL15;}
_TL14: _T1B= vs;_T1C= _T1B->hd;_T1D= (struct Cyc_Absyn_Vardecl**)_T1C;if(_T1D==0)goto _TL17;_T1E= vs;_T1F= _T1E->hd;_T20= (struct Cyc_Absyn_Vardecl**)_T1F;_T21= *_T20;
_T21->rgn= ropt;goto _TL18;_TL17: _TL18: _T22= vs;
# 101
vs= _T22->tl;goto _TL16;_TL15:
# 104
 _TL1C: if(aqb!=0)goto _TL1A;else{goto _TL1B;}
_TL1A: _T23= aqb;_T24= _T23->hd;{struct _tuple0*_T38=(struct _tuple0*)_T24;void*_T39;void*_T3A;{struct _tuple0 _T3B=*_T38;_T3A= _T3B.f0;_T39= _T3B.f1;}{void*tv=_T3A;void*b=_T39;
void*_T3B=Cyc_Absyn_compress(tv);_T25= (int*)_T3B;_T26= *_T25;if(_T26!=0)goto _TL1D;_T27= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3B;_T28= _T27->f1;_T29= (int*)_T28;_T2A= *_T29;if(_T2A!=15)goto _TL1F;
# 108
te= Cyc_Tcenv_add_aquals_bound(te,tv,b);goto _LL6;_TL1F: goto _LL9;_TL1D: _LL9: goto _LL6;_LL6:;}}_T2B= aqb;
# 104
aqb= _T2B->tl;goto _TL1C;_TL1B:
# 114
 if(where_opt==0)goto _TL21;_T2C= ctx;_T2D= te;_T2E= where_opt;_T2F= 
_tag_fat("switch clause guard",sizeof(char),20U);Cyc_Tcexp_tcTest(_T2C,_T2D,_T2E,_T2F);_T30= 
Cyc_Absyn_no_side_effects_exp(where_opt);if(_T30)goto _TL23;else{goto _TL25;}
_TL25:{struct Cyc_Warn_String_Warn_Warg_struct _T38;_T38.tag= 0;({__typeof__(_tag_fat("cannot show &&-clause in pattern has no effects",sizeof(char),48U))_T39=_tag_fat("cannot show &&-clause in pattern has no effects",sizeof(char),48U);_T38.f1= _T39;});_T31= _T38;}{struct Cyc_Warn_String_Warn_Warg_struct _T38=_T31;void*_T39[1];_T39[0]= & _T38;_T32= where_opt;_T33= _T32->loc;_T34= _tag_fat(_T39,sizeof(void*),1);Cyc_Warn_err2(_T33,_T34);}goto _TL24;_TL23: _TL24: goto _TL22;_TL21: _TL22:
# 119
 Cyc_Tcstmt_tcStmt(ctx,te,s,0);}}}}}}}
# 122
static long Cyc_Tcstmt_is_case_default(struct Cyc_Absyn_Switch_clause*c){struct Cyc_Absyn_Switch_clause*_T0;struct Cyc_Absyn_Pat*_T1;int*_T2;unsigned _T3;struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T4;struct Cyc_Absyn_Pat*_T5;struct Cyc_Absyn_Pat*_T6;void*_T7;int*_T8;int _T9;_T0= c;_T1= _T0->pattern;{
void*_TA=_T1->r;_T2= (int*)_TA;_T3= *_T2;switch(_T3){case 0:
# 125
 return 1;case 1: _T4= (struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_TA;_T5= _T4->f2;_T6= (struct Cyc_Absyn_Pat*)_T5;_T7= _T6->r;_T8= (int*)_T7;_T9= *_T8;if(_T9!=0)goto _TL27;
# 127
return 1;_TL27: goto _LL5;default: _LL5:
# 129
 return 0;};}}extern void*Cyc_Tcutil_substitute(struct Cyc_List_List*,void*);void* __attribute__((weak )) Cyc_Tcutil_substitute__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Tcutil_substitute((struct Cyc_List_List*)a0,a1);}const struct _CycFn Cyc_Tcutil_substitute__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_substitute__entry,(void(*)(void))Cyc_Tcutil_substitute};extern struct _tuple16*Cyc_Tcutil_make_inst_var(struct Cyc_List_List*,struct Cyc_Absyn_Tvar*);void* __attribute__((weak )) Cyc_Tcutil_make_inst_var__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Tcutil_make_inst_var((struct Cyc_List_List*)a0,(struct Cyc_Absyn_Tvar*)a1);}const struct _CycFn Cyc_Tcutil_make_inst_var__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_make_inst_var__entry,(void(*)(void))Cyc_Tcutil_make_inst_var};static long Cyc_Tcstmt_is_case_default(struct Cyc_Absyn_Switch_clause*);static void*Cyc_Tcstmt_is_case_default__entry(const struct _CycFn*self,void*a0){return(void*)((long)Cyc_Tcstmt_is_case_default((struct Cyc_Absyn_Switch_clause*)a0));}static const struct _CycFn Cyc_Tcstmt_is_case_default__fn={(void(*)(void))Cyc_Tcstmt_is_case_default__entry,(void(*)(void))Cyc_Tcstmt_is_case_default};
# 141
void Cyc_Tcstmt_tcStmt(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Stmt*s0,long new_block){struct Cyc_Absyn_Stmt*_T0;int*_T1;unsigned _T2;long _T3;long _T4;long _T5;long _T6;struct Cyc_Warn_String_Warn_Warg_struct _T7;struct Cyc_Warn_Typ_Warn_Warg_struct _T8;struct Cyc_Absyn_Stmt*_T9;unsigned _TA;struct _fat_ptr _TB;struct Cyc_Warn_String_Warn_Warg_struct _TC;struct Cyc_Warn_Typ_Warn_Warg_struct _TD;struct Cyc_Absyn_Stmt*_TE;unsigned _TF;struct _fat_ptr _T10;struct Cyc_Tc_TcContext*_T11;struct Cyc_Tcenv_Tenv*_T12;void**_T13;struct Cyc_Absyn_Exp*_T14;struct Cyc_List_List*_T15;struct Cyc_Absyn_Exp*_T16;void*_T17;long _T18;struct Cyc_Warn_String_Warn_Warg_struct _T19;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T1A;struct Cyc_Absyn_Exp*_T1B;struct Cyc_Warn_String_Warn_Warg_struct _T1C;struct Cyc_Warn_Typ_Warn_Warg_struct _T1D;struct Cyc_Absyn_Stmt*_T1E;unsigned _T1F;struct _fat_ptr _T20;struct Cyc_Absyn_Exp*_T21;unsigned _T22;struct Cyc_List_List*_T23;void*_T24;struct Cyc_Absyn_Exp*_T25;struct Cyc_Tc_TcContext*_T26;struct Cyc_Tcenv_Tenv*_T27;struct Cyc_Absyn_Exp*_T28;struct _fat_ptr _T29;struct _tuple11 _T2A;struct _tuple11 _T2B;struct Cyc_Tc_TcContext*_T2C;struct Cyc_Tcenv_Tenv*_T2D;struct Cyc_Absyn_Exp*_T2E;struct _fat_ptr _T2F;struct _tuple11 _T30;struct _tuple11 _T31;struct _tuple11 _T32;struct _tuple11 _T33;struct Cyc_Tc_TcContext*_T34;struct Cyc_Tcenv_Tenv*_T35;struct Cyc_Absyn_Exp*_T36;struct _fat_ptr _T37;struct _tuple11 _T38;struct _tuple11 _T39;struct Cyc_Tc_TcContext*_T3A;struct Cyc_Tcenv_Tenv*_T3B;struct Cyc_Absyn_Exp*_T3C;struct _fat_ptr _T3D;struct Cyc_Absyn_Tvar*_T3E;struct _fat_ptr*_T3F;struct _fat_ptr _T40;struct Cyc_String_pa_PrintArg_struct _T41;struct _fat_ptr*_T42;struct _fat_ptr _T43;struct _fat_ptr _T44;struct Cyc_Absyn_Tvar*_T45;struct Cyc_Absyn_Tvar*_T46;struct Cyc_Absyn_Kind*_T47;struct Cyc_Absyn_Kind*_T48;struct Cyc_Absyn_Tvar*_T49;struct Cyc_Tc_TcContext*_T4A;struct Cyc_Absyn_Stmt*_T4B;unsigned _T4C;struct Cyc_Tcenv_Tenv*_T4D;struct Cyc_Absyn_Tvar*_T4E;struct Cyc_Tcenv_Tenv*_T4F;struct Cyc_Absyn_Stmt*_T50;struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*_T51;struct Cyc_Absyn_Switch_clause***_T52;struct Cyc_Warn_String_Warn_Warg_struct _T53;struct Cyc_Absyn_Stmt*_T54;unsigned _T55;struct _fat_ptr _T56;const struct _tuple15*_T57;const struct _CycFn*_T58;struct Cyc_List_List*_T59;void*_T5A;struct Cyc_List_List*_T5B;const struct _CycFn*_T5C;struct Cyc_List_List*_T5D;void*_T5E;struct Cyc_List_List*_T5F;struct Cyc_Tc_TcContext*_T60;struct Cyc_Tcenv_Tenv*_T61;struct Cyc_List_List*_T62;void*_T63;struct Cyc_Absyn_Exp*_T64;struct Cyc_List_List*_T65;struct Cyc_List_List*_T66;void*_T67;struct Cyc_Absyn_Exp*_T68;struct Cyc_List_List*_T69;void*_T6A;long _T6B;struct Cyc_Warn_String_Warn_Warg_struct _T6C;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T6D;struct Cyc_List_List*_T6E;void*_T6F;struct Cyc_Absyn_Exp*_T70;struct Cyc_Warn_String_Warn_Warg_struct _T71;struct Cyc_Warn_Typ_Warn_Warg_struct _T72;struct Cyc_List_List*_T73;struct Cyc_Absyn_Stmt*_T74;unsigned _T75;struct _fat_ptr _T76;struct Cyc_List_List*_T77;void*_T78;struct Cyc_Absyn_Exp*_T79;unsigned _T7A;struct Cyc_List_List*_T7B;struct Cyc_List_List*_T7C;void*_T7D;struct Cyc_List_List*_T7E;void*_T7F;struct Cyc_Absyn_Exp*_T80;struct Cyc_List_List*_T81;struct Cyc_List_List*_T82;struct Cyc_Warn_String_Warn_Warg_struct _T83;struct Cyc_Absyn_Stmt*_T84;unsigned _T85;struct _fat_ptr _T86;struct Cyc_Warn_String_Warn_Warg_struct _T87;struct Cyc_Absyn_Stmt*_T88;unsigned _T89;struct _fat_ptr _T8A;struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_T8B;struct Cyc_Absyn_Exp**_T8C;struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_T8D;void**_T8E;long _T8F;struct Cyc_Absyn_Exp**_T90;struct Cyc_Absyn_Exp*_T91;unsigned _T92;struct Cyc_List_List*_T93;void*_T94;struct Cyc_Absyn_Exp*_T95;long _T96;struct Cyc_Tc_TcContext*_T97;struct Cyc_Tcenv_Tenv*_T98;struct Cyc_List_List*_T99;void*_T9A;struct Cyc_Absyn_Switch_clause*_T9B;struct Cyc_Absyn_Pat*_T9C;void**_T9D;struct Cyc_Absyn_Exp*_T9E;struct Cyc_Tcpat_TcPatResult*_T9F;struct Cyc_List_List*_TA0;struct Cyc_List_List*_TA1;struct Cyc_Tcpat_TcPatResult*_TA2;struct Cyc_Tc_TcContext*_TA3;struct Cyc_Tcenv_Tenv*_TA4;struct Cyc_List_List*_TA5;struct Cyc_List_List*_TA6;void*_TA7;struct Cyc_Absyn_Switch_clause*_TA8;struct Cyc_Absyn_Pat*_TA9;void**_TAA;struct Cyc_Absyn_Exp*_TAB;struct Cyc_Tcpat_TcPatResult*_TAC;struct _tuple1*_TAD;struct Cyc_Tcpat_TcPatResult*_TAE;struct _tuple1*_TAF;struct _tuple1 _TB0;struct Cyc_List_List*_TB1;struct Cyc_Tcpat_TcPatResult*_TB2;struct Cyc_List_List*_TB3;struct _tuple1 _TB4;struct Cyc_List_List*_TB5;struct Cyc_List_List*_TB6;struct Cyc_List_List*_TB7;struct Cyc_Tcpat_TcPatResult*_TB8;struct _tuple1*_TB9;const struct _CycFn*_TBA;struct Cyc_Tcpat_TcPatResult*_TBB;struct _tuple1*_TBC;struct _tuple1 _TBD;struct Cyc_List_List*_TBE;struct Cyc_Tcenv_Tenv*_TBF;struct Cyc_List_List*_TC0;struct Cyc_List_List*_TC1;struct Cyc_List_List*_TC2;struct Cyc_List_List*_TC3;struct Cyc_List_List*_TC4;void*_TC5;struct Cyc_Absyn_Switch_clause*_TC6;struct Cyc_List_List*_TC7;void*_TC8;struct Cyc_Absyn_Switch_clause*_TC9;struct Cyc_List_List*_TCA;void*_TCB;struct Cyc_Absyn_Switch_clause*_TCC;unsigned _TCD;void*_TCE;struct Cyc_Absyn_Pat*_TCF;void*_TD0;void*_TD1;enum Cyc_Absyn_Coercion _TD2;int _TD3;struct Cyc_Warn_String_Warn_Warg_struct _TD4;struct Cyc_Warn_Typ_Warn_Warg_struct _TD5;struct Cyc_Warn_String_Warn_Warg_struct _TD6;struct Cyc_Warn_TypOpt_Warn_Warg_struct _TD7;struct Cyc_Absyn_Pat*_TD8;struct Cyc_List_List*_TD9;void*_TDA;struct Cyc_Absyn_Switch_clause*_TDB;unsigned _TDC;struct _fat_ptr _TDD;struct Cyc_Tcenv_Tenv*_TDE;struct Cyc_Absyn_Pat*_TDF;struct Cyc_Tcpat_TcPatResult*_TE0;struct Cyc_Tcpat_TcPatResult*_TE1;struct Cyc_List_List*_TE2;void*_TE3;struct Cyc_Absyn_Switch_clause*_TE4;struct Cyc_Core_Opt*_TE5;struct Cyc_Tcpat_TcPatResult _TE6;struct Cyc_Tc_TcContext*_TE7;struct Cyc_List_List*_TE8;void*_TE9;struct Cyc_Absyn_Switch_clause*_TEA;unsigned _TEB;struct Cyc_Tcenv_Tenv*_TEC;struct Cyc_Tcpat_TcPatResult _TED;struct Cyc_List_List*_TEE;void*_TEF;struct Cyc_Absyn_Switch_clause*_TF0;struct Cyc_Absyn_Stmt*_TF1;struct Cyc_List_List*_TF2;void*_TF3;struct Cyc_Absyn_Switch_clause*_TF4;struct Cyc_Absyn_Exp*_TF5;struct Cyc_List_List*_TF6;struct Cyc_Absyn_Stmt*_TF7;unsigned _TF8;struct Cyc_Tcenv_Tenv*_TF9;struct Cyc_List_List*_TFA;void**_TFB;struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*_TFC;struct Cyc_List_List**_TFD;struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*_TFE;void**_TFF;struct Cyc_Absyn_Stmt*_T100;struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T101;struct Cyc_Absyn_Stmt*_T102;void*_T103;struct Cyc_Absyn_Stmt*_T104;unsigned _T105;struct Cyc_Absyn_Stmt*_T106;unsigned _T107;void*_T108;struct Cyc_Absyn_Stmt*_T109;unsigned _T10A;struct Cyc_Absyn_Stmt*_T10B;const struct _CycFn*_T10C;struct Cyc_List_List**_T10D;struct Cyc_List_List*_T10E;long _T10F;struct _tuple2*_T110;struct _tuple2*_T111;struct _fat_ptr*_T112;struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T113;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T114;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T115;void*_T116;void*_T117;struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*_T118;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T119;void*_T11A;void*_T11B;struct Cyc_Absyn_Exp*_T11C;struct Cyc_Absyn_Switch_clause*_T11D;struct Cyc_Absyn_Switch_clause*_T11E;struct Cyc_Absyn_Switch_clause*_T11F;struct Cyc_Absyn_Switch_clause*_T120;struct Cyc_Absyn_Switch_clause*_T121;struct Cyc_List_List**_T122;struct Cyc_List_List**_T123;struct Cyc_List_List*_T124;struct Cyc_List_List*_T125;struct Cyc_Absyn_Switch_clause*_T126;struct _fat_ptr _T127;struct Cyc_List_List**_T128;long _T129;struct Cyc_Tc_TcContext*_T12A;struct Cyc_Tcenv_Tenv*_T12B;struct Cyc_List_List*_T12C;void*_T12D;struct Cyc_Absyn_Switch_clause*_T12E;struct Cyc_Absyn_Pat*_T12F;void**_T130;struct Cyc_Tcpat_TcPatResult*_T131;struct Cyc_List_List*_T132;struct Cyc_List_List*_T133;struct Cyc_Tcpat_TcPatResult*_T134;struct Cyc_Tc_TcContext*_T135;struct Cyc_Tcenv_Tenv*_T136;struct Cyc_List_List*_T137;struct Cyc_List_List*_T138;void*_T139;struct Cyc_Absyn_Switch_clause*_T13A;struct Cyc_Absyn_Pat*_T13B;void**_T13C;struct Cyc_Tcpat_TcPatResult*_T13D;struct _tuple1*_T13E;struct Cyc_Tcpat_TcPatResult*_T13F;struct _tuple1*_T140;struct _tuple1 _T141;struct Cyc_List_List*_T142;struct Cyc_Tcpat_TcPatResult*_T143;struct Cyc_List_List*_T144;struct _tuple1 _T145;struct Cyc_List_List*_T146;struct Cyc_List_List*_T147;struct Cyc_List_List*_T148;struct Cyc_Tcpat_TcPatResult*_T149;struct _tuple1*_T14A;const struct _CycFn*_T14B;struct Cyc_Tcpat_TcPatResult*_T14C;struct _tuple1*_T14D;struct _tuple1 _T14E;struct Cyc_List_List*_T14F;struct Cyc_Tcenv_Tenv*_T150;struct Cyc_List_List*_T151;struct Cyc_List_List*_T152;struct Cyc_List_List*_T153;struct Cyc_List_List*_T154;struct Cyc_List_List*_T155;void*_T156;struct Cyc_Absyn_Switch_clause*_T157;struct Cyc_List_List*_T158;void*_T159;struct Cyc_Absyn_Switch_clause*_T15A;struct Cyc_List_List*_T15B;void*_T15C;struct Cyc_Absyn_Switch_clause*_T15D;unsigned _T15E;void*_T15F;struct Cyc_Absyn_Pat*_T160;void*_T161;void*_T162;enum Cyc_Absyn_Coercion _T163;int _T164;struct Cyc_Warn_String_Warn_Warg_struct _T165;struct Cyc_Warn_Typ_Warn_Warg_struct _T166;struct Cyc_Warn_String_Warn_Warg_struct _T167;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T168;struct Cyc_Absyn_Pat*_T169;struct Cyc_List_List*_T16A;void*_T16B;struct Cyc_Absyn_Switch_clause*_T16C;unsigned _T16D;struct _fat_ptr _T16E;struct Cyc_Tcenv_Tenv*_T16F;struct Cyc_Absyn_Pat*_T170;struct Cyc_Tcpat_TcPatResult*_T171;struct Cyc_Tcpat_TcPatResult*_T172;struct Cyc_List_List*_T173;void*_T174;struct Cyc_Absyn_Switch_clause*_T175;struct Cyc_Core_Opt*_T176;struct Cyc_Tcpat_TcPatResult _T177;struct Cyc_Tc_TcContext*_T178;struct Cyc_List_List*_T179;void*_T17A;struct Cyc_Absyn_Switch_clause*_T17B;unsigned _T17C;struct Cyc_Tcenv_Tenv*_T17D;struct Cyc_Tcpat_TcPatResult _T17E;struct Cyc_List_List*_T17F;void*_T180;struct Cyc_Absyn_Switch_clause*_T181;struct Cyc_Absyn_Stmt*_T182;struct Cyc_List_List*_T183;void*_T184;struct Cyc_Absyn_Switch_clause*_T185;struct Cyc_Absyn_Exp*_T186;struct Cyc_List_List*_T187;struct Cyc_Absyn_Stmt*_T188;unsigned _T189;struct Cyc_Tcenv_Tenv*_T18A;struct Cyc_List_List**_T18B;struct Cyc_List_List*_T18C;void**_T18D;struct Cyc_Tcenv_Tenv*_T18E;long _T18F;struct Cyc_Absyn_Stmt*_T190;unsigned _T191;struct Cyc_Tcenv_Tenv*_T192;struct Cyc_Absyn_Decl*_T193;int*_T194;unsigned _T195;struct Cyc_Absyn_Vardecl*_T196;struct Cyc_Absyn_Vardecl*_T197;void**_T198;enum Cyc_Absyn_Scope _T199;int _T19A;struct Cyc_Absyn_Vardecl*_T19B;struct Cyc_Warn_String_Warn_Warg_struct _T19C;struct Cyc_Absyn_Decl*_T19D;unsigned _T19E;struct _fat_ptr _T19F;void**_T1A0;void*_T1A1;long _T1A2;int*_T1A3;unsigned _T1A4;long _T1A5;struct Cyc_Absyn_Vardecl*_T1A6;struct Cyc_Absyn_Vardecl*_T1A7;struct Cyc_Absyn_Exp*_T1A8;struct Cyc_Absyn_ArrayInfo _T1A9;struct Cyc_Absyn_Exp*_T1AA;struct Cyc_Absyn_Vardecl*_T1AB;struct Cyc_Absyn_Exp*_T1AC;int*_T1AD;unsigned _T1AE;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T1AF;union Cyc_Absyn_Cnst _T1B0;struct _union_Cnst_Wstring_c _T1B1;unsigned _T1B2;union Cyc_Absyn_Cnst _T1B3;struct _union_Cnst_String_c _T1B4;struct _fat_ptr _T1B5;unsigned _T1B6;union Cyc_Absyn_Cnst _T1B7;struct _union_Cnst_Wstring_c _T1B8;int _T1B9;unsigned _T1BA;struct Cyc_Absyn_Vardecl*_T1BB;struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T1BC;struct Cyc_List_List*_T1BD;long _T1BE;struct Cyc_Tc_TcContext*_T1BF;struct Cyc_Absyn_Stmt*_T1C0;unsigned _T1C1;struct Cyc_Tcenv_Tenv*_T1C2;struct Cyc_List_List*_T1C3;struct Cyc_Absyn_Kind*_T1C4;struct Cyc_Absyn_Kind*_T1C5;long _T1C6;void*_T1C7;struct Cyc_Absyn_Vardecl*_T1C8;struct Cyc_Absyn_Stmt*_T1C9;unsigned _T1CA;struct Cyc_Absyn_Vardecl*_T1CB;struct Cyc_Absyn_Tqual _T1CC;long _T1CD;void*_T1CE;enum Cyc_Absyn_Scope _T1CF;int _T1D0;enum Cyc_Absyn_Scope _T1D1;int _T1D2;struct Cyc_Warn_String_Warn_Warg_struct _T1D3;struct Cyc_Absyn_Decl*_T1D4;unsigned _T1D5;struct _fat_ptr _T1D6;struct Cyc_Tc_TcContext*_T1D7;struct Cyc_Tcenv_Tenv*_T1D8;void**_T1D9;struct Cyc_Absyn_Exp*_T1DA;long _T1DB;long _T1DC;struct Cyc_Warn_String_Warn_Warg_struct _T1DD;struct Cyc_Absyn_Decl*_T1DE;unsigned _T1DF;struct _fat_ptr _T1E0;struct Cyc_List_List*_T1E1;struct Cyc_Absyn_Exp*_T1E2;void*_T1E3;long _T1E4;struct Cyc_Warn_Vardecl_Warn_Warg_struct _T1E5;struct Cyc_Warn_String_Warn_Warg_struct _T1E6;struct Cyc_Warn_Typ_Warn_Warg_struct _T1E7;struct Cyc_Warn_String_Warn_Warg_struct _T1E8;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T1E9;struct Cyc_Absyn_Exp*_T1EA;struct Cyc_Absyn_Decl*_T1EB;unsigned _T1EC;struct _fat_ptr _T1ED;void*_T1EE;struct Cyc_Absyn_Exp*_T1EF;void*_T1F0;void*_T1F1;struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_T1F2;struct Cyc_Core_Opt**_T1F3;struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_T1F4;struct Cyc_Absyn_Exp**_T1F5;struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_T1F6;void**_T1F7;struct Cyc_Absyn_Pat*_T1F8;int*_T1F9;unsigned _T1FA;long _T1FB;struct Cyc_Absyn_Exp**_T1FC;struct Cyc_Absyn_Exp*_T1FD;void*_T1FE;struct Cyc_Tc_TcContext*_T1FF;struct Cyc_Tcenv_Tenv*_T200;struct Cyc_Absyn_Pat*_T201;void**_T202;struct Cyc_Absyn_Exp*_T203;struct Cyc_Core_Opt**_T204;struct Cyc_Core_Opt*_T205;struct Cyc_Tcpat_TcPatResult _T206;struct Cyc_Absyn_Pat*_T207;void*_T208;struct Cyc_Absyn_Exp*_T209;void*_T20A;long _T20B;struct Cyc_List_List*_T20C;struct Cyc_Absyn_Exp*_T20D;void*_T20E;long _T20F;struct Cyc_Warn_String_Warn_Warg_struct _T210;struct Cyc_Warn_Typ_Warn_Warg_struct _T211;struct Cyc_Warn_String_Warn_Warg_struct _T212;struct Cyc_Warn_Typ_Warn_Warg_struct _T213;struct Cyc_Absyn_Decl*_T214;unsigned _T215;struct _fat_ptr _T216;struct Cyc_Tcenv_Tenv*_T217;struct Cyc_Absyn_Pat*_T218;struct Cyc_Tcpat_TcPatResult*_T219;struct Cyc_Tcpat_TcPatResult*_T21A;struct Cyc_Absyn_Pat*_T21B;unsigned _T21C;struct Cyc_Tcenv_Tenv*_T21D;struct Cyc_Absyn_Pat*_T21E;void**_T21F;struct Cyc_Tc_TcContext*_T220;struct Cyc_Absyn_Stmt*_T221;unsigned _T222;struct Cyc_Tcenv_Tenv*_T223;struct Cyc_Tcpat_TcPatResult _T224;struct Cyc_Absyn_Stmt*_T225;struct Cyc_List_List*_T226;void*_T227;struct Cyc_Absyn_Vardecl*_T228;struct Cyc_Tc_TcContext*_T229;struct Cyc_Absyn_Stmt*_T22A;unsigned _T22B;struct Cyc_Tcenv_Tenv*_T22C;struct Cyc_List_List*_T22D;struct Cyc_Absyn_Kind*_T22E;struct Cyc_Absyn_Kind*_T22F;struct Cyc_List_List*_T230;void*_T231;struct Cyc_Absyn_Vardecl*_T232;void*_T233;struct Cyc_List_List*_T234;struct Cyc_Absyn_Stmt*_T235;struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T236;struct Cyc_Absyn_Stmt*_T237;void*_T238;struct Cyc_Absyn_Stmt*_T239;unsigned _T23A;struct Cyc_Absyn_Stmt*_T23B;unsigned _T23C;void*_T23D;struct Cyc_Absyn_Stmt*_T23E;unsigned _T23F;struct Cyc_Absyn_Stmt*_T240;struct Cyc_Absyn_Vardecl*_T241;struct Cyc_Absyn_Vardecl*_T242;void**_T243;struct Cyc_Absyn_Vardecl*_T244;void**_T245;void**_T246;struct Cyc_Absyn_Exp*_T247;unsigned long long _T248;struct _tuple2*_T249;struct Cyc_List_List*_T24A;struct _fat_ptr*_T24B;struct _fat_ptr _T24C;struct _tuple2*_T24D;struct _fat_ptr*_T24E;struct Cyc_Core_Opt*_T24F;struct Cyc_Absyn_Kind*_T250;struct Cyc_Core_Opt*_T251;struct Cyc_Absyn_Kind*_T252;struct Cyc_Core_Opt*_T253;struct Cyc_Absyn_Kind*_T254;union Cyc_Absyn_AggrInfo _T255;struct Cyc_List_List*_T256;struct _fat_ptr _T257;void*_T258;void*_T259;void*_T25A;struct Cyc_Absyn_Tqual _T25B;void*_T25C;void*_T25D;struct Cyc_Tc_TcContext*_T25E;struct Cyc_Absyn_Stmt*_T25F;unsigned _T260;struct Cyc_Tcenv_Tenv*_T261;struct Cyc_List_List*_T262;struct Cyc_Absyn_Kind*_T263;struct Cyc_Absyn_Kind*_T264;void*_T265;struct Cyc_Tc_TcContext*_T266;struct Cyc_Tcenv_Tenv*_T267;void**_T268;struct Cyc_Absyn_Exp*_T269;long _T26A;struct Cyc_List_List*_T26B;struct Cyc_Absyn_Exp*_T26C;void*_T26D;long _T26E;struct Cyc_Warn_String_Warn_Warg_struct _T26F;struct Cyc_Warn_Typ_Warn_Warg_struct _T270;struct Cyc_Warn_String_Warn_Warg_struct _T271;struct Cyc_Warn_Typ_Warn_Warg_struct _T272;struct Cyc_Absyn_Stmt*_T273;unsigned _T274;struct _fat_ptr _T275;long _T276;struct Cyc_Warn_String_Warn_Warg_struct _T277;struct Cyc_Absyn_Stmt*_T278;unsigned _T279;struct _fat_ptr _T27A;void**_T27B;struct Cyc_Absyn_VarType_Absyn_Type_struct*_T27C;struct Cyc_Absyn_Stmt*_T27D;unsigned _T27E;struct Cyc_Tcenv_Tenv*_T27F;struct Cyc_List_List*_T280;struct Cyc_Tc_TcContext*_T281;struct Cyc_Absyn_Stmt*_T282;unsigned _T283;struct Cyc_Tcenv_Tenv*_T284;struct Cyc_List_List*_T285;struct Cyc_Absyn_Kind*_T286;struct Cyc_Absyn_Kind*_T287;void**_T288;void*_T289;void**_T28A;void*_T28B;void*_T28C;long _T28D;struct _fat_ptr _T28E;struct _fat_ptr _T28F;struct Cyc_Absyn_Fndecl*_T290;enum Cyc_Absyn_Scope _T291;int _T292;struct Cyc_Warn_String_Warn_Warg_struct _T293;struct Cyc_Absyn_Decl*_T294;unsigned _T295;struct _fat_ptr _T296;struct Cyc_Absyn_Decl*_T297;unsigned _T298;struct Cyc_Absyn_Fndecl*_T299;struct Cyc_Absyn_FnInfo _T29A;struct Cyc_List_List*_T29B;struct Cyc_Tc_TcContext*_T29C;struct Cyc_Absyn_Decl*_T29D;unsigned _T29E;struct Cyc_Tcenv_Tenv*_T29F;struct Cyc_Absyn_Fndecl*_T2A0;struct Cyc_Absyn_Fndecl*_T2A1;void*_T2A2;struct Cyc_Absyn_Fndecl*_T2A3;struct Cyc_Absyn_FnInfo _T2A4;struct Cyc_List_List*_T2A5;struct Cyc_Absyn_Vardecl*_T2A6;struct Cyc_Absyn_Fndecl*_T2A7;struct Cyc_Absyn_Vardecl*_T2A8;struct Cyc_Absyn_Fndecl*_T2A9;struct Cyc_Absyn_Vardecl*_T2AA;struct Cyc_Absyn_Vardecl*_T2AB;struct Cyc_Absyn_Vardecl*_T2AC;void*_T2AD;void*_T2AE;void*_T2AF;struct Cyc_Absyn_Tqual _T2B0;void*_T2B1;void*_T2B2;struct Cyc_Absyn_Vardecl*_T2B3;struct Cyc_Absyn_Vardecl*_T2B4;struct Cyc_Absyn_Vardecl*_T2B5;struct Cyc_Absyn_Vardecl*_T2B6;struct Cyc_Absyn_Vardecl*_T2B7;struct Cyc_Absyn_Fndecl*_T2B8;struct Cyc_Absyn_Stmt*_T2B9;struct Cyc_Absyn_Vardecl*_T2BA;struct Cyc_Absyn_Fndecl*_T2BB;struct Cyc_Tcenv_Tenv*_T2BC;struct Cyc_Tcenv_Fenv*_T2BD;struct Cyc_Tcenv_Tenv*_T2BE;struct Cyc_Absyn_Decl*_T2BF;unsigned _T2C0;struct Cyc_Tcenv_Fenv*_T2C1;struct Cyc_Absyn_Fndecl*_T2C2;struct Cyc_Tc_TcContext*_T2C3;struct Cyc_Tcenv_Tenv*_T2C4;struct Cyc_Absyn_Fndecl*_T2C5;struct Cyc_Absyn_Stmt*_T2C6;struct Cyc_Tcenv_Tenv*_T2C7;struct Cyc_Warn_String_Warn_Warg_struct _T2C8;struct Cyc_Warn_String_Warn_Warg_struct _T2C9;struct Cyc_Warn_String_Warn_Warg_struct _T2CA;struct _fat_ptr _T2CB;_T0= s0;{
void*_T2CC=_T0->r;struct Cyc_Absyn_Decl*_T2CD;struct Cyc_Absyn_Stmt*_T2CE;struct Cyc_Absyn_Stmt*_T2CF;struct Cyc_Absyn_Exp*_T2D0;void*_T2D1;void*_T2D2;void*_T2D3;_T1= (int*)_T2CC;_T2= *_T1;switch(_T2){case 0:
# 144
 return;case 1:{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_T2D4=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_T2CC;_T2D3= _T2D4->f1;}{struct Cyc_Absyn_Exp*e=_T2D3;
# 147
Cyc_Tcexp_tcExp(ctx,te,0,e);_T3= 
Cyc_Tcenv_in_stmt_exp(te);if(_T3)goto _TL2A;else{goto _TL2C;}
_TL2C: Cyc_Tcstmt_simplify_unused_result_exp(e);goto _TL2B;_TL2A: _TL2B:
 return;}case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T2D4=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T2CC;_T2D3= _T2D4->f1;_T2D2= _T2D4->f2;}{struct Cyc_Absyn_Stmt*s1=_T2D3;struct Cyc_Absyn_Stmt*s2=_T2D2;
# 153
Cyc_Tcstmt_tcStmt(ctx,te,s1,1);
Cyc_Tcstmt_tcStmt(ctx,te,s2,1);
return;}case 3:{struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T2D4=(struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_T2CC;_T2D3= _T2D4->f1;}{struct Cyc_Absyn_Exp*eopt=_T2D3;
# 158
void*t=Cyc_Tcenv_return_typ(te);
if(eopt!=0)goto _TL2D;_T4= 
Cyc_Tcutil_is_void_type(t);if(_T4)goto _TL2F;else{goto _TL31;}
_TL31: _T5= Cyc_Tcutil_is_any_float_type(t);if(_T5)goto _TL34;else{goto _TL35;}_TL35: _T6= Cyc_Tcutil_is_any_int_type(t);if(_T6)goto _TL34;else{goto _TL32;}
_TL34:{struct Cyc_Warn_String_Warn_Warg_struct _T2D4;_T2D4.tag= 0;({__typeof__(_tag_fat("should return a value of type ",sizeof(char),31U))_T2D5=_tag_fat("should return a value of type ",sizeof(char),31U);_T2D4.f1= _T2D5;});_T7= _T2D4;}{struct Cyc_Warn_String_Warn_Warg_struct _T2D4=_T7;{struct Cyc_Warn_Typ_Warn_Warg_struct _T2D5;_T2D5.tag= 2;_T2D5.f1= t;_T8= _T2D5;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T2D5=_T8;void*_T2D6[2];_T2D6[0]= & _T2D4;_T2D6[1]= & _T2D5;_T9= s0;_TA= _T9->loc;_TB= _tag_fat(_T2D6,sizeof(void*),2);Cyc_Warn_warn2(_TA,_TB);}}goto _TL33;
# 164
_TL32:{struct Cyc_Warn_String_Warn_Warg_struct _T2D4;_T2D4.tag= 0;({__typeof__(_tag_fat("must return a value of type ",sizeof(char),29U))_T2D5=_tag_fat("must return a value of type ",sizeof(char),29U);_T2D4.f1= _T2D5;});_TC= _T2D4;}{struct Cyc_Warn_String_Warn_Warg_struct _T2D4=_TC;{struct Cyc_Warn_Typ_Warn_Warg_struct _T2D5;_T2D5.tag= 2;_T2D5.f1= t;_TD= _T2D5;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T2D5=_TD;void*_T2D6[2];_T2D6[0]= & _T2D4;_T2D6[1]= & _T2D5;_TE= s0;_TF= _TE->loc;_T10= _tag_fat(_T2D6,sizeof(void*),2);Cyc_Warn_err2(_TF,_T10);}}_TL33: goto _TL30;_TL2F: _TL30:
# 166
 return;_TL2D: _T11= ctx;_T12= te;_T13= & t;_T14= eopt;
# 169
Cyc_Tcexp_tcExp(_T11,_T12,_T13,_T14);_T15= 
Cyc_Tcenv_curr_aquals_bounds(te);_T16= eopt;_T17= t;_T18= Cyc_Tcutil_coerce_arg(_T15,_T16,_T17,0);if(_T18)goto _TL36;else{goto _TL38;}
_TL38:{struct Cyc_Warn_String_Warn_Warg_struct _T2D4;_T2D4.tag= 0;({__typeof__(_tag_fat("returns value of type ",sizeof(char),23U))_T2D5=_tag_fat("returns value of type ",sizeof(char),23U);_T2D4.f1= _T2D5;});_T19= _T2D4;}{struct Cyc_Warn_String_Warn_Warg_struct _T2D4=_T19;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T2D5;_T2D5.tag= 3;_T1B= eopt;_T2D5.f1= _T1B->topt;_T1A= _T2D5;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T2D5=_T1A;{struct Cyc_Warn_String_Warn_Warg_struct _T2D6;_T2D6.tag= 0;({__typeof__(_tag_fat(" but requires ",sizeof(char),15U))_T2D7=_tag_fat(" but requires ",sizeof(char),15U);_T2D6.f1= _T2D7;});_T1C= _T2D6;}{struct Cyc_Warn_String_Warn_Warg_struct _T2D6=_T1C;{struct Cyc_Warn_Typ_Warn_Warg_struct _T2D7;_T2D7.tag= 2;_T2D7.f1= t;_T1D= _T2D7;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T2D7=_T1D;void*_T2D8[4];_T2D8[0]= & _T2D4;_T2D8[1]= & _T2D5;_T2D8[2]= & _T2D6;_T2D8[3]= & _T2D7;_T1E= s0;_T1F= _T1E->loc;_T20= _tag_fat(_T2D8,sizeof(void*),4);Cyc_Warn_err2(_T1F,_T20);}}}}
Cyc_Unify_explain_failure();goto _TL37;_TL36: _TL37: _T21= eopt;_T22= _T21->loc;_T23= 
# 174
Cyc_Tcenv_curr_aquals_bounds(te);_T24= t;_T25= eopt;Cyc_Tcexp_check_consume(_T22,_T23,_T24,_T25);
return;}case 4:{struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*_T2D4=(struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*)_T2CC;_T2D3= _T2D4->f1;_T2D2= _T2D4->f2;_T2D1= _T2D4->f3;}{struct Cyc_Absyn_Exp*e=_T2D3;struct Cyc_Absyn_Stmt*s1=_T2D2;struct Cyc_Absyn_Stmt*s2=_T2D1;_T26= ctx;_T27= te;_T28= e;_T29= 
# 178
_tag_fat("if statement",sizeof(char),13U);Cyc_Tcexp_tcTest(_T26,_T27,_T28,_T29);
Cyc_Tcstmt_tcStmt(ctx,te,s1,1);
Cyc_Tcstmt_tcStmt(ctx,te,s2,1);
return;}case 5:{struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*_T2D4=(struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*)_T2CC;_T2A= _T2D4->f1;_T2D3= _T2A.f0;_T2B= _T2D4->f1;_T2D2= _T2B.f1;_T2D1= _T2D4->f2;}{struct Cyc_Absyn_Exp*e=_T2D3;struct Cyc_Absyn_Stmt*cont_s=_T2D2;struct Cyc_Absyn_Stmt*s=_T2D1;_T2C= ctx;_T2D= te;_T2E= e;_T2F= 
# 184
_tag_fat("while loop",sizeof(char),11U);Cyc_Tcexp_tcTest(_T2C,_T2D,_T2E,_T2F);
Cyc_Tcstmt_tcStmt(ctx,te,s,1);
return;}case 9:{struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*_T2D4=(struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*)_T2CC;_T2D3= _T2D4->f1;_T30= _T2D4->f2;_T2D2= _T30.f0;_T31= _T2D4->f2;_T2D1= _T31.f1;_T32= _T2D4->f3;_T2D0= _T32.f0;_T33= _T2D4->f3;_T2CF= _T33.f1;_T2CE= _T2D4->f4;}{struct Cyc_Absyn_Exp*e1=_T2D3;struct Cyc_Absyn_Exp*e2=_T2D2;struct Cyc_Absyn_Stmt*guard_s=_T2D1;struct Cyc_Absyn_Exp*e3=_T2D0;struct Cyc_Absyn_Stmt*cont_s=_T2CF;struct Cyc_Absyn_Stmt*s=_T2CE;
# 189
Cyc_Tcexp_tcExp(ctx,te,0,e1);_T34= ctx;_T35= te;_T36= e2;_T37= 
_tag_fat("for loop",sizeof(char),9U);Cyc_Tcexp_tcTest(_T34,_T35,_T36,_T37);
Cyc_Tcstmt_tcStmt(ctx,te,s,1);
Cyc_Tcexp_tcExp(ctx,te,0,e3);
Cyc_Tcstmt_simplify_unused_result_exp(e3);
return;}case 14:{struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*_T2D4=(struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*)_T2CC;_T2D3= _T2D4->f1;_T38= _T2D4->f2;_T2D2= _T38.f0;_T39= _T2D4->f2;_T2D1= _T39.f1;}{struct Cyc_Absyn_Stmt*s=_T2D3;struct Cyc_Absyn_Exp*e=_T2D2;struct Cyc_Absyn_Stmt*cont_s=_T2D1;
# 197
Cyc_Tcstmt_tcStmt(ctx,te,s,1);_T3A= ctx;_T3B= te;_T3C= e;_T3D= 
_tag_fat("do loop",sizeof(char),8U);Cyc_Tcexp_tcTest(_T3A,_T3B,_T3C,_T3D);
return;}case 6: goto _LL14;case 7: _LL14: goto _LL16;case 8: _LL16:
# 204
 return;case 13:{struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*_T2D4=(struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*)_T2CC;_T2D3= _T2D4->f1;_T2D2= _T2D4->f2;}{struct _fat_ptr*l=_T2D3;struct Cyc_Absyn_Stmt*s=_T2D2;
# 209
struct Cyc_Absyn_Tvar*tv;tv= _cycalloc(sizeof(struct Cyc_Absyn_Tvar));_T3E= tv;{struct _fat_ptr*_T2D4=_cycalloc(sizeof(struct _fat_ptr));{struct Cyc_String_pa_PrintArg_struct _T2D5;_T2D5.tag= 0;_T42= l;_T2D5.f1= *_T42;_T41= _T2D5;}{struct Cyc_String_pa_PrintArg_struct _T2D5=_T41;void*_T2D6[1];_T2D6[0]= & _T2D5;_T43= _tag_fat("`%s",sizeof(char),4U);_T44= _tag_fat(_T2D6,sizeof(void*),1);_T40= Cyc_aprintf(_T43,_T44);}*_T2D4= _T40;_T3F= (struct _fat_ptr*)_T2D4;}_T3E->name= _T3F;_T45= tv;({__typeof__(Cyc_Tcutil_new_tvar_id())_T2D4=Cyc_Tcutil_new_tvar_id();_T45->identity= _T2D4;});_T46= tv;_T47= & Cyc_Kinds_ek;_T48= (struct Cyc_Absyn_Kind*)_T47;
({__typeof__(Cyc_Kinds_kind_to_bound(_T48))_T2D4=Cyc_Kinds_kind_to_bound(_T48);_T46->kind= _T2D4;});_T49= tv;_T49->aquals_bound= 0;_T4A= ctx;_T4B= s0;_T4C= _T4B->loc;_T4D= te;_T4E= tv;_T4F= 
Cyc_Tcenv_new_named_block(_T4C,_T4D,_T4E);_T50= s;Cyc_Tcstmt_tcStmt(_T4A,_T4F,_T50,0);
return;}case 11:{struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*_T2D4=(struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*)_T2CC;_T2D3= _T2D4->f1;_T51= (struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*)_T2CC;_T52= & _T51->f2;_T2D2= (struct Cyc_Absyn_Switch_clause***)_T52;}{struct Cyc_List_List*es=_T2D3;struct Cyc_Absyn_Switch_clause***clauseopt=_T2D2;
# 215
const struct _tuple15*trip_opt=Cyc_Tcenv_process_fallthru(te,s0,clauseopt);
if(trip_opt!=0)goto _TL39;{struct Cyc_Warn_String_Warn_Warg_struct _T2D4;_T2D4.tag= 0;
({__typeof__(_tag_fat("fallthru in a last case",sizeof(char),24U))_T2D5=_tag_fat("fallthru in a last case",sizeof(char),24U);_T2D4.f1= _T2D5;});_T53= _T2D4;}{struct Cyc_Warn_String_Warn_Warg_struct _T2D4=_T53;void*_T2D5[1];_T2D5[0]= & _T2D4;_T54= s0;_T55= _T54->loc;_T56= _tag_fat(_T2D5,sizeof(void*),1);Cyc_Warn_err2(_T55,_T56);}
return;_TL39: _T57= trip_opt;{
# 220
struct _tuple15 _T2D4=*_T57;struct Cyc_List_List*_T2D5;struct Cyc_List_List*_T2D6;_T2D6= _T2D4.f1;_T2D5= _T2D4.f2;{struct Cyc_List_List*tvs=_T2D6;struct Cyc_List_List*ts_orig=_T2D5;_T58= & Cyc_Tcutil_make_inst_var__fn;_T59= 
Cyc_Tcenv_lookup_type_vars(te);_T5A= (void*)_T59;_T5B= tvs;{struct Cyc_List_List*instantiation=Cyc_List_map_c(_T58,_T5A,_T5B);_T5C= & Cyc_Tcutil_substitute__fn;_T5D= instantiation;_T5E= (void*)_T5D;_T5F= ts_orig;{
struct Cyc_List_List*ts=Cyc_List_map_c(_T5C,_T5E,_T5F);
_TL3E: if(ts!=0)goto _TL3F;else{goto _TL3D;}_TL3F: if(es!=0)goto _TL3C;else{goto _TL3D;}
# 225
_TL3C: _T60= ctx;_T61= te;_T62= es;_T63= _T62->hd;_T64= (struct Cyc_Absyn_Exp*)_T63;Cyc_Tcexp_tcExp(_T60,_T61,0,_T64);_T65= 
Cyc_Tcenv_curr_aquals_bounds(te);_T66= es;_T67= _T66->hd;_T68= (struct Cyc_Absyn_Exp*)_T67;_T69= ts;_T6A= _T69->hd;_T6B= Cyc_Tcutil_coerce_arg(_T65,_T68,_T6A,0);if(_T6B)goto _TL40;else{goto _TL42;}
_TL42:{struct Cyc_Warn_String_Warn_Warg_struct _T2D7;_T2D7.tag= 0;({__typeof__(_tag_fat("fallthru argument has type ",sizeof(char),28U))_T2D8=_tag_fat("fallthru argument has type ",sizeof(char),28U);_T2D7.f1= _T2D8;});_T6C= _T2D7;}{struct Cyc_Warn_String_Warn_Warg_struct _T2D7=_T6C;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T2D8;_T2D8.tag= 3;_T6E= es;_T6F= _T6E->hd;_T70= (struct Cyc_Absyn_Exp*)_T6F;_T2D8.f1= _T70->topt;_T6D= _T2D8;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T2D8=_T6D;{struct Cyc_Warn_String_Warn_Warg_struct _T2D9;_T2D9.tag= 0;
({__typeof__(_tag_fat("but pattern variable has type ",sizeof(char),31U))_T2DA=_tag_fat("but pattern variable has type ",sizeof(char),31U);_T2D9.f1= _T2DA;});_T71= _T2D9;}{struct Cyc_Warn_String_Warn_Warg_struct _T2D9=_T71;{struct Cyc_Warn_Typ_Warn_Warg_struct _T2DA;_T2DA.tag= 2;_T73= ts;_T2DA.f1= _T73->hd;_T72= _T2DA;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T2DA=_T72;void*_T2DB[4];_T2DB[0]= & _T2D7;_T2DB[1]= & _T2D8;_T2DB[2]= & _T2D9;_T2DB[3]= & _T2DA;_T74= s0;_T75= _T74->loc;_T76= _tag_fat(_T2DB,sizeof(void*),4);Cyc_Warn_err2(_T75,_T76);}}}}
Cyc_Unify_explain_failure();goto _TL41;_TL40: _TL41: _T77= es;_T78= _T77->hd;_T79= (struct Cyc_Absyn_Exp*)_T78;_T7A= _T79->loc;_T7B= 
# 231
Cyc_Tcenv_curr_aquals_bounds(te);_T7C= ts;_T7D= _T7C->hd;_T7E= es;_T7F= _T7E->hd;_T80= (struct Cyc_Absyn_Exp*)_T7F;Cyc_Tcexp_check_consume(_T7A,_T7B,_T7D,_T80);_T81= ts;
# 223
ts= _T81->tl;_T82= es;es= _T82->tl;goto _TL3E;_TL3D:
# 234
 if(es==0)goto _TL43;{struct Cyc_Warn_String_Warn_Warg_struct _T2D7;_T2D7.tag= 0;
({__typeof__(_tag_fat("too many arguments in explicit fallthru",sizeof(char),40U))_T2D8=_tag_fat("too many arguments in explicit fallthru",sizeof(char),40U);_T2D7.f1= _T2D8;});_T83= _T2D7;}{struct Cyc_Warn_String_Warn_Warg_struct _T2D7=_T83;void*_T2D8[1];_T2D8[0]= & _T2D7;_T84= s0;_T85= _T84->loc;_T86= _tag_fat(_T2D8,sizeof(void*),1);Cyc_Warn_err2(_T85,_T86);}goto _TL44;_TL43: _TL44:
 if(ts==0)goto _TL45;{struct Cyc_Warn_String_Warn_Warg_struct _T2D7;_T2D7.tag= 0;
({__typeof__(_tag_fat("too few arguments in explicit fallthru",sizeof(char),39U))_T2D8=_tag_fat("too few arguments in explicit fallthru",sizeof(char),39U);_T2D7.f1= _T2D8;});_T87= _T2D7;}{struct Cyc_Warn_String_Warn_Warg_struct _T2D7=_T87;void*_T2D8[1];_T2D8[0]= & _T2D7;_T88= s0;_T89= _T88->loc;_T8A= _tag_fat(_T2D8,sizeof(void*),1);Cyc_Warn_err2(_T89,_T8A);}goto _TL46;_TL45: _TL46:
 return;}}}}}case 10:{struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_T2D4=(struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*)_T2CC;_T8B= (struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*)_T2CC;_T8C= & _T8B->f1;_T2D3= (struct Cyc_Absyn_Exp**)_T8C;_T2D2= _T2D4->f2;_T8D= (struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*)_T2CC;_T8E= & _T8D->f3;_T2D1= (void**)_T8E;}{struct Cyc_Absyn_Exp**exp=_T2D3;struct Cyc_List_List*scs0=_T2D2;void**dtp=(void**)_T2D1;_T8F= 
# 242
Cyc_Tcstmt_make_var_exp(exp,s0);if(!_T8F)goto _TL47;
Cyc_Tcstmt_tcStmt(ctx,te,s0,new_block);
return;_TL47: _T90= exp;{
# 247
struct Cyc_Absyn_Exp*e=*_T90;
void*t=Cyc_Tcexp_tcExp(ctx,te,0,e);_T91= e;_T92= _T91->loc;_T93= 
# 250
Cyc_Tcenv_curr_aquals_bounds(te);_T94= t;_T95= e;Cyc_Tcexp_check_consume(_T92,_T93,_T94,_T95);{
# 254
struct Cyc_Tcpat_TcPatResult this_pattern;
struct Cyc_Tcpat_TcPatResult*next_pattern=0;
long first_case=1;{
struct Cyc_List_List*scs=scs0;_TL4C: if(scs!=0)goto _TL4A;else{goto _TL4B;}
_TL4A: _T96= first_case;if(!_T96)goto _TL4D;
first_case= 0;_T97= ctx;_T98= te;_T99= scs;_T9A= _T99->hd;_T9B= (struct Cyc_Absyn_Switch_clause*)_T9A;_T9C= _T9B->pattern;_T9D= & t;_T9E= e;
this_pattern= Cyc_Tcpat_tcPat(_T97,_T98,_T9C,_T9D,_T9E);goto _TL4E;
# 262
_TL4D: _T9F= _check_null(next_pattern);this_pattern= *_T9F;_TL4E: _TA0= scs;_TA1= _TA0->tl;
# 264
if(_TA1==0)goto _TL4F;{struct Cyc_Tcpat_TcPatResult*_T2D4=_cycalloc(sizeof(struct Cyc_Tcpat_TcPatResult));_TA3= ctx;_TA4= te;_TA5= scs;_TA6= _TA5->tl;_TA7= _TA6->hd;_TA8= (struct Cyc_Absyn_Switch_clause*)_TA7;_TA9= _TA8->pattern;_TAA= & t;_TAB= e;
({__typeof__(Cyc_Tcpat_tcPat(_TA3,_TA4,_TA9,_TAA,_TAB))_T2D5=Cyc_Tcpat_tcPat(_TA3,_TA4,_TA9,_TAA,_TAB);*_T2D4= _T2D5;});_TA2= (struct Cyc_Tcpat_TcPatResult*)_T2D4;}next_pattern= _TA2;_TAC= next_pattern;_TAD= _TAC->tvars_and_effconstr_opt;
if(_TAD==0)goto _TL51;_TAE= next_pattern;_TAF= _TAE->tvars_and_effconstr_opt;_TB0= *_TAF;_TB1= _TB0.f1;if(_TB1==0)goto _TL51;
# 268
te= Cyc_Tcenv_clear_fallthru(te);goto _TL52;
# 270
_TL51: _TB2= next_pattern;_TB3= _TB2->patvars;_TB4= Cyc_List_split(_TB3);_TB5= _TB4.f0;_TB6= Cyc_Tcutil_filter_nulls(_TB5);{struct Cyc_List_List*vs=Cyc_List_imp_rev(_TB6);_TB8= next_pattern;_TB9= _TB8->tvars_and_effconstr_opt;
if(_TB9!=0)goto _TL53;_TB7= 0;goto _TL54;_TL53: _TBA= & Cyc_Core_fst__fn;_TBB= next_pattern;_TBC= _TBB->tvars_and_effconstr_opt;_TBD= *_TBC;_TBE= _TBD.f0;_TB7= 
# 273
Cyc_List_map(_TBA,_TBE);_TL54: {
# 271
struct Cyc_List_List*new_tvs=_TB7;_TBF= te;_TC0= new_tvs;_TC1= vs;_TC2= scs;_TC3= _TC2->tl;_TC4= 
# 274
_check_null(_TC3);_TC5= _TC4->hd;_TC6= (struct Cyc_Absyn_Switch_clause*)_TC5;te= Cyc_Tcenv_set_fallthru(_TBF,_TC0,_TC1,_TC6);}}_TL52: goto _TL50;
# 277
_TL4F: te= Cyc_Tcenv_clear_fallthru(te);_TL50: _TC7= scs;_TC8= _TC7->hd;_TC9= (struct Cyc_Absyn_Switch_clause*)_TC8;{
# 279
struct Cyc_Absyn_Pat*p=_TC9->pattern;_TCA= scs;_TCB= _TCA->hd;_TCC= (struct Cyc_Absyn_Switch_clause*)_TCB;_TCD= _TCC->loc;_TCE= t;_TCF= p;_TD0= _TCF->topt;_TD1= 
_check_null(_TD0);{enum Cyc_Absyn_Coercion _c=Cyc_Subtype_coercible_exact(_TCD,_TCE,_TD1);_TD2= _c;_TD3= (int)_TD2;
if(_TD3!=0)goto _TL55;{struct Cyc_Warn_String_Warn_Warg_struct _T2D4;_T2D4.tag= 0;
# 283
({__typeof__(_tag_fat("switch on type ",sizeof(char),16U))_T2D5=_tag_fat("switch on type ",sizeof(char),16U);_T2D4.f1= _T2D5;});_TD4= _T2D4;}{struct Cyc_Warn_String_Warn_Warg_struct _T2D4=_TD4;{struct Cyc_Warn_Typ_Warn_Warg_struct _T2D5;_T2D5.tag= 2;_T2D5.f1= t;_TD5= _T2D5;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T2D5=_TD5;{struct Cyc_Warn_String_Warn_Warg_struct _T2D6;_T2D6.tag= 0;({__typeof__(_tag_fat(" but case expects type ",sizeof(char),24U))_T2D7=_tag_fat(" but case expects type ",sizeof(char),24U);_T2D6.f1= _T2D7;});_TD6= _T2D6;}{struct Cyc_Warn_String_Warn_Warg_struct _T2D6=_TD6;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T2D7;_T2D7.tag= 3;_TD8= p;_T2D7.f1= _TD8->topt;_TD7= _T2D7;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T2D7=_TD7;void*_T2D8[4];_T2D8[0]= & _T2D4;_T2D8[1]= & _T2D5;_T2D8[2]= & _T2D6;_T2D8[3]= & _T2D7;_TD9= scs;_TDA= _TD9->hd;_TDB= (struct Cyc_Absyn_Switch_clause*)_TDA;_TDC= _TDB->loc;_TDD= _tag_fat(_T2D8,sizeof(void*),4);Cyc_Warn_err2(_TDC,_TDD);}}}}
Cyc_Unify_explain_failure();goto _TL56;
# 286
_TL55: _TDE= te;_TDF= p;_TE0= & this_pattern;_TE1= (struct Cyc_Tcpat_TcPatResult*)_TE0;Cyc_Tcpat_check_pat_regions(_TDE,_TDF,_TE1);_TL56: _TE2= scs;_TE3= _TE2->hd;_TE4= (struct Cyc_Absyn_Switch_clause*)_TE3;{struct Cyc_Core_Opt*_T2D4=_cycalloc(sizeof(struct Cyc_Core_Opt));_TE6= this_pattern;
# 288
_T2D4->v= _TE6.patvars;_TE5= (struct Cyc_Core_Opt*)_T2D4;}_TE4->pat_vars= _TE5;_TE7= ctx;_TE8= scs;_TE9= _TE8->hd;_TEA= (struct Cyc_Absyn_Switch_clause*)_TE9;_TEB= _TEA->loc;_TEC= te;_TED= this_pattern;_TEE= scs;_TEF= _TEE->hd;_TF0= (struct Cyc_Absyn_Switch_clause*)_TEF;_TF1= _TF0->body;_TF2= scs;_TF3= _TF2->hd;_TF4= (struct Cyc_Absyn_Switch_clause*)_TF3;_TF5= _TF4->where_clause;
Cyc_Tcstmt_pattern_synth(_TE7,_TEB,_TEC,_TED,_TF1,_TF5,1);}}_TF6= scs;
# 257
scs= _TF6->tl;goto _TL4C;_TL4B:;}_TF7= s0;_TF8= _TF7->loc;_TF9= te;_TFA= scs0;_TFB= dtp;
# 291
Cyc_Tcpat_check_switch_exhaustive(_TF8,_TF9,_TFA,_TFB);
return;}}}case 15:{struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*_T2D4=(struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*)_T2CC;_T2CF= _T2D4->f1;_TFC= (struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*)_T2CC;_TFD= & _TFC->f2;_T2D3= (struct Cyc_List_List**)_TFD;_TFE= (struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*)_T2CC;_TFF= & _TFE->f3;_T2D2= (void**)_TFF;}{struct Cyc_Absyn_Stmt*s=_T2CF;struct Cyc_List_List**scs0=(struct Cyc_List_List**)_T2D3;void**dtp=(void**)_T2D2;_T100= s;{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T2D4=_cycalloc(sizeof(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct));_T2D4->tag= 2;_T102= s;_T103= _T102->r;_T104= s;_T105= _T104->loc;
# 299
({__typeof__(Cyc_Absyn_new_stmt(_T103,_T105))_T2D5=Cyc_Absyn_new_stmt(_T103,_T105);_T2D4->f1= _T2D5;});_T106= s;_T107= _T106->loc;({__typeof__(Cyc_Absyn_skip_stmt(_T107))_T2D5=Cyc_Absyn_skip_stmt(_T107);_T2D4->f2= _T2D5;});_T101= (struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T2D4;}_T108= (void*)_T101;_T109= s;_T10A= _T109->loc;_T10B= Cyc_Absyn_new_stmt(_T108,_T10A);_T100->r= _T10B->r;
Cyc_Tcstmt_tcStmt(ctx,te,s,1);_T10C= & Cyc_Tcstmt_is_case_default__fn;_T10D= scs0;_T10E= *_T10D;_T10F= 
# 302
Cyc_List_exists(_T10C,_T10E);if(_T10F)goto _TL57;else{goto _TL59;}
# 304
_TL59:{struct _tuple2*def_v;def_v= _cycalloc(sizeof(struct _tuple2));_T110= def_v;({__typeof__(Cyc_Absyn_Loc_n())_T2D4=Cyc_Absyn_Loc_n();_T110->f0= _T2D4;});_T111= def_v;{struct _fat_ptr*_T2D4=_cycalloc(sizeof(struct _fat_ptr));({__typeof__(_tag_fat("exn",sizeof(char),4U))_T2D5=_tag_fat("exn",sizeof(char),4U);*_T2D4= _T2D5;});_T112= (struct _fat_ptr*)_T2D4;}_T111->f1= _T112;{
struct Cyc_Absyn_Vardecl*vd=Cyc_Absyn_new_vardecl(0U,def_v,Cyc_Absyn_void_type,0,0);{struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T2D4=_cycalloc(sizeof(struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct));_T2D4->tag= 1;
_T2D4->f1= vd;_T114= & Cyc_Absyn_Wild_p_val;_T115= (struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*)_T114;_T116= (void*)_T115;({__typeof__(Cyc_Absyn_new_pat(_T116,0U))_T2D5=Cyc_Absyn_new_pat(_T116,0U);_T2D4->f2= _T2D5;});_T113= (struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T2D4;}_T117= (void*)_T113;{struct Cyc_Absyn_Pat*def_pat=Cyc_Absyn_new_pat(_T117,0U);{struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*_T2D4=_cycalloc(sizeof(struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct));_T2D4->tag= 11;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T2D5=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T2D5->tag= 4;
_T2D5->f1= vd;_T119= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T2D5;}_T11A= (void*)_T119;({__typeof__(Cyc_Absyn_varb_exp(_T11A,0U))_T2D5=Cyc_Absyn_varb_exp(_T11A,0U);_T2D4->f1= _T2D5;});_T2D4->f2= 1;_T118= (struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*)_T2D4;}_T11B= (void*)_T118;_T11C= Cyc_Absyn_new_exp(_T11B,0U);{struct Cyc_Absyn_Stmt*def_stmt=Cyc_Absyn_exp_stmt(_T11C,0U);
struct Cyc_Absyn_Switch_clause*def_clause;def_clause= _cycalloc(sizeof(struct Cyc_Absyn_Switch_clause));_T11D= def_clause;_T11D->pattern= def_pat;_T11E= def_clause;_T11E->pat_vars= 0;_T11F= def_clause;_T11F->where_clause= 0;_T120= def_clause;_T120->body= def_stmt;_T121= def_clause;_T121->loc= 0U;_T122= scs0;_T123= scs0;_T124= *_T123;{void*_T2D4[1];_T126= def_clause;_T2D4[0]= (void*)_T126;_T127= _tag_fat(_T2D4,sizeof(void*),1);_T125= Cyc_List_list(_T127);}
({__typeof__(Cyc_List_append(_T124,_T125))_T2D4=Cyc_List_append(_T124,_T125);*_T122= _T2D4;});}}}}goto _TL58;_TL57: _TL58: {
# 315
void*exception_type=Cyc_Absyn_exn_type();
struct Cyc_Tcpat_TcPatResult this_pattern;
struct Cyc_Tcpat_TcPatResult*next_pattern=0;
long first_case=1;_T128= scs0;{
struct Cyc_List_List*scs=*_T128;_TL5D: if(scs!=0)goto _TL5B;else{goto _TL5C;}
_TL5B: _T129= first_case;if(!_T129)goto _TL5E;
first_case= 0;_T12A= ctx;_T12B= te;_T12C= scs;_T12D= _T12C->hd;_T12E= (struct Cyc_Absyn_Switch_clause*)_T12D;_T12F= _T12E->pattern;_T130= & exception_type;
this_pattern= Cyc_Tcpat_tcPat(_T12A,_T12B,_T12F,_T130,0);goto _TL5F;
# 324
_TL5E: _T131= _check_null(next_pattern);this_pattern= *_T131;_TL5F: _T132= scs;_T133= _T132->tl;
# 326
if(_T133==0)goto _TL60;{struct Cyc_Tcpat_TcPatResult*_T2D4=_cycalloc(sizeof(struct Cyc_Tcpat_TcPatResult));_T135= ctx;_T136= te;_T137= scs;_T138= _T137->tl;_T139= _T138->hd;_T13A= (struct Cyc_Absyn_Switch_clause*)_T139;_T13B= _T13A->pattern;_T13C= & exception_type;
({__typeof__(Cyc_Tcpat_tcPat(_T135,_T136,_T13B,_T13C,0))_T2D5=Cyc_Tcpat_tcPat(_T135,_T136,_T13B,_T13C,0);*_T2D4= _T2D5;});_T134= (struct Cyc_Tcpat_TcPatResult*)_T2D4;}next_pattern= _T134;_T13D= next_pattern;_T13E= _T13D->tvars_and_effconstr_opt;
if(_T13E==0)goto _TL62;_T13F= next_pattern;_T140= _T13F->tvars_and_effconstr_opt;_T141= *_T140;_T142= _T141.f1;if(_T142==0)goto _TL62;
# 330
te= Cyc_Tcenv_clear_fallthru(te);goto _TL63;
# 332
_TL62: _T143= next_pattern;_T144= _T143->patvars;_T145= Cyc_List_split(_T144);_T146= _T145.f0;_T147= Cyc_Tcutil_filter_nulls(_T146);{struct Cyc_List_List*vs=Cyc_List_imp_rev(_T147);_T149= next_pattern;_T14A= _T149->tvars_and_effconstr_opt;
if(_T14A!=0)goto _TL64;_T148= 0;goto _TL65;_TL64: _T14B= & Cyc_Core_fst__fn;_T14C= next_pattern;_T14D= _T14C->tvars_and_effconstr_opt;_T14E= *_T14D;_T14F= _T14E.f0;_T148= 
# 335
Cyc_List_map(_T14B,_T14F);_TL65: {
# 333
struct Cyc_List_List*new_tvs=_T148;_T150= te;_T151= new_tvs;_T152= vs;_T153= scs;_T154= _T153->tl;_T155= 
# 336
_check_null(_T154);_T156= _T155->hd;_T157= (struct Cyc_Absyn_Switch_clause*)_T156;te= Cyc_Tcenv_set_fallthru(_T150,_T151,_T152,_T157);}}_TL63: goto _TL61;
# 339
_TL60: te= Cyc_Tcenv_clear_fallthru(te);_TL61: _T158= scs;_T159= _T158->hd;_T15A= (struct Cyc_Absyn_Switch_clause*)_T159;{
# 341
struct Cyc_Absyn_Pat*p=_T15A->pattern;_T15B= scs;_T15C= _T15B->hd;_T15D= (struct Cyc_Absyn_Switch_clause*)_T15C;_T15E= _T15D->loc;_T15F= exception_type;_T160= p;_T161= _T160->topt;_T162= 
_check_null(_T161);{enum Cyc_Absyn_Coercion _c=Cyc_Subtype_coercible_exact(_T15E,_T15F,_T162);_T163= _c;_T164= (int)_T163;
if(_T164!=0)goto _TL66;{struct Cyc_Warn_String_Warn_Warg_struct _T2D4;_T2D4.tag= 0;
# 345
({__typeof__(_tag_fat("switch on type ",sizeof(char),16U))_T2D5=_tag_fat("switch on type ",sizeof(char),16U);_T2D4.f1= _T2D5;});_T165= _T2D4;}{struct Cyc_Warn_String_Warn_Warg_struct _T2D4=_T165;{struct Cyc_Warn_Typ_Warn_Warg_struct _T2D5;_T2D5.tag= 2;_T2D5.f1= exception_type;_T166= _T2D5;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T2D5=_T166;{struct Cyc_Warn_String_Warn_Warg_struct _T2D6;_T2D6.tag= 0;({__typeof__(_tag_fat(" but case expects type ",sizeof(char),24U))_T2D7=_tag_fat(" but case expects type ",sizeof(char),24U);_T2D6.f1= _T2D7;});_T167= _T2D6;}{struct Cyc_Warn_String_Warn_Warg_struct _T2D6=_T167;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T2D7;_T2D7.tag= 3;_T169= p;
_T2D7.f1= _T169->topt;_T168= _T2D7;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T2D7=_T168;void*_T2D8[4];_T2D8[0]= & _T2D4;_T2D8[1]= & _T2D5;_T2D8[2]= & _T2D6;_T2D8[3]= & _T2D7;_T16A= scs;_T16B= _T16A->hd;_T16C= (struct Cyc_Absyn_Switch_clause*)_T16B;_T16D= _T16C->loc;_T16E= _tag_fat(_T2D8,sizeof(void*),4);Cyc_Warn_err2(_T16D,_T16E);}}}}
Cyc_Unify_explain_failure();goto _TL67;
# 349
_TL66: _T16F= te;_T170= p;_T171= & this_pattern;_T172= (struct Cyc_Tcpat_TcPatResult*)_T171;Cyc_Tcpat_check_pat_regions(_T16F,_T170,_T172);_TL67: _T173= scs;_T174= _T173->hd;_T175= (struct Cyc_Absyn_Switch_clause*)_T174;{struct Cyc_Core_Opt*_T2D4=_cycalloc(sizeof(struct Cyc_Core_Opt));_T177= this_pattern;
# 351
_T2D4->v= _T177.patvars;_T176= (struct Cyc_Core_Opt*)_T2D4;}_T175->pat_vars= _T176;_T178= ctx;_T179= scs;_T17A= _T179->hd;_T17B= (struct Cyc_Absyn_Switch_clause*)_T17A;_T17C= _T17B->loc;_T17D= te;_T17E= this_pattern;_T17F= scs;_T180= _T17F->hd;_T181= (struct Cyc_Absyn_Switch_clause*)_T180;_T182= _T181->body;_T183= scs;_T184= _T183->hd;_T185= (struct Cyc_Absyn_Switch_clause*)_T184;_T186= _T185->where_clause;
Cyc_Tcstmt_pattern_synth(_T178,_T17C,_T17D,_T17E,_T182,_T186,1);}}_T187= scs;
# 319
scs= _T187->tl;goto _TL5D;_TL5C:;}_T188= s0;_T189= _T188->loc;_T18A= te;_T18B= scs0;_T18C= *_T18B;_T18D= dtp;
# 354
Cyc_Tcpat_check_catch_overlap(_T189,_T18A,_T18C,_T18D);
return;}}default:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T2D4=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T2CC;_T2CD= _T2D4->f1;_T2CF= _T2D4->f2;}{struct Cyc_Absyn_Decl*d=_T2CD;struct Cyc_Absyn_Stmt*s=_T2CF;
# 358
struct _fat_ptr unimp_msg_part;_T18F= new_block;
if(!_T18F)goto _TL68;_T190= s0;_T191= _T190->loc;_T192= te;_T18E= Cyc_Tcenv_new_block(_T191,_T192);goto _TL69;_TL68: _T18E= te;_TL69: {struct Cyc_Tcenv_Tenv*_T2D4=_T18E;struct Cyc_Tcenv_Tenv*te=_T2D4;_T193= d;{
void*_T2D5=_T193->r;struct _tuple2*_T2D6;struct _fat_ptr*_T2D7;struct Cyc_Absyn_Fndecl*_T2D8;struct Cyc_Absyn_Exp*_T2D9;struct Cyc_Absyn_Vardecl*_T2DA;struct Cyc_Absyn_Tvar*_T2DB;struct Cyc_List_List*_T2DC;void*_T2DD;void*_T2DE;struct Cyc_Absyn_Pat*_T2DF;void*_T2E0;_T194= (int*)_T2D5;_T195= *_T194;switch(_T195){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T2E1=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T2D5;_T2E0= _T2E1->f1;}{struct Cyc_Absyn_Vardecl*vd=_T2E0;void*_T2E1;struct Cyc_Absyn_Exp*_T2E2;void*_T2E3;struct Cyc_Absyn_Tqual _T2E4;enum Cyc_Absyn_Scope _T2E5;_T196= vd;{struct Cyc_Absyn_Vardecl _T2E6=*_T196;_T2E5= _T2E6.sc;_T2E4= _T2E6.tq;_T2E3= _T2E6.type;_T2E2= _T2E6.initializer;_T197= vd;_T198= & _T197->rgn;_T2E1= (void**)_T198;}{enum Cyc_Absyn_Scope sc=_T2E5;struct Cyc_Absyn_Tqual tq=_T2E4;void*t=_T2E3;struct Cyc_Absyn_Exp*initializer=_T2E2;void**rgn_ptr=(void**)_T2E1;
# 363
void*curr_bl=Cyc_Tcenv_curr_rgn(te);
long is_local;_T199= sc;_T19A= (int)_T199;switch(_T19A){case Cyc_Absyn_Static: goto _LL4E;case Cyc_Absyn_Extern: _LL4E: goto _LL50;case Cyc_Absyn_ExternC: _LL50: _T19B= vd;
# 369
_T19B->escapes= 1;
is_local= 0;goto _LL4A;case Cyc_Absyn_Abstract:{struct Cyc_Warn_String_Warn_Warg_struct _T2E6;_T2E6.tag= 0;
# 373
({__typeof__(_tag_fat("bad abstract scope for local variable",sizeof(char),38U))_T2E7=_tag_fat("bad abstract scope for local variable",sizeof(char),38U);_T2E6.f1= _T2E7;});_T19C= _T2E6;}{struct Cyc_Warn_String_Warn_Warg_struct _T2E6=_T19C;void*_T2E7[1];_T2E7[0]= & _T2E6;_T19D= d;_T19E= _T19D->loc;_T19F= _tag_fat(_T2E7,sizeof(void*),1);Cyc_Warn_err2(_T19E,_T19F);}goto _LL54;case Cyc_Absyn_Register: _LL54: goto _LL56;case Cyc_Absyn_Public: _LL56: goto _LL58;default: _LL58:
# 378
 is_local= 1;goto _LL4A;}_LL4A: _T1A0= rgn_ptr;_T1A2= is_local;
# 382
if(!_T1A2)goto _TL6C;_T1A1= curr_bl;goto _TL6D;_TL6C: _T1A1= Cyc_Absyn_heap_rgn_type;_TL6D:*_T1A0= _T1A1;{
void*_T2E6=Cyc_Absyn_compress(t);struct Cyc_Absyn_ArrayInfo _T2E7;_T1A3= (int*)_T2E6;_T1A4= *_T1A3;switch(_T1A4){case 6: _T1A5= is_local;if(!_T1A5)goto _TL6F;_T1A6= vd;
# 386
_T1A6->escapes= 1;
sc= 3U;
is_local= 0;goto _LL59;_TL6F: goto _LL5E;case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T2E8=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T2E6;_T2E7= _T2E8->f1;}{struct Cyc_Absyn_ArrayInfo ai=_T2E7;_T1A7= vd;_T1A8= _T1A7->initializer;
# 392
if(_T1A8==0)goto _TL73;else{goto _TL74;}_TL74: _T1A9= ai;_T1AA= _T1A9.num_elts;if(_T1AA!=0)goto _TL73;else{goto _TL71;}
_TL73: goto _LL59;_TL71: {
struct Cyc_Absyn_Exp*len;_T1AB= vd;_T1AC= _T1AB->initializer;{
void*_T2E8=_T1AC->r;struct Cyc_List_List*_T2E9;struct Cyc_Absyn_Exp*_T2EA;struct _fat_ptr _T2EB;_T1AD= (int*)_T2E8;_T1AE= *_T1AD;switch(_T1AE){case 0: _T1AF= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T2E8;_T1B0= _T1AF->f1;_T1B1= _T1B0.Wstring_c;_T1B2= _T1B1.tag;switch(_T1B2){case 9:{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T2EC=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T2E8;_T1B3= _T2EC->f1;_T1B4= _T1B3.String_c;_T2EB= _T1B4.val;}{struct _fat_ptr s=_T2EB;_T1B5= s;_T1B6= 
# 397
_get_fat_size(_T1B5,sizeof(char));len= Cyc_Absyn_uint_exp(_T1B6,0U);goto _LL60;}case 10:{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T2EC=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T2E8;_T1B7= _T2EC->f1;_T1B8= _T1B7.Wstring_c;_T2EB= _T1B8.val;}{struct _fat_ptr s=_T2EB;
# 400
len= Cyc_Absyn_uint_exp(1U,0U);goto _LL60;}default: goto _LL6D;};case 26:{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T2EC=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T2E8;_T2EA= _T2EC->f2;}{struct Cyc_Absyn_Exp*e=_T2EA;_T2EA= e;goto _LL68;}case 27:{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T2EC=(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_T2E8;_T2EA= _T2EC->f1;}_LL68: {struct Cyc_Absyn_Exp*e=_T2EA;
# 405
len= e;goto _LL60;}case 35:{struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_T2EC=(struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*)_T2E8;_T2E9= _T2EC->f2;}{struct Cyc_List_List*es=_T2E9;_T2E9= es;goto _LL6C;}case 25:{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T2EC=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T2E8;_T2E9= _T2EC->f1;}_LL6C: {struct Cyc_List_List*es=_T2E9;_T1B9= 
# 410
Cyc_List_length(es);_T1BA= (unsigned)_T1B9;len= Cyc_Absyn_uint_exp(_T1BA,0U);goto _LL60;}default: _LL6D:
# 413
 len= 0;goto _LL60;}_LL60:;}
# 416
ai.num_elts= len;_T1BB= vd;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T2E8=_cycalloc(sizeof(struct Cyc_Absyn_ArrayType_Absyn_Type_struct));_T2E8->tag= 5;
_T2E8->f1= ai;_T1BC= (struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T2E8;}_T1BB->type= (void*)_T1BC;t= _T1BB->type;goto _LL59;}}default: _LL5E: goto _LL59;}_LL59:;}_T1BE= is_local;
# 425
if(_T1BE)goto _TL77;else{goto _TL79;}_TL79: _T1BD= 0;goto _TL78;_TL77: _T1BD= Cyc_Tcenv_lookup_type_vars(te);_TL78: {struct Cyc_List_List*bound_vars=_T1BD;
long allow_evars=is_local;_T1BF= ctx;_T1C0= s0;_T1C1= _T1C0->loc;_T1C2= te;_T1C3= bound_vars;_T1C4= & Cyc_Kinds_mk;_T1C5= (struct Cyc_Absyn_Kind*)_T1C4;_T1C6= allow_evars;_T1C7= t;
Cyc_Tctyp_check_type(_T1BF,_T1C1,_T1C2,_T1C3,_T1C5,_T1C6,1,_T1C7);_T1C8= vd;_T1C9= s0;_T1CA= _T1C9->loc;_T1CB= vd;_T1CC= _T1CB->tq;_T1CD= _T1CC.print_const;_T1CE= t;
({__typeof__(Cyc_Tcutil_extract_const_from_typedef(_T1CA,_T1CD,_T1CE))_T2E6=Cyc_Tcutil_extract_const_from_typedef(_T1CA,_T1CD,_T1CE);_T1C8->tq.real_const= _T2E6;});_T1CF= sc;_T1D0= (int)_T1CF;
if(_T1D0==3)goto _TL7C;else{goto _TL7D;}_TL7D: _T1D1= sc;_T1D2= (int)_T1D1;if(_T1D2==4)goto _TL7C;else{goto _TL7A;}
_TL7C:{struct Cyc_Warn_String_Warn_Warg_struct _T2E6;_T2E6.tag= 0;({__typeof__(_tag_fat("extern declarations are not yet supported within functions",sizeof(char),59U))_T2E7=_tag_fat("extern declarations are not yet supported within functions",sizeof(char),59U);_T2E6.f1= _T2E7;});_T1D3= _T2E6;}{struct Cyc_Warn_String_Warn_Warg_struct _T2E6=_T1D3;void*_T2E7[1];_T2E7[0]= & _T2E6;_T1D4= d;_T1D5= _T1D4->loc;_T1D6= _tag_fat(_T2E7,sizeof(void*),1);Cyc_Warn_err2(_T1D5,_T1D6);}goto _TL7B;_TL7A: _TL7B:
 if(initializer==0)goto _TL7E;_T1D7= ctx;_T1D8= te;_T1D9= & t;_T1DA= initializer;
Cyc_Tcexp_tcExpInitializer(_T1D7,_T1D8,_T1D9,_T1DA);_T1DB= is_local;
# 434
if(_T1DB)goto _TL80;else{goto _TL82;}_TL82: _T1DC= Cyc_Tcutil_is_const_exp(initializer);if(_T1DC)goto _TL80;else{goto _TL83;}
_TL83:{struct Cyc_Warn_String_Warn_Warg_struct _T2E6;_T2E6.tag= 0;
# 437
({__typeof__(_tag_fat("initializer for static variable needs to be a constant expression",sizeof(char),66U))_T2E7=_tag_fat("initializer for static variable needs to be a constant expression",sizeof(char),66U);_T2E6.f1= _T2E7;});_T1DD= _T2E6;}{struct Cyc_Warn_String_Warn_Warg_struct _T2E6=_T1DD;void*_T2E7[1];_T2E7[0]= & _T2E6;_T1DE= d;_T1DF= _T1DE->loc;_T1E0= _tag_fat(_T2E7,sizeof(void*),1);Cyc_Warn_err2(_T1DF,_T1E0);}goto _TL81;_TL80: _TL81: _T1E1= 
Cyc_Tcenv_curr_aquals_bounds(te);_T1E2= initializer;_T1E3= t;_T1E4= Cyc_Tcutil_coerce_assign(_T1E1,_T1E2,_T1E3);if(_T1E4)goto _TL84;else{goto _TL86;}
_TL86:{struct Cyc_Warn_Vardecl_Warn_Warg_struct _T2E6;_T2E6.tag= 11;_T2E6.f1= vd;_T1E5= _T2E6;}{struct Cyc_Warn_Vardecl_Warn_Warg_struct _T2E6=_T1E5;{struct Cyc_Warn_String_Warn_Warg_struct _T2E7;_T2E7.tag= 0;({__typeof__(_tag_fat(" was declared with type ",sizeof(char),25U))_T2E8=_tag_fat(" was declared with type ",sizeof(char),25U);_T2E7.f1= _T2E8;});_T1E6= _T2E7;}{struct Cyc_Warn_String_Warn_Warg_struct _T2E7=_T1E6;{struct Cyc_Warn_Typ_Warn_Warg_struct _T2E8;_T2E8.tag= 2;_T2E8.f1= t;_T1E7= _T2E8;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T2E8=_T1E7;{struct Cyc_Warn_String_Warn_Warg_struct _T2E9;_T2E9.tag= 0;({__typeof__(_tag_fat(" but initialized with type ",sizeof(char),28U))_T2EA=_tag_fat(" but initialized with type ",sizeof(char),28U);_T2E9.f1= _T2EA;});_T1E8= _T2E9;}{struct Cyc_Warn_String_Warn_Warg_struct _T2E9=_T1E8;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T2EA;_T2EA.tag= 3;_T1EA= initializer;
_T2EA.f1= _T1EA->topt;_T1E9= _T2EA;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T2EA=_T1E9;void*_T2EB[5];_T2EB[0]= & _T2E6;_T2EB[1]= & _T2E7;_T2EB[2]= & _T2E8;_T2EB[3]= & _T2E9;_T2EB[4]= & _T2EA;_T1EB= d;_T1EC= _T1EB->loc;_T1ED= _tag_fat(_T2EB,sizeof(void*),5);Cyc_Warn_err2(_T1EC,_T1ED);}}}}}_T1EE= t;_T1EF= initializer;_T1F0= _T1EF->topt;_T1F1= 
_check_null(_T1F0);Cyc_Unify_unify(_T1EE,_T1F1);
Cyc_Unify_explain_failure();goto _TL85;_TL84: _TL85: goto _TL7F;_TL7E: _TL7F:
# 445
 Cyc_Tcstmt_tcStmt(ctx,te,s,0);
return;}}}case 2:{struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_T2E1=(struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*)_T2D5;_T2DF= _T2E1->f1;_T1F2= (struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*)_T2D5;_T1F3= & _T1F2->f2;_T2E0= (struct Cyc_Core_Opt**)_T1F3;_T1F4= (struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*)_T2D5;_T1F5= & _T1F4->f3;_T2DE= (struct Cyc_Absyn_Exp**)_T1F5;_T1F6= (struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*)_T2D5;_T1F7= & _T1F6->f4;_T2DD= (void**)_T1F7;}{struct Cyc_Absyn_Pat*p=_T2DF;struct Cyc_Core_Opt**vds=(struct Cyc_Core_Opt**)_T2E0;struct Cyc_Absyn_Exp**exp=(struct Cyc_Absyn_Exp**)_T2DE;void**dtp=(void**)_T2DD;_T1F8= p;{
# 450
void*_T2E1=_T1F8->r;_T1F9= (int*)_T2E1;_T1FA= *_T1F9;switch(_T1FA){case 1: goto _LL73;case 2: _LL73: goto _LL75;case 14: _LL75: goto _LL6F;default: _T1FB= 
# 456
Cyc_Tcstmt_make_var_exp(exp,s0);if(!_T1FB)goto _TL88;
Cyc_Tcstmt_tcStmt(ctx,te,s0,new_block);
return;_TL88:;}_LL6F:;}_T1FC= exp;{
# 462
struct Cyc_Absyn_Exp*e=*_T1FC;
Cyc_Tcexp_tcExpInitializer(ctx,te,0,e);_T1FD= e;_T1FE= _T1FD->topt;{
# 465
void*pat_type=_check_null(_T1FE);_T1FF= ctx;_T200= te;_T201= p;_T202= & pat_type;_T203= e;{
# 467
struct Cyc_Tcpat_TcPatResult pat_res=Cyc_Tcpat_tcPat(_T1FF,_T200,_T201,_T202,_T203);_T204= vds;{struct Cyc_Core_Opt*_T2E1=_cycalloc(sizeof(struct Cyc_Core_Opt));_T206= pat_res;
_T2E1->v= _T206.patvars;_T205= (struct Cyc_Core_Opt*)_T2E1;}*_T204= _T205;_T207= p;_T208= _T207->topt;{
void*pt=_check_null(_T208);_T209= e;_T20A= _T209->topt;{
void*et=_check_null(_T20A);_T20B= 
Cyc_Unify_unify(pt,et);if(_T20B)goto _TL8A;else{goto _TL8C;}_TL8C: _T20C= Cyc_Tcenv_curr_aquals_bounds(te);_T20D= e;_T20E= pt;_T20F= Cyc_Tcutil_coerce_assign(_T20C,_T20D,_T20E);if(_T20F)goto _TL8A;else{goto _TL8D;}
_TL8D:{struct Cyc_Warn_String_Warn_Warg_struct _T2E1;_T2E1.tag= 0;({__typeof__(_tag_fat("pattern type ",sizeof(char),14U))_T2E2=_tag_fat("pattern type ",sizeof(char),14U);_T2E1.f1= _T2E2;});_T210= _T2E1;}{struct Cyc_Warn_String_Warn_Warg_struct _T2E1=_T210;{struct Cyc_Warn_Typ_Warn_Warg_struct _T2E2;_T2E2.tag= 2;_T2E2.f1= pt;_T211= _T2E2;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T2E2=_T211;{struct Cyc_Warn_String_Warn_Warg_struct _T2E3;_T2E3.tag= 0;({__typeof__(_tag_fat(" does not match definition type ",sizeof(char),33U))_T2E4=_tag_fat(" does not match definition type ",sizeof(char),33U);_T2E3.f1= _T2E4;});_T212= _T2E3;}{struct Cyc_Warn_String_Warn_Warg_struct _T2E3=_T212;{struct Cyc_Warn_Typ_Warn_Warg_struct _T2E4;_T2E4.tag= 2;_T2E4.f1= et;_T213= _T2E4;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T2E4=_T213;void*_T2E5[4];_T2E5[0]= & _T2E1;_T2E5[1]= & _T2E2;_T2E5[2]= & _T2E3;_T2E5[3]= & _T2E4;_T214= d;_T215= _T214->loc;_T216= _tag_fat(_T2E5,sizeof(void*),4);Cyc_Warn_err2(_T215,_T216);}}}}
Cyc_Unify_unify(pt,et);
Cyc_Unify_explain_failure();goto _TL8B;
# 476
_TL8A: _T217= te;_T218= p;_T219= & pat_res;_T21A= (struct Cyc_Tcpat_TcPatResult*)_T219;Cyc_Tcpat_check_pat_regions(_T217,_T218,_T21A);_TL8B: _T21B= p;_T21C= _T21B->loc;_T21D= te;_T21E= p;_T21F= dtp;
Cyc_Tcpat_check_let_pat_exhaustive(_T21C,_T21D,_T21E,_T21F);_T220= ctx;_T221= s0;_T222= _T221->loc;_T223= te;_T224= pat_res;_T225= s;
Cyc_Tcstmt_pattern_synth(_T220,_T222,_T223,_T224,_T225,0,0);
return;}}}}}}case 3:{struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*_T2E1=(struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*)_T2D5;_T2DC= _T2E1->f1;}{struct Cyc_List_List*vds=_T2DC;
# 482
void*curr_bl=Cyc_Tcenv_curr_rgn(te);
_TL91: if(vds!=0)goto _TL8F;else{goto _TL90;}
_TL8F: _T226= vds;_T227= _T226->hd;_T228= (struct Cyc_Absyn_Vardecl*)_T227;_T228->rgn= curr_bl;_T229= ctx;_T22A= s0;_T22B= _T22A->loc;_T22C= te;_T22D= 
Cyc_Tcenv_lookup_type_vars(te);_T22E= & Cyc_Kinds_mk;_T22F= (struct Cyc_Absyn_Kind*)_T22E;_T230= vds;_T231= _T230->hd;_T232= (struct Cyc_Absyn_Vardecl*)_T231;_T233= _T232->type;Cyc_Tctyp_check_type(_T229,_T22B,_T22C,_T22D,_T22F,1,1,_T233);_T234= vds;
# 483
vds= _T234->tl;goto _TL91;_TL90:
# 488
 Cyc_Tcstmt_tcStmt(ctx,te,s,0);
return;}case 4:{struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*_T2E1=(struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*)_T2D5;_T2DB= _T2E1->f1;_T2DA= _T2E1->f2;_T2D9= _T2E1->f3;}{struct Cyc_Absyn_Tvar*tv=_T2DB;struct Cyc_Absyn_Vardecl*vd=_T2DA;struct Cyc_Absyn_Exp*open_exp_opt=_T2D9;_T235= s;{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T2E1=_cycalloc(sizeof(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct));_T2E1->tag= 2;_T237= s;_T238= _T237->r;_T239= s;_T23A= _T239->loc;
# 494
({__typeof__(Cyc_Absyn_new_stmt(_T238,_T23A))_T2E2=Cyc_Absyn_new_stmt(_T238,_T23A);_T2E1->f1= _T2E2;});_T23B= s;_T23C= _T23B->loc;({__typeof__(Cyc_Absyn_skip_stmt(_T23C))_T2E2=Cyc_Absyn_skip_stmt(_T23C);_T2E1->f2= _T2E2;});_T236= (struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T2E1;}_T23D= (void*)_T236;_T23E= s;_T23F= _T23E->loc;_T240= Cyc_Absyn_new_stmt(_T23D,_T23F);_T235->r= _T240->r;{
struct Cyc_Tcenv_Tenv*te2=te;void*_T2E1;void*_T2E2;_T241= vd;{struct Cyc_Absyn_Vardecl _T2E3=*_T241;_T242= vd;_T243= & _T242->type;_T2E2= (void**)_T243;_T244= vd;_T245= & _T244->rgn;_T2E1= (void**)_T245;}{void**t=(void**)_T2E2;void**rgn_ptr=(void**)_T2E1;
# 497
void*curr_bl=Cyc_Tcenv_curr_rgn(te);_T246= rgn_ptr;
*_T246= curr_bl;{
void*rgn_typ;_T247= open_exp_opt;_T248= (unsigned long long)_T247;
if(!_T248)goto _TL92;{
# 503
struct _tuple2*drname;drname= _cycalloc(sizeof(struct _tuple2));_T249= drname;{void*_T2E3[1];{struct _fat_ptr*_T2E4=_cycalloc(sizeof(struct _fat_ptr));({__typeof__(_tag_fat("Core",sizeof(char),5U))_T2E5=_tag_fat("Core",sizeof(char),5U);*_T2E4= _T2E5;});_T24B= (struct _fat_ptr*)_T2E4;}_T2E3[0]= (void*)_T24B;_T24C= _tag_fat(_T2E3,sizeof(void*),1);_T24A= Cyc_List_list(_T24C);}({__typeof__(Cyc_Absyn_Abs_n(_T24A,0))_T2E3=Cyc_Absyn_Abs_n(_T24A,0);_T249->f0= _T2E3;});_T24D= drname;{struct _fat_ptr*_T2E3=_cycalloc(sizeof(struct _fat_ptr));({__typeof__(_tag_fat("DynamicRegion",sizeof(char),14U))_T2E4=_tag_fat("DynamicRegion",sizeof(char),14U);*_T2E3= _T2E4;});_T24E= (struct _fat_ptr*)_T2E3;}_T24D->f1= _T24E;{struct Cyc_Core_Opt*_T2E3=_cycalloc(sizeof(struct Cyc_Core_Opt));_T250= & Cyc_Kinds_ek;
_T2E3->v= (struct Cyc_Absyn_Kind*)_T250;_T24F= (struct Cyc_Core_Opt*)_T2E3;}{void*outer_rgn=Cyc_Absyn_new_evar(_T24F,0);{struct Cyc_Core_Opt*_T2E3=_cycalloc(sizeof(struct Cyc_Core_Opt));_T252= & Cyc_Kinds_ek;
_T2E3->v= (struct Cyc_Absyn_Kind*)_T252;_T251= (struct Cyc_Core_Opt*)_T2E3;}rgn_typ= Cyc_Absyn_new_evar(_T251,0);{struct Cyc_Core_Opt*_T2E3=_cycalloc(sizeof(struct Cyc_Core_Opt));_T254= & Cyc_Kinds_aqk;
_T2E3->v= (struct Cyc_Absyn_Kind*)_T254;_T253= (struct Cyc_Core_Opt*)_T2E3;}{void*aq=Cyc_Absyn_new_evar(_T253,0);_T255= 
Cyc_Absyn_UnknownAggr(0U,drname,0);{void*_T2E3[1];_T2E3[0]= rgn_typ;_T257= _tag_fat(_T2E3,sizeof(void*),1);_T256= Cyc_List_list(_T257);}{void*dr_type=Cyc_Absyn_aggr_type(_T255,_T256);_T258= dr_type;_T259= outer_rgn;_T25A= aq;_T25B= 
Cyc_Absyn_empty_tqual(0U);_T25C= Cyc_Absyn_false_type;_T25D= Cyc_Absyn_false_type;{void*exp_type=Cyc_Absyn_at_type(_T258,_T259,_T25A,_T25B,_T25C,_T25D);_T25E= ctx;_T25F= s0;_T260= _T25F->loc;_T261= te;_T262= 
Cyc_Tcenv_lookup_type_vars(te);_T263= & Cyc_Kinds_mk;_T264= (struct Cyc_Absyn_Kind*)_T263;_T265= exp_type;Cyc_Tctyp_check_type(_T25E,_T260,_T261,_T262,_T264,1,0,_T265);_T266= ctx;_T267= te;_T268= & exp_type;_T269= open_exp_opt;{
void*key_typ=Cyc_Tcexp_tcExp(_T266,_T267,_T268,_T269);_T26A= 
Cyc_Unify_unify(exp_type,key_typ);if(_T26A)goto _TL94;else{goto _TL96;}_TL96: _T26B= 
Cyc_Tcenv_curr_aquals_bounds(te);_T26C= open_exp_opt;_T26D= exp_type;_T26E= Cyc_Tcutil_coerce_assign(_T26B,_T26C,_T26D);
# 511
if(_T26E)goto _TL94;else{goto _TL97;}
# 513
_TL97:{struct Cyc_Warn_String_Warn_Warg_struct _T2E3;_T2E3.tag= 0;({__typeof__(_tag_fat("expected ",sizeof(char),10U))_T2E4=_tag_fat("expected ",sizeof(char),10U);_T2E3.f1= _T2E4;});_T26F= _T2E3;}{struct Cyc_Warn_String_Warn_Warg_struct _T2E3=_T26F;{struct Cyc_Warn_Typ_Warn_Warg_struct _T2E4;_T2E4.tag= 2;_T2E4.f1= exp_type;_T270= _T2E4;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T2E4=_T270;{struct Cyc_Warn_String_Warn_Warg_struct _T2E5;_T2E5.tag= 0;({__typeof__(_tag_fat(" but found ",sizeof(char),12U))_T2E6=_tag_fat(" but found ",sizeof(char),12U);_T2E5.f1= _T2E6;});_T271= _T2E5;}{struct Cyc_Warn_String_Warn_Warg_struct _T2E5=_T271;{struct Cyc_Warn_Typ_Warn_Warg_struct _T2E6;_T2E6.tag= 2;_T2E6.f1= key_typ;_T272= _T2E6;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T2E6=_T272;void*_T2E7[4];_T2E7[0]= & _T2E3;_T2E7[1]= & _T2E4;_T2E7[2]= & _T2E5;_T2E7[3]= & _T2E6;_T273= s0;_T274= _T273->loc;_T275= _tag_fat(_T2E7,sizeof(void*),4);Cyc_Warn_err2(_T274,_T275);}}}}goto _TL95;_TL94: _TL95: _T276= 
# 516
Cyc_Tcutil_is_aliasable_qual(aq);if(!_T276)goto _TL98;{struct Cyc_Warn_String_Warn_Warg_struct _T2E3;_T2E3.tag= 0;
({__typeof__(_tag_fat("open is allowed only on unique or reference-counted keys",sizeof(char),57U))_T2E4=_tag_fat("open is allowed only on unique or reference-counted keys",sizeof(char),57U);_T2E3.f1= _T2E4;});_T277= _T2E3;}{struct Cyc_Warn_String_Warn_Warg_struct _T2E3=_T277;void*_T2E4[1];_T2E4[0]= & _T2E3;_T278= s0;_T279= _T278->loc;_T27A= _tag_fat(_T2E4,sizeof(void*),1);Cyc_Warn_err2(_T279,_T27A);}goto _TL99;_TL98: _TL99: _T27B= t;
({__typeof__(Cyc_Absyn_rgn_handle_type(rgn_typ))_T2E3=Cyc_Absyn_rgn_handle_type(rgn_typ);*_T27B= _T2E3;});
te2= Cyc_Tcenv_add_region(te2,rgn_typ,1,0);}}}}}}goto _TL93;
# 521
_TL92:{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T2E3=_cycalloc(sizeof(struct Cyc_Absyn_VarType_Absyn_Type_struct));_T2E3->tag= 2;_T2E3->f1= tv;_T27C= (struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T2E3;}rgn_typ= (void*)_T27C;_T27D= s0;_T27E= _T27D->loc;_T27F= te2;{struct Cyc_List_List*_T2E3=_cycalloc(sizeof(struct Cyc_List_List));
_T2E3->hd= tv;_T2E3->tl= 0;_T280= (struct Cyc_List_List*)_T2E3;}te2= Cyc_Tcenv_add_type_vars(_T27E,_T27F,_T280);
te2= Cyc_Tcenv_add_region(te2,rgn_typ,0,1);_TL93: _T281= ctx;_T282= s0;_T283= _T282->loc;_T284= te;_T285= 
# 525
Cyc_Tcenv_lookup_type_vars(te2);_T286= & Cyc_Kinds_bk;_T287= (struct Cyc_Absyn_Kind*)_T286;_T288= t;_T289= *_T288;Cyc_Tctyp_check_type(_T281,_T283,_T284,_T285,_T287,1,0,_T289);_T28A= t;_T28B= *_T28A;_T28C= 
Cyc_Absyn_rgn_handle_type(rgn_typ);_T28D= Cyc_Unify_unify(_T28B,_T28C);if(_T28D)goto _TL9A;else{goto _TL9C;}
_TL9C: _T28E= _tag_fat("region stmt: type of region handle is wrong!",sizeof(char),45U);_T28F= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T28E,_T28F);goto _TL9B;_TL9A: _TL9B:
 Cyc_Tcstmt_tcStmt(ctx,te2,s,0);
return;}}}}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T2E1=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T2D5;_T2D8= _T2E1->f1;}{struct Cyc_Absyn_Fndecl*fd=_T2D8;_T290= fd;_T291= _T290->sc;_T292= (int)_T291;
# 532
if(_T292==2)goto _TL9D;{struct Cyc_Warn_String_Warn_Warg_struct _T2E1;_T2E1.tag= 0;
({__typeof__(_tag_fat("bad storage class for inner function",sizeof(char),37U))_T2E2=_tag_fat("bad storage class for inner function",sizeof(char),37U);_T2E1.f1= _T2E2;});_T293= _T2E1;}{struct Cyc_Warn_String_Warn_Warg_struct _T2E1=_T293;void*_T2E2[1];_T2E2[0]= & _T2E1;_T294= d;_T295= _T294->loc;_T296= _tag_fat(_T2E2,sizeof(void*),1);Cyc_Warn_err2(_T295,_T296);}goto _TL9E;_TL9D: _TL9E: _T297= d;_T298= _T297->loc;_T299= fd;_T29A= _T299->i;_T29B= _T29A.attributes;
Cyc_Atts_check_fndecl_atts(_T298,_T29B,1);_T29C= ctx;_T29D= d;_T29E= _T29D->loc;_T29F= te;_T2A0= fd;
Cyc_Tctyp_check_fndecl_valid_type(_T29C,_T29E,_T29F,_T2A0);{
void*t=Cyc_Tcutil_fndecl2type(fd);_T2A1= fd;_T2A2= t;_T2A3= fd;_T2A4= _T2A3->i;_T2A5= _T2A4.attributes;
({__typeof__(Cyc_Atts_transfer_fn_type_atts(_T2A2,_T2A5))_T2E1=Cyc_Atts_transfer_fn_type_atts(_T2A2,_T2A5);_T2A1->i.attributes= _T2E1;});{
void*curr_bl=Cyc_Tcenv_curr_rgn(te);
struct Cyc_Absyn_Vardecl*vd;vd= _cycalloc(sizeof(struct Cyc_Absyn_Vardecl));_T2A6= vd;_T2A7= fd;
_T2A6->sc= _T2A7->sc;_T2A8= vd;_T2A9= fd;
_T2A8->name= _T2A9->name;_T2AA= vd;
_T2AA->varloc= 0U;_T2AB= vd;
({__typeof__(Cyc_Absyn_const_tqual(0U))_T2E1=Cyc_Absyn_const_tqual(0U);_T2AB->tq= _T2E1;});_T2AC= vd;_T2AD= t;_T2AE= curr_bl;_T2AF= Cyc_Absyn_al_qual_type;_T2B0= 
Cyc_Absyn_empty_tqual(0U);_T2B1= Cyc_Absyn_false_type;_T2B2= Cyc_Absyn_false_type;({__typeof__(Cyc_Absyn_at_type(_T2AD,_T2AE,_T2AF,_T2B0,_T2B1,_T2B2))_T2E1=Cyc_Absyn_at_type(_T2AD,_T2AE,_T2AF,_T2B0,_T2B1,_T2B2);_T2AC->type= _T2E1;});_T2B3= vd;
_T2B3->initializer= 0;_T2B4= vd;
_T2B4->rgn= curr_bl;_T2B5= vd;
_T2B5->attributes= 0;_T2B6= vd;
_T2B6->escapes= 0;_T2B7= vd;_T2B8= fd;_T2B9= _T2B8->body;
_T2B7->is_proto= _T2B9!=0;_T2BA= vd;
_T2BA->rename= 0;_T2BB= fd;
_T2BB->fn_vardecl= vd;_T2BC= te;_T2BD= _T2BC->le;{
struct Cyc_Tcenv_Fenv*old_fenv=_check_null(_T2BD);_T2BE= te;_T2BF= d;_T2C0= _T2BF->loc;_T2C1= old_fenv;_T2C2= fd;
({__typeof__(Cyc_Tcenv_nested_fenv(_T2C0,_T2C1,_T2C2))_T2E1=Cyc_Tcenv_nested_fenv(_T2C0,_T2C1,_T2C2);_T2BE->le= _T2E1;});_T2C3= ctx;_T2C4= te;_T2C5= fd;_T2C6= _T2C5->body;
Cyc_Tcstmt_tcStmt(_T2C3,_T2C4,_T2C6,0);
Cyc_Tcenv_check_delayed_effects(te);
Cyc_Tcenv_check_delayed_constraints(te);_T2C7= te;
_T2C7->le= old_fenv;
Cyc_Tcstmt_tcStmt(ctx,te,s,0);
return;}}}}case 9:{struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*_T2E1=(struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*)_T2D5;_T2D7= _T2E1->f1;_T2DC= _T2E1->f2;}{struct _fat_ptr*n=_T2D7;struct Cyc_List_List*tds=_T2DC;
# 561
unimp_msg_part= _tag_fat("namespace",sizeof(char),10U);goto _LL24;}case 10:{struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*_T2E1=(struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*)_T2D5;_T2D6= _T2E1->f1;_T2DC= _T2E1->f2;}{struct _tuple2*q=_T2D6;struct Cyc_List_List*tds=_T2DC;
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
 unimp_msg_part= _tag_fat("__tempest_off__",sizeof(char),16U);goto _LL24;}_LL24:;}{struct Cyc_Warn_String_Warn_Warg_struct _T2D5;_T2D5.tag= 0;
# 597
({__typeof__(_tag_fat("tcStmt: nested ",sizeof(char),16U))_T2D6=_tag_fat("tcStmt: nested ",sizeof(char),16U);_T2D5.f1= _T2D6;});_T2C8= _T2D5;}{struct Cyc_Warn_String_Warn_Warg_struct _T2D5=_T2C8;{struct Cyc_Warn_String_Warn_Warg_struct _T2D6;_T2D6.tag= 0;_T2D6.f1= unimp_msg_part;_T2C9= _T2D6;}{struct Cyc_Warn_String_Warn_Warg_struct _T2D6=_T2C9;{struct Cyc_Warn_String_Warn_Warg_struct _T2D7;_T2D7.tag= 0;({__typeof__(_tag_fat(" declarations not allowed",sizeof(char),26U))_T2D8=_tag_fat(" declarations not allowed",sizeof(char),26U);_T2D7.f1= _T2D8;});_T2CA= _T2D7;}{struct Cyc_Warn_String_Warn_Warg_struct _T2D7=_T2CA;void*_T2D8[3];_T2D8[0]= & _T2D5;_T2D8[1]= & _T2D6;_T2D8[2]= & _T2D7;_T2CB= _tag_fat(_T2D8,sizeof(void*),3);Cyc_Warn_impos2(_T2CB);}}}}}};}}
# 608
static long Cyc_Tcstmt_check_catchall_handler(struct Cyc_Absyn_Stmt*b){struct Cyc_Absyn_Stmt*_T0;int*_T1;int _T2;struct Cyc_List_List*_T3;unsigned long long _T4;struct Cyc_List_List*_T5;void*_T6;struct Cyc_Absyn_Switch_clause*_T7;struct Cyc_Absyn_Pat*_T8;int*_T9;int _TA;struct Cyc_Absyn_Switch_clause*_TB;struct Cyc_Absyn_Stmt*_TC;long _TD;struct Cyc_List_List*_TE;long _TF;_T0= b;{
void*_T10=_T0->r;struct Cyc_List_List*_T11;_T1= (int*)_T10;_T2= *_T1;if(_T2!=15)goto _TL9F;{struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*_T12=(struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*)_T10;_T11= _T12->f2;}{struct Cyc_List_List*case_list=_T11;
# 611
long found_wild=0;
_TLA4: _T3= case_list;_T4= (unsigned long long)_T3;if(_T4)goto _TLA2;else{goto _TLA3;}
_TLA2: _T5= case_list;_T6= _T5->hd;{struct Cyc_Absyn_Switch_clause*clause=(struct Cyc_Absyn_Switch_clause*)_T6;_T7= clause;_T8= _T7->pattern;{
void*_T12=_T8->r;_T9= (int*)_T12;_TA= *_T9;if(_TA!=0)goto _TLA5;
# 616
found_wild= 1;goto _LL5;_TLA5: goto _LL5;_LL5:;}_TB= clause;_TC= _TB->body;_TD= 
# 621
Cyc_Tcstmt_ensure_no_throw_stmt(_TC);if(_TD)goto _TLA7;else{goto _TLA9;}
_TLA9: return 0;_TLA7:;}_TE= case_list;
# 612
case_list= _TE->tl;goto _TLA4;_TLA3: _TF= found_wild;
# 624
return _TF;}_TL9F:
# 626
 return 0;;}}static long Cyc_Tcstmt_ensure_no_throw_exp(struct Cyc_Absyn_Exp*);static void*Cyc_Tcstmt_ensure_no_throw_exp__entry(const struct _CycFn*self,void*a0){return(void*)((long)Cyc_Tcstmt_ensure_no_throw_exp((struct Cyc_Absyn_Exp*)a0));}static const struct _CycFn Cyc_Tcstmt_ensure_no_throw_exp__fn={(void(*)(void))Cyc_Tcstmt_ensure_no_throw_exp__entry,(void(*)(void))Cyc_Tcstmt_ensure_no_throw_exp};extern int Cyc_Atts_attribute_cmp(void*,void*);void* __attribute__((weak )) Cyc_Atts_attribute_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Atts_attribute_cmp(a0,a1));}const struct _CycFn Cyc_Atts_attribute_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Atts_attribute_cmp__entry,(void(*)(void))Cyc_Atts_attribute_cmp};
# 629
static long Cyc_Tcstmt_ensure_no_throw_exp(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;const struct _CycFn*_T3;struct Cyc_List_List*_T4;long _T5;int _T6;long _T7;long _T8;struct Cyc_Absyn_Exp*_T9;int*_TA;unsigned _TB;void*_TC;long _TD;struct Cyc_Absyn_Exp*_TE;int*_TF;int _T10;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T11;struct Cyc_Absyn_PtrInfo _T12;void*_T13;int*_T14;int _T15;struct Cyc_Absyn_PtrInfo _T16;void*_T17;const struct _CycFn*_T18;struct Cyc_Absyn_FnInfo _T19;struct Cyc_List_List*_T1A;struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct*_T1B;struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct*_T1C;void*_T1D;struct Cyc_Warn_String_Warn_Warg_struct _T1E;struct _fat_ptr _T1F;int _T20;long _T21;const struct _CycFn*_T22;struct Cyc_List_List*_T23;void*_T24;void*_T25;int*_T26;unsigned _T27;long _T28;const struct _CycFn*_T29;const struct _CycFn*_T2A;struct Cyc_List_List*_T2B;struct Cyc_List_List*_T2C;long _T2D;void*_T2E;int _T2F;long _T30;struct Cyc_Absyn_Exp*_T31;int*_T32;int _T33;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T34;struct Cyc_Absyn_PtrInfo*_T35;struct Cyc_Absyn_PtrInfo*_T36;struct Cyc_Absyn_PtrAtts _T37;void*_T38;unsigned long long _T39;int _T3A;_T0= e;{
void*_T3B=_T0->r;enum Cyc_Absyn_Coercion _T3C;long _T3D;struct Cyc_Absyn_VarargCallInfo*_T3E;struct Cyc_List_List*_T3F;struct Cyc_Absyn_Exp*_T40;void*_T41;_T1= (int*)_T3B;_T2= *_T1;switch(_T2){case 0:
# 632
 return 1;case 3:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T42=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T3B;_T41= _T42->f2;}{struct Cyc_List_List*es=_T41;_T3= & Cyc_Tcstmt_ensure_no_throw_exp__fn;_T4= es;_T5= 
# 635
Cyc_List_forall(_T3,_T4);return _T5;}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T42=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T3B;_T41= _T42->f1;_T40= _T42->f2;}{struct Cyc_Absyn_Exp*e1=_T41;struct Cyc_Absyn_Exp*e2=_T40;_T41= e1;_T40= e2;goto _LL8;}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T42=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T3B;_T41= _T42->f1;_T40= _T42->f2;}_LL8: {struct Cyc_Absyn_Exp*e1=_T41;struct Cyc_Absyn_Exp*e2=_T40;_T41= e1;_T40= e2;goto _LLA;}case 34:{struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*_T42=(struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*)_T3B;_T41= _T42->f1;_T40= _T42->f2;}_LLA: {struct Cyc_Absyn_Exp*e1=_T41;struct Cyc_Absyn_Exp*e2=_T40;_T41= e1;_T40= e2;goto _LLC;}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T42=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T3B;_T41= _T42->f1;_T40= _T42->f2;}_LLC: {struct Cyc_Absyn_Exp*e1=_T41;struct Cyc_Absyn_Exp*e2=_T40;_T7= 
# 643
Cyc_Tcstmt_ensure_no_throw_exp(e1);if(!_T7)goto _TLAB;_T6= Cyc_Tcstmt_ensure_no_throw_exp(e2);goto _TLAC;_TLAB: _T6= 0;_TLAC: return _T6;}case 10:{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T42=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T3B;_T41= _T42->f1;_T3F= _T42->f2;_T3E= _T42->f3;_T3D= _T42->f4;}{struct Cyc_Absyn_Exp*fname=_T41;struct Cyc_List_List*args=_T3F;struct Cyc_Absyn_VarargCallInfo*vargs=_T3E;long res=_T3D;_T8= res;
# 645
if(_T8)goto _TLAD;else{goto _TLAF;}
_TLAF: return 0;_TLAD: {
long fname_ok=0;_T9= fname;{
void*_T42=_T9->r;struct Cyc_List_List*_T43;void*_T44;_TA= (int*)_T42;_TB= *_TA;switch(_TB){case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T45=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T42;_T44= _T45->f1;_T43= _T45->f2;}{struct Cyc_Absyn_Exp*e1=_T44;struct Cyc_List_List*ts=_T43;
# 650
fname_ok= Cyc_Tcstmt_ensure_no_throw_exp(e1);goto _LL1D;}case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T45=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T42;_TC= _T45->f1;_T44= (void*)_TC;}{void*b=_T44;
# 653
fname_ok= Cyc_Tcstmt_ensure_no_throw_exp(fname);goto _LL1D;}default: goto _LL1D;}_LL1D:;}_TD= fname_ok;
# 658
if(!_TD)goto _TLB1;_TE= fname;{
void*_T42=_TE->topt;struct Cyc_Absyn_FnInfo _T43;if(_T42==0)goto _TLB3;_TF= (int*)_T42;_T10= *_TF;if(_T10!=4)goto _TLB5;_T11= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T42;_T12= _T11->f1;_T13= _T12.elt_type;_T14= (int*)_T13;_T15= *_T14;if(_T15!=6)goto _TLB7;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T44=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T42;_T16= _T44->f1;_T17= _T16.elt_type;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T45=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T17;_T43= _T45->f1;}}{struct Cyc_Absyn_FnInfo fi=_T43;_T18= & Cyc_Atts_attribute_cmp__fn;_T19= fi;_T1A= _T19.attributes;_T1B= & Cyc_Atts_No_throw_att_val;_T1C= (struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct*)_T1B;_T1D= (void*)_T1C;
# 661
fname_ok= Cyc_List_mem(_T18,_T1A,_T1D);goto _LL24;}_TLB7: goto _LL27;_TLB5: goto _LL27;_TLB3: _LL27:{struct Cyc_Warn_String_Warn_Warg_struct _T44;_T44.tag= 0;
# 664
({__typeof__(_tag_fat("Expected function pointer type",sizeof(char),31U))_T45=_tag_fat("Expected function pointer type",sizeof(char),31U);_T44.f1= _T45;});_T1E= _T44;}{struct Cyc_Warn_String_Warn_Warg_struct _T44=_T1E;void*_T45[1];_T45[0]= & _T44;_T1F= _tag_fat(_T45,sizeof(void*),1);Cyc_Warn_impos2(_T1F);}_LL24:;}goto _TLB2;_TLB1: _TLB2: _T21= fname_ok;
# 666
if(!_T21)goto _TLB9;_T22= & Cyc_Tcstmt_ensure_no_throw_exp__fn;_T23= args;_T20= Cyc_List_forall(_T22,_T23);goto _TLBA;_TLB9: _T20= 0;_TLBA: return _T20;}}case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T42=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T3B;_T24= _T42->f1;_T41= (void*)_T24;}{void*b=_T41;_T25= b;_T26= (int*)_T25;_T27= *_T26;switch(_T27){case 3: goto _LL2D;case 4: _LL2D:
# 694
 return 1;default:
# 696
 return 0;};}case 15:{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T42=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_T3B;_T41= _T42->f1;}{struct Cyc_Absyn_Exp*e1=_T41;_T28= 
# 699
Cyc_Tcstmt_ensure_no_throw_exp(e1);return _T28;}case 28:{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T42=(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T3B;_T41= _T42->f3;}{struct Cyc_List_List*exps=_T41;_T29= & Cyc_Tcstmt_ensure_no_throw_exp__fn;_T2A= & Cyc_Core_snd__fn;_T2B= exps;_T2C= 
# 701
Cyc_List_map(_T2A,_T2B);_T2D= Cyc_List_forall(_T29,_T2C);return _T2D;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T42=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T3B;_T2E= _T42->f1;_T41= (void*)_T2E;_T40= _T42->f2;_T3D= _T42->f3;_T3C= _T42->f4;}{void*ct=_T41;struct Cyc_Absyn_Exp*e1=_T40;long b=_T3D;enum Cyc_Absyn_Coercion c=_T3C;_T30= b;
# 703
if(_T30)goto _TLBC;else{goto _TLBE;}_TLBE: _T2F= Cyc_Tcstmt_ensure_no_throw_exp(e1);goto _TLBD;_TLBC: _T2F= 0;_TLBD: return _T2F;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T42=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T3B;_T40= _T42->f1;}{struct Cyc_Absyn_Exp*e1=_T40;_T40= e1;goto _LL1A;}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T42=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T3B;_T40= _T42->f1;}_LL1A: {struct Cyc_Absyn_Exp*e1=_T40;_T31= e1;{
# 707
void*_T42=_T31->topt;void*_T43;if(_T42==0)goto _TLBF;_T32= (int*)_T42;_T33= *_T32;if(_T33!=4)goto _TLC1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T44=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T42;_T34= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T42;_T35= & _T34->f1;_T43= (struct Cyc_Absyn_PtrInfo*)_T35;}{struct Cyc_Absyn_PtrInfo*pi=(struct Cyc_Absyn_PtrInfo*)_T43;_T36= pi;_T37= _T36->ptr_atts;_T38= _T37.nullable;_T39= (unsigned long long)_T38;_T3A= !_T39;
# 709
return _T3A;}_TLC1: goto _LL33;_TLBF: _LL33:
# 711
 return 0;;}}default:
# 714
 return 0;};}}
# 726
static long Cyc_Tcstmt_nothrow_visit_f1(long*env,struct Cyc_Absyn_Exp*e){long*_T0;_T0= env;
({__typeof__(Cyc_Tcstmt_ensure_no_throw_exp(e))_T1=Cyc_Tcstmt_ensure_no_throw_exp(e);*_T0= _T1;});
return 0;}
# 730
static long Cyc_Tcstmt_nothrow_visit_f2(long*env,struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Stmt*_T0;int*_T1;int _T2;long*_T3;int _T4;long*_T5;long _T6;_T0= s;{
# 732
void*_T7=_T0->r;_T1= (int*)_T7;_T2= *_T1;if(_T2!=15)goto _TLC3;_T3= env;_T5= env;_T6= *_T5;
# 734
if(!_T6)goto _TLC5;_T4= Cyc_Tcstmt_check_catchall_handler(s);goto _TLC6;_TLC5: _T4= 0;_TLC6:*_T3= _T4;
return 0;_TLC3:
# 737
 return 1;;}}static long Cyc_Tcstmt_nothrow_visit_f1(long*,struct Cyc_Absyn_Exp*);static void*Cyc_Tcstmt_nothrow_visit_f1__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Tcstmt_nothrow_visit_f1((long*)a0,(struct Cyc_Absyn_Exp*)a1));}static const struct _CycFn Cyc_Tcstmt_nothrow_visit_f1__fn={(void(*)(void))Cyc_Tcstmt_nothrow_visit_f1__entry,(void(*)(void))Cyc_Tcstmt_nothrow_visit_f1};static long Cyc_Tcstmt_nothrow_visit_f2(long*,struct Cyc_Absyn_Stmt*);static void*Cyc_Tcstmt_nothrow_visit_f2__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Tcstmt_nothrow_visit_f2((long*)a0,(struct Cyc_Absyn_Stmt*)a1));}static const struct _CycFn Cyc_Tcstmt_nothrow_visit_f2__fn={(void(*)(void))Cyc_Tcstmt_nothrow_visit_f2__entry,(void(*)(void))Cyc_Tcstmt_nothrow_visit_f2};
# 740
long Cyc_Tcstmt_ensure_no_throw_stmt(struct Cyc_Absyn_Stmt*s){const struct _CycFn*_T0;const struct _CycFn*_T1;long*_T2;void*_T3;struct Cyc_Absyn_Stmt*_T4;long _T5;
long env=1;_T0= & Cyc_Tcstmt_nothrow_visit_f1__fn;_T1= & Cyc_Tcstmt_nothrow_visit_f2__fn;_T2= & env;_T3= (void*)_T2;_T4= s;
Cyc_Absyn_visit_stmt(_T0,_T1,_T3,_T4);_T5= env;
return _T5;}
