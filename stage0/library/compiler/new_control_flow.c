#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};struct _tuple0{void*f0;void*f1;};
# 119 "./cyclone/library/std/core.h"
void*Cyc_Core_snd(struct _tuple0*);
# 134
int Cyc_Core_ptrcmp(void*,void*);
# 325 "./cyclone/library/std/core.h"
void Cyc_Core_rethrow(void*);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 57 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_list(struct _fat_ptr);
# 64
extern int Cyc_List_length(struct Cyc_List_List*);
# 73
extern struct Cyc_List_List*Cyc_List_copy(struct Cyc_List_List*);
# 79
extern struct Cyc_List_List*Cyc_List_map(const struct _CycFn*,struct Cyc_List_List*);
# 136
extern void Cyc_List_iter_c(const struct _CycFn*,void*,struct Cyc_List_List*);
# 173
extern struct Cyc_List_List*Cyc_List_rev(struct Cyc_List_List*);
# 179
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);
# 185
extern struct Cyc_List_List*Cyc_List_append(struct Cyc_List_List*,struct Cyc_List_List*);
# 239
extern void*Cyc_List_nth(struct Cyc_List_List*,int);
# 273
extern struct Cyc_List_List*Cyc_List_rzip(struct _RegionHandle*,struct _RegionHandle*,struct Cyc_List_List*,struct Cyc_List_List*);struct _tuple1{struct Cyc_List_List*f0;struct Cyc_List_List*f1;};
# 291
extern struct _tuple1 Cyc_List_split(struct Cyc_List_List*);
# 314
extern intptr_t Cyc_List_memq(struct Cyc_List_List*,void*);
# 38 "./cyclone/library/std/position.h"
extern struct _fat_ptr Cyc_Position_string_of_segment(uintptr_t);struct Cyc_AssnDef_ExistAssnFn;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple2{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};
# 148 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{intptr_t print_const: 1;intptr_t q_volatile: 1;intptr_t q_restrict: 1;intptr_t real_const: 1;uintptr_t loc;};
# 181
enum Cyc_Absyn_Sign{Cyc_Absyn_Signed =0U,Cyc_Absyn_Unsigned =1U,Cyc_Absyn_None =2U};
# 187
enum Cyc_Absyn_AggrKind{Cyc_Absyn_StructA =0U,Cyc_Absyn_UnionA =1U};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_PtrLoc{uintptr_t ptr_loc;uintptr_t rgn_loc;uintptr_t zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;intptr_t inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;intptr_t c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_UnknownDatatypeFieldInfo{struct _tuple2*datatype_name;struct _tuple2*field_name;intptr_t is_extensible;};struct _union_DatatypeFieldInfo_UnknownDatatypefield{int tag;struct Cyc_Absyn_UnknownDatatypeFieldInfo val;};struct _tuple3{struct Cyc_Absyn_Datatypedecl*f0;struct Cyc_Absyn_Datatypefield*f1;};struct _union_DatatypeFieldInfo_KnownDatatypefield{int tag;struct _tuple3 val;};union Cyc_Absyn_DatatypeFieldInfo{struct _union_DatatypeFieldInfo_UnknownDatatypefield UnknownDatatypefield;struct _union_DatatypeFieldInfo_KnownDatatypefield KnownDatatypefield;};struct _tuple4{enum Cyc_Absyn_AggrKind f0;struct _tuple2*f1;struct Cyc_Core_Opt*f2;};struct _union_AggrInfo_UnknownAggr{int tag;struct _tuple4 val;};struct _union_AggrInfo_KnownAggr{int tag;struct Cyc_Absyn_Aggrdecl**val;};union Cyc_Absyn_AggrInfo{struct _union_AggrInfo_UnknownAggr UnknownAggr;struct _union_AggrInfo_KnownAggr KnownAggr;};struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeFieldInfo f1;};struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_AggrInfo f1;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};struct Cyc_Absyn_FnType_Absyn_Type_struct{int tag;struct Cyc_Absyn_FnInfo f1;};struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct{int tag;enum Cyc_Absyn_AggrKind f1;intptr_t f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_Initializes_att_Absyn_Attribute_struct{int tag;int f1;};struct Cyc_Absyn_Noliveunique_att_Absyn_Attribute_struct{int tag;int f1;};struct Cyc_Absyn_Consume_att_Absyn_Attribute_struct{int tag;int f1;};struct _union_Cnst_Null_c{int tag;int val;};struct _tuple5{enum Cyc_Absyn_Sign f0;char f1;};struct _union_Cnst_Char_c{int tag;struct _tuple5 val;};struct _union_Cnst_Wchar_c{int tag;struct _fat_ptr val;};struct _tuple6{enum Cyc_Absyn_Sign f0;short f1;};struct _union_Cnst_Short_c{int tag;struct _tuple6 val;};struct _tuple7{enum Cyc_Absyn_Sign f0;int f1;};struct _union_Cnst_Int_c{int tag;struct _tuple7 val;};struct _tuple8{enum Cyc_Absyn_Sign f0;long long f1;};struct _union_Cnst_Long_c{int tag;struct _tuple8 val;};struct _union_Cnst_LongLong_c{int tag;struct _tuple8 val;};struct _union_Cnst_Int128_c{int tag;struct _tuple8 val;};struct _tuple9{struct _fat_ptr f0;int f1;};struct _union_Cnst_Float_c{int tag;struct _tuple9 val;};struct _union_Cnst_String_c{int tag;struct _fat_ptr val;};struct _union_Cnst_Wstring_c{int tag;struct _fat_ptr val;};union Cyc_Absyn_Cnst{struct _union_Cnst_Null_c Null_c;struct _union_Cnst_Char_c Char_c;struct _union_Cnst_Wchar_c Wchar_c;struct _union_Cnst_Short_c Short_c;struct _union_Cnst_Int_c Int_c;struct _union_Cnst_Long_c Long_c;struct _union_Cnst_LongLong_c LongLong_c;struct _union_Cnst_Int128_c Int128_c;struct _union_Cnst_Float_c Float_c;struct _union_Cnst_String_c String_c;struct _union_Cnst_Wstring_c Wstring_c;};
# 602 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Primop{Cyc_Absyn_Plus =0U,Cyc_Absyn_Times =1U,Cyc_Absyn_Minus =2U,Cyc_Absyn_Div =3U,Cyc_Absyn_Mod =4U,Cyc_Absyn_Eq =5U,Cyc_Absyn_Neq =6U,Cyc_Absyn_Gt =7U,Cyc_Absyn_Lt =8U,Cyc_Absyn_Gte =9U,Cyc_Absyn_Lte =10U,Cyc_Absyn_Not =11U,Cyc_Absyn_Bitnot =12U,Cyc_Absyn_Bitand =13U,Cyc_Absyn_Bitor =14U,Cyc_Absyn_Bitxor =15U,Cyc_Absyn_Bitlshift =16U,Cyc_Absyn_Bitlrshift =17U,Cyc_Absyn_Numelts =18U,Cyc_Absyn_Tagof =19U,Cyc_Absyn_UDiv =20U,Cyc_Absyn_UMod =21U,Cyc_Absyn_UGt =22U,Cyc_Absyn_ULt =23U,Cyc_Absyn_UGte =24U,Cyc_Absyn_ULte =25U};struct Cyc_Absyn_PrimopOpt{enum Cyc_Absyn_Primop v;};
# 637
enum Cyc_Absyn_Incrementor{Cyc_Absyn_PreInc =0U,Cyc_Absyn_PostInc =1U,Cyc_Absyn_PreDec =2U,Cyc_Absyn_PostDec =3U};struct Cyc_Absyn_VarargCallInfo{int num_varargs;struct Cyc_List_List*injectors;struct Cyc_Absyn_VarargInfo*vai;};
# 662
enum Cyc_Absyn_Coercion{Cyc_Absyn_Unknown_coercion =0U,Cyc_Absyn_No_coercion =1U,Cyc_Absyn_Null_to_NonNull =2U,Cyc_Absyn_Subset_coercion =3U,Cyc_Absyn_Other_coercion =4U};struct Cyc_Absyn_FieldName_Absyn_Designator_struct{int tag;struct _fat_ptr*f1;};
# 677
enum Cyc_Absyn_MallocKind{Cyc_Absyn_Malloc =0U,Cyc_Absyn_Calloc =1U,Cyc_Absyn_Vmalloc =2U};struct Cyc_Absyn_MallocInfo{enum Cyc_Absyn_MallocKind mknd;struct Cyc_Absyn_Exp*rgn;struct Cyc_Absyn_Exp*aqual;void**elt_type;struct Cyc_Absyn_Exp*num_elts;intptr_t fat_result;intptr_t inline_call;};struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct{int tag;union Cyc_Absyn_Cnst f1;};struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct{int tag;struct _fat_ptr f1;};struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct{int tag;enum Cyc_Absyn_Primop f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_PrimopOpt*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;enum Cyc_Absyn_Incrementor f2;};struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_VarargCallInfo*f3;intptr_t f4;};struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;intptr_t f2;};struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Exp*f2;intptr_t f3;enum Cyc_Absyn_Coercion f4;};struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;intptr_t f3;intptr_t f4;};struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;intptr_t f3;intptr_t f4;};struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;intptr_t f4;};struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;void*f2;intptr_t f3;};struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct{int tag;struct _tuple2*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;struct Cyc_Absyn_Aggrdecl*f4;};struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct{int tag;void*f1;intptr_t f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;struct Cyc_Absyn_Datatypedecl*f2;struct Cyc_Absyn_Datatypefield*f3;};struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_MallocInfo f1;};struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;};struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;intptr_t f2;intptr_t f3;};struct Cyc_Absyn_Exp{void*topt;void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Stmt*f2;struct Cyc_Absyn_Stmt*f3;};struct _tuple11{struct Cyc_Absyn_Exp*f0;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct{int tag;struct _tuple11 f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _tuple11 f2;struct _tuple11 f3;struct Cyc_Absyn_Stmt*f4;};struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_List_List*f1;struct Cyc_Absyn_Switch_clause**f2;};struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Decl*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct{int tag;struct _fat_ptr*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct _tuple11 f2;};struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Stmt{void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Pat{void*r;void*topt;uintptr_t loc;};struct Cyc_Absyn_Switch_clause{struct Cyc_Absyn_Pat*pattern;struct Cyc_Core_Opt*pat_vars;struct Cyc_Absyn_Exp*where_clause;struct Cyc_Absyn_Stmt*body;uintptr_t loc;};struct Cyc_Absyn_Global_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Param_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Local_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Pat_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple2*name;uintptr_t varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;intptr_t escapes;intptr_t is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;intptr_t is_inline;struct _tuple2*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;intptr_t escapes;};struct Cyc_Absyn_Aggrfield{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*width;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*requires_clause;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;intptr_t tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple2*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;intptr_t expected_mem_kind;};struct Cyc_Absyn_Datatypefield{struct _tuple2*name;struct Cyc_List_List*typs;uintptr_t loc;enum Cyc_Absyn_Scope sc;};struct Cyc_Absyn_Datatypedecl{enum Cyc_Absyn_Scope sc;struct _tuple2*name;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*fields;intptr_t is_extensible;};struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Pat*f1;struct Cyc_Core_Opt*f2;struct Cyc_Absyn_Exp*f3;void*f4;};struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct{int tag;struct _fat_ptr*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct{int tag;struct _tuple2*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Decl{void*r;uintptr_t loc;};
# 1072
void*Cyc_Absyn_compress(void*);
# 1107
extern void*Cyc_Absyn_void_type;
# 1194
struct Cyc_Absyn_Exp*Cyc_Absyn_signed_int_exp(int,uintptr_t);
struct Cyc_Absyn_Exp*Cyc_Absyn_uint_exp(unsigned,uintptr_t);
# 1350
struct Cyc_Absyn_Aggrdecl*Cyc_Absyn_get_known_aggrdecl(union Cyc_Absyn_AggrInfo);
# 1352
intptr_t Cyc_Absyn_is_nontagged_nonrequire_union_type(void*);
# 1354
intptr_t Cyc_Absyn_is_require_union_type(void*);struct Cyc___cycFILE;
# 53 "./cyclone/library/std/cycboot.h"
extern struct Cyc___cycFILE*Cyc_stderr;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};
# 100
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};extern char Cyc_Dict_Absent[7U];struct Cyc_Dict_Absent_exn_struct{char*tag;};
# 87 "./cyclone/library/std/dict.h"
extern struct Cyc_Dict_Dict Cyc_Dict_insert(struct Cyc_Dict_Dict,void*,void*);
# 111
extern void*Cyc_Dict_lookup_other(struct Cyc_Dict_Dict,const struct _CycFn*,void*);
# 124
extern intptr_t Cyc_Dict_lookup_bool(struct Cyc_Dict_Dict,void*,void**);
# 147
extern void Cyc_Dict_iter_c(const struct _CycFn*,void*,struct Cyc_Dict_Dict);
# 40 "cyclone/library/compiler/cf_flowinfo.h"
extern intptr_t Cyc_CfFlowInfo_anal_error;
extern void Cyc_CfFlowInfo_aerr(uintptr_t,struct _fat_ptr,struct _fat_ptr);struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct{int tag;struct Cyc_Absyn_Exp*f1;void*f2;};struct Cyc_CfFlowInfo_InitParam_CfFlowInfo_Root_struct{int tag;int f1;void*f2;};struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct{int tag;int f1;};struct Cyc_CfFlowInfo_Star_CfFlowInfo_PathCon_struct{int tag;};struct Cyc_CfFlowInfo_Place{void*root;struct Cyc_List_List*path;};
# 73
enum Cyc_CfFlowInfo_InitLevel{Cyc_CfFlowInfo_NoneIL =0U,Cyc_CfFlowInfo_AllIL =1U};struct Cyc_CfFlowInfo_IsZero_Absyn_AbsynAnnot_struct{char*tag;};extern char Cyc_CfFlowInfo_NotZero[8U];struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct{char*tag;};extern char Cyc_CfFlowInfo_UnknownZ[9U];struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct{char*tag;};
# 86
extern struct Cyc_CfFlowInfo_IsZero_Absyn_AbsynAnnot_struct Cyc_CfFlowInfo_IsZero_val;
extern struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct Cyc_CfFlowInfo_NotZero_val;
extern struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct Cyc_CfFlowInfo_UnknownZ_val;struct _union_AbsLVal_PlaceL{int tag;struct Cyc_CfFlowInfo_Place*val;};struct _union_AbsLVal_UnknownL{int tag;int val;};union Cyc_CfFlowInfo_AbsLVal{struct _union_AbsLVal_PlaceL PlaceL;struct _union_AbsLVal_UnknownL UnknownL;};
# 95
extern union Cyc_CfFlowInfo_AbsLVal Cyc_CfFlowInfo_PlaceL(struct Cyc_CfFlowInfo_Place*);
extern union Cyc_CfFlowInfo_AbsLVal Cyc_CfFlowInfo_UnknownL (void);struct Cyc_CfFlowInfo_UnionRInfo{intptr_t is_union;int fieldnum;};struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct{int tag;enum Cyc_CfFlowInfo_InitLevel f1;};struct Cyc_CfFlowInfo_Esc_CfFlowInfo_AbsRVal_struct{int tag;enum Cyc_CfFlowInfo_InitLevel f1;};struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct{int tag;struct Cyc_CfFlowInfo_Place*f1;};struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct{int tag;void*f1;};struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct{int tag;struct Cyc_CfFlowInfo_UnionRInfo f1;struct _fat_ptr f2;};struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct{int tag;struct Cyc_Absyn_Exp*f1;int f2;void*f3;intptr_t f4;};struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct{int tag;struct Cyc_Absyn_Vardecl*f1;void*f2;};struct _union_FlowInfo_BottomFL{int tag;int val;};struct _union_FlowInfo_ReachableFL{int tag;struct Cyc_Dict_Dict val;};union Cyc_CfFlowInfo_FlowInfo{struct _union_FlowInfo_BottomFL BottomFL;struct _union_FlowInfo_ReachableFL ReachableFL;};
# 143
extern union Cyc_CfFlowInfo_FlowInfo Cyc_CfFlowInfo_BottomFL (void);
extern union Cyc_CfFlowInfo_FlowInfo Cyc_CfFlowInfo_ReachableFL(struct Cyc_Dict_Dict);struct Cyc_CfFlowInfo_FlowEnv{void*zero;void*notzeroall;void*unknown_none;void*unknown_all;void*esc_none;void*esc_all;struct Cyc_Dict_Dict mt_flowdict;struct Cyc_CfFlowInfo_Place*dummy_place;};
# 158
extern struct Cyc_CfFlowInfo_FlowEnv*Cyc_CfFlowInfo_new_flow_env (void);
# 160
extern int Cyc_CfFlowInfo_get_field_index(void*,struct _fat_ptr*);
extern int Cyc_CfFlowInfo_get_field_index_fs(struct Cyc_List_List*,struct _fat_ptr*);
extern int Cyc_CfFlowInfo_root_cmp(void*,void*);
# 165
extern struct _fat_ptr Cyc_CfFlowInfo_aggrfields_to_aggrdict(struct Cyc_CfFlowInfo_FlowEnv*,struct Cyc_List_List*,intptr_t,void*);
# 167
extern void*Cyc_CfFlowInfo_typ_to_absrval(struct Cyc_CfFlowInfo_FlowEnv*,void*,intptr_t,void*);
# 169
extern void*Cyc_CfFlowInfo_make_unique_consumed(struct Cyc_CfFlowInfo_FlowEnv*,struct Cyc_List_List*,void*,struct Cyc_Absyn_Exp*,int,void*,intptr_t);
# 171
extern intptr_t Cyc_CfFlowInfo_is_unique_consumed(struct Cyc_Absyn_Exp*,int,void*,intptr_t*);
extern void*Cyc_CfFlowInfo_make_unique_unconsumed(struct Cyc_CfFlowInfo_FlowEnv*,void*);struct _tuple13{void*f0;struct Cyc_List_List*f1;};
extern struct _tuple13 Cyc_CfFlowInfo_unname_rval(void*);
# 175
extern enum Cyc_CfFlowInfo_InitLevel Cyc_CfFlowInfo_initlevel(struct Cyc_CfFlowInfo_FlowEnv*,struct Cyc_Dict_Dict,void*);
extern void*Cyc_CfFlowInfo_lookup_place(struct Cyc_Dict_Dict,struct Cyc_CfFlowInfo_Place*);
# 178
extern intptr_t Cyc_CfFlowInfo_is_init_pointer(void*);
extern intptr_t Cyc_CfFlowInfo_flow_lessthan_approx(union Cyc_CfFlowInfo_FlowInfo,union Cyc_CfFlowInfo_FlowInfo);
# 181
extern void Cyc_CfFlowInfo_print_absrval(void*);
# 188
extern void Cyc_CfFlowInfo_print_flow(union Cyc_CfFlowInfo_FlowInfo);
# 210 "cyclone/library/compiler/cf_flowinfo.h"
extern struct Cyc_Dict_Dict Cyc_CfFlowInfo_escape_deref(struct Cyc_CfFlowInfo_FlowEnv*,struct Cyc_Dict_Dict,void*);
extern struct Cyc_Dict_Dict Cyc_CfFlowInfo_assign_place(struct Cyc_CfFlowInfo_FlowEnv*,uintptr_t,struct Cyc_Dict_Dict,struct Cyc_CfFlowInfo_Place*,void*);
extern union Cyc_CfFlowInfo_FlowInfo Cyc_CfFlowInfo_join_tryflow(struct Cyc_CfFlowInfo_FlowEnv*,union Cyc_CfFlowInfo_FlowInfo,union Cyc_CfFlowInfo_FlowInfo);
extern union Cyc_CfFlowInfo_FlowInfo Cyc_CfFlowInfo_join_flow(struct Cyc_CfFlowInfo_FlowEnv*,union Cyc_CfFlowInfo_FlowInfo,union Cyc_CfFlowInfo_FlowInfo);struct _tuple14{union Cyc_CfFlowInfo_FlowInfo f0;void*f1;};
extern struct _tuple14 Cyc_CfFlowInfo_join_flow_and_rval(struct Cyc_CfFlowInfo_FlowEnv*,struct _tuple14,struct _tuple14);struct Cyc_Hashtable_Table;
# 42 "./cyclone/library/std/hashtable.h"
extern struct Cyc_Hashtable_Table*Cyc_Hashtable_create(int,const struct _CycFn*,const struct _CycFn*);
# 53
extern void Cyc_Hashtable_insert(struct Cyc_Hashtable_Table*,void*,void*);
# 55
extern void*Cyc_Hashtable_lookup(struct Cyc_Hashtable_Table*,void*);
# 59
extern void**Cyc_Hashtable_lookup_opt(struct Cyc_Hashtable_Table*,void*);struct Cyc_JumpAnalysis_Jump_Anal_Result{struct Cyc_Hashtable_Table*pop_tables;struct Cyc_Hashtable_Table*succ_tables;struct Cyc_Hashtable_Table*pat_pop_tables;};
# 66 "cyclone/library/compiler/attributes.h"
intptr_t Cyc_Atts_is_noreturn_fn_type(void*);
# 66 "cyclone/library/compiler/flags.h"
extern intptr_t Cyc_Flags_warn_lose_unique;
# 116 "cyclone/library/compiler/tcpat.h"
intptr_t Cyc_Tcpat_has_vars(struct Cyc_Core_Opt*);
# 30 "cyclone/library/compiler/tcutil.h"
intptr_t Cyc_Tcutil_is_void_type(void*);
# 32
intptr_t Cyc_Tcutil_is_any_int_type(void*);
intptr_t Cyc_Tcutil_is_any_float_type(void*);
# 48
intptr_t Cyc_Tcutil_is_zeroterm_pointer_type(void*);
# 50
intptr_t Cyc_Tcutil_is_bound_one(void*,intptr_t);
# 60
void*Cyc_Tcutil_pointer_elt_type(void*);
# 135
void*Cyc_Tcutil_rsubstitute(struct _RegionHandle*,struct Cyc_List_List*,void*);
# 156
void*Cyc_Tcutil_fndecl2type(struct Cyc_Absyn_Fndecl*);
# 181
intptr_t Cyc_Tcutil_is_zero_ptr_deref(struct Cyc_Absyn_Exp*,void**,intptr_t*,void**);
# 189
intptr_t Cyc_Tcutil_is_noalias_pointer(struct Cyc_List_List*,void*,intptr_t);
# 199
intptr_t Cyc_Tcutil_is_noalias_pointer_or_aggr(struct Cyc_List_List*,void*);
# 236
struct Cyc_List_List*Cyc_Tcutil_filter_nulls(struct Cyc_List_List*);
# 262
struct Cyc_List_List*Cyc_Tcutil_get_aquals_bounds(struct Cyc_Absyn_Fndecl*);struct Cyc___cycFILE;
# 98 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct Cyc___cycFILE*Cyc_stderr;
# 161
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 32 "cyclone/library/compiler/warn.h"
extern int Cyc_Warn_num_errors;
# 41
void Cyc_Warn_warn(uintptr_t,struct _fat_ptr,struct _fat_ptr);
# 51
void*Cyc_Warn_impos(struct _fat_ptr,struct _fat_ptr);
# 69 "cyclone/library/compiler/absynpp.h"
struct _fat_ptr Cyc_Absynpp_exp2string(struct Cyc_Absyn_Exp*);
# 71
struct _fat_ptr Cyc_Absynpp_qvar2string(struct _tuple2*);
# 51 "./cyclone/library/std/string.h"
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);struct Cyc_NewControlFlow_CFStmtAnnot{int visited;};static char Cyc_NewControlFlow_CFAnnot[8U]="CFAnnot";struct Cyc_NewControlFlow_CFAnnot_Absyn_AbsynAnnot_struct{char*tag;struct Cyc_NewControlFlow_CFStmtAnnot f1;};struct Cyc_NewControlFlow_AnalEnv{struct Cyc_JumpAnalysis_Jump_Anal_Result*all_tables;struct Cyc_Hashtable_Table*succ_table;struct Cyc_Hashtable_Table*pat_pop_table;struct Cyc_CfFlowInfo_FlowEnv*fenv;intptr_t iterate_again;int iteration_num;intptr_t in_try;union Cyc_CfFlowInfo_FlowInfo tryflow;intptr_t noreturn;void*return_type;struct Cyc_List_List*unique_pat_vars;struct Cyc_List_List*param_roots;struct Cyc_List_List*noconsume_params;struct Cyc_Hashtable_Table*flow_table;struct Cyc_List_List*aquals_bounds;};struct _tuple17{void*f0;intptr_t f1;};
# 98 "cyclone/library/compiler/new_control_flow.cyc"
static union Cyc_CfFlowInfo_FlowInfo Cyc_NewControlFlow_anal_stmt(struct Cyc_NewControlFlow_AnalEnv*,union Cyc_CfFlowInfo_FlowInfo,struct Cyc_Absyn_Stmt*,struct _tuple17*);
static union Cyc_CfFlowInfo_FlowInfo Cyc_NewControlFlow_anal_decl(struct Cyc_NewControlFlow_AnalEnv*,union Cyc_CfFlowInfo_FlowInfo,struct Cyc_Absyn_Decl*);struct _tuple18{union Cyc_CfFlowInfo_FlowInfo f0;union Cyc_CfFlowInfo_AbsLVal f1;};
static struct _tuple18 Cyc_NewControlFlow_anal_Lexp(struct Cyc_NewControlFlow_AnalEnv*,union Cyc_CfFlowInfo_FlowInfo,intptr_t,intptr_t,struct Cyc_Absyn_Exp*);
# 103
static struct _tuple14 Cyc_NewControlFlow_anal_Rexp(struct Cyc_NewControlFlow_AnalEnv*,intptr_t,union Cyc_CfFlowInfo_FlowInfo,struct Cyc_Absyn_Exp*,intptr_t);struct _tuple19{union Cyc_CfFlowInfo_FlowInfo f0;union Cyc_CfFlowInfo_FlowInfo f1;};
static struct _tuple19 Cyc_NewControlFlow_anal_test(struct Cyc_NewControlFlow_AnalEnv*,union Cyc_CfFlowInfo_FlowInfo,struct Cyc_Absyn_Exp*);
# 106
static union Cyc_CfFlowInfo_FlowInfo Cyc_NewControlFlow_expand_unique_places(struct Cyc_NewControlFlow_AnalEnv*,union Cyc_CfFlowInfo_FlowInfo,struct Cyc_List_List*);
# 110
static struct Cyc_NewControlFlow_CFStmtAnnot*Cyc_NewControlFlow_get_stmt_annot(struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Stmt*_T0;char**_T1;char*_T2;char*_T3;struct Cyc_NewControlFlow_CFAnnot_Absyn_AbsynAnnot_struct*_T4;struct Cyc_NewControlFlow_CFStmtAnnot*_T5;struct Cyc_NewControlFlow_CFStmtAnnot*_T6;struct Cyc_Absyn_Stmt*_T7;struct Cyc_NewControlFlow_CFAnnot_Absyn_AbsynAnnot_struct*_T8;struct Cyc_NewControlFlow_CFStmtAnnot*_T9;_T0= s;{
void*_TA=_T0->annot;void*_TB;_T1= (char**)_TA;_T2= *_T1;_T3= Cyc_NewControlFlow_CFAnnot;if(_T2!=_T3)goto _TL0;{struct Cyc_NewControlFlow_CFAnnot_Absyn_AbsynAnnot_struct*_TC=(struct Cyc_NewControlFlow_CFAnnot_Absyn_AbsynAnnot_struct*)_TA;_T4= (struct Cyc_NewControlFlow_CFAnnot_Absyn_AbsynAnnot_struct*)_TA;_T5= & _T4->f1;_TB= (struct Cyc_NewControlFlow_CFStmtAnnot*)_T5;}{struct Cyc_NewControlFlow_CFStmtAnnot*x=(struct Cyc_NewControlFlow_CFStmtAnnot*)_TB;_T6= x;
# 113
return _T6;}_TL0: _T7= s;{struct Cyc_NewControlFlow_CFAnnot_Absyn_AbsynAnnot_struct*_TC=_cycalloc(sizeof(struct Cyc_NewControlFlow_CFAnnot_Absyn_AbsynAnnot_struct));_TC->tag= Cyc_NewControlFlow_CFAnnot;
# 115
_TC->f1.visited= 0;_T8= (struct Cyc_NewControlFlow_CFAnnot_Absyn_AbsynAnnot_struct*)_TC;}_T7->annot= (void*)_T8;_T9= 
Cyc_NewControlFlow_get_stmt_annot(s);return _T9;;}}
# 120
static union Cyc_CfFlowInfo_FlowInfo*Cyc_NewControlFlow_get_stmt_flow(struct Cyc_NewControlFlow_AnalEnv*env,struct Cyc_Absyn_Stmt*s){struct Cyc_NewControlFlow_AnalEnv*_T0;struct Cyc_Hashtable_Table*_T1;struct Cyc_Absyn_Stmt*_T2;void*_T3;void**_T4;union Cyc_CfFlowInfo_FlowInfo*_T5;struct Cyc_NewControlFlow_AnalEnv*_T6;struct Cyc_Hashtable_Table*_T7;struct Cyc_Absyn_Stmt*_T8;void*_T9;union Cyc_CfFlowInfo_FlowInfo*_TA;void*_TB;union Cyc_CfFlowInfo_FlowInfo*_TC;union Cyc_CfFlowInfo_FlowInfo**_TD;union Cyc_CfFlowInfo_FlowInfo*_TE;_T0= env;_T1= _T0->flow_table;_T2= s;_T3= (void*)_T2;_T4= Cyc_Hashtable_lookup_opt(_T1,_T3);{
union Cyc_CfFlowInfo_FlowInfo**sflow=(union Cyc_CfFlowInfo_FlowInfo**)_T4;
if(sflow!=0)goto _TL2;{
union Cyc_CfFlowInfo_FlowInfo*res;res= _cycalloc(sizeof(union Cyc_CfFlowInfo_FlowInfo));_T5= res;({__typeof__(Cyc_CfFlowInfo_BottomFL())_TF=Cyc_CfFlowInfo_BottomFL();*_T5= _TF;});_T6= env;_T7= _T6->flow_table;_T8= s;_T9= (void*)_T8;_TA= res;_TB= (void*)_TA;
Cyc_Hashtable_insert(_T7,_T9,_TB);_TC= res;
return _TC;}_TL2: _TD= sflow;_TE= *_TD;
# 127
return _TE;}}struct _tuple20{struct Cyc_NewControlFlow_CFStmtAnnot*f0;union Cyc_CfFlowInfo_FlowInfo*f1;};
# 130
static struct _tuple20 Cyc_NewControlFlow_pre_stmt_check(struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo inflow,struct Cyc_Absyn_Stmt*s){union Cyc_CfFlowInfo_FlowInfo*_T0;struct Cyc_NewControlFlow_AnalEnv*_T1;struct Cyc_CfFlowInfo_FlowEnv*_T2;union Cyc_CfFlowInfo_FlowInfo _T3;union Cyc_CfFlowInfo_FlowInfo*_T4;union Cyc_CfFlowInfo_FlowInfo _T5;struct Cyc_NewControlFlow_CFStmtAnnot*_T6;struct Cyc_NewControlFlow_AnalEnv*_T7;struct _tuple20 _T8;
struct Cyc_NewControlFlow_CFStmtAnnot*annot=Cyc_NewControlFlow_get_stmt_annot(s);
union Cyc_CfFlowInfo_FlowInfo*sflow=Cyc_NewControlFlow_get_stmt_flow(env,s);_T0= sflow;_T1= env;_T2= _T1->fenv;_T3= inflow;_T4= sflow;_T5= *_T4;
# 134
({__typeof__(Cyc_CfFlowInfo_join_flow(_T2,_T3,_T5))_T9=Cyc_CfFlowInfo_join_flow(_T2,_T3,_T5);*_T0= _T9;});_T6= annot;_T7= env;
# 142
_T6->visited= _T7->iteration_num;{struct _tuple20 _T9;
_T9.f0= annot;_T9.f1= sflow;_T8= _T9;}return _T8;}
# 152
static void Cyc_NewControlFlow_update_tryflow(struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo new_flow){struct Cyc_NewControlFlow_AnalEnv*_T0;intptr_t _T1;struct Cyc_NewControlFlow_AnalEnv*_T2;struct Cyc_NewControlFlow_AnalEnv*_T3;struct Cyc_CfFlowInfo_FlowEnv*_T4;union Cyc_CfFlowInfo_FlowInfo _T5;struct Cyc_NewControlFlow_AnalEnv*_T6;union Cyc_CfFlowInfo_FlowInfo _T7;_T0= env;_T1= _T0->in_try;
if(!_T1)goto _TL4;_T2= env;_T3= env;_T4= _T3->fenv;_T5= new_flow;_T6= env;_T7= _T6->tryflow;
# 160
({__typeof__(Cyc_CfFlowInfo_join_tryflow(_T4,_T5,_T7))_T8=Cyc_CfFlowInfo_join_tryflow(_T4,_T5,_T7);_T2->tryflow= _T8;});goto _TL5;_TL4: _TL5:;}struct _tuple21{struct Cyc_NewControlFlow_AnalEnv*f0;uintptr_t f1;struct Cyc_Dict_Dict f2;};
# 167
static void Cyc_NewControlFlow_check_unique_root(struct _tuple21*ckenv,void*root,void*rval){struct _tuple21*_T0;void*_T1;int*_T2;int _T3;void*_T4;struct Cyc_Dict_Dict _T5;void*_T6;void**_T7;intptr_t _T8;struct Cyc_NewControlFlow_AnalEnv*_T9;struct Cyc_List_List*_TA;struct Cyc_Absyn_Vardecl*_TB;void*_TC;intptr_t _TD;void*_TE;int*_TF;unsigned _T10;void*_T11;void*_T12;void*_T13;struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*_T14;enum Cyc_CfFlowInfo_InitLevel _T15;struct Cyc_String_pa_PrintArg_struct _T16;struct Cyc_Absyn_Vardecl*_T17;struct _tuple2*_T18;uintptr_t _T19;struct _fat_ptr _T1A;struct _fat_ptr _T1B;struct Cyc_Dict_Dict _T1C;uintptr_t _T1D;struct Cyc_NewControlFlow_AnalEnv*_T1E;_T0= ckenv;{struct _tuple21 _T1F=*_T0;_T1E= _T1F.f0;_T1D= _T1F.f1;_T1C= _T1F.f2;}{struct Cyc_NewControlFlow_AnalEnv*env=_T1E;uintptr_t loc=_T1D;struct Cyc_Dict_Dict new_fd=_T1C;struct Cyc_Absyn_Vardecl*_T1F;_T1= root;_T2= (int*)_T1;_T3= *_T2;if(_T3!=0)goto _TL6;_T4= root;{struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T20=(struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*)_T4;_T1F= _T20->f1;}{struct Cyc_Absyn_Vardecl*vd=_T1F;_T5= new_fd;_T6= root;_T7= & rval;_T8= 
# 171
Cyc_Dict_lookup_bool(_T5,_T6,_T7);if(_T8)goto _TL8;else{goto _TLA;}_TLA: _T9= env;_TA= _T9->aquals_bounds;_TB= vd;_TC= _TB->type;_TD= 
Cyc_Tcutil_is_noalias_pointer_or_aggr(_TA,_TC);
# 171
if(!_TD)goto _TL8;
# 173
retry:{void*_T20;_TE= rval;_TF= (int*)_TE;_T10= *_TF;switch(_T10){case 8: _T11= rval;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T21=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T11;_T12= _T21->f2;_T20= (void*)_T12;}{void*r=_T20;
# 176
rval= r;goto retry;}case 7: goto _LLE;case 2: _T13= rval;_T14= (struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*)_T13;_T15= _T14->f1;if(_T15!=Cyc_CfFlowInfo_NoneIL)goto _TLC;_LLE: goto _LL10;_TLC: goto _LL11;case 0: _LL10: goto _LL8;default: _LL11:{struct Cyc_String_pa_PrintArg_struct _T21;_T21.tag= 0;_T17= vd;_T18= _T17->name;
# 187
({__typeof__(Cyc_Absynpp_qvar2string(_T18))_T22=Cyc_Absynpp_qvar2string(_T18);_T21.f1= _T22;});_T16= _T21;}{struct Cyc_String_pa_PrintArg_struct _T21=_T16;void*_T22[1];_T22[0]= & _T21;_T19= loc;_T1A= 
# 186
_tag_fat("alias-free pointer(s) reachable from %s may become unreachable.",sizeof(char),64U);_T1B= _tag_fat(_T22,sizeof(void*),1);Cyc_Warn_warn(_T19,_T1A,_T1B);}goto _LL8;}_LL8:;}goto _TL9;_TL8: _TL9: goto _LL3;}_TL6: goto _LL3;_LL3:;}}static void Cyc_NewControlFlow_check_unique_root(struct _tuple21*,void*,void*);static void Cyc_NewControlFlow_check_unique_root__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){Cyc_NewControlFlow_check_unique_root((struct _tuple21*)a0,a1,a2);}static const struct _CycFn Cyc_NewControlFlow_check_unique_root__fn={(void(*)(void))Cyc_NewControlFlow_check_unique_root__entry,(void(*)(void))Cyc_NewControlFlow_check_unique_root};
# 200
static void Cyc_NewControlFlow_update_flow(struct Cyc_NewControlFlow_AnalEnv*env,struct Cyc_Absyn_Stmt*s,union Cyc_CfFlowInfo_FlowInfo flow){struct Cyc_NewControlFlow_AnalEnv*_T0;struct Cyc_CfFlowInfo_FlowEnv*_T1;union Cyc_CfFlowInfo_FlowInfo _T2;union Cyc_CfFlowInfo_FlowInfo*_T3;union Cyc_CfFlowInfo_FlowInfo _T4;intptr_t _T5;struct _tuple19 _T6;union Cyc_CfFlowInfo_FlowInfo _T7;struct _union_FlowInfo_ReachableFL _T8;unsigned _T9;union Cyc_CfFlowInfo_FlowInfo _TA;struct _union_FlowInfo_ReachableFL _TB;unsigned _TC;union Cyc_CfFlowInfo_FlowInfo _TD;struct _union_FlowInfo_ReachableFL _TE;union Cyc_CfFlowInfo_FlowInfo _TF;struct _union_FlowInfo_ReachableFL _T10;struct _tuple21 _T11;struct Cyc_Absyn_Stmt*_T12;const struct _CycFn*_T13;struct _tuple21*_T14;struct _tuple21*_T15;void*_T16;struct Cyc_Dict_Dict _T17;union Cyc_CfFlowInfo_FlowInfo _T18;union Cyc_CfFlowInfo_FlowInfo*_T19;union Cyc_CfFlowInfo_FlowInfo _T1A;intptr_t _T1B;union Cyc_CfFlowInfo_FlowInfo*_T1C;struct Cyc_NewControlFlow_CFStmtAnnot*_T1D;int _T1E;struct Cyc_NewControlFlow_AnalEnv*_T1F;int _T20;struct Cyc_NewControlFlow_AnalEnv*_T21;
struct Cyc_NewControlFlow_CFStmtAnnot*annot=Cyc_NewControlFlow_get_stmt_annot(s);
union Cyc_CfFlowInfo_FlowInfo*sflow=Cyc_NewControlFlow_get_stmt_flow(env,s);_T0= env;_T1= _T0->fenv;_T2= flow;_T3= sflow;_T4= *_T3;{
union Cyc_CfFlowInfo_FlowInfo new_flow=Cyc_CfFlowInfo_join_flow(_T1,_T2,_T4);_T5= Cyc_Flags_warn_lose_unique;
# 207
if(!_T5)goto _TLE;{struct _tuple19 _T22;
_T22.f0= flow;_T22.f1= new_flow;_T6= _T22;}{struct _tuple19 _T22=_T6;struct Cyc_Dict_Dict _T23;struct Cyc_Dict_Dict _T24;_T7= _T22.f0;_T8= _T7.ReachableFL;_T9= _T8.tag;if(_T9!=2)goto _TL10;_TA= _T22.f1;_TB= _TA.ReachableFL;_TC= _TB.tag;if(_TC!=2)goto _TL12;_TD= _T22.f0;_TE= _TD.ReachableFL;_T24= _TE.val;_TF= _T22.f1;_T10= _TF.ReachableFL;_T23= _T10.val;{struct Cyc_Dict_Dict fd=_T24;struct Cyc_Dict_Dict new_fd=_T23;{struct _tuple21 _T25;
# 210
_T25.f0= env;_T12= s;_T25.f1= _T12->loc;_T25.f2= new_fd;_T11= _T25;}{struct _tuple21 ckenv=_T11;_T13= & Cyc_NewControlFlow_check_unique_root__fn;_T14= & ckenv;_T15= (struct _tuple21*)_T14;_T16= (void*)_T15;_T17= fd;
Cyc_Dict_iter_c(_T13,_T16,_T17);goto _LL0;}}_TL12: goto _LL3;_TL10: _LL3: goto _LL0;_LL0:;}goto _TLF;_TLE: _TLF: _T18= new_flow;_T19= sflow;_T1A= *_T19;_T1B= 
# 216
Cyc_CfFlowInfo_flow_lessthan_approx(_T18,_T1A);if(_T1B)goto _TL14;else{goto _TL16;}
# 222
_TL16: _T1C= sflow;*_T1C= new_flow;_T1D= annot;_T1E= _T1D->visited;_T1F= env;_T20= _T1F->iteration_num;
# 226
if(_T1E!=_T20)goto _TL17;_T21= env;
# 228
_T21->iterate_again= (intptr_t)1;goto _TL18;_TL17: _TL18: goto _TL15;_TL14: _TL15:;}}
# 233
static union Cyc_CfFlowInfo_FlowInfo Cyc_NewControlFlow_add_vars(struct Cyc_CfFlowInfo_FlowEnv*fenv,union Cyc_CfFlowInfo_FlowInfo inflow,struct Cyc_List_List*vds,void*leafval,uintptr_t loc,intptr_t nameit){union Cyc_CfFlowInfo_FlowInfo _T0;struct _union_FlowInfo_BottomFL _T1;unsigned _T2;union Cyc_CfFlowInfo_FlowInfo _T3;union Cyc_CfFlowInfo_FlowInfo _T4;struct _union_FlowInfo_ReachableFL _T5;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T6;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T7;struct Cyc_List_List*_T8;void*_T9;struct Cyc_CfFlowInfo_FlowEnv*_TA;struct Cyc_List_List*_TB;void*_TC;struct Cyc_Absyn_Vardecl*_TD;void*_TE;intptr_t _TF;void*_T10;intptr_t _T11;struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T12;struct Cyc_List_List*_T13;void*_T14;struct Cyc_Dict_Dict _T15;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T16;void*_T17;void*_T18;struct Cyc_List_List*_T19;union Cyc_CfFlowInfo_FlowInfo _T1A;struct Cyc_Dict_Dict _T1B;_T0= inflow;_T1= _T0.BottomFL;_T2= _T1.tag;if(_T2!=1)goto _TL19;_T3= 
# 237
Cyc_CfFlowInfo_BottomFL();return _T3;_TL19: _T4= inflow;_T5= _T4.ReachableFL;_T1B= _T5.val;{struct Cyc_Dict_Dict d=_T1B;
# 239
_TL1E: if(vds!=0)goto _TL1C;else{goto _TL1D;}
_TL1C:{struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*root;root= _cycalloc(sizeof(struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct));_T6= root;_T6->tag= 0;_T7= root;_T8= vds;_T9= _T8->hd;_T7->f1= (struct Cyc_Absyn_Vardecl*)_T9;_TA= fenv;_TB= vds;_TC= _TB->hd;_TD= (struct Cyc_Absyn_Vardecl*)_TC;_TE= _TD->type;_TF= (intptr_t)0;_T10= leafval;{
void*rval=Cyc_CfFlowInfo_typ_to_absrval(_TA,_TE,_TF,_T10);_T11= nameit;
if(!_T11)goto _TL1F;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T1C=_cycalloc(sizeof(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct));_T1C->tag= 8;_T13= vds;_T14= _T13->hd;
_T1C->f1= (struct Cyc_Absyn_Vardecl*)_T14;_T1C->f2= rval;_T12= (struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T1C;}rval= (void*)_T12;goto _TL20;_TL1F: _TL20: _T15= d;_T16= root;_T17= (void*)_T16;_T18= rval;
# 245
d= Cyc_Dict_insert(_T15,_T17,_T18);}}_T19= vds;
# 239
vds= _T19->tl;goto _TL1E;_TL1D: _T1A= 
# 247
Cyc_CfFlowInfo_ReachableFL(d);return _T1A;};}
# 251
static struct Cyc_Absyn_Exp*Cyc_NewControlFlow_strip_cast(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;struct Cyc_Absyn_Exp*_T3;struct Cyc_Absyn_Exp*_T4;_T0= e;{
void*_T5=_T0->r;struct Cyc_Absyn_Exp*_T6;_T1= (int*)_T5;_T2= *_T1;if(_T2!=14)goto _TL21;{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T7=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T5;_T6= _T7->f2;}{struct Cyc_Absyn_Exp*e1=_T6;_T3= e1;
# 254
return _T3;}_TL21: _T4= e;
# 256
return _T4;;}}
# 260
static void Cyc_NewControlFlow_check_union_requires(uintptr_t loc,void*t,struct _fat_ptr*f,union Cyc_CfFlowInfo_FlowInfo inflow){union Cyc_CfFlowInfo_FlowInfo _T0;struct _union_FlowInfo_BottomFL _T1;unsigned _T2;_T0= inflow;_T1= _T0.BottomFL;_T2= _T1.tag;if(_T2!=1)goto _TL23;
# 263
return;_TL23:
# 265
 return;;}
# 269
static union Cyc_CfFlowInfo_FlowInfo Cyc_NewControlFlow_use_Rval(struct Cyc_NewControlFlow_AnalEnv*env,uintptr_t loc,union Cyc_CfFlowInfo_FlowInfo inflow,void*r){union Cyc_CfFlowInfo_FlowInfo _T0;struct _union_FlowInfo_BottomFL _T1;unsigned _T2;union Cyc_CfFlowInfo_FlowInfo _T3;union Cyc_CfFlowInfo_FlowInfo _T4;struct _union_FlowInfo_ReachableFL _T5;struct Cyc_NewControlFlow_AnalEnv*_T6;struct Cyc_CfFlowInfo_FlowEnv*_T7;struct Cyc_Dict_Dict _T8;void*_T9;enum Cyc_CfFlowInfo_InitLevel _TA;int _TB;uintptr_t _TC;struct _fat_ptr _TD;struct _fat_ptr _TE;struct Cyc_NewControlFlow_AnalEnv*_TF;struct Cyc_CfFlowInfo_FlowEnv*_T10;struct Cyc_Dict_Dict _T11;void*_T12;struct Cyc_Dict_Dict _T13;const struct Cyc_Dict_T*_T14;struct Cyc_Dict_Dict _T15;const struct Cyc_Dict_T*_T16;union Cyc_CfFlowInfo_FlowInfo _T17;union Cyc_CfFlowInfo_FlowInfo _T18;struct Cyc_Dict_Dict _T19;_T0= inflow;_T1= _T0.BottomFL;_T2= _T1.tag;if(_T2!=1)goto _TL25;_T3= 
# 272
Cyc_CfFlowInfo_BottomFL();return _T3;_TL25: _T4= inflow;_T5= _T4.ReachableFL;_T19= _T5.val;{struct Cyc_Dict_Dict d=_T19;_T6= env;_T7= _T6->fenv;_T8= d;_T9= r;_TA= 
# 274
Cyc_CfFlowInfo_initlevel(_T7,_T8,_T9);_TB= (int)_TA;if(_TB==1)goto _TL27;_TC= loc;_TD= 
_tag_fat("expression may not be fully initialized",sizeof(char),40U);_TE= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_TC,_TD,_TE);goto _TL28;_TL27: _TL28: _TF= env;_T10= _TF->fenv;_T11= d;_T12= r;{
struct Cyc_Dict_Dict ans_d=Cyc_CfFlowInfo_escape_deref(_T10,_T11,_T12);_T13= d;_T14= _T13.t;_T15= ans_d;_T16= _T15.t;
if(_T14!=_T16)goto _TL29;_T17= inflow;
return _T17;_TL29: {
union Cyc_CfFlowInfo_FlowInfo ans=Cyc_CfFlowInfo_ReachableFL(ans_d);
Cyc_NewControlFlow_update_tryflow(env,ans);_T18= ans;
return _T18;}}};}struct _tuple22{struct Cyc_Absyn_Tqual f0;void*f1;};
# 285
static void Cyc_NewControlFlow_check_nounique(struct Cyc_NewControlFlow_AnalEnv*env,uintptr_t loc,void*t,void*r){struct _tuple0 _T0;void*_T1;int*_T2;unsigned _T3;void*_T4;struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*_T5;enum Cyc_CfFlowInfo_InitLevel _T6;void*_T7;int*_T8;unsigned _T9;void*_TA;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB;void*_TC;int*_TD;unsigned _TE;void*_TF;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T10;void*_T11;struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T12;union Cyc_Absyn_DatatypeFieldInfo _T13;struct _union_DatatypeFieldInfo_KnownDatatypefield _T14;unsigned _T15;void*_T16;void*_T17;void*_T18;int*_T19;unsigned _T1A;void*_T1B;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1C;void*_T1D;int*_T1E;unsigned _T1F;void*_T20;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T21;void*_T22;struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T23;union Cyc_Absyn_DatatypeFieldInfo _T24;struct _union_DatatypeFieldInfo_KnownDatatypefield _T25;unsigned _T26;void*_T27;int*_T28;int _T29;void*_T2A;void*_T2B;union Cyc_Absyn_DatatypeFieldInfo _T2C;struct _union_DatatypeFieldInfo_KnownDatatypefield _T2D;struct _tuple3 _T2E;union Cyc_Absyn_DatatypeFieldInfo _T2F;struct _union_DatatypeFieldInfo_KnownDatatypefield _T30;struct _tuple3 _T31;void*_T32;struct Cyc_Absyn_Datatypefield*_T33;struct Cyc_List_List*_T34;struct _RegionHandle*_T35;struct _RegionHandle*_T36;struct Cyc_Absyn_Datatypedecl*_T37;struct Cyc_List_List*_T38;struct Cyc_List_List*_T39;struct Cyc_Absyn_Datatypefield*_T3A;int _T3B;unsigned _T3C;struct _fat_ptr _T3D;unsigned _T3E;struct Cyc_List_List*_T3F;void*_T40;struct Cyc_NewControlFlow_AnalEnv*_T41;uintptr_t _T42;void*_T43;struct _fat_ptr _T44;unsigned char*_T45;void**_T46;void**_T47;int _T48;void*_T49;struct Cyc_List_List*_T4A;void*_T4B;int*_T4C;int _T4D;void*_T4E;void*_T4F;void*_T50;struct Cyc_Absyn_Aggrdecl*_T51;struct Cyc_Absyn_AggrdeclImpl*_T52;struct Cyc_Absyn_Aggrdecl*_T53;struct Cyc_Absyn_AggrdeclImpl*_T54;struct _RegionHandle*_T55;struct _RegionHandle*_T56;struct Cyc_Absyn_Aggrdecl*_T57;struct Cyc_List_List*_T58;struct Cyc_List_List*_T59;int _T5A;unsigned _T5B;struct _fat_ptr _T5C;unsigned _T5D;struct Cyc_List_List*_T5E;void*_T5F;struct Cyc_Absyn_Aggrfield*_T60;struct Cyc_NewControlFlow_AnalEnv*_T61;uintptr_t _T62;void*_T63;struct _fat_ptr _T64;unsigned char*_T65;void**_T66;void**_T67;int _T68;void*_T69;struct Cyc_List_List*_T6A;void*_T6B;int*_T6C;int _T6D;void*_T6E;void*_T6F;int _T70;unsigned _T71;struct _fat_ptr _T72;unsigned _T73;struct Cyc_NewControlFlow_AnalEnv*_T74;uintptr_t _T75;struct Cyc_List_List*_T76;void*_T77;struct Cyc_Absyn_Aggrfield*_T78;void*_T79;struct _fat_ptr _T7A;unsigned char*_T7B;void**_T7C;void**_T7D;int _T7E;void*_T7F;struct Cyc_List_List*_T80;struct Cyc_NewControlFlow_AnalEnv*_T81;struct Cyc_List_List*_T82;void*_T83;intptr_t _T84;intptr_t _T85;uintptr_t _T86;struct _fat_ptr _T87;struct _fat_ptr _T88;{struct _tuple0 _T89;
({__typeof__(Cyc_Absyn_compress(t))_T8A=Cyc_Absyn_compress(t);_T89.f0= _T8A;});_T89.f1= r;_T0= _T89;}{struct _tuple0 _T89=_T0;enum Cyc_Absyn_AggrKind _T8A;union Cyc_Absyn_AggrInfo _T8B;struct _fat_ptr _T8C;struct Cyc_List_List*_T8D;struct Cyc_Absyn_Datatypefield*_T8E;struct Cyc_Absyn_Datatypedecl*_T8F;void*_T90;_T1= _T89.f1;_T2= (int*)_T1;_T3= *_T2;switch(_T3){case 2: _T4= _T89.f1;_T5= (struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*)_T4;_T6= _T5->f1;if(_T6!=Cyc_CfFlowInfo_NoneIL)goto _TL2C;
# 288
return;_TL2C: _T7= _T89.f0;_T8= (int*)_T7;_T9= *_T8;switch(_T9){case 0: _TA= _T89.f0;_TB= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA;_TC= _TB->f1;_TD= (int*)_TC;_TE= *_TD;switch(_TE){case 23: _TF= _T89.f0;_T10= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TF;_T11= _T10->f1;_T12= (struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_T11;_T13= _T12->f1;_T14= _T13.KnownDatatypefield;_T15= _T14.tag;if(_T15!=2)goto _TL30;goto _LL11;_TL30: goto _LL11;case 24: goto _LL11;default: goto _LL11;};case 7: goto _LL11;case 4: goto _LLF;default: goto _LL11;};case 0:
# 290
 return;case 7:
# 292
 return;case 8: _T16= _T89.f1;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T91=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T16;_T17= _T91->f2;_T90= (void*)_T17;}{void*r=_T90;
# 294
Cyc_NewControlFlow_check_nounique(env,loc,t,r);
return;}default: _T18= _T89.f0;_T19= (int*)_T18;_T1A= *_T19;switch(_T1A){case 0: _T1B= _T89.f0;_T1C= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1B;_T1D= _T1C->f1;_T1E= (int*)_T1D;_T1F= *_T1E;switch(_T1F){case 23: _T20= _T89.f0;_T21= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T20;_T22= _T21->f1;_T23= (struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_T22;_T24= _T23->f1;_T25= _T24.KnownDatatypefield;_T26= _T25.tag;if(_T26!=2)goto _TL34;_T27= _T89.f1;_T28= (int*)_T27;_T29= *_T28;if(_T29!=6)goto _TL36;_T2A= _T89.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T91=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2A;_T2B= _T91->f1;{struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T92=(struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_T2B;_T2C= _T92->f1;_T2D= _T2C.KnownDatatypefield;_T2E= _T2D.val;_T8F= _T2E.f0;_T2F= _T92->f1;_T30= _T2F.KnownDatatypefield;_T31= _T30.val;_T8E= _T31.f1;}_T8D= _T91->f2;}_T32= _T89.f1;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T91=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T32;_T8C= _T91->f2;}{struct Cyc_Absyn_Datatypedecl*tud=_T8F;struct Cyc_Absyn_Datatypefield*tuf=_T8E;struct Cyc_List_List*targs=_T8D;struct _fat_ptr ad=_T8C;_T33= tuf;_T34= _T33->typs;
# 298
if(_T34!=0)goto _TL38;
return;_TL38: {struct _RegionHandle _T91=_new_region(0U,"temp");struct _RegionHandle*temp=& _T91;_push_region(temp);_T35= temp;_T36= temp;_T37= tud;_T38= _T37->tvs;_T39= targs;{
# 301
struct Cyc_List_List*inst=Cyc_List_rzip(_T35,_T36,_T38,_T39);_T3A= tuf;{
struct Cyc_List_List*fs=_T3A->typs;{
int i=0;_TL3D: _T3B= i;_T3C= (unsigned)_T3B;_T3D= ad;_T3E= _get_fat_size(_T3D,sizeof(void*));if(_T3C < _T3E)goto _TL3B;else{goto _TL3C;}
_TL3B: _T3F= _check_null(fs);_T40= _T3F->hd;{struct _tuple22*_T92=(struct _tuple22*)_T40;void*_T93;{struct _tuple22 _T94=*_T92;_T93= _T94.f1;}{void*t=_T93;
if(inst==0)goto _TL3E;
t= Cyc_Tcutil_rsubstitute(temp,inst,t);goto _TL3F;_TL3E: _TL3F: _T41= env;_T42= loc;_T43= t;_T44= ad;_T45= _T44.curr;_T46= (void**)_T45;_T47= 
_check_null(_T46);_T48= i;_T49= _T47[_T48];Cyc_NewControlFlow_check_nounique(_T41,_T42,_T43,_T49);}}
# 303
i= i + 1;_T4A= fs;fs= _T4A->tl;goto _TL3D;_TL3C:;}_npop_handler(0);return;}}_pop_region();}}goto _TL37;_TL36: goto _LL11;_TL37: goto _TL35;_TL34: goto _LL11;_TL35:;case 24: _T4B= _T89.f1;_T4C= (int*)_T4B;_T4D= *_T4C;if(_T4D!=6)goto _TL40;_T4E= _T89.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T91=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4E;_T4F= _T91->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T92=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T4F;_T8B= _T92->f1;}_T8D= _T91->f2;}_T50= _T89.f1;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T91=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T50;_T8C= _T91->f2;}{union Cyc_Absyn_AggrInfo info=_T8B;struct Cyc_List_List*targs=_T8D;struct _fat_ptr d=_T8C;
# 313
struct Cyc_Absyn_Aggrdecl*ad=Cyc_Absyn_get_known_aggrdecl(info);_T51= ad;_T52= _T51->impl;
if(_T52!=0)goto _TL42;
return;_TL42: _T53= ad;_T54= _T53->impl;{
struct Cyc_List_List*fs=_T54->fields;struct _RegionHandle _T91=_new_region(0U,"temp");struct _RegionHandle*temp=& _T91;_push_region(temp);_T55= temp;_T56= temp;_T57= ad;_T58= _T57->tvs;_T59= targs;{
# 318
struct Cyc_List_List*inst=Cyc_List_rzip(_T55,_T56,_T58,_T59);{
int i=0;_TL47: _T5A= i;_T5B= (unsigned)_T5A;_T5C= d;_T5D= _get_fat_size(_T5C,sizeof(void*));if(_T5B < _T5D)goto _TL45;else{goto _TL46;}
_TL45: _T5E= _check_null(fs);_T5F= _T5E->hd;_T60= (struct Cyc_Absyn_Aggrfield*)_T5F;{void*t=_T60->type;
if(inst==0)goto _TL48;
t= Cyc_Tcutil_rsubstitute(temp,inst,t);goto _TL49;_TL48: _TL49: _T61= env;_T62= loc;_T63= t;_T64= d;_T65= _T64.curr;_T66= (void**)_T65;_T67= 
_check_null(_T66);_T68= i;_T69= _T67[_T68];Cyc_NewControlFlow_check_nounique(_T61,_T62,_T63,_T69);}
# 319
i= i + 1;_T6A= fs;fs= _T6A->tl;goto _TL47;_TL46:;}_npop_handler(0);return;}_pop_region();}}goto _TL41;_TL40: goto _LL11;_TL41:;default: goto _LL11;};case 7: _T6B= _T89.f1;_T6C= (int*)_T6B;_T6D= *_T6C;if(_T6D!=6)goto _TL4A;_T6E= _T89.f0;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T91=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T6E;_T8A= _T91->f1;_T8D= _T91->f3;}_T6F= _T89.f1;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T91=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T6F;_T8C= _T91->f2;}{enum Cyc_Absyn_AggrKind k=_T8A;struct Cyc_List_List*fs=_T8D;struct _fat_ptr d=_T8C;{
# 328
int i=0;_TL4F: _T70= i;_T71= (unsigned)_T70;_T72= d;_T73= _get_fat_size(_T72,sizeof(void*));if(_T71 < _T73)goto _TL4D;else{goto _TL4E;}
_TL4D: _T74= env;_T75= loc;_T76= _check_null(fs);_T77= _T76->hd;_T78= (struct Cyc_Absyn_Aggrfield*)_T77;_T79= _T78->type;_T7A= d;_T7B= _T7A.curr;_T7C= (void**)_T7B;_T7D= _check_null(_T7C);_T7E= i;_T7F= _T7D[_T7E];Cyc_NewControlFlow_check_nounique(_T74,_T75,_T79,_T7F);
# 328
i= i + 1;_T80= fs;fs= _T80->tl;goto _TL4F;_TL4E:;}
# 330
return;}_TL4A: goto _LL11;case 4: _LLF: _T81= env;_T82= _T81->aquals_bounds;_T83= t;_T84= (intptr_t)0;_T85= 
# 332
Cyc_Tcutil_is_noalias_pointer(_T82,_T83,_T84);if(!_T85)goto _TL50;_T86= loc;_T87= 
_tag_fat("argument may still contain alias-free pointers",sizeof(char),47U);_T88= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_warn(_T86,_T87,_T88);goto _TL51;_TL50: _TL51:
 return;default: _LL11:
# 336
 return;};};}}
# 340
static union Cyc_CfFlowInfo_FlowInfo Cyc_NewControlFlow_use_nounique_Rval(struct Cyc_NewControlFlow_AnalEnv*env,uintptr_t loc,void*t,union Cyc_CfFlowInfo_FlowInfo inflow,void*r){union Cyc_CfFlowInfo_FlowInfo _T0;struct _union_FlowInfo_BottomFL _T1;unsigned _T2;union Cyc_CfFlowInfo_FlowInfo _T3;union Cyc_CfFlowInfo_FlowInfo _T4;struct _union_FlowInfo_ReachableFL _T5;struct Cyc_NewControlFlow_AnalEnv*_T6;struct Cyc_List_List*_T7;void*_T8;intptr_t _T9;intptr_t _TA;struct _fat_ptr _TB;struct _fat_ptr _TC;void*_TD;int*_TE;unsigned _TF;void*_T10;void*_T11;void*_T12;void*_T13;void*_T14;struct Cyc_NewControlFlow_AnalEnv*_T15;struct Cyc_List_List*_T16;void*_T17;intptr_t _T18;uintptr_t _T19;struct _fat_ptr _T1A;struct _fat_ptr _T1B;union Cyc_CfFlowInfo_FlowInfo _T1C;struct Cyc_NewControlFlow_AnalEnv*_T1D;struct Cyc_CfFlowInfo_FlowEnv*_T1E;struct Cyc_Dict_Dict _T1F;void*_T20;struct Cyc_Dict_Dict _T21;const struct Cyc_Dict_T*_T22;struct Cyc_Dict_Dict _T23;const struct Cyc_Dict_T*_T24;union Cyc_CfFlowInfo_FlowInfo _T25;union Cyc_CfFlowInfo_FlowInfo _T26;struct Cyc_Dict_Dict _T27;_T0= inflow;_T1= _T0.BottomFL;_T2= _T1.tag;if(_T2!=1)goto _TL52;_T3= 
# 344
Cyc_CfFlowInfo_BottomFL();return _T3;_TL52: _T4= inflow;_T5= _T4.ReachableFL;_T27= _T5.val;{struct Cyc_Dict_Dict d=_T27;_T6= env;_T7= _T6->aquals_bounds;_T8= t;_T9= (intptr_t)0;_TA= 
# 346
Cyc_Tcutil_is_noalias_pointer(_T7,_T8,_T9);if(_TA)goto _TL54;else{goto _TL56;}
_TL56: _TB= _tag_fat("noliveunique attribute requires alias-free pointer",sizeof(char),51U);_TC= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TB,_TC);goto _TL55;_TL54: _TL55: {
void*elt_type=Cyc_Tcutil_pointer_elt_type(t);
retry:{void*_T28;_TD= r;_TE= (int*)_TD;_TF= *_TE;switch(_TF){case 8: _T10= r;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T29=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T10;_T11= _T29->f2;_T28= (void*)_T11;}{void*r2=_T28;
# 352
r= r2;goto retry;}case 4: _T12= r;{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T29=(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_T12;_T28= _T29->f1;}{struct Cyc_CfFlowInfo_Place*p=_T28;_T28= 
# 355
Cyc_CfFlowInfo_lookup_place(d,p);goto _LLB;}case 5: _T13= r;{struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T29=(struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*)_T13;_T14= _T29->f1;_T28= (void*)_T14;}_LLB: {void*r=_T28;
# 357
Cyc_NewControlFlow_check_nounique(env,loc,elt_type,r);goto _LL5;}default: _T15= env;_T16= _T15->aquals_bounds;_T17= elt_type;_T18= 
# 360
Cyc_Tcutil_is_noalias_pointer_or_aggr(_T16,_T17);if(!_T18)goto _TL58;_T19= loc;_T1A= 
_tag_fat("argument may contain live alias-free pointers",sizeof(char),46U);_T1B= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_warn(_T19,_T1A,_T1B);goto _TL59;_TL58: _TL59: _T1C= 
Cyc_NewControlFlow_use_Rval(env,loc,inflow,r);return _T1C;}_LL5:;}_T1D= env;_T1E= _T1D->fenv;_T1F= d;_T20= r;{
# 364
struct Cyc_Dict_Dict ans_d=Cyc_CfFlowInfo_escape_deref(_T1E,_T1F,_T20);_T21= d;_T22= _T21.t;_T23= ans_d;_T24= _T23.t;
if(_T22!=_T24)goto _TL5A;_T25= inflow;
return _T25;_TL5A: {
union Cyc_CfFlowInfo_FlowInfo ans=Cyc_CfFlowInfo_ReachableFL(ans_d);
Cyc_NewControlFlow_update_tryflow(env,ans);_T26= ans;
return _T26;}}}};}struct _tuple23{union Cyc_CfFlowInfo_FlowInfo f0;struct Cyc_List_List*f1;};
# 375
static struct _tuple23 Cyc_NewControlFlow_anal_Rexps(struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo inflow,struct Cyc_List_List*es,intptr_t first_is_copy,intptr_t others_are_copy){struct _tuple23 _T0;struct Cyc_NewControlFlow_AnalEnv*_T1;intptr_t _T2;union Cyc_CfFlowInfo_FlowInfo _T3;struct Cyc_List_List*_T4;void*_T5;struct Cyc_Absyn_Exp*_T6;intptr_t _T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;struct _tuple23 _TA;
# 377
struct Cyc_List_List*rvals=0;
if(es!=0)goto _TL5C;{struct _tuple23 _TB;
_TB.f0= inflow;_TB.f1= 0;_T0= _TB;}return _T0;_TL5C:
# 382
 _TL5E: _T1= env;_T2= first_is_copy;_T3= inflow;_T4= es;_T5= _T4->hd;_T6= (struct Cyc_Absyn_Exp*)_T5;_T7= (intptr_t)0;{struct _tuple14 _TB=Cyc_NewControlFlow_anal_Rexp(_T1,_T2,_T3,_T6,_T7);void*_TC;union Cyc_CfFlowInfo_FlowInfo _TD;_TD= _TB.f0;_TC= _TB.f1;{union Cyc_CfFlowInfo_FlowInfo f=_TD;void*r=_TC;
inflow= f;{struct Cyc_List_List*_TE=_cycalloc(sizeof(struct Cyc_List_List));
_TE->hd= r;_TE->tl= rvals;_T8= (struct Cyc_List_List*)_TE;}rvals= _T8;_T9= es;
es= _T9->tl;
first_is_copy= others_are_copy;}}
# 380
if(es!=0)goto _TL5E;else{goto _TL5F;}_TL5F:
# 389
 Cyc_NewControlFlow_update_tryflow(env,inflow);{struct _tuple23 _TB;
_TB.f0= inflow;({__typeof__(Cyc_List_imp_rev(rvals))_TC=Cyc_List_imp_rev(rvals);_TB.f1= _TC;});_TA= _TB;}return _TA;}
# 395
static struct _tuple14 Cyc_NewControlFlow_anal_use_ints(struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo inflow,struct Cyc_List_List*es){struct Cyc_NewControlFlow_AnalEnv*_T0;union Cyc_CfFlowInfo_FlowInfo _T1;struct Cyc_List_List*_T2;intptr_t _T3;intptr_t _T4;union Cyc_CfFlowInfo_FlowInfo _T5;struct _union_FlowInfo_ReachableFL _T6;unsigned _T7;union Cyc_CfFlowInfo_FlowInfo _T8;struct _union_FlowInfo_ReachableFL _T9;struct Cyc_NewControlFlow_AnalEnv*_TA;struct Cyc_CfFlowInfo_FlowEnv*_TB;struct Cyc_Dict_Dict _TC;struct Cyc_List_List*_TD;void*_TE;enum Cyc_CfFlowInfo_InitLevel _TF;int _T10;struct Cyc_List_List*_T11;void*_T12;struct Cyc_Absyn_Exp*_T13;uintptr_t _T14;struct _fat_ptr _T15;struct _fat_ptr _T16;struct Cyc_List_List*_T17;struct Cyc_List_List*_T18;struct _tuple14 _T19;struct Cyc_NewControlFlow_AnalEnv*_T1A;struct Cyc_CfFlowInfo_FlowEnv*_T1B;_T0= env;_T1= inflow;_T2= es;_T3= (intptr_t)0;_T4= (intptr_t)0;{
struct _tuple23 _T1C=Cyc_NewControlFlow_anal_Rexps(_T0,_T1,_T2,_T3,_T4);struct Cyc_List_List*_T1D;union Cyc_CfFlowInfo_FlowInfo _T1E;_T1E= _T1C.f0;_T1D= _T1C.f1;{union Cyc_CfFlowInfo_FlowInfo afterflow=_T1E;struct Cyc_List_List*rvals=_T1D;{struct Cyc_Dict_Dict _T1F;_T5= afterflow;_T6= _T5.ReachableFL;_T7= _T6.tag;if(_T7!=2)goto _TL60;_T8= afterflow;_T9= _T8.ReachableFL;_T1F= _T9.val;{struct Cyc_Dict_Dict d=_T1F;
# 399
_TL65: if(rvals!=0)goto _TL63;else{goto _TL64;}
_TL63: _TA= env;_TB= _TA->fenv;_TC= d;_TD= rvals;_TE= _TD->hd;_TF= Cyc_CfFlowInfo_initlevel(_TB,_TC,_TE);_T10= (int)_TF;if(_T10!=0)goto _TL66;_T11= 
_check_null(es);_T12= _T11->hd;_T13= (struct Cyc_Absyn_Exp*)_T12;_T14= _T13->loc;_T15= _tag_fat("expression may not be initialized",sizeof(char),34U);_T16= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T14,_T15,_T16);goto _TL67;_TL66: _TL67: _T17= rvals;
# 399
rvals= _T17->tl;_T18= _check_null(es);es= _T18->tl;goto _TL65;_TL64: goto _LL3;}_TL60: goto _LL3;_LL3:;}{struct _tuple14 _T1F;
# 406
_T1F.f0= afterflow;_T1A= env;_T1B= _T1A->fenv;_T1F.f1= _T1B->unknown_all;_T19= _T1F;}return _T19;}}}
# 413
static void*Cyc_NewControlFlow_consume_zero_rval(struct Cyc_NewControlFlow_AnalEnv*env,struct Cyc_Dict_Dict new_dict,struct Cyc_CfFlowInfo_Place*p,struct Cyc_Absyn_Exp*e,void*new_rval){struct Cyc_Absyn_Exp*_T0;struct Cyc_NewControlFlow_AnalEnv*_T1;int _T2;void*_T3;intptr_t*_T4;intptr_t _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;intptr_t _T8;struct Cyc_NewControlFlow_AnalEnv*_T9;struct Cyc_CfFlowInfo_FlowEnv*_TA;struct Cyc_NewControlFlow_AnalEnv*_TB;struct Cyc_List_List*_TC;struct Cyc_Absyn_Exp*_TD;void*_TE;void*_TF;struct Cyc_Absyn_Exp*_T10;struct Cyc_NewControlFlow_AnalEnv*_T11;int _T12;void*_T13;intptr_t _T14;void*_T15;void*_T16;
# 417
intptr_t needs_unconsume=(intptr_t)0;
void*old_rval=Cyc_CfFlowInfo_lookup_place(new_dict,p);_T0= e;_T1= env;_T2= _T1->iteration_num;_T3= old_rval;_T4= & needs_unconsume;_T5= 
# 420
Cyc_CfFlowInfo_is_unique_consumed(_T0,_T2,_T3,_T4);if(!_T5)goto _TL68;_T6= 
_tag_fat("consume_zero_rval",sizeof(char),18U);_T7= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T6,_T7);goto _TL69;
# 423
_TL68: _T8= needs_unconsume;if(!_T8)goto _TL6A;_T9= env;_TA= _T9->fenv;_TB= env;_TC= _TB->aquals_bounds;_TD= e;_TE= _TD->topt;_TF= 
_check_null(_TE);_T10= e;_T11= env;_T12= _T11->iteration_num;_T13= new_rval;_T14= (intptr_t)0;_T15= Cyc_CfFlowInfo_make_unique_consumed(_TA,_TC,_TF,_T10,_T12,_T13,_T14);return _T15;
# 427
_TL6A: _T16= new_rval;return _T16;_TL69:;}
# 440
static union Cyc_CfFlowInfo_FlowInfo Cyc_NewControlFlow_notzero(struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo inflow,union Cyc_CfFlowInfo_FlowInfo outflow,struct Cyc_Absyn_Exp*e,enum Cyc_CfFlowInfo_InitLevel il,struct Cyc_List_List*names){union Cyc_CfFlowInfo_FlowInfo _T0;struct _union_FlowInfo_BottomFL _T1;unsigned _T2;union Cyc_CfFlowInfo_FlowInfo _T3;union Cyc_CfFlowInfo_FlowInfo _T4;struct _union_FlowInfo_ReachableFL _T5;struct Cyc_NewControlFlow_AnalEnv*_T6;union Cyc_CfFlowInfo_FlowInfo _T7;intptr_t _T8;intptr_t _T9;struct Cyc_Absyn_Exp*_TA;struct _tuple18 _TB;struct _union_AbsLVal_UnknownL _TC;unsigned _TD;union Cyc_CfFlowInfo_FlowInfo _TE;struct _union_AbsLVal_PlaceL _TF;void*_T10;enum Cyc_CfFlowInfo_InitLevel _T11;int _T12;struct Cyc_NewControlFlow_AnalEnv*_T13;struct Cyc_CfFlowInfo_FlowEnv*_T14;struct Cyc_NewControlFlow_AnalEnv*_T15;struct Cyc_CfFlowInfo_FlowEnv*_T16;struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T17;struct Cyc_List_List*_T18;void*_T19;struct Cyc_List_List*_T1A;struct Cyc_NewControlFlow_AnalEnv*_T1B;struct Cyc_CfFlowInfo_FlowEnv*_T1C;struct Cyc_Absyn_Exp*_T1D;uintptr_t _T1E;struct Cyc_Dict_Dict _T1F;struct Cyc_CfFlowInfo_Place*_T20;void*_T21;struct Cyc_Dict_Dict _T22;union Cyc_CfFlowInfo_FlowInfo _T23;struct Cyc_Dict_Dict _T24;_T0= outflow;_T1= _T0.BottomFL;_T2= _T1.tag;if(_T2!=1)goto _TL6C;_T3= outflow;
# 447
return _T3;_TL6C: _T4= outflow;_T5= _T4.ReachableFL;_T24= _T5.val;{struct Cyc_Dict_Dict d=_T24;_T6= env;_T7= inflow;_T8= (intptr_t)0;_T9= (intptr_t)0;_TA= e;_TB= 
# 449
Cyc_NewControlFlow_anal_Lexp(_T6,_T7,_T8,_T9,_TA);{union Cyc_CfFlowInfo_AbsLVal _T25=_TB.f1;struct Cyc_CfFlowInfo_Place*_T26;_TC= _T25.UnknownL;_TD= _TC.tag;if(_TD!=2)goto _TL6E;_TE= outflow;
# 453
return _TE;_TL6E: _TF= _T25.PlaceL;_T26= _TF.val;{struct Cyc_CfFlowInfo_Place*p=_T26;_T11= il;_T12= (int)_T11;
# 457
if(_T12!=1)goto _TL70;_T13= env;_T14= _T13->fenv;_T10= _T14->notzeroall;goto _TL71;_TL70: _T15= env;_T16= _T15->fenv;_T10= _T16->unknown_none;_TL71: {void*nzval=_T10;
_TL75: if(names!=0)goto _TL73;else{goto _TL74;}
_TL73:{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T27=_cycalloc(sizeof(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct));_T27->tag= 8;_T18= names;_T19= _T18->hd;_T27->f1= (struct Cyc_Absyn_Vardecl*)_T19;_T27->f2= nzval;_T17= (struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T27;}nzval= (void*)_T17;_T1A= names;
# 458
names= _T1A->tl;goto _TL75;_TL74:
# 461
 nzval= Cyc_NewControlFlow_consume_zero_rval(env,d,p,e,nzval);_T1B= env;_T1C= _T1B->fenv;_T1D= e;_T1E= _T1D->loc;_T1F= d;_T20= p;_T21= nzval;_T22= 
Cyc_CfFlowInfo_assign_place(_T1C,_T1E,_T1F,_T20,_T21);{union Cyc_CfFlowInfo_FlowInfo outflow=Cyc_CfFlowInfo_ReachableFL(_T22);_T23= outflow;
# 465
return _T23;}}};}};}
# 474
static struct _tuple19 Cyc_NewControlFlow_splitzero(struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo inflow,union Cyc_CfFlowInfo_FlowInfo outflow,struct Cyc_Absyn_Exp*e,enum Cyc_CfFlowInfo_InitLevel il,struct Cyc_List_List*names){union Cyc_CfFlowInfo_FlowInfo _T0;struct _union_FlowInfo_BottomFL _T1;unsigned _T2;struct _tuple19 _T3;union Cyc_CfFlowInfo_FlowInfo _T4;struct _union_FlowInfo_ReachableFL _T5;struct Cyc_NewControlFlow_AnalEnv*_T6;union Cyc_CfFlowInfo_FlowInfo _T7;intptr_t _T8;intptr_t _T9;struct Cyc_Absyn_Exp*_TA;struct _tuple18 _TB;struct _union_AbsLVal_UnknownL _TC;unsigned _TD;struct _tuple19 _TE;struct _union_AbsLVal_PlaceL _TF;void*_T10;enum Cyc_CfFlowInfo_InitLevel _T11;int _T12;struct Cyc_NewControlFlow_AnalEnv*_T13;struct Cyc_CfFlowInfo_FlowEnv*_T14;struct Cyc_NewControlFlow_AnalEnv*_T15;struct Cyc_CfFlowInfo_FlowEnv*_T16;struct Cyc_NewControlFlow_AnalEnv*_T17;struct Cyc_CfFlowInfo_FlowEnv*_T18;struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T19;struct Cyc_List_List*_T1A;void*_T1B;struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T1C;struct Cyc_List_List*_T1D;void*_T1E;struct Cyc_List_List*_T1F;struct _tuple19 _T20;struct Cyc_NewControlFlow_AnalEnv*_T21;struct Cyc_CfFlowInfo_FlowEnv*_T22;struct Cyc_Absyn_Exp*_T23;uintptr_t _T24;struct Cyc_Dict_Dict _T25;struct Cyc_CfFlowInfo_Place*_T26;void*_T27;struct Cyc_Dict_Dict _T28;struct Cyc_NewControlFlow_AnalEnv*_T29;struct Cyc_CfFlowInfo_FlowEnv*_T2A;struct Cyc_Absyn_Exp*_T2B;uintptr_t _T2C;struct Cyc_Dict_Dict _T2D;struct Cyc_CfFlowInfo_Place*_T2E;void*_T2F;struct Cyc_Dict_Dict _T30;struct Cyc_Dict_Dict _T31;_T0= outflow;_T1= _T0.BottomFL;_T2= _T1.tag;if(_T2!=1)goto _TL76;{struct _tuple19 _T32;
# 478
_T32.f0= outflow;_T32.f1= outflow;_T3= _T32;}return _T3;_TL76: _T4= outflow;_T5= _T4.ReachableFL;_T31= _T5.val;{struct Cyc_Dict_Dict d=_T31;_T6= env;_T7= inflow;_T8= (intptr_t)0;_T9= (intptr_t)0;_TA= e;_TB= 
# 480
Cyc_NewControlFlow_anal_Lexp(_T6,_T7,_T8,_T9,_TA);{union Cyc_CfFlowInfo_AbsLVal _T32=_TB.f1;struct Cyc_CfFlowInfo_Place*_T33;_TC= _T32.UnknownL;_TD= _TC.tag;if(_TD!=2)goto _TL78;{struct _tuple19 _T34;
# 482
_T34.f0= outflow;_T34.f1= outflow;_TE= _T34;}return _TE;_TL78: _TF= _T32.PlaceL;_T33= _TF.val;{struct Cyc_CfFlowInfo_Place*p=_T33;_T11= il;_T12= (int)_T11;
# 484
if(_T12!=1)goto _TL7A;_T13= env;_T14= _T13->fenv;_T10= _T14->notzeroall;goto _TL7B;_TL7A: _T15= env;_T16= _T15->fenv;_T10= _T16->unknown_none;_TL7B: {void*nzval=_T10;_T17= env;_T18= _T17->fenv;{
void*zval=_T18->zero;
_TL7F: if(names!=0)goto _TL7D;else{goto _TL7E;}
_TL7D:{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T34=_cycalloc(sizeof(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct));_T34->tag= 8;_T1A= names;_T1B= _T1A->hd;_T34->f1= (struct Cyc_Absyn_Vardecl*)_T1B;_T34->f2= nzval;_T19= (struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T34;}nzval= (void*)_T19;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T34=_cycalloc(sizeof(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct));_T34->tag= 8;_T1D= names;_T1E= _T1D->hd;
_T34->f1= (struct Cyc_Absyn_Vardecl*)_T1E;_T34->f2= zval;_T1C= (struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T34;}zval= (void*)_T1C;_T1F= names;
# 486
names= _T1F->tl;goto _TL7F;_TL7E:
# 490
 nzval= Cyc_NewControlFlow_consume_zero_rval(env,d,p,e,nzval);
zval= Cyc_NewControlFlow_consume_zero_rval(env,d,p,e,zval);{struct _tuple19 _T34;_T21= env;_T22= _T21->fenv;_T23= e;_T24= _T23->loc;_T25= d;_T26= p;_T27= nzval;_T28= 
Cyc_CfFlowInfo_assign_place(_T22,_T24,_T25,_T26,_T27);({__typeof__(Cyc_CfFlowInfo_ReachableFL(_T28))_T35=Cyc_CfFlowInfo_ReachableFL(_T28);_T34.f0= _T35;});_T29= env;_T2A= _T29->fenv;_T2B= e;_T2C= _T2B->loc;_T2D= d;_T2E= p;_T2F= zval;_T30= 
Cyc_CfFlowInfo_assign_place(_T2A,_T2C,_T2D,_T2E,_T2F);({__typeof__(Cyc_CfFlowInfo_ReachableFL(_T30))_T35=Cyc_CfFlowInfo_ReachableFL(_T30);_T34.f1= _T35;});_T20= _T34;}
# 492
return _T20;}}};}};}
# 498
static struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct Cyc_NewControlFlow_mt_notzero_v={Cyc_CfFlowInfo_NotZero};
static struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct Cyc_NewControlFlow_mt_unknownz_v={Cyc_CfFlowInfo_UnknownZ};
# 506
static struct _tuple14 Cyc_NewControlFlow_anal_derefR(struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo inflow,union Cyc_CfFlowInfo_FlowInfo f,struct Cyc_Absyn_Exp*e,void*r,struct Cyc_Absyn_Exp*index){struct Cyc_Absyn_Exp*_T0;void*_T1;void*_T2;int*_T3;int _T4;struct Cyc_Absyn_PtrInfo _T5;struct Cyc_Absyn_PtrInfo _T6;struct Cyc_Absyn_PtrAtts _T7;union Cyc_CfFlowInfo_FlowInfo _T8;struct _union_FlowInfo_BottomFL _T9;unsigned _TA;struct _tuple14 _TB;struct Cyc_NewControlFlow_AnalEnv*_TC;struct Cyc_CfFlowInfo_FlowEnv*_TD;void*_TE;intptr_t _TF;struct Cyc_NewControlFlow_AnalEnv*_T10;struct Cyc_CfFlowInfo_FlowEnv*_T11;void*_T12;union Cyc_CfFlowInfo_FlowInfo _T13;struct _union_FlowInfo_ReachableFL _T14;void*_T15;int*_T16;unsigned _T17;void*_T18;void*_T19;struct _fat_ptr _T1A;struct _fat_ptr _T1B;struct Cyc_Absyn_Exp*_T1C;struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct*_T1D;struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct*_T1E;void*_T1F;struct Cyc_Absyn_Exp*_T20;struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct*_T21;struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct*_T22;void*_T23;intptr_t _T24;intptr_t _T25;struct _tuple14 _T26;void*_T27;void*_T28;struct Cyc_Absyn_Exp*_T29;struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*_T2A;struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*_T2B;void*_T2C;intptr_t _T2D;intptr_t _T2E;struct _tuple14 _T2F;struct Cyc_Absyn_Exp*_T30;struct Cyc_CfFlowInfo_IsZero_Absyn_AbsynAnnot_struct*_T31;struct Cyc_CfFlowInfo_IsZero_Absyn_AbsynAnnot_struct*_T32;struct _tuple14 _T33;struct Cyc_NewControlFlow_AnalEnv*_T34;struct Cyc_CfFlowInfo_FlowEnv*_T35;void*_T36;intptr_t _T37;struct Cyc_NewControlFlow_AnalEnv*_T38;struct Cyc_CfFlowInfo_FlowEnv*_T39;void*_T3A;void*_T3B;struct Cyc_Absyn_Exp*_T3C;struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*_T3D;struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*_T3E;struct Cyc_NewControlFlow_AnalEnv*_T3F;struct Cyc_CfFlowInfo_FlowEnv*_T40;struct Cyc_Dict_Dict _T41;void*_T42;void*_T43;int*_T44;int _T45;struct Cyc_Absyn_Exp*_T46;uintptr_t _T47;struct _fat_ptr _T48;struct _fat_ptr _T49;struct Cyc_Absyn_Exp*_T4A;uintptr_t _T4B;struct _fat_ptr _T4C;struct _fat_ptr _T4D;struct _tuple14 _T4E;struct Cyc_NewControlFlow_AnalEnv*_T4F;struct Cyc_CfFlowInfo_FlowEnv*_T50;void*_T51;intptr_t _T52;struct Cyc_NewControlFlow_AnalEnv*_T53;struct Cyc_CfFlowInfo_FlowEnv*_T54;void*_T55;struct _fat_ptr _T56;struct _fat_ptr _T57;_T0= e;_T1= _T0->topt;_T2= 
# 508
_check_null(_T1);{void*_T58=Cyc_Absyn_compress(_T2);void*_T59;void*_T5A;_T3= (int*)_T58;_T4= *_T3;if(_T4!=4)goto _TL80;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T5B=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T58;_T5= _T5B->f1;_T5A= _T5.elt_type;_T6= _T5B->f1;_T7= _T6.ptr_atts;_T59= _T7.bounds;}{void*elttype=_T5A;void*bd=_T59;struct Cyc_Dict_Dict _T5B;_T8= f;_T9= _T8.BottomFL;_TA= _T9.tag;if(_TA!=1)goto _TL82;{struct _tuple14 _T5C;
# 512
_T5C.f0= f;_TC= env;_TD= _TC->fenv;_TE= elttype;_TF= (intptr_t)0;_T10= env;_T11= _T10->fenv;_T12= _T11->unknown_all;({__typeof__(Cyc_CfFlowInfo_typ_to_absrval(_TD,_TE,_TF,_T12))_T5D=Cyc_CfFlowInfo_typ_to_absrval(_TD,_TE,_TF,_T12);_T5C.f1= _T5D;});_TB= _T5C;}return _TB;_TL82: _T13= f;_T14= _T13.ReachableFL;_T5B= _T14.val;{struct Cyc_Dict_Dict outdict=_T5B;
# 514
struct _tuple13 _T5C=Cyc_CfFlowInfo_unname_rval(r);struct Cyc_List_List*_T5D;void*_T5E;_T5E= _T5C.f0;_T5D= _T5C.f1;{void*r=_T5E;struct Cyc_List_List*names=_T5D;{enum Cyc_CfFlowInfo_InitLevel _T5F;void*_T60;void*_T61;_T15= r;_T16= (int*)_T15;_T17= *_T16;switch(_T17){case 8: _T18= r;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T62=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T18;_T61= _T62->f1;_T19= _T62->f2;_T60= (void*)_T19;}{struct Cyc_Absyn_Vardecl*n=_T61;void*r2=_T60;_T1A= 
# 517
_tag_fat("named location in anal_derefR",sizeof(char),30U);_T1B= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T1A,_T1B);}case 1: _T1C= e;_T1D= & Cyc_CfFlowInfo_NotZero_val;_T1E= (struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct*)_T1D;
# 519
_T1C->annot= (void*)_T1E;goto _LLD;case 4: _T1F= r;{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T62=(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_T1F;_T61= _T62->f1;}{struct Cyc_CfFlowInfo_Place*p=_T61;_T20= e;_T21= & Cyc_CfFlowInfo_NotZero_val;_T22= (struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct*)_T21;
# 522
_T20->annot= (void*)_T22;
if(index!=0)goto _TL85;_T23= bd;_T24= (intptr_t)0;_T25= Cyc_Tcutil_is_bound_one(_T23,_T24);if(!_T25)goto _TL85;{struct _tuple14 _T62;
_T62.f0= f;({__typeof__(Cyc_CfFlowInfo_lookup_place(outdict,p))_T63=Cyc_CfFlowInfo_lookup_place(outdict,p);_T62.f1= _T63;});_T26= _T62;}return _T26;_TL85: goto _LLD;}case 5: _T27= r;{struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T62=(struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*)_T27;_T28= _T62->f1;_T61= (void*)_T28;}{void*r=_T61;_T29= e;_T2A= & Cyc_CfFlowInfo_UnknownZ_val;_T2B= (struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*)_T2A;
# 528
_T29->annot= (void*)_T2B;
if(index!=0)goto _TL87;_T2C= bd;_T2D= (intptr_t)0;_T2E= Cyc_Tcutil_is_bound_one(_T2C,_T2D);if(!_T2E)goto _TL87;{struct _tuple14 _T62;
_T62.f0= f;_T62.f1= r;_T2F= _T62;}return _T2F;_TL87: goto _LLD;}case 0: _T30= e;_T31= & Cyc_CfFlowInfo_IsZero_val;_T32= (struct Cyc_CfFlowInfo_IsZero_Absyn_AbsynAnnot_struct*)_T31;
# 533
_T30->annot= (void*)_T32;{struct _tuple14 _T62;
({__typeof__(Cyc_CfFlowInfo_BottomFL())_T63=Cyc_CfFlowInfo_BottomFL();_T62.f0= _T63;});_T34= env;_T35= _T34->fenv;_T36= elttype;_T37= (intptr_t)0;_T38= env;_T39= _T38->fenv;_T3A= _T39->unknown_all;
({__typeof__(Cyc_CfFlowInfo_typ_to_absrval(_T35,_T36,_T37,_T3A))_T63=Cyc_CfFlowInfo_typ_to_absrval(_T35,_T36,_T37,_T3A);_T62.f1= _T63;});_T33= _T62;}
# 534
return _T33;case 2: _T3B= r;{struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*_T62=(struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*)_T3B;_T5F= _T62->f1;}{enum Cyc_CfFlowInfo_InitLevel il=_T5F;
# 537
f= Cyc_NewControlFlow_notzero(env,inflow,f,e,il,names);goto _LL1B;}default: _LL1B: _T3C= e;_T3D= & Cyc_CfFlowInfo_UnknownZ_val;_T3E= (struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*)_T3D;
# 540
_T3C->annot= (void*)_T3E;goto _LLD;}_LLD:;}_T3F= env;_T40= _T3F->fenv;_T41= outdict;_T42= r;{
# 543
enum Cyc_CfFlowInfo_InitLevel _T5F=Cyc_CfFlowInfo_initlevel(_T40,_T41,_T42);if(_T5F!=Cyc_CfFlowInfo_NoneIL)goto _TL89;{
# 545
struct _tuple13 _T60=Cyc_CfFlowInfo_unname_rval(r);void*_T61;_T61= _T60.f0;{void*r=_T61;_T43= r;_T44= (int*)_T43;_T45= *_T44;if(_T45!=7)goto _TL8B;_T46= e;_T47= _T46->loc;_T48= 
# 548
_tag_fat("attempt to dereference a consumed alias-free pointer",sizeof(char),53U);_T49= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T47,_T48,_T49);goto _LL24;_TL8B: _T4A= e;_T4B= _T4A->loc;_T4C= 
# 551
_tag_fat("dereference of possibly uninitialized pointer",sizeof(char),46U);_T4D= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T4B,_T4C,_T4D);_LL24: goto _LL20;}}_TL89: _LL20:{struct _tuple14 _T60;
# 555
_T60.f0= f;_T4F= env;_T50= _T4F->fenv;_T51= elttype;_T52= (intptr_t)0;_T53= env;_T54= _T53->fenv;_T55= _T54->unknown_all;({__typeof__(Cyc_CfFlowInfo_typ_to_absrval(_T50,_T51,_T52,_T55))_T61=Cyc_CfFlowInfo_typ_to_absrval(_T50,_T51,_T52,_T55);_T60.f1= _T61;});_T4E= _T60;}return _T4E;;}}};}goto _TL81;_TL80: _T56= 
# 559
_tag_fat("right deref of non-pointer-type",sizeof(char),32U);_T57= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T56,_T57);_TL81:;}}
# 568
static union Cyc_CfFlowInfo_FlowInfo Cyc_NewControlFlow_restore_noconsume_arg(struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo inflow,struct Cyc_Absyn_Exp*exp,uintptr_t loc,void*old_rval){struct Cyc_NewControlFlow_AnalEnv*_T0;union Cyc_CfFlowInfo_FlowInfo _T1;intptr_t _T2;intptr_t _T3;struct Cyc_Absyn_Exp*_T4;struct _tuple18 _T5;union Cyc_CfFlowInfo_FlowInfo _T6;struct _union_FlowInfo_ReachableFL _T7;unsigned _T8;union Cyc_CfFlowInfo_AbsLVal _T9;struct _union_AbsLVal_PlaceL _TA;unsigned _TB;union Cyc_CfFlowInfo_FlowInfo _TC;struct _union_FlowInfo_ReachableFL _TD;union Cyc_CfFlowInfo_AbsLVal _TE;struct _union_AbsLVal_PlaceL _TF;struct Cyc_NewControlFlow_AnalEnv*_T10;struct Cyc_CfFlowInfo_FlowEnv*_T11;struct Cyc_Absyn_Exp*_T12;void*_T13;void*_T14;intptr_t _T15;struct Cyc_NewControlFlow_AnalEnv*_T16;struct Cyc_CfFlowInfo_FlowEnv*_T17;void*_T18;struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T19;struct Cyc_List_List*_T1A;void*_T1B;struct Cyc_List_List*_T1C;struct Cyc_NewControlFlow_AnalEnv*_T1D;struct Cyc_CfFlowInfo_FlowEnv*_T1E;uintptr_t _T1F;struct Cyc_Dict_Dict _T20;struct Cyc_CfFlowInfo_Place*_T21;void*_T22;union Cyc_CfFlowInfo_AbsLVal _T23;struct _union_AbsLVal_UnknownL _T24;union Cyc_CfFlowInfo_FlowInfo _T25;_T0= env;_T1= inflow;_T2= (intptr_t)1;_T3= (intptr_t)1;_T4= exp;{
# 570
struct _tuple18 _T26=Cyc_NewControlFlow_anal_Lexp(_T0,_T1,_T2,_T3,_T4);union Cyc_CfFlowInfo_AbsLVal _T27;_T27= _T26.f1;{union Cyc_CfFlowInfo_AbsLVal lval=_T27;{struct _tuple18 _T28;
_T28.f0= inflow;_T28.f1= lval;_T5= _T28;}{struct _tuple18 _T28=_T5;int _T29;struct Cyc_CfFlowInfo_Place*_T2A;struct Cyc_Dict_Dict _T2B;_T6= _T28.f0;_T7= _T6.ReachableFL;_T8= _T7.tag;if(_T8!=2)goto _TL8D;_T9= _T28.f1;_TA= _T9.PlaceL;_TB= _TA.tag;if(_TB!=1)goto _TL8F;_TC= _T28.f0;_TD= _TC.ReachableFL;_T2B= _TD.val;_TE= _T28.f1;_TF= _TE.PlaceL;_T2A= _TF.val;{struct Cyc_Dict_Dict fd=_T2B;struct Cyc_CfFlowInfo_Place*p=_T2A;_T10= env;_T11= _T10->fenv;_T12= exp;_T13= _T12->topt;_T14= 
# 573
_check_null(_T13);_T15= (intptr_t)0;_T16= env;_T17= _T16->fenv;_T18= _T17->unknown_all;{void*new_rval=Cyc_CfFlowInfo_typ_to_absrval(_T11,_T14,_T15,_T18);
struct _tuple13 _T2C=Cyc_CfFlowInfo_unname_rval(old_rval);struct Cyc_List_List*_T2D;void*_T2E;_T2E= _T2C.f0;_T2D= _T2C.f1;{void*old_rval=_T2E;struct Cyc_List_List*names=_T2D;
_TL94: if(names!=0)goto _TL92;else{goto _TL93;}
_TL92:{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T2F=_cycalloc(sizeof(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct));_T2F->tag= 8;_T1A= names;_T1B= _T1A->hd;_T2F->f1= (struct Cyc_Absyn_Vardecl*)_T1B;_T2F->f2= new_rval;_T19= (struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T2F;}new_rval= (void*)_T19;_T1C= names;
# 575
names= _T1C->tl;goto _TL94;_TL93: _T1D= env;_T1E= _T1D->fenv;_T1F= loc;_T20= fd;_T21= p;_T22= new_rval;
# 579
fd= Cyc_CfFlowInfo_assign_place(_T1E,_T1F,_T20,_T21,_T22);
inflow= Cyc_CfFlowInfo_ReachableFL(fd);
Cyc_NewControlFlow_update_tryflow(env,inflow);goto _LL3;}}}_TL8F: _T23= _T28.f1;_T24= _T23.UnknownL;_T29= _T24.val;{int u=_T29;goto _LL3;}_TL8D: goto _LL3;_LL3:;}_T25= inflow;
# 601
return _T25;}}}
# 606
static struct _tuple14 Cyc_NewControlFlow_do_assign(struct Cyc_CfFlowInfo_FlowEnv*fenv,struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo outflow,struct Cyc_Absyn_Exp*lexp,union Cyc_CfFlowInfo_AbsLVal lval,struct Cyc_Absyn_Exp*rexp,void*rval,uintptr_t loc){union Cyc_CfFlowInfo_FlowInfo _T0;struct _union_FlowInfo_BottomFL _T1;unsigned _T2;struct _tuple14 _T3;union Cyc_CfFlowInfo_FlowInfo _T4;struct _union_FlowInfo_ReachableFL _T5;union Cyc_CfFlowInfo_AbsLVal _T6;struct _union_AbsLVal_PlaceL _T7;unsigned _T8;union Cyc_CfFlowInfo_AbsLVal _T9;struct _union_AbsLVal_PlaceL _TA;intptr_t _TB;struct Cyc_NewControlFlow_AnalEnv*_TC;struct Cyc_List_List*_TD;struct Cyc_Absyn_Exp*_TE;void*_TF;intptr_t _T10;void*_T11;void*_T12;int*_T13;unsigned _T14;void*_T15;struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*_T16;enum Cyc_CfFlowInfo_InitLevel _T17;struct Cyc_Absyn_Exp*_T18;uintptr_t _T19;struct _fat_ptr _T1A;struct _fat_ptr _T1B;struct _tuple14 _T1C;struct _tuple14 _T1D;struct Cyc_NewControlFlow_AnalEnv*_T1E;struct Cyc_Absyn_Exp*_T1F;uintptr_t _T20;union Cyc_CfFlowInfo_FlowInfo _T21;void*_T22;struct Cyc_Dict_Dict _T23;_T0= outflow;_T1= _T0.BottomFL;_T2= _T1.tag;if(_T2!=1)goto _TL95;{struct _tuple14 _T24;
# 611
({__typeof__(Cyc_CfFlowInfo_BottomFL())_T25=Cyc_CfFlowInfo_BottomFL();_T24.f0= _T25;});_T24.f1= rval;_T3= _T24;}return _T3;_TL95: _T4= outflow;_T5= _T4.ReachableFL;_T23= _T5.val;{struct Cyc_Dict_Dict indict=_T23;struct Cyc_CfFlowInfo_Place*_T24;_T6= lval;_T7= _T6.PlaceL;_T8= _T7.tag;if(_T8!=1)goto _TL97;_T9= lval;_TA= _T9.PlaceL;_T24= _TA.val;{struct Cyc_CfFlowInfo_Place*p=_T24;
# 621
struct Cyc_Dict_Dict outdict=Cyc_CfFlowInfo_assign_place(fenv,loc,indict,p,rval);
outflow= Cyc_CfFlowInfo_ReachableFL(outdict);_TB= Cyc_Flags_warn_lose_unique;
if(!_TB)goto _TL99;_TC= env;_TD= _TC->aquals_bounds;_TE= lexp;_TF= _TE->topt;_T10= 
Cyc_Tcutil_is_noalias_pointer_or_aggr(_TD,_TF);
# 623
if(!_T10)goto _TL99;_T11= 
# 626
Cyc_CfFlowInfo_lookup_place(indict,p);{struct _tuple13 _T25=Cyc_CfFlowInfo_unname_rval(_T11);void*_T26;_T26= _T25.f0;{void*rv=_T26;_T12= rv;_T13= (int*)_T12;_T14= *_T13;switch(_T14){case 2: _T15= rv;_T16= (struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*)_T15;_T17= _T16->f1;if(_T17!=Cyc_CfFlowInfo_NoneIL)goto _TL9C;goto _LL11;_TL9C: goto _LL14;case 7: _LL11: goto _LL13;case 0: _LL13: goto _LLD;default: _LL14: _T18= lexp;_T19= _T18->loc;_T1A= 
# 633
_tag_fat("assignment may overwrite alias-free pointer(s)",sizeof(char),47U);_T1B= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_warn(_T19,_T1A,_T1B);goto _LLD;}_LLD:;}}goto _TL9A;_TL99: _TL9A:
# 638
 Cyc_NewControlFlow_update_tryflow(env,outflow);{struct _tuple14 _T25;
_T25.f0= outflow;_T25.f1= rval;_T1C= _T25;}return _T1C;}_TL97:{struct _tuple14 _T25;_T1E= env;_T1F= rexp;_T20= _T1F->loc;_T21= outflow;_T22= rval;
# 644
({__typeof__(Cyc_NewControlFlow_use_Rval(_T1E,_T20,_T21,_T22))_T26=Cyc_NewControlFlow_use_Rval(_T1E,_T20,_T21,_T22);_T25.f0= _T26;});_T25.f1= rval;_T1D= _T25;}return _T1D;;};}
# 651
static union Cyc_CfFlowInfo_FlowInfo Cyc_NewControlFlow_do_initialize_var(struct Cyc_CfFlowInfo_FlowEnv*fenv,struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo f,struct Cyc_Absyn_Vardecl*vd,struct Cyc_Absyn_Exp*rexp,void*rval,uintptr_t loc){union Cyc_CfFlowInfo_FlowInfo _T0;struct _union_FlowInfo_BottomFL _T1;unsigned _T2;union Cyc_CfFlowInfo_FlowInfo _T3;union Cyc_CfFlowInfo_FlowInfo _T4;struct _union_FlowInfo_ReachableFL _T5;struct Cyc_CfFlowInfo_FlowEnv*_T6;uintptr_t _T7;struct Cyc_Dict_Dict _T8;struct Cyc_CfFlowInfo_Place*_T9;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_TA;void*_TB;union Cyc_CfFlowInfo_FlowInfo _TC;struct Cyc_Dict_Dict _TD;_T0= f;_T1= _T0.BottomFL;_T2= _T1.tag;if(_T2!=1)goto _TL9E;_T3= 
# 655
Cyc_CfFlowInfo_BottomFL();return _T3;_TL9E: _T4= f;_T5= _T4.ReachableFL;_TD= _T5.val;{struct Cyc_Dict_Dict outdict=_TD;_T6= fenv;_T7= loc;_T8= outdict;{struct Cyc_CfFlowInfo_Place*_TE=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Place));{struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_TF=_cycalloc(sizeof(struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct));_TF->tag= 0;
# 659
_TF->f1= vd;_TA= (struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*)_TF;}_TE->root= (void*)_TA;_TE->path= 0;_T9= (struct Cyc_CfFlowInfo_Place*)_TE;}_TB= rval;outdict= Cyc_CfFlowInfo_assign_place(_T6,_T7,_T8,_T9,_TB);{
union Cyc_CfFlowInfo_FlowInfo outflow=Cyc_CfFlowInfo_ReachableFL(outdict);
Cyc_NewControlFlow_update_tryflow(env,outflow);_TC= outflow;
# 663
return _TC;}};}struct _tuple24{struct Cyc_Absyn_Vardecl**f0;struct Cyc_Absyn_Exp*f1;};
# 667
static union Cyc_CfFlowInfo_FlowInfo Cyc_NewControlFlow_initialize_pat_vars(struct Cyc_CfFlowInfo_FlowEnv*fenv,struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo inflow,struct Cyc_List_List*vds,intptr_t name_locs,uintptr_t pat_loc,uintptr_t exp_loc,intptr_t isAliasPat){union Cyc_CfFlowInfo_FlowInfo _T0;struct _tuple1 _T1;struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;void*_T4;struct _tuple24*_T5;struct _tuple24 _T6;struct Cyc_Absyn_Vardecl**_T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;void*_TA;struct _tuple24*_TB;struct _tuple24 _TC;struct Cyc_Absyn_Exp*_TD;struct Cyc_List_List*_TE;struct Cyc_CfFlowInfo_FlowEnv*_TF;union Cyc_CfFlowInfo_FlowInfo _T10;struct Cyc_List_List*_T11;struct Cyc_CfFlowInfo_FlowEnv*_T12;void*_T13;uintptr_t _T14;intptr_t _T15;struct Cyc_NewControlFlow_AnalEnv*_T16;intptr_t _T17;union Cyc_CfFlowInfo_FlowInfo _T18;struct Cyc_List_List*_T19;void*_T1A;struct Cyc_Absyn_Exp*_T1B;intptr_t _T1C;struct Cyc_List_List*_T1D;struct Cyc_List_List*_T1E;void*_T1F;struct Cyc_Absyn_Exp*_T20;void*_T21;struct Cyc_String_pa_PrintArg_struct _T22;struct _fat_ptr _T23;struct _fat_ptr _T24;struct Cyc_List_List _T25;struct Cyc_NewControlFlow_AnalEnv*_T26;union Cyc_CfFlowInfo_FlowInfo _T27;struct Cyc_List_List*_T28;struct Cyc_List_List*_T29;struct Cyc_NewControlFlow_AnalEnv*_T2A;union Cyc_CfFlowInfo_FlowInfo _T2B;intptr_t _T2C;intptr_t _T2D;struct Cyc_Absyn_Exp*_T2E;struct Cyc_NewControlFlow_AnalEnv*_T2F;intptr_t _T30;union Cyc_CfFlowInfo_FlowInfo _T31;struct Cyc_Absyn_Exp*_T32;intptr_t _T33;union Cyc_CfFlowInfo_FlowInfo _T34;struct _union_FlowInfo_ReachableFL _T35;unsigned _T36;union Cyc_CfFlowInfo_FlowInfo _T37;struct _union_FlowInfo_ReachableFL _T38;intptr_t _T39;union Cyc_CfFlowInfo_AbsLVal _T3A;struct _union_AbsLVal_PlaceL _T3B;unsigned _T3C;union Cyc_CfFlowInfo_AbsLVal _T3D;struct _union_AbsLVal_PlaceL _T3E;struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T3F;struct Cyc_Absyn_Vardecl**_T40;struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T41;struct Cyc_Absyn_Vardecl**_T42;struct Cyc_NewControlFlow_AnalEnv*_T43;struct Cyc_List_List*_T44;struct Cyc_Absyn_Exp*_T45;void*_T46;void*_T47;intptr_t _T48;struct Cyc_NewControlFlow_AnalEnv*_T49;struct Cyc_List_List*_T4A;struct Cyc_Absyn_Vardecl**_T4B;struct Cyc_Absyn_Vardecl*_T4C;void*_T4D;intptr_t _T4E;struct Cyc_String_pa_PrintArg_struct _T4F;uintptr_t _T50;struct _fat_ptr _T51;struct _fat_ptr _T52;struct Cyc_CfFlowInfo_FlowEnv*_T53;struct Cyc_NewControlFlow_AnalEnv*_T54;union Cyc_CfFlowInfo_FlowInfo _T55;struct Cyc_Absyn_Vardecl**_T56;struct Cyc_Absyn_Vardecl*_T57;struct Cyc_Absyn_Exp*_T58;void*_T59;uintptr_t _T5A;struct Cyc_List_List*_T5B;union Cyc_CfFlowInfo_FlowInfo _T5C;
# 671
if(vds!=0)goto _TLA0;_T0= inflow;
return _T0;_TLA0: _T1= 
# 675
Cyc_List_split(vds);_T2= _T1.f0;{struct Cyc_List_List*vs=Cyc_Tcutil_filter_nulls(_T2);
struct Cyc_List_List*es=0;{
struct Cyc_List_List*x=vds;_TLA5: if(x!=0)goto _TLA3;else{goto _TLA4;}
_TLA3: _T3= x;_T4= _T3->hd;_T5= (struct _tuple24*)_T4;_T6= *_T5;_T7= _T6.f0;if(_T7!=0)goto _TLA6;{struct Cyc_List_List*_T5D=_cycalloc(sizeof(struct Cyc_List_List));_T9= x;_TA= _T9->hd;_TB= (struct _tuple24*)_TA;_TC= *_TB;_TD= _TC.f1;
({__typeof__(_check_null(_TD))_T5E=_check_null(_TD);_T5D->hd= _T5E;});_T5D->tl= es;_T8= (struct Cyc_List_List*)_T5D;}es= _T8;goto _TLA7;_TLA6: _TLA7: _TE= x;
# 677
x= _TE->tl;goto _TLA5;_TLA4:;}_TF= fenv;_T10= inflow;_T11= vs;_T12= fenv;_T13= _T12->unknown_all;_T14= pat_loc;_T15= name_locs;
# 681
inflow= Cyc_NewControlFlow_add_vars(_TF,_T10,_T11,_T13,_T14,_T15);
# 683
inflow= Cyc_NewControlFlow_expand_unique_places(env,inflow,es);{
struct Cyc_List_List*x=es;_TLAB: if(x!=0)goto _TLA9;else{goto _TLAA;}
# 689
_TLA9: _T16= env;_T17= (intptr_t)1;_T18= inflow;_T19= x;_T1A= _T19->hd;_T1B= (struct Cyc_Absyn_Exp*)_T1A;_T1C= (intptr_t)0;{struct _tuple14 _T5D=Cyc_NewControlFlow_anal_Rexp(_T16,_T17,_T18,_T1B,_T1C);void*_T5E;union Cyc_CfFlowInfo_FlowInfo _T5F;_T5F= _T5D.f0;_T5E= _T5D.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T5F;void*r=_T5E;
inflow= Cyc_NewControlFlow_use_Rval(env,exp_loc,f,r);}}_T1D= x;
# 684
x= _T1D->tl;goto _TLAB;_TLAA:;}{
# 697
struct Cyc_List_List*_T5D=Cyc_List_rev(vds);struct Cyc_List_List*vds=_T5D;
_TLAF: if(vds!=0)goto _TLAD;else{goto _TLAE;}
_TLAD: _T1E= vds;_T1F= _T1E->hd;{struct _tuple24*_T5E=(struct _tuple24*)_T1F;struct Cyc_Absyn_Exp*_T5F;struct Cyc_Absyn_Vardecl**_T60;{struct _tuple24 _T61=*_T5E;_T60= _T61.f0;_T5F= _T61.f1;}{struct Cyc_Absyn_Vardecl**vd=_T60;struct Cyc_Absyn_Exp*ve=_T5F;
if(vd==0)goto _TLB0;if(ve==0)goto _TLB0;_T20= ve;_T21= _T20->topt;
if(_T21!=0)goto _TLB2;{struct Cyc_String_pa_PrintArg_struct _T61;_T61.tag= 0;
({__typeof__(Cyc_Absynpp_exp2string(ve))_T62=Cyc_Absynpp_exp2string(ve);_T61.f1= _T62;});_T22= _T61;}{struct Cyc_String_pa_PrintArg_struct _T61=_T22;void*_T62[1];_T62[0]= & _T61;_T23= _tag_fat("oops! pattern init expr %s has no type!\n",sizeof(char),41U);_T24= _tag_fat(_T62,sizeof(void*),1);Cyc_Warn_impos(_T23,_T24);}goto _TLB3;_TLB2: _TLB3:{struct Cyc_List_List _T61;
# 710
_T61.hd= ve;_T61.tl= 0;_T25= _T61;}{
# 709
struct Cyc_List_List l=_T25;_T26= env;_T27= inflow;_T28= & l;_T29= (struct Cyc_List_List*)_T28;{
# 712
union Cyc_CfFlowInfo_FlowInfo f=Cyc_NewControlFlow_expand_unique_places(_T26,_T27,_T29);_T2A= env;_T2B= f;_T2C= (intptr_t)0;_T2D= (intptr_t)0;_T2E= ve;{
struct _tuple18 _T61=Cyc_NewControlFlow_anal_Lexp(_T2A,_T2B,_T2C,_T2D,_T2E);union Cyc_CfFlowInfo_AbsLVal _T62;_T62= _T61.f1;{union Cyc_CfFlowInfo_AbsLVal lval=_T62;_T2F= env;_T30= (intptr_t)1;_T31= f;_T32= ve;_T33= isAliasPat;{
struct _tuple14 _T63=Cyc_NewControlFlow_anal_Rexp(_T2F,_T30,_T31,_T32,_T33);void*_T64;union Cyc_CfFlowInfo_FlowInfo _T65;_T65= _T63.f0;_T64= _T63.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T65;void*rval=_T64;struct Cyc_Dict_Dict _T66;_T34= f;_T35= _T34.ReachableFL;_T36= _T35.tag;if(_T36!=2)goto _TLB4;_T37= f;_T38= _T37.ReachableFL;_T66= _T38.val;{struct Cyc_Dict_Dict fd=_T66;_T39= name_locs;
# 717
if(!_T39)goto _TLB6;{struct Cyc_CfFlowInfo_Place*_T67;_T3A= lval;_T3B= _T3A.PlaceL;_T3C= _T3B.tag;if(_T3C!=1)goto _TLB8;_T3D= lval;_T3E= _T3D.PlaceL;_T67= _T3E.val;{struct Cyc_CfFlowInfo_Place*p=_T67;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T68=_cycalloc(sizeof(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct));_T68->tag= 8;_T40= vd;
# 720
_T68->f1= *_T40;_T68->f2= rval;_T3F= (struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T68;}rval= (void*)_T3F;{
# 723
void*new_rval=Cyc_CfFlowInfo_lookup_place(fd,p);{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T68=_cycalloc(sizeof(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct));_T68->tag= 8;_T42= vd;
_T68->f1= *_T42;_T68->f2= new_rval;_T41= (struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T68;}new_rval= (void*)_T41;
fd= Cyc_CfFlowInfo_assign_place(fenv,exp_loc,fd,p,new_rval);
f= Cyc_CfFlowInfo_ReachableFL(fd);goto _LL11;}}_TLB8: _T43= env;_T44= _T43->aquals_bounds;_T45= ve;_T46= _T45->topt;_T47= 
# 730
_check_null(_T46);_T48= Cyc_Tcutil_is_noalias_pointer_or_aggr(_T44,_T47);if(!_T48)goto _TLBA;_T49= env;_T4A= _T49->aquals_bounds;_T4B= vd;_T4C= *_T4B;_T4D= _T4C->type;_T4E= 
Cyc_Tcutil_is_noalias_pointer_or_aggr(_T4A,_T4D);
# 730
if(_T4E)goto _TLBA;else{goto _TLBC;}
# 732
_TLBC:{struct Cyc_String_pa_PrintArg_struct _T68;_T68.tag= 0;({__typeof__(Cyc_Absynpp_exp2string(ve))_T69=Cyc_Absynpp_exp2string(ve);_T68.f1= _T69;});_T4F= _T68;}{struct Cyc_String_pa_PrintArg_struct _T68=_T4F;void*_T69[1];_T69[0]= & _T68;_T50= exp_loc;_T51= _tag_fat("aliased pattern expression not an l-value: %s",sizeof(char),46U);_T52= _tag_fat(_T69,sizeof(void*),1);Cyc_CfFlowInfo_aerr(_T50,_T51,_T52);}goto _TLBB;_TLBA: _TLBB: _LL11:;}goto _TLB7;_TLB6: _TLB7: _T53= fenv;_T54= env;_T55= f;_T56= vd;_T57= *_T56;_T58= ve;_T59= rval;_T5A= pat_loc;
# 739
inflow= Cyc_NewControlFlow_do_initialize_var(_T53,_T54,_T55,_T57,_T58,_T59,_T5A);goto _LLC;}_TLB4: goto _LLC;_LLC:;}}}}}}goto _TLB1;_TLB0: _TLB1:;}}_T5B= vds;
# 698
vds= _T5B->tl;goto _TLAF;_TLAE: _T5C= inflow;
# 748
return _T5C;}}}
# 751
static intptr_t Cyc_NewControlFlow_is_local_var_rooted_path(struct Cyc_Absyn_Exp*e,intptr_t cast_ok){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T3;void*_T4;int*_T5;unsigned _T6;intptr_t _T7;intptr_t _T8;intptr_t _T9;intptr_t _TA;intptr_t _TB;intptr_t _TC;intptr_t _TD;_T0= e;{
void*_TE=_T0->r;struct Cyc_Absyn_Exp*_TF;_T1= (int*)_TE;_T2= *_T1;switch(_T2){case 1: _T3= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_TE;_T4= _T3->f1;_T5= (int*)_T4;_T6= *_T5;switch(_T6){case 4: goto _LL4;case 3: _LL4: goto _LL6;case 5: _LL6: _T7= (intptr_t)1;
# 756
return _T7;default: goto _LL11;};case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T10=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_TE;_TF= _T10->f1;}{struct Cyc_Absyn_Exp*e=_TF;_TF= e;goto _LLA;}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T10=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_TE;_TF= _T10->f1;}_LLA: {struct Cyc_Absyn_Exp*e=_TF;_TF= e;goto _LLC;}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T10=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_TE;_TF= _T10->f1;}_LLC: {struct Cyc_Absyn_Exp*e=_TF;_T8= 
# 762
Cyc_NewControlFlow_is_local_var_rooted_path(e,cast_ok);return _T8;}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T10=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_TE;_TF= _T10->f1;}{struct Cyc_Absyn_Exp*e=_TF;_T9= (intptr_t)0;
# 764
return _T9;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T10=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_TE;_TF= _T10->f2;}{struct Cyc_Absyn_Exp*e=_TF;_TA= cast_ok;
# 766
if(!_TA)goto _TLBF;_TB= 
Cyc_NewControlFlow_is_local_var_rooted_path(e,cast_ok);return _TB;
# 769
_TLBF: _TC= (intptr_t)0;return _TC;}default: _LL11: _TD= (intptr_t)0;
# 771
return _TD;};}}extern int Cyc_CfFlowInfo_root_cmp(void*,void*);int  __attribute__((weak )) Cyc_CfFlowInfo_root_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_CfFlowInfo_root_cmp(a0,a1);}const struct _CycFn Cyc_CfFlowInfo_root_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_CfFlowInfo_root_cmp__entry,(void(*)(void))Cyc_CfFlowInfo_root_cmp};struct _tuple25{union Cyc_CfFlowInfo_AbsLVal f0;union Cyc_CfFlowInfo_FlowInfo f1;};struct _tuple26{struct Cyc_List_List*f0;struct Cyc_Absyn_Exp*f1;};extern void*Cyc_Core_snd(struct _tuple0*);void* __attribute__((weak )) Cyc_Core_snd__entry(const struct _CycFn*self,void*a0){return Cyc_Core_snd((struct _tuple0*)a0);}const struct _CycFn Cyc_Core_snd__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Core_snd__entry,(void(*)(void))Cyc_Core_snd};
# 776
static struct _tuple14 Cyc_NewControlFlow_anal_Rexp(struct Cyc_NewControlFlow_AnalEnv*env,intptr_t copy_ctxt,union Cyc_CfFlowInfo_FlowInfo inflow,struct Cyc_Absyn_Exp*e,intptr_t local_alias){struct Cyc_NewControlFlow_AnalEnv*_T0;union Cyc_CfFlowInfo_FlowInfo _T1;struct _union_FlowInfo_BottomFL _T2;unsigned _T3;struct _tuple14 _T4;struct Cyc_CfFlowInfo_FlowEnv*_T5;union Cyc_CfFlowInfo_FlowInfo _T6;struct _union_FlowInfo_ReachableFL _T7;intptr_t _T8;struct Cyc_Absyn_Exp*_T9;intptr_t _TA;intptr_t _TB;struct Cyc_NewControlFlow_AnalEnv*_TC;struct Cyc_List_List*_TD;struct Cyc_Absyn_Exp*_TE;void*_TF;intptr_t _T10;struct Cyc_NewControlFlow_AnalEnv*_T11;union Cyc_CfFlowInfo_FlowInfo _T12;intptr_t _T13;intptr_t _T14;struct Cyc_Absyn_Exp*_T15;struct _tuple18 _T16;union Cyc_CfFlowInfo_FlowInfo _T17;struct _union_FlowInfo_ReachableFL _T18;unsigned _T19;union Cyc_CfFlowInfo_AbsLVal _T1A;struct _union_AbsLVal_PlaceL _T1B;unsigned _T1C;union Cyc_CfFlowInfo_FlowInfo _T1D;struct _union_FlowInfo_ReachableFL _T1E;union Cyc_CfFlowInfo_AbsLVal _T1F;struct _union_AbsLVal_PlaceL _T20;struct Cyc_Absyn_Exp*_T21;struct Cyc_NewControlFlow_AnalEnv*_T22;int _T23;void*_T24;intptr_t*_T25;intptr_t _T26;struct Cyc_Absyn_Exp*_T27;uintptr_t _T28;struct _fat_ptr _T29;struct _fat_ptr _T2A;struct _tuple14 _T2B;struct Cyc_CfFlowInfo_FlowEnv*_T2C;intptr_t _T2D;struct _tuple14 _T2E;struct Cyc_CfFlowInfo_FlowEnv*_T2F;struct Cyc_NewControlFlow_AnalEnv*_T30;struct Cyc_List_List*_T31;struct Cyc_Absyn_Exp*_T32;void*_T33;struct Cyc_Absyn_Exp*_T34;struct Cyc_NewControlFlow_AnalEnv*_T35;int _T36;void*_T37;intptr_t _T38;struct Cyc_CfFlowInfo_FlowEnv*_T39;struct Cyc_Absyn_Exp*_T3A;uintptr_t _T3B;struct Cyc_Dict_Dict _T3C;struct Cyc_CfFlowInfo_Place*_T3D;void*_T3E;struct _tuple14 _T3F;struct Cyc_Absyn_Exp*_T40;int*_T41;unsigned _T42;struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T43;enum Cyc_Absyn_Coercion _T44;struct _tuple14 _T45;struct _tuple14 _T46;struct _fat_ptr _T47;struct _fat_ptr _T48;int _T49;struct Cyc_Absyn_Exp*_T4A;uintptr_t _T4B;struct Cyc_String_pa_PrintArg_struct _T4C;struct Cyc___cycFILE*_T4D;struct _fat_ptr _T4E;struct _fat_ptr _T4F;struct Cyc___cycFILE*_T50;struct _fat_ptr _T51;struct _fat_ptr _T52;struct _fat_ptr _T53;struct _fat_ptr _T54;int _T55;struct _fat_ptr _T56;struct _fat_ptr _T57;int _T58;struct _tuple14 _T59;struct Cyc_CfFlowInfo_FlowEnv*_T5A;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T5B;union Cyc_Absyn_Cnst _T5C;struct _union_Cnst_Wstring_c _T5D;unsigned _T5E;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T5F;union Cyc_Absyn_Cnst _T60;struct _union_Cnst_Int_c _T61;struct _tuple7 _T62;int _T63;struct _tuple14 _T64;struct Cyc_CfFlowInfo_FlowEnv*_T65;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T66;void*_T67;int*_T68;unsigned _T69;struct _tuple14 _T6A;struct Cyc_CfFlowInfo_FlowEnv*_T6B;struct _tuple14 _T6C;struct Cyc_CfFlowInfo_FlowEnv*_T6D;struct Cyc_Absyn_Exp*_T6E;void*_T6F;void*_T70;intptr_t _T71;struct Cyc_CfFlowInfo_FlowEnv*_T72;void*_T73;void*_T74;struct Cyc_Absyn_Vardecl*_T75;enum Cyc_Absyn_Scope _T76;int _T77;struct _tuple14 _T78;struct Cyc_CfFlowInfo_FlowEnv*_T79;struct Cyc_Absyn_Exp*_T7A;void*_T7B;void*_T7C;intptr_t _T7D;struct Cyc_CfFlowInfo_FlowEnv*_T7E;void*_T7F;void*_T80;void*_T81;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct _T82;struct _tuple14 _T83;struct Cyc_Dict_Dict _T84;const struct _CycFn*_T85;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T86;void*_T87;intptr_t _T88;struct _tuple14 _T89;struct Cyc_CfFlowInfo_FlowEnv*_T8A;struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_T8B;struct Cyc_List_List*_T8C;struct Cyc_NewControlFlow_AnalEnv*_T8D;union Cyc_CfFlowInfo_FlowInfo _T8E;struct Cyc_List_List*_T8F;intptr_t _T90;intptr_t _T91;int _T92;int _T93;struct _fat_ptr _T94;void**_T95;unsigned _T96;unsigned _T97;struct Cyc_CfFlowInfo_FlowEnv*_T98;struct _fat_ptr _T99;unsigned char*_T9A;void**_T9B;struct Cyc_CfFlowInfo_FlowEnv*_T9C;struct _fat_ptr _T9D;unsigned char*_T9E;void**_T9F;unsigned _TA0;int _TA1;struct Cyc_List_List*_TA2;struct Cyc_List_List*_TA3;struct _tuple14 _TA4;struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_TA5;struct _tuple14 _TA6;struct Cyc_CfFlowInfo_FlowEnv*_TA7;enum Cyc_Absyn_Primop _TA8;int _TA9;struct Cyc_NewControlFlow_AnalEnv*_TAA;intptr_t _TAB;union Cyc_CfFlowInfo_FlowInfo _TAC;struct Cyc_List_List*_TAD;void*_TAE;struct Cyc_Absyn_Exp*_TAF;intptr_t _TB0;struct Cyc_NewControlFlow_AnalEnv*_TB1;union Cyc_CfFlowInfo_FlowInfo _TB2;union Cyc_CfFlowInfo_FlowInfo _TB3;struct Cyc_List_List*_TB4;void*_TB5;struct Cyc_Absyn_Exp*_TB6;void*_TB7;struct Cyc_NewControlFlow_AnalEnv*_TB8;struct Cyc_List_List*_TB9;void*_TBA;struct Cyc_Absyn_Exp*_TBB;uintptr_t _TBC;union Cyc_CfFlowInfo_FlowInfo _TBD;void*_TBE;struct _tuple14 _TBF;struct Cyc_NewControlFlow_AnalEnv*_TC0;struct Cyc_CfFlowInfo_FlowEnv*_TC1;struct _tuple14 _TC2;struct Cyc_List_List _TC3;struct Cyc_NewControlFlow_AnalEnv*_TC4;union Cyc_CfFlowInfo_FlowInfo _TC5;struct Cyc_List_List*_TC6;struct Cyc_List_List*_TC7;struct Cyc_NewControlFlow_AnalEnv*_TC8;union Cyc_CfFlowInfo_FlowInfo _TC9;intptr_t _TCA;intptr_t _TCB;struct Cyc_Absyn_Exp*_TCC;struct Cyc_Absyn_Exp*_TCD;void*_TCE;void*_TCF;intptr_t _TD0;struct Cyc_NewControlFlow_AnalEnv*_TD1;intptr_t _TD2;union Cyc_CfFlowInfo_FlowInfo _TD3;struct Cyc_Absyn_Exp*_TD4;intptr_t _TD5;struct _tuple25 _TD6;union Cyc_CfFlowInfo_AbsLVal _TD7;struct _union_AbsLVal_PlaceL _TD8;unsigned _TD9;union Cyc_CfFlowInfo_FlowInfo _TDA;struct _union_FlowInfo_ReachableFL _TDB;unsigned _TDC;union Cyc_CfFlowInfo_AbsLVal _TDD;struct _union_AbsLVal_PlaceL _TDE;union Cyc_CfFlowInfo_FlowInfo _TDF;struct _union_FlowInfo_ReachableFL _TE0;struct Cyc_CfFlowInfo_FlowEnv*_TE1;struct Cyc_Absyn_Exp*_TE2;uintptr_t _TE3;struct Cyc_Dict_Dict _TE4;struct Cyc_CfFlowInfo_Place*_TE5;struct Cyc_CfFlowInfo_FlowEnv*_TE6;void*_TE7;struct Cyc_Dict_Dict _TE8;intptr_t _TE9;struct _tuple14 _TEA;struct Cyc_CfFlowInfo_FlowEnv*_TEB;struct _tuple14 _TEC;struct Cyc_CfFlowInfo_FlowEnv*_TED;struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_TEE;struct Cyc_Absyn_PrimopOpt*_TEF;intptr_t _TF0;struct Cyc_NewControlFlow_AnalEnv*_TF1;struct Cyc_List_List*_TF2;struct Cyc_Absyn_Exp*_TF3;void*_TF4;void*_TF5;intptr_t _TF6;struct Cyc_Absyn_Exp*_TF7;uintptr_t _TF8;struct _fat_ptr _TF9;struct _fat_ptr _TFA;struct _tuple14 _TFB;struct Cyc_CfFlowInfo_FlowEnv*_TFC;struct Cyc_NewControlFlow_AnalEnv*_TFD;intptr_t _TFE;union Cyc_CfFlowInfo_FlowInfo _TFF;struct Cyc_Absyn_Exp*_T100;intptr_t _T101;struct Cyc_NewControlFlow_AnalEnv*_T102;union Cyc_CfFlowInfo_FlowInfo _T103;intptr_t _T104;intptr_t _T105;struct Cyc_Absyn_Exp*_T106;union Cyc_CfFlowInfo_FlowInfo _T107;struct _union_FlowInfo_ReachableFL _T108;unsigned _T109;union Cyc_CfFlowInfo_FlowInfo _T10A;struct _union_FlowInfo_ReachableFL _T10B;union Cyc_CfFlowInfo_AbsLVal _T10C;struct _union_AbsLVal_PlaceL _T10D;unsigned _T10E;union Cyc_CfFlowInfo_AbsLVal _T10F;struct _union_AbsLVal_PlaceL _T110;struct Cyc_CfFlowInfo_FlowEnv*_T111;struct Cyc_Absyn_Exp*_T112;uintptr_t _T113;struct Cyc_Dict_Dict _T114;struct Cyc_CfFlowInfo_Place*_T115;struct Cyc_CfFlowInfo_FlowEnv*_T116;void*_T117;struct _tuple14 _T118;struct Cyc_CfFlowInfo_FlowEnv*_T119;intptr_t _T11A;struct Cyc_NewControlFlow_AnalEnv*_T11B;struct Cyc_List_List*_T11C;struct Cyc_Absyn_Exp*_T11D;void*_T11E;void*_T11F;intptr_t _T120;struct Cyc_Absyn_Exp*_T121;uintptr_t _T122;struct _fat_ptr _T123;struct _fat_ptr _T124;struct _tuple14 _T125;struct Cyc_CfFlowInfo_FlowEnv*_T126;struct Cyc_NewControlFlow_AnalEnv*_T127;union Cyc_CfFlowInfo_FlowInfo _T128;struct Cyc_List_List*_T129;struct Cyc_Absyn_Exp*_T12A;struct Cyc_Absyn_Exp*_T12B;struct _fat_ptr _T12C;struct Cyc_NewControlFlow_AnalEnv*_T12D;intptr_t _T12E;union Cyc_CfFlowInfo_FlowInfo _T12F;struct Cyc_Absyn_Exp*_T130;intptr_t _T131;struct Cyc_NewControlFlow_AnalEnv*_T132;union Cyc_CfFlowInfo_FlowInfo _T133;intptr_t _T134;intptr_t _T135;struct Cyc_Absyn_Exp*_T136;struct Cyc_CfFlowInfo_FlowEnv*_T137;struct Cyc_NewControlFlow_AnalEnv*_T138;union Cyc_CfFlowInfo_FlowInfo _T139;struct Cyc_Absyn_Exp*_T13A;union Cyc_CfFlowInfo_AbsLVal _T13B;struct Cyc_Absyn_Exp*_T13C;void*_T13D;struct Cyc_Absyn_Exp*_T13E;uintptr_t _T13F;struct _tuple14 _T140;struct Cyc_NewControlFlow_AnalEnv*_T141;intptr_t _T142;union Cyc_CfFlowInfo_FlowInfo _T143;struct Cyc_Absyn_Exp*_T144;intptr_t _T145;struct _tuple14 _T146;struct Cyc_NewControlFlow_AnalEnv*_T147;intptr_t _T148;union Cyc_CfFlowInfo_FlowInfo _T149;struct Cyc_Absyn_Exp*_T14A;intptr_t _T14B;struct Cyc_NewControlFlow_AnalEnv*_T14C;struct Cyc_Absyn_Exp*_T14D;uintptr_t _T14E;union Cyc_CfFlowInfo_FlowInfo _T14F;void*_T150;struct _tuple14 _T151;struct Cyc_CfFlowInfo_FlowEnv*_T152;struct Cyc_Absyn_Exp*_T153;void*_T154;void*_T155;intptr_t _T156;struct Cyc_CfFlowInfo_FlowEnv*_T157;void*_T158;struct Cyc_NewControlFlow_AnalEnv*_T159;intptr_t _T15A;union Cyc_CfFlowInfo_FlowInfo _T15B;struct Cyc_Absyn_Exp*_T15C;intptr_t _T15D;struct Cyc_NewControlFlow_AnalEnv*_T15E;union Cyc_CfFlowInfo_FlowInfo _T15F;struct Cyc_List_List*_T160;intptr_t _T161;intptr_t _T162;struct Cyc_NewControlFlow_AnalEnv*_T163;struct Cyc_Absyn_Exp*_T164;uintptr_t _T165;union Cyc_CfFlowInfo_FlowInfo _T166;void*_T167;struct Cyc_Absyn_Exp*_T168;void*_T169;void*_T16A;int*_T16B;int _T16C;struct Cyc_Absyn_PtrInfo _T16D;int*_T16E;int _T16F;struct Cyc_Absyn_FnInfo _T170;struct Cyc_List_List*_T171;int*_T172;unsigned _T173;struct Cyc_List_List*_T174;int _T175;struct Cyc_List_List*_T176;int _T177;struct Cyc_List_List*_T178;int _T179;struct Cyc_List_List*_T17A;int _T17B;struct Cyc_List_List*_T17C;struct _fat_ptr _T17D;struct _fat_ptr _T17E;struct _fat_ptr _T17F;struct _fat_ptr _T180;struct Cyc_List_List*_T181;int _T182;intptr_t _T183;long _T184;void*_T185;intptr_t _T186;union Cyc_CfFlowInfo_FlowInfo _T187;struct _union_FlowInfo_BottomFL _T188;unsigned _T189;union Cyc_CfFlowInfo_FlowInfo _T18A;struct _union_FlowInfo_ReachableFL _T18B;struct Cyc_List_List*_T18C;void*_T18D;struct Cyc_NewControlFlow_AnalEnv*_T18E;struct Cyc_CfFlowInfo_FlowEnv*_T18F;struct Cyc_Dict_Dict _T190;struct Cyc_List_List*_T191;void*_T192;enum Cyc_CfFlowInfo_InitLevel _T193;int _T194;struct Cyc_List_List*_T195;void*_T196;intptr_t _T197;struct Cyc_List_List*_T198;void*_T199;struct Cyc_Absyn_Exp*_T19A;uintptr_t _T19B;struct _fat_ptr _T19C;struct _fat_ptr _T19D;union Cyc_CfFlowInfo_FlowInfo _T19E;struct _union_FlowInfo_BottomFL _T19F;unsigned _T1A0;union Cyc_CfFlowInfo_FlowInfo _T1A1;struct _union_FlowInfo_ReachableFL _T1A2;struct Cyc_CfFlowInfo_FlowEnv*_T1A3;struct Cyc_Dict_Dict _T1A4;struct Cyc_List_List*_T1A5;void*_T1A6;struct Cyc_List_List*_T1A7;int*_T1A8;unsigned _T1A9;struct Cyc_List_List*_T1AA;void*_T1AB;struct Cyc_Absyn_Exp*_T1AC;void*_T1AD;int*_T1AE;int _T1AF;struct Cyc_Absyn_PtrInfo _T1B0;struct Cyc_CfFlowInfo_FlowEnv*_T1B1;struct Cyc_List_List*_T1B2;void*_T1B3;struct Cyc_Absyn_Exp*_T1B4;uintptr_t _T1B5;struct Cyc_Dict_Dict _T1B6;struct Cyc_CfFlowInfo_Place*_T1B7;struct Cyc_CfFlowInfo_FlowEnv*_T1B8;void*_T1B9;intptr_t _T1BA;struct Cyc_CfFlowInfo_FlowEnv*_T1BB;void*_T1BC;void*_T1BD;struct _fat_ptr _T1BE;struct _fat_ptr _T1BF;struct _fat_ptr _T1C0;struct _fat_ptr _T1C1;struct Cyc_List_List*_T1C2;int _T1C3;intptr_t _T1C4;long _T1C5;void*_T1C6;intptr_t _T1C7;struct Cyc_NewControlFlow_AnalEnv*_T1C8;struct Cyc_List_List*_T1C9;void*_T1CA;struct Cyc_Absyn_Exp*_T1CB;uintptr_t _T1CC;struct Cyc_List_List*_T1CD;void*_T1CE;struct Cyc_Absyn_Exp*_T1CF;void*_T1D0;void*_T1D1;union Cyc_CfFlowInfo_FlowInfo _T1D2;struct Cyc_List_List*_T1D3;void*_T1D4;struct Cyc_NewControlFlow_AnalEnv*_T1D5;struct Cyc_List_List*_T1D6;void*_T1D7;struct Cyc_Absyn_Exp*_T1D8;uintptr_t _T1D9;union Cyc_CfFlowInfo_FlowInfo _T1DA;struct Cyc_List_List*_T1DB;void*_T1DC;struct Cyc_List_List*_T1DD;int _T1DE;intptr_t _T1DF;long _T1E0;void*_T1E1;intptr_t _T1E2;struct Cyc_NewControlFlow_AnalEnv*_T1E3;struct Cyc_List_List*_T1E4;struct Cyc_List_List*_T1E5;void*_T1E6;struct Cyc_Absyn_Exp*_T1E7;void*_T1E8;void*_T1E9;intptr_t _T1EA;intptr_t _T1EB;struct Cyc_NewControlFlow_AnalEnv*_T1EC;union Cyc_CfFlowInfo_FlowInfo _T1ED;struct Cyc_List_List*_T1EE;void*_T1EF;struct Cyc_Absyn_Exp*_T1F0;struct Cyc_List_List*_T1F1;void*_T1F2;struct Cyc_Absyn_Exp*_T1F3;uintptr_t _T1F4;struct Cyc_List_List*_T1F5;void*_T1F6;struct Cyc_List_List*_T1F7;struct Cyc_List_List*_T1F8;struct Cyc_Absyn_Exp*_T1F9;void*_T1FA;void*_T1FB;intptr_t _T1FC;struct _tuple14 _T1FD;struct Cyc_CfFlowInfo_FlowEnv*_T1FE;struct Cyc_Absyn_Exp*_T1FF;void*_T200;void*_T201;intptr_t _T202;struct Cyc_CfFlowInfo_FlowEnv*_T203;void*_T204;struct Cyc_Absyn_MallocInfo _T205;struct Cyc_Absyn_MallocInfo _T206;struct Cyc_Absyn_MallocInfo _T207;struct Cyc_Absyn_MallocInfo _T208;struct Cyc_Absyn_MallocInfo _T209;struct Cyc_Absyn_MallocInfo _T20A;intptr_t _T20B;struct Cyc_CfFlowInfo_FlowEnv*_T20C;enum Cyc_Absyn_MallocKind _T20D;int _T20E;struct Cyc_CfFlowInfo_FlowEnv*_T20F;void**_T210;void*_T211;intptr_t _T212;struct Cyc_CfFlowInfo_FlowEnv*_T213;void*_T214;struct Cyc_CfFlowInfo_FlowEnv*_T215;void**_T216;void*_T217;intptr_t _T218;struct Cyc_CfFlowInfo_FlowEnv*_T219;void*_T21A;struct Cyc_NewControlFlow_AnalEnv*_T21B;intptr_t _T21C;union Cyc_CfFlowInfo_FlowInfo _T21D;struct Cyc_Absyn_Exp*_T21E;intptr_t _T21F;struct Cyc_List_List*_T220;struct Cyc_List_List*_T221;struct Cyc_Absyn_Exp*_T222;uintptr_t _T223;struct Cyc_List_List*_T224;struct Cyc_Absyn_Exp*_T225;uintptr_t _T226;struct Cyc_List_List*_T227;struct Cyc_NewControlFlow_AnalEnv*_T228;union Cyc_CfFlowInfo_FlowInfo _T229;struct Cyc_List_List*_T22A;intptr_t _T22B;intptr_t _T22C;struct Cyc_NewControlFlow_AnalEnv*_T22D;struct Cyc_List_List*_T22E;struct Cyc_Absyn_Exp*_T22F;void*_T230;void*_T231;intptr_t _T232;intptr_t _T233;struct _tuple14 _T234;struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T235;struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct*_T236;struct Cyc_Absyn_Exp*_T237;void*_T238;struct Cyc_CfFlowInfo_Place*_T239;struct Cyc_CfFlowInfo_Place*_T23A;struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T23B;union Cyc_CfFlowInfo_FlowInfo _T23C;struct _union_FlowInfo_BottomFL _T23D;unsigned _T23E;struct _tuple14 _T23F;union Cyc_CfFlowInfo_FlowInfo _T240;struct _union_FlowInfo_ReachableFL _T241;struct _tuple14 _T242;struct Cyc_Dict_Dict _T243;struct Cyc_NewControlFlow_AnalEnv*_T244;union Cyc_CfFlowInfo_FlowInfo _T245;struct Cyc_List_List*_T246;struct Cyc_Absyn_Exp*_T247;struct Cyc_Absyn_Exp*_T248;struct _fat_ptr _T249;intptr_t _T24A;intptr_t _T24B;struct Cyc_List_List*_T24C;struct Cyc_List_List*_T24D;struct Cyc_List_List*_T24E;struct Cyc_List_List*_T24F;struct Cyc_Absyn_Exp*_T250;void**_T251;intptr_t*_T252;void**_T253;intptr_t _T254;void*_T255;int*_T256;int _T257;struct Cyc_Absyn_Exp*_T258;uintptr_t _T259;struct _fat_ptr _T25A;struct _fat_ptr _T25B;struct Cyc_Absyn_Exp*_T25C;void**_T25D;intptr_t*_T25E;void**_T25F;intptr_t _T260;void*_T261;int*_T262;int _T263;struct Cyc_Absyn_Exp*_T264;uintptr_t _T265;struct _fat_ptr _T266;struct _fat_ptr _T267;struct Cyc_NewControlFlow_AnalEnv*_T268;union Cyc_CfFlowInfo_FlowInfo _T269;intptr_t _T26A;intptr_t _T26B;struct Cyc_Absyn_Exp*_T26C;struct Cyc_NewControlFlow_AnalEnv*_T26D;union Cyc_CfFlowInfo_FlowInfo _T26E;intptr_t _T26F;intptr_t _T270;struct Cyc_Absyn_Exp*_T271;union Cyc_CfFlowInfo_FlowInfo _T272;struct _union_FlowInfo_ReachableFL _T273;unsigned _T274;union Cyc_CfFlowInfo_FlowInfo _T275;struct _union_FlowInfo_ReachableFL _T276;union Cyc_CfFlowInfo_AbsLVal _T277;struct _union_AbsLVal_PlaceL _T278;unsigned _T279;union Cyc_CfFlowInfo_AbsLVal _T27A;struct _union_AbsLVal_PlaceL _T27B;struct Cyc_CfFlowInfo_FlowEnv*_T27C;struct Cyc_Absyn_Exp*_T27D;uintptr_t _T27E;struct Cyc_Dict_Dict _T27F;struct Cyc_CfFlowInfo_Place*_T280;void*_T281;enum Cyc_CfFlowInfo_InitLevel _T282;int _T283;struct Cyc_Absyn_Exp*_T284;uintptr_t _T285;struct _fat_ptr _T286;struct _fat_ptr _T287;union Cyc_CfFlowInfo_AbsLVal _T288;struct _union_AbsLVal_PlaceL _T289;unsigned _T28A;union Cyc_CfFlowInfo_AbsLVal _T28B;struct _union_AbsLVal_PlaceL _T28C;struct Cyc_CfFlowInfo_FlowEnv*_T28D;struct Cyc_Absyn_Exp*_T28E;uintptr_t _T28F;struct Cyc_Dict_Dict _T290;struct Cyc_CfFlowInfo_Place*_T291;void*_T292;enum Cyc_CfFlowInfo_InitLevel _T293;int _T294;struct Cyc_Absyn_Exp*_T295;uintptr_t _T296;struct _fat_ptr _T297;struct _fat_ptr _T298;struct _tuple14 _T299;struct Cyc_CfFlowInfo_FlowEnv*_T29A;struct Cyc_NewControlFlow_AnalEnv*_T29B;intptr_t _T29C;union Cyc_CfFlowInfo_FlowInfo _T29D;struct Cyc_Absyn_Exp*_T29E;intptr_t _T29F;struct Cyc_List_List*_T2A0;struct Cyc_List_List*_T2A1;struct Cyc_Absyn_Exp*_T2A2;uintptr_t _T2A3;struct Cyc_List_List*_T2A4;struct Cyc_Absyn_Exp*_T2A5;uintptr_t _T2A6;struct Cyc_List_List*_T2A7;struct Cyc_NewControlFlow_AnalEnv*_T2A8;union Cyc_CfFlowInfo_FlowInfo _T2A9;struct Cyc_List_List*_T2AA;intptr_t _T2AB;intptr_t _T2AC;void*_T2AD;struct Cyc_List_List*_T2AE;struct Cyc_List_List*_T2AF;struct Cyc_List_List*_T2B0;struct Cyc_List_List*_T2B1;struct Cyc_List_List*_T2B2;struct Cyc_List_List*_T2B3;struct Cyc_List_List*_T2B4;struct Cyc_List_List*_T2B5;struct Cyc_NewControlFlow_AnalEnv*_T2B6;struct Cyc_List_List*_T2B7;struct Cyc_Absyn_Exp*_T2B8;void*_T2B9;void*_T2BA;intptr_t _T2BB;intptr_t _T2BC;struct _tuple14 _T2BD;struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T2BE;struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct*_T2BF;struct Cyc_Absyn_Exp*_T2C0;void*_T2C1;struct Cyc_CfFlowInfo_Place*_T2C2;struct Cyc_CfFlowInfo_Place*_T2C3;struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T2C4;union Cyc_CfFlowInfo_FlowInfo _T2C5;struct _union_FlowInfo_BottomFL _T2C6;unsigned _T2C7;struct _tuple14 _T2C8;union Cyc_CfFlowInfo_FlowInfo _T2C9;struct _union_FlowInfo_ReachableFL _T2CA;struct _tuple14 _T2CB;struct Cyc_Dict_Dict _T2CC;struct Cyc_NewControlFlow_AnalEnv*_T2CD;union Cyc_CfFlowInfo_FlowInfo _T2CE;intptr_t _T2CF;intptr_t _T2D0;struct Cyc_Absyn_Exp*_T2D1;union Cyc_CfFlowInfo_AbsLVal _T2D2;struct _union_AbsLVal_UnknownL _T2D3;unsigned _T2D4;struct _tuple14 _T2D5;struct Cyc_CfFlowInfo_FlowEnv*_T2D6;union Cyc_CfFlowInfo_AbsLVal _T2D7;struct _union_AbsLVal_PlaceL _T2D8;struct _tuple14 _T2D9;struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T2DA;struct Cyc_NewControlFlow_AnalEnv*_T2DB;intptr_t _T2DC;union Cyc_CfFlowInfo_FlowInfo _T2DD;struct Cyc_Absyn_Exp*_T2DE;intptr_t _T2DF;struct _tuple14 _T2E0;struct Cyc_NewControlFlow_AnalEnv*_T2E1;intptr_t _T2E2;union Cyc_CfFlowInfo_FlowInfo _T2E3;struct Cyc_Absyn_Exp*_T2E4;intptr_t _T2E5;struct Cyc_Absyn_Exp*_T2E6;void*_T2E7;intptr_t _T2E8;struct _tuple14 _T2E9;struct Cyc_CfFlowInfo_FlowEnv*_T2EA;struct Cyc_Absyn_Exp*_T2EB;void*_T2EC;void*_T2ED;intptr_t _T2EE;struct Cyc_CfFlowInfo_FlowEnv*_T2EF;void*_T2F0;intptr_t _T2F1;struct Cyc_Absyn_Exp*_T2F2;uintptr_t _T2F3;void*_T2F4;struct _fat_ptr*_T2F5;union Cyc_CfFlowInfo_FlowInfo _T2F6;void*_T2F7;int*_T2F8;int _T2F9;void*_T2FA;struct Cyc_CfFlowInfo_UnionRInfo _T2FB;struct Cyc_CfFlowInfo_UnionRInfo _T2FC;struct Cyc_Absyn_Exp*_T2FD;void*_T2FE;void*_T2FF;struct _fat_ptr*_T300;intptr_t _T301;int _T302;int _T303;struct _tuple14 _T304;struct Cyc_CfFlowInfo_FlowEnv*_T305;struct Cyc_Absyn_Exp*_T306;void*_T307;void*_T308;intptr_t _T309;struct Cyc_CfFlowInfo_FlowEnv*_T30A;void*_T30B;struct _tuple14 _T30C;struct _fat_ptr _T30D;int _T30E;unsigned char*_T30F;void**_T310;struct Cyc___cycFILE*_T311;struct _fat_ptr _T312;struct _fat_ptr _T313;struct Cyc_String_pa_PrintArg_struct _T314;struct _fat_ptr _T315;struct _fat_ptr _T316;struct Cyc_NewControlFlow_AnalEnv*_T317;intptr_t _T318;union Cyc_CfFlowInfo_FlowInfo _T319;struct Cyc_Absyn_Exp*_T31A;intptr_t _T31B;struct Cyc_Absyn_Exp*_T31C;void*_T31D;void*_T31E;intptr_t _T31F;struct _tuple14 _T320;struct Cyc_CfFlowInfo_FlowEnv*_T321;void*_T322;int*_T323;int _T324;void*_T325;struct Cyc_CfFlowInfo_UnionRInfo _T326;struct Cyc_CfFlowInfo_UnionRInfo _T327;struct Cyc_Absyn_Exp*_T328;void*_T329;void*_T32A;struct _fat_ptr*_T32B;intptr_t _T32C;int _T32D;int _T32E;struct _tuple14 _T32F;struct Cyc_CfFlowInfo_FlowEnv*_T330;struct _tuple14 _T331;struct Cyc_CfFlowInfo_FlowEnv*_T332;struct _tuple14 _T333;struct Cyc_CfFlowInfo_FlowEnv*_T334;struct Cyc_String_pa_PrintArg_struct _T335;struct _fat_ptr _T336;struct _fat_ptr _T337;struct Cyc_NewControlFlow_AnalEnv*_T338;intptr_t _T339;union Cyc_CfFlowInfo_FlowInfo _T33A;struct Cyc_Absyn_Exp*_T33B;intptr_t _T33C;struct Cyc_Absyn_Exp*_T33D;void*_T33E;void*_T33F;int*_T340;int _T341;struct Cyc_Absyn_PtrInfo _T342;intptr_t _T343;struct _tuple14 _T344;struct Cyc_CfFlowInfo_FlowEnv*_T345;struct Cyc_Absyn_Exp*_T346;void*_T347;void*_T348;intptr_t _T349;struct Cyc_CfFlowInfo_FlowEnv*_T34A;void*_T34B;intptr_t _T34C;struct Cyc_Absyn_Exp*_T34D;uintptr_t _T34E;void*_T34F;struct _fat_ptr*_T350;union Cyc_CfFlowInfo_FlowInfo _T351;void*_T352;int*_T353;int _T354;void*_T355;struct Cyc_CfFlowInfo_UnionRInfo _T356;struct Cyc_CfFlowInfo_UnionRInfo _T357;intptr_t _T358;int _T359;int _T35A;struct _tuple14 _T35B;struct Cyc_CfFlowInfo_FlowEnv*_T35C;struct Cyc_Absyn_Exp*_T35D;void*_T35E;void*_T35F;intptr_t _T360;struct Cyc_CfFlowInfo_FlowEnv*_T361;void*_T362;struct _tuple14 _T363;struct _fat_ptr _T364;int _T365;unsigned char*_T366;void**_T367;struct _fat_ptr _T368;struct _fat_ptr _T369;struct _fat_ptr _T36A;struct _fat_ptr _T36B;struct _tuple14 _T36C;struct _tuple14 _T36D;struct _tuple14 _T36E;struct Cyc_CfFlowInfo_FlowEnv*_T36F;struct _tuple14 _T370;struct _tuple14 _T371;struct _tuple14 _T372;struct Cyc_CfFlowInfo_FlowEnv*_T373;struct _tuple14 _T374;struct Cyc_NewControlFlow_AnalEnv*_T375;union Cyc_CfFlowInfo_FlowInfo _T376;struct Cyc_List_List*_T377;struct Cyc_Absyn_Exp*_T378;struct Cyc_Absyn_Exp*_T379;struct _fat_ptr _T37A;intptr_t _T37B;intptr_t _T37C;union Cyc_CfFlowInfo_FlowInfo _T37D;struct _union_FlowInfo_ReachableFL _T37E;unsigned _T37F;union Cyc_CfFlowInfo_FlowInfo _T380;struct _union_FlowInfo_ReachableFL _T381;struct Cyc_NewControlFlow_AnalEnv*_T382;struct Cyc_CfFlowInfo_FlowEnv*_T383;struct Cyc_Dict_Dict _T384;struct Cyc_List_List*_T385;struct Cyc_List_List*_T386;struct Cyc_List_List*_T387;void*_T388;enum Cyc_CfFlowInfo_InitLevel _T389;int _T38A;struct Cyc_Absyn_Exp*_T38B;uintptr_t _T38C;struct _fat_ptr _T38D;struct _fat_ptr _T38E;struct Cyc_NewControlFlow_AnalEnv*_T38F;union Cyc_CfFlowInfo_FlowInfo _T390;union Cyc_CfFlowInfo_FlowInfo _T391;struct Cyc_Absyn_Exp*_T392;struct Cyc_List_List*_T393;void*_T394;struct Cyc_Absyn_Exp*_T395;union Cyc_CfFlowInfo_FlowInfo _T396;struct _union_FlowInfo_BottomFL _T397;unsigned _T398;struct _tuple14 _T399;struct _tuple14 _T39A;struct Cyc_Absyn_Exp*_T39B;void*_T39C;void*_T39D;int*_T39E;int _T39F;struct _fat_ptr _T3A0;struct _fat_ptr _T3A1;struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T3A2;struct Cyc_Absyn_Aggrdecl*_T3A3;struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T3A4;struct Cyc_Absyn_Aggrdecl*_T3A5;struct Cyc_Absyn_Aggrdecl*_T3A6;struct Cyc_Absyn_AggrdeclImpl*_T3A7;struct Cyc_Absyn_Aggrdecl*_T3A8;struct Cyc_Absyn_AggrdeclImpl*_T3A9;struct Cyc_Absyn_Exp*_T3AA;void*_T3AB;struct Cyc_NewControlFlow_AnalEnv*_T3AC;union Cyc_CfFlowInfo_FlowInfo _T3AD;const struct _CycFn*_T3AE;struct Cyc_List_List*_T3AF;struct Cyc_List_List*_T3B0;intptr_t _T3B1;intptr_t _T3B2;struct Cyc_CfFlowInfo_FlowEnv*_T3B3;struct Cyc_List_List*_T3B4;enum Cyc_Absyn_AggrKind _T3B5;int _T3B6;int _T3B7;intptr_t _T3B8;struct Cyc_CfFlowInfo_FlowEnv*_T3B9;void*_T3BA;struct Cyc_List_List*_T3BB;void*_T3BC;struct _tuple26*_T3BD;struct _tuple26 _T3BE;struct Cyc_List_List*_T3BF;int*_T3C0;int _T3C1;struct _fat_ptr _T3C2;struct _fat_ptr _T3C3;struct _fat_ptr _T3C4;int _T3C5;unsigned char*_T3C6;void**_T3C7;struct Cyc_List_List*_T3C8;enum Cyc_Absyn_AggrKind _T3C9;int _T3CA;struct Cyc_List_List*_T3CB;void*_T3CC;struct _tuple26*_T3CD;struct _tuple26 _T3CE;struct Cyc_NewControlFlow_AnalEnv*_T3CF;struct Cyc_Absyn_Exp*_T3D0;uintptr_t _T3D1;union Cyc_CfFlowInfo_FlowInfo _T3D2;struct Cyc_List_List*_T3D3;void*_T3D4;intptr_t _T3D5;struct Cyc_Absyn_Exp*_T3D6;uintptr_t _T3D7;void*_T3D8;struct _fat_ptr*_T3D9;union Cyc_CfFlowInfo_FlowInfo _T3DA;struct Cyc_List_List*_T3DB;struct Cyc_List_List*_T3DC;struct Cyc_List_List*_T3DD;struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T3DE;struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T3DF;enum Cyc_Absyn_AggrKind _T3E0;int _T3E1;int _T3E2;struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T3E3;struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T3E4;struct _tuple14 _T3E5;struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T3E6;struct Cyc_String_pa_PrintArg_struct _T3E7;struct _fat_ptr _T3E8;struct _fat_ptr _T3E9;const struct _CycFn*_T3EA;struct Cyc_List_List*_T3EB;struct Cyc_NewControlFlow_AnalEnv*_T3EC;union Cyc_CfFlowInfo_FlowInfo _T3ED;struct Cyc_List_List*_T3EE;intptr_t _T3EF;intptr_t _T3F0;struct Cyc_NewControlFlow_AnalEnv*_T3F1;struct Cyc_List_List*_T3F2;void*_T3F3;struct Cyc_Absyn_Exp*_T3F4;uintptr_t _T3F5;union Cyc_CfFlowInfo_FlowInfo _T3F6;struct Cyc_List_List*_T3F7;void*_T3F8;struct Cyc_List_List*_T3F9;struct Cyc_List_List*_T3FA;struct _tuple14 _T3FB;struct Cyc_CfFlowInfo_FlowEnv*_T3FC;struct Cyc_Absyn_Exp*_T3FD;void*_T3FE;void*_T3FF;intptr_t _T400;struct Cyc_CfFlowInfo_FlowEnv*_T401;void*_T402;struct Cyc_NewControlFlow_AnalEnv*_T403;intptr_t _T404;union Cyc_CfFlowInfo_FlowInfo _T405;struct Cyc_Absyn_Exp*_T406;intptr_t _T407;union Cyc_CfFlowInfo_FlowInfo _T408;struct _union_FlowInfo_BottomFL _T409;unsigned _T40A;struct _tuple14 _T40B;struct Cyc_CfFlowInfo_FlowEnv*_T40C;union Cyc_CfFlowInfo_FlowInfo _T40D;struct _union_FlowInfo_ReachableFL _T40E;struct Cyc_NewControlFlow_AnalEnv*_T40F;struct Cyc_CfFlowInfo_FlowEnv*_T410;struct Cyc_Dict_Dict _T411;void*_T412;enum Cyc_CfFlowInfo_InitLevel _T413;int _T414;struct Cyc_Absyn_Exp*_T415;uintptr_t _T416;struct _fat_ptr _T417;struct _fat_ptr _T418;void*_T419;int*_T41A;unsigned _T41B;struct _tuple14 _T41C;struct Cyc_CfFlowInfo_FlowEnv*_T41D;struct Cyc_List_List _T41E;struct Cyc_CfFlowInfo_FlowEnv*_T41F;union Cyc_CfFlowInfo_FlowInfo _T420;struct Cyc_List_List*_T421;struct Cyc_List_List*_T422;struct Cyc_CfFlowInfo_FlowEnv*_T423;void*_T424;struct Cyc_Absyn_Exp*_T425;uintptr_t _T426;intptr_t _T427;struct Cyc_NewControlFlow_AnalEnv*_T428;intptr_t _T429;union Cyc_CfFlowInfo_FlowInfo _T42A;struct Cyc_Absyn_Exp*_T42B;intptr_t _T42C;union Cyc_CfFlowInfo_FlowInfo _T42D;struct _union_FlowInfo_BottomFL _T42E;unsigned _T42F;struct _tuple14 _T430;struct Cyc_CfFlowInfo_FlowEnv*_T431;union Cyc_CfFlowInfo_FlowInfo _T432;struct _union_FlowInfo_ReachableFL _T433;enum Cyc_CfFlowInfo_InitLevel _T434;int _T435;struct Cyc_Absyn_Exp*_T436;uintptr_t _T437;struct _fat_ptr _T438;struct _fat_ptr _T439;struct _tuple14 _T43A;struct Cyc_CfFlowInfo_FlowEnv*_T43B;intptr_t _T43C;struct Cyc_List_List _T43D;struct Cyc_CfFlowInfo_FlowEnv*_T43E;union Cyc_CfFlowInfo_FlowInfo _T43F;struct Cyc_List_List*_T440;struct Cyc_List_List*_T441;struct Cyc_CfFlowInfo_FlowEnv*_T442;void*_T443;struct Cyc_Absyn_Exp*_T444;uintptr_t _T445;intptr_t _T446;struct Cyc_NewControlFlow_AnalEnv*_T447;intptr_t _T448;union Cyc_CfFlowInfo_FlowInfo _T449;struct Cyc_Absyn_Exp*_T44A;intptr_t _T44B;union Cyc_CfFlowInfo_FlowInfo _T44C;struct _union_FlowInfo_BottomFL _T44D;unsigned _T44E;union Cyc_CfFlowInfo_FlowInfo _T44F;struct _union_FlowInfo_ReachableFL _T450;enum Cyc_CfFlowInfo_InitLevel _T451;int _T452;struct Cyc_Absyn_Exp*_T453;uintptr_t _T454;struct _fat_ptr _T455;struct _fat_ptr _T456;struct _tuple14 _T457;struct Cyc_CfFlowInfo_FlowEnv*_T458;intptr_t _T459;struct _tuple14 _T45A;struct Cyc_CfFlowInfo_FlowEnv*_T45B;void*_T45C;struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct*_T45D;struct Cyc_Absyn_Exp*_T45E;void*_T45F;struct Cyc_CfFlowInfo_Place*_T460;struct Cyc_CfFlowInfo_Place*_T461;struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T462;struct Cyc_CfFlowInfo_FlowEnv*_T463;void*_T464;intptr_t _T465;struct Cyc_CfFlowInfo_FlowEnv*_T466;void*_T467;struct Cyc_NewControlFlow_AnalEnv*_T468;intptr_t _T469;union Cyc_CfFlowInfo_FlowInfo _T46A;struct Cyc_Absyn_Exp*_T46B;intptr_t _T46C;union Cyc_CfFlowInfo_FlowInfo _T46D;struct _union_FlowInfo_BottomFL _T46E;unsigned _T46F;struct _tuple14 _T470;union Cyc_CfFlowInfo_FlowInfo _T471;struct _union_FlowInfo_ReachableFL _T472;struct _tuple14 _T473;struct Cyc_Dict_Dict _T474;struct _tuple17 _T475;struct Cyc_NewControlFlow_AnalEnv*_T476;struct Cyc_CfFlowInfo_FlowEnv*_T477;struct Cyc_NewControlFlow_AnalEnv*_T478;union Cyc_CfFlowInfo_FlowInfo _T479;struct Cyc_Absyn_Stmt*_T47A;struct _tuple17*_T47B;struct _tuple14 _T47C;struct _tuple17 _T47D;struct _fat_ptr _T47E;struct _fat_ptr _T47F;_T0= env;{
# 780
struct Cyc_CfFlowInfo_FlowEnv*fenv=_T0->fenv;
struct Cyc_Dict_Dict d;{struct Cyc_Dict_Dict _T480;_T1= inflow;_T2= _T1.BottomFL;_T3= _T2.tag;if(_T3!=1)goto _TLC1;{struct _tuple14 _T481;
# 797 "cyclone/library/compiler/new_control_flow.cyc"
({__typeof__(Cyc_CfFlowInfo_BottomFL())_T482=Cyc_CfFlowInfo_BottomFL();_T481.f0= _T482;});_T5= fenv;_T481.f1= _T5->unknown_all;_T4= _T481;}return _T4;_TLC1: _T6= inflow;_T7= _T6.ReachableFL;_T480= _T7.val;{struct Cyc_Dict_Dict d2=_T480;
# 799
d= d2;};}_T8= copy_ctxt;
# 815
if(!_T8)goto _TLC3;_T9= e;_TA= (intptr_t)0;_TB= Cyc_NewControlFlow_is_local_var_rooted_path(_T9,_TA);if(!_TB)goto _TLC3;_TC= env;_TD= _TC->aquals_bounds;_TE= e;_TF= _TE->topt;_T10= 
Cyc_Tcutil_is_noalias_pointer_or_aggr(_TD,_TF);
# 815
if(!_T10)goto _TLC3;_T11= env;_T12= inflow;_T13= (intptr_t)1;_T14= (intptr_t)0;_T15= e;{
# 836
struct _tuple18 _T480=Cyc_NewControlFlow_anal_Lexp(_T11,_T12,_T13,_T14,_T15);union Cyc_CfFlowInfo_AbsLVal _T481;union Cyc_CfFlowInfo_FlowInfo _T482;_T482= _T480.f0;_T481= _T480.f1;{union Cyc_CfFlowInfo_FlowInfo flval=_T482;union Cyc_CfFlowInfo_AbsLVal lval=_T481;{struct _tuple18 _T483;
_T483.f0= flval;_T483.f1= lval;_T16= _T483;}{struct _tuple18 _T483=_T16;struct Cyc_CfFlowInfo_Place*_T484;struct Cyc_Dict_Dict _T485;_T17= _T483.f0;_T18= _T17.ReachableFL;_T19= _T18.tag;if(_T19!=2)goto _TLC5;_T1A= _T483.f1;_T1B= _T1A.PlaceL;_T1C= _T1B.tag;if(_T1C!=1)goto _TLC7;_T1D= _T483.f0;_T1E= _T1D.ReachableFL;_T485= _T1E.val;_T1F= _T483.f1;_T20= _T1F.PlaceL;_T484= _T20.val;{struct Cyc_Dict_Dict fd=_T485;struct Cyc_CfFlowInfo_Place*p=_T484;
# 839
void*old_rval=Cyc_CfFlowInfo_lookup_place(fd,p);
intptr_t needs_unconsume=(intptr_t)0;_T21= e;_T22= env;_T23= _T22->iteration_num;_T24= old_rval;_T25= & needs_unconsume;_T26= 
Cyc_CfFlowInfo_is_unique_consumed(_T21,_T23,_T24,_T25);if(!_T26)goto _TLC9;_T27= e;_T28= _T27->loc;_T29= 
_tag_fat("expression attempts to copy a consumed alias-free value",sizeof(char),56U);_T2A= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T28,_T29,_T2A);{struct _tuple14 _T486;
({__typeof__(Cyc_CfFlowInfo_BottomFL())_T487=Cyc_CfFlowInfo_BottomFL();_T486.f0= _T487;});_T2C= fenv;_T486.f1= _T2C->unknown_all;_T2B= _T486;}return _T2B;
_TLC9: _T2D= needs_unconsume;if(!_T2D)goto _TLCB;{struct _tuple14 _T486;
# 846
_T486.f0= flval;({__typeof__(Cyc_CfFlowInfo_make_unique_unconsumed(fenv,old_rval))_T487=Cyc_CfFlowInfo_make_unique_unconsumed(fenv,old_rval);_T486.f1= _T487;});_T2E= _T486;}return _T2E;
# 848
_TLCB: _T2F= fenv;_T30= env;_T31= _T30->aquals_bounds;_T32= e;_T33= _T32->topt;_T34= e;_T35= env;_T36= _T35->iteration_num;_T37= old_rval;_T38= local_alias;{void*new_rval=Cyc_CfFlowInfo_make_unique_consumed(_T2F,_T31,_T33,_T34,_T36,_T37,_T38);_T39= fenv;_T3A= e;_T3B= _T3A->loc;_T3C= fd;_T3D= p;_T3E= new_rval;{
# 850
struct Cyc_Dict_Dict outdict=Cyc_CfFlowInfo_assign_place(_T39,_T3B,_T3C,_T3D,_T3E);{struct _tuple14 _T486;
# 861
({__typeof__(Cyc_CfFlowInfo_ReachableFL(outdict))_T487=Cyc_CfFlowInfo_ReachableFL(outdict);_T486.f0= _T487;});_T486.f1= old_rval;_T3F= _T486;}return _T3F;}}}_TLC7: goto _LLB;_TLC5: _LLB: goto _LL8;_LL8:;}}}goto _TLC4;_TLC3: _TLC4: _T40= e;{
# 869
void*_T480=_T40->r;struct Cyc_Absyn_Stmt*_T481;enum Cyc_Absyn_AggrKind _T482;struct _fat_ptr*_T483;struct Cyc_Absyn_Exp*_T484;void**_T485;enum Cyc_Absyn_MallocKind _T486;struct Cyc_List_List*_T487;struct Cyc_Absyn_Exp*_T488;enum Cyc_Absyn_Primop _T489;struct Cyc_Absyn_Datatypedecl*_T48A;intptr_t _T48B;struct _fat_ptr _T48C;void*_T48D;_T41= (int*)_T480;_T42= *_T41;switch(_T42){case 14: _T43= (struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T480;_T44= _T43->f4;if(_T44!=Cyc_Absyn_Null_to_NonNull)goto _TLCE;{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T48E=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T480;_T48D= _T48E->f2;}{struct Cyc_Absyn_Exp*e1=_T48D;
# 873
struct _tuple14 _T48E=Cyc_NewControlFlow_anal_Rexp(env,copy_ctxt,inflow,e1,local_alias);void*_T48F;union Cyc_CfFlowInfo_FlowInfo _T490;_T490= _T48E.f0;_T48F= _T48E.f1;{union Cyc_CfFlowInfo_FlowInfo f1=_T490;void*r1=_T48F;
struct _tuple14 _T491=Cyc_NewControlFlow_anal_derefR(env,inflow,f1,e1,r1,0);void*_T492;union Cyc_CfFlowInfo_FlowInfo _T493;_T493= _T491.f0;_T492= _T491.f1;{union Cyc_CfFlowInfo_FlowInfo f2=_T493;void*r2=_T492;{struct _tuple14 _T494;
_T494.f0= f2;_T494.f1= r1;_T45= _T494;}return _T45;}}}_TLCE:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T48E=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T480;_T48D= _T48E->f2;}{struct Cyc_Absyn_Exp*e1=_T48D;_T48D= e1;goto _LL13;}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T48E=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T480;_T48D= _T48E->f1;}_LL13: {struct Cyc_Absyn_Exp*e1=_T48D;_T48D= e1;goto _LL15;}case 40:{struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*_T48E=(struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*)_T480;_T48D= _T48E->f1;}_LL15: {struct Cyc_Absyn_Exp*e1=_T48D;_T48D= e1;goto _LL17;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T48E=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T480;_T48D= _T48E->f1;}_LL17: {struct Cyc_Absyn_Exp*e1=_T48D;_T46= 
# 886
Cyc_NewControlFlow_anal_Rexp(env,copy_ctxt,inflow,e1,local_alias);return _T46;}case 2:{struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct*_T48E=(struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct*)_T480;_T48C= _T48E->f1;}{struct _fat_ptr p=_T48C;_T47= p;_T48= 
# 889
_tag_fat("print_flow",sizeof(char),11U);_T49= Cyc_strcmp(_T47,_T48);if(_T49)goto _TLD0;else{goto _TLD2;}
_TLD2: _T4A= e;_T4B= _T4A->loc;{struct _fat_ptr seg_str=Cyc_Position_string_of_segment(_T4B);{struct Cyc_String_pa_PrintArg_struct _T48E;_T48E.tag= 0;
_T48E.f1= seg_str;_T4C= _T48E;}{struct Cyc_String_pa_PrintArg_struct _T48E=_T4C;void*_T48F[1];_T48F[0]= & _T48E;_T4D= Cyc_stderr;_T4E= _tag_fat("%s: current flow is\n",sizeof(char),21U);_T4F= _tag_fat(_T48F,sizeof(void*),1);Cyc_fprintf(_T4D,_T4E,_T4F);}
Cyc_CfFlowInfo_print_flow(inflow);_T50= Cyc_stderr;_T51= 
_tag_fat("\n",sizeof(char),2U);_T52= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T50,_T51,_T52);}goto _TLD1;
_TLD0: _T53= p;_T54= _tag_fat("debug_on",sizeof(char),9U);_T55= Cyc_strcmp(_T53,_T54);if(_T55)goto _TLD3;else{goto _TLD5;}_TLD5: goto _TLD4;
# 898
_TLD3: _T56= p;_T57= _tag_fat("debug_off",sizeof(char),10U);_T58= Cyc_strcmp(_T56,_T57);if(_T58)goto _TLD6;else{goto _TLD8;}_TLD8: goto _TLD7;_TLD6: _TLD7: _TLD4: _TLD1:{struct _tuple14 _T48E;
# 908
_T48E.f0= inflow;_T5A= fenv;_T48E.f1= _T5A->zero;_T59= _T48E;}return _T59;}case 39: goto _LL1D;case 0: _T5B= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T480;_T5C= _T5B->f1;_T5D= _T5C.Wstring_c;_T5E= _T5D.tag;switch(_T5E){case 1: _LL1D: goto _LL1F;case 5: _T5F= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T480;_T60= _T5F->f1;_T61= _T60.Int_c;_T62= _T61.val;_T63= _T62.f1;if(_T63!=0)goto _TLDA;_LL1F:{struct _tuple14 _T48E;
# 913
_T48E.f0= inflow;_T65= fenv;_T48E.f1= _T65->zero;_T64= _T48E;}return _T64;_TLDA: goto _LL23;case 10: _LL23: goto _LL25;case 11: _LL25: goto _LL27;default: _LL2D: goto _LL2F;};case 1: _T66= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T480;_T67= _T66->f1;_T68= (int*)_T67;_T69= *_T68;switch(_T69){case 2: _LL27:{struct _tuple14 _T48E;
# 918
_T48E.f0= inflow;_T6B= fenv;_T48E.f1= _T6B->notzeroall;_T6A= _T48E;}return _T6A;case 1:{struct _tuple14 _T48E;
# 937
_T48E.f0= inflow;_T6D= fenv;_T6E= e;_T6F= _T6E->topt;_T70= _check_null(_T6F);_T71= (intptr_t)0;_T72= fenv;_T73= _T72->unknown_all;({__typeof__(Cyc_CfFlowInfo_typ_to_absrval(_T6D,_T70,_T71,_T73))_T48F=Cyc_CfFlowInfo_typ_to_absrval(_T6D,_T70,_T71,_T73);_T48E.f1= _T48F;});_T6C= _T48E;}return _T6C;case 4:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T48E=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T480;_T74= _T48E->f1;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T48F=(struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T74;_T48D= _T48F->f1;}}{struct Cyc_Absyn_Vardecl*vd=_T48D;_T75= vd;_T76= _T75->sc;_T77= (int)_T76;
# 941
if(_T77!=0)goto _TLDD;{struct _tuple14 _T48E;
_T48E.f0= inflow;_T79= fenv;_T7A= e;_T7B= _T7A->topt;_T7C= _check_null(_T7B);_T7D= (intptr_t)0;_T7E= fenv;_T7F= _T7E->unknown_all;({__typeof__(Cyc_CfFlowInfo_typ_to_absrval(_T79,_T7C,_T7D,_T7F))_T48F=Cyc_CfFlowInfo_typ_to_absrval(_T79,_T7C,_T7D,_T7F);_T48E.f1= _T48F;});_T78= _T48E;}return _T78;_TLDD: _T48D= vd;goto _LL3F;}case 3:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T48E=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T480;_T80= _T48E->f1;{struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_T48F=(struct Cyc_Absyn_Param_b_Absyn_Binding_struct*)_T80;_T48D= _T48F->f1;}}_LL3F: {struct Cyc_Absyn_Vardecl*vd=_T48D;_T48D= vd;goto _LL41;}case 5:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T48E=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T480;_T81= _T48E->f1;{struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_T48F=(struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*)_T81;_T48D= _T48F->f1;}}_LL41: {struct Cyc_Absyn_Vardecl*vd=_T48D;{struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct _T48E;_T48E.tag= 0;
# 948
_T48E.f1= vd;_T82= _T48E;}{struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct vdroot=_T82;{struct _tuple14 _T48E;
_T48E.f0= inflow;_T84= d;_T85= & Cyc_CfFlowInfo_root_cmp__fn;{struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T48F=_cycalloc(sizeof(struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct));*_T48F= vdroot;_T86= (struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*)_T48F;}_T87= (void*)_T86;({__typeof__(Cyc_Dict_lookup_other(_T84,_T85,_T87))_T48F=Cyc_Dict_lookup_other(_T84,_T85,_T87);_T48E.f1= _T48F;});_T83= _T48E;}return _T83;}}default: goto _LL7B;};case 41:{struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*_T48E=(struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*)_T480;_T48D= _T48E->f1;_T48B= _T48E->f2;}{struct Cyc_Absyn_Exp*e1=_T48D;intptr_t static_only=_T48B;_T88= static_only;
# 921
if(!_T88)goto _TLDF;goto _LL2B;_TLDF: {
# 923
struct _tuple19 _T48E=Cyc_NewControlFlow_anal_test(env,inflow,e1);union Cyc_CfFlowInfo_FlowInfo _T48F;union Cyc_CfFlowInfo_FlowInfo _T490;_T490= _T48E.f0;_T48F= _T48E.f1;{union Cyc_CfFlowInfo_FlowInfo f1t=_T490;union Cyc_CfFlowInfo_FlowInfo f1f=_T48F;{struct _tuple14 _T491;
_T491.f0= f1t;_T8A= fenv;_T491.f1= _T8A->notzeroall;_T89= _T491;}return _T89;}}}case 30: _T8B= (struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*)_T480;_T8C= _T8B->f1;if(_T8C!=0)goto _TLE1;_LL2B: goto _LL2D;_TLE1:{struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_T48E=(struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*)_T480;_T48D= _T48E->f1;_T48A= _T48E->f2;}{struct Cyc_List_List*es=_T48D;struct Cyc_Absyn_Datatypedecl*tud=_T48A;_T8D= env;_T8E= inflow;_T8F= es;_T90= (intptr_t)1;_T91= (intptr_t)1;{
# 1434
struct _tuple23 _T48E=Cyc_NewControlFlow_anal_Rexps(_T8D,_T8E,_T8F,_T90,_T91);struct Cyc_List_List*_T48F;union Cyc_CfFlowInfo_FlowInfo _T490;_T490= _T48E.f0;_T48F= _T48E.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T490;struct Cyc_List_List*rvals=_T48F;_T92= 
Cyc_List_length(es);_T93= _T92 + 1;{unsigned sz=(unsigned)_T93;{unsigned _T491=sz;_T96= _check_times(_T491,sizeof(void*));{void**_T492=_cycalloc(_T96);{unsigned _T493=_T491;unsigned i;i= 0;_TLE6: if(i < _T493)goto _TLE4;else{goto _TLE5;}_TLE4: _T97= i;_T98= fenv;
# 1437
_T492[_T97]= _T98->unknown_none;i= i + 1;goto _TLE6;_TLE5:;}_T95= (void**)_T492;}_T94= 
# 1436
_tag_fat(_T95,sizeof(void*),_T491);}{struct _fat_ptr aggrdict=_T94;_T99= aggrdict;_T9A= _check_fat_subscript(_T99,sizeof(void*),0);_T9B= (void**)_T9A;_T9C= fenv;
# 1439
*_T9B= _T9C->unknown_all;{
unsigned i=1U;_TLEA: if(i < sz)goto _TLE8;else{goto _TLE9;}
_TLE8: _T9D= aggrdict;_T9E= _T9D.curr;_T9F= (void**)_T9E;_TA0= i;_TA1= (int)_TA0;_TA2= _check_null(rvals);_T9F[_TA1]= _TA2->hd;
# 1440
i= i + 1;_TA3= rvals;rvals= _TA3->tl;goto _TLEA;_TLE9:;}{struct _tuple14 _T491;
# 1442
_T491.f0= f;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T492=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct));_T492->tag= 6;_T492->f1.is_union= (intptr_t)0;_T492->f1.fieldnum= - 1;_T492->f2= aggrdict;_TA5= (struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T492;}_T491.f1= (void*)_TA5;_TA4= _T491;}return _TA4;}}}}}case 42: _LL2F: goto _LL31;case 18: _LL31: goto _LL33;case 17: _LL33: goto _LL35;case 19: _LL35: goto _LL37;case 32: _LL37: goto _LL39;case 31: _LL39:{struct _tuple14 _T48E;
# 934
_T48E.f0= inflow;_TA7= fenv;_T48E.f1= _TA7->unknown_all;_TA6= _T48E;}return _TA6;case 3:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T48E=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T480;_T489= _T48E->f1;_T48D= _T48E->f2;}{enum Cyc_Absyn_Primop p=_T489;struct Cyc_List_List*es=_T48D;_TA8= p;_TA9= (int)_TA8;
# 955
if(_TA9!=19)goto _TLEB;_TAA= env;_TAB= (intptr_t)0;_TAC= inflow;_TAD= 
# 958
_check_null(es);_TAE= _TAD->hd;_TAF= (struct Cyc_Absyn_Exp*)_TAE;_TB0= local_alias;{struct _tuple14 _T48E=Cyc_NewControlFlow_anal_Rexp(_TAA,_TAB,_TAC,_TAF,_TB0);void*_T48F;union Cyc_CfFlowInfo_FlowInfo _T490;_T490= _T48E.f0;_T48F= _T48E.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T490;void*r=_T48F;_TB1= env;_TB2= inflow;_TB3= f;_TB4= es;_TB5= _TB4->hd;_TB6= (struct Cyc_Absyn_Exp*)_TB5;_TB7= r;{
struct _tuple14 _T491=Cyc_NewControlFlow_anal_derefR(_TB1,_TB2,_TB3,_TB6,_TB7,0);void*_T492;union Cyc_CfFlowInfo_FlowInfo _T493;_T493= _T491.f0;_T492= _T491.f1;{union Cyc_CfFlowInfo_FlowInfo f2=_T493;void*r2=_T492;_TB8= env;_TB9= es;_TBA= _TB9->hd;_TBB= (struct Cyc_Absyn_Exp*)_TBA;_TBC= _TBB->loc;_TBD= f2;_TBE= r;
f2= Cyc_NewControlFlow_use_Rval(_TB8,_TBC,_TBD,_TBE);{struct _tuple14 _T494;
_T494.f0= f2;_TC0= env;_TC1= _TC0->fenv;_T494.f1= _TC1->unknown_all;_TBF= _T494;}return _TBF;}}}}
# 963
_TLEB: {struct _tuple14 _T48E=Cyc_NewControlFlow_anal_use_ints(env,inflow,es);void*_T48F;union Cyc_CfFlowInfo_FlowInfo _T490;_T490= _T48E.f0;_T48F= _T48E.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T490;void*r=_T48F;{struct _tuple14 _T491;
_T491.f0= f;_T491.f1= r;_TC2= _T491;}return _TC2;}}}case 5:{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_T48E=(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_T480;_T48D= _T48E->f1;}{struct Cyc_Absyn_Exp*e1=_T48D;{struct Cyc_List_List _T48E;
# 967
_T48E.hd= e1;_T48E.tl= 0;_TC3= _T48E;}{struct Cyc_List_List arg=_TC3;_TC4= env;_TC5= inflow;_TC6= & arg;_TC7= (struct Cyc_List_List*)_TC6;{
struct _tuple14 _T48E=Cyc_NewControlFlow_anal_use_ints(_TC4,_TC5,_TC7);union Cyc_CfFlowInfo_FlowInfo _T48F;_T48F= _T48E.f0;{union Cyc_CfFlowInfo_FlowInfo f=_T48F;_TC8= env;_TC9= f;_TCA= (intptr_t)0;_TCB= (intptr_t)0;_TCC= e1;{
struct _tuple18 _T490=Cyc_NewControlFlow_anal_Lexp(_TC8,_TC9,_TCA,_TCB,_TCC);union Cyc_CfFlowInfo_AbsLVal _T491;_T491= _T490.f1;{union Cyc_CfFlowInfo_AbsLVal lval=_T491;_TCD= e1;_TCE= _TCD->topt;_TCF= 
_check_null(_TCE);{intptr_t iszt=Cyc_Tcutil_is_zeroterm_pointer_type(_TCF);_TD0= iszt;
if(!_TD0)goto _TLED;_TD1= env;_TD2= (intptr_t)0;_TD3= inflow;_TD4= e1;_TD5= local_alias;{
# 974
struct _tuple14 _T492=Cyc_NewControlFlow_anal_Rexp(_TD1,_TD2,_TD3,_TD4,_TD5);void*_T493;union Cyc_CfFlowInfo_FlowInfo _T494;_T494= _T492.f0;_T493= _T492.f1;{union Cyc_CfFlowInfo_FlowInfo g=_T494;void*r=_T493;
Cyc_NewControlFlow_anal_derefR(env,inflow,g,e1,r,0);}}goto _TLEE;_TLED: _TLEE:{struct _tuple25 _T492;
# 977
_T492.f0= lval;_T492.f1= f;_TD6= _T492;}{struct _tuple25 _T492=_TD6;struct Cyc_Dict_Dict _T493;struct Cyc_CfFlowInfo_Place*_T494;_TD7= _T492.f0;_TD8= _TD7.PlaceL;_TD9= _TD8.tag;if(_TD9!=1)goto _TLEF;_TDA= _T492.f1;_TDB= _TDA.ReachableFL;_TDC= _TDB.tag;if(_TDC!=2)goto _TLF1;_TDD= _T492.f0;_TDE= _TDD.PlaceL;_T494= _TDE.val;_TDF= _T492.f1;_TE0= _TDF.ReachableFL;_T493= _TE0.val;{struct Cyc_CfFlowInfo_Place*p=_T494;struct Cyc_Dict_Dict outdict=_T493;_TE1= fenv;_TE2= e1;_TE3= _TE2->loc;_TE4= outdict;_TE5= p;_TE6= fenv;_TE7= _TE6->unknown_all;_TE8= 
# 979
Cyc_CfFlowInfo_assign_place(_TE1,_TE3,_TE4,_TE5,_TE7);f= Cyc_CfFlowInfo_ReachableFL(_TE8);goto _LL9B;}_TLF1: goto _LL9E;_TLEF: _LL9E: goto _LL9B;_LL9B:;}_TE9= iszt;
# 986
if(!_TE9)goto _TLF3;{struct _tuple14 _T492;
_T492.f0= f;_TEB= fenv;_T492.f1= _TEB->notzeroall;_TEA= _T492;}return _TEA;
# 989
_TLF3:{struct _tuple14 _T492;_T492.f0= f;_TED= fenv;_T492.f1= _TED->unknown_all;_TEC= _T492;}return _TEC;}}}}}}}case 4: _TEE= (struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*)_T480;_TEF= _TEE->f2;if(_TEF==0)goto _TLF5;{struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_T48E=(struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*)_T480;_T48D= _T48E->f1;_T488= _T48E->f3;}{struct Cyc_Absyn_Exp*l=_T48D;struct Cyc_Absyn_Exp*r=_T488;_TF0= copy_ctxt;
# 992
if(!_TF0)goto _TLF7;_TF1= env;_TF2= _TF1->aquals_bounds;_TF3= e;_TF4= _TF3->topt;_TF5= _check_null(_TF4);_TF6= Cyc_Tcutil_is_noalias_pointer_or_aggr(_TF2,_TF5);if(!_TF6)goto _TLF7;_TF7= e;_TF8= _TF7->loc;_TF9= 
_tag_fat("cannot track alias-free pointers through multiple assignments",sizeof(char),62U);_TFA= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_TF8,_TF9,_TFA);{struct _tuple14 _T48E;
({__typeof__(Cyc_CfFlowInfo_BottomFL())_T48F=Cyc_CfFlowInfo_BottomFL();_T48E.f0= _T48F;});_TFC= fenv;_T48E.f1= _TFC->unknown_all;_TFB= _T48E;}return _TFB;_TLF7: _TFD= env;_TFE= (intptr_t)1;_TFF= inflow;_T100= r;_T101= local_alias;{
# 996
struct _tuple14 _T48E=Cyc_NewControlFlow_anal_Rexp(_TFD,_TFE,_TFF,_T100,_T101);void*_T48F;union Cyc_CfFlowInfo_FlowInfo _T490;_T490= _T48E.f0;_T48F= _T48E.f1;{union Cyc_CfFlowInfo_FlowInfo right_out=_T490;void*rval=_T48F;_T102= env;_T103= right_out;_T104= (intptr_t)0;_T105= (intptr_t)0;_T106= l;{
struct _tuple18 _T491=Cyc_NewControlFlow_anal_Lexp(_T102,_T103,_T104,_T105,_T106);union Cyc_CfFlowInfo_AbsLVal _T492;union Cyc_CfFlowInfo_FlowInfo _T493;_T493= _T491.f0;_T492= _T491.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T493;union Cyc_CfFlowInfo_AbsLVal lval=_T492;{struct Cyc_Dict_Dict _T494;_T107= f;_T108= _T107.ReachableFL;_T109= _T108.tag;if(_T109!=2)goto _TLF9;_T10A= f;_T10B= _T10A.ReachableFL;_T494= _T10B.val;{struct Cyc_Dict_Dict outdict=_T494;{struct Cyc_CfFlowInfo_Place*_T495;_T10C= lval;_T10D= _T10C.PlaceL;_T10E= _T10D.tag;if(_T10E!=1)goto _TLFB;_T10F= lval;_T110= _T10F.PlaceL;_T495= _T110.val;{struct Cyc_CfFlowInfo_Place*p=_T495;_T111= fenv;_T112= l;_T113= _T112->loc;_T114= outdict;_T115= p;_T116= fenv;_T117= _T116->unknown_all;
# 1004
outdict= Cyc_CfFlowInfo_assign_place(_T111,_T113,_T114,_T115,_T117);
f= Cyc_CfFlowInfo_ReachableFL(outdict);goto _LLAB;}_TLFB: goto _LLAB;_LLAB:;}goto _LLA6;}_TLF9: goto _LLA6;_LLA6:;}{struct _tuple14 _T494;
# 1018
_T494.f0= f;_T119= fenv;_T494.f1= _T119->unknown_all;_T118= _T494;}return _T118;}}}}}_TLF5:{struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_T48E=(struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*)_T480;_T48D= _T48E->f1;_T488= _T48E->f3;}{struct Cyc_Absyn_Exp*e1=_T48D;struct Cyc_Absyn_Exp*e2=_T488;_T11A= copy_ctxt;
# 1021
if(!_T11A)goto _TLFD;_T11B= env;_T11C= _T11B->aquals_bounds;_T11D= e;_T11E= _T11D->topt;_T11F= _check_null(_T11E);_T120= Cyc_Tcutil_is_noalias_pointer_or_aggr(_T11C,_T11F);if(!_T120)goto _TLFD;_T121= e;_T122= _T121->loc;_T123= 
_tag_fat("cannot track alias-free pointers through multiple assignments",sizeof(char),62U);_T124= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T122,_T123,_T124);{struct _tuple14 _T48E;
({__typeof__(Cyc_CfFlowInfo_BottomFL())_T48F=Cyc_CfFlowInfo_BottomFL();_T48E.f0= _T48F;});_T126= fenv;_T48E.f1= _T126->unknown_all;_T125= _T48E;}return _T125;_TLFD: _T127= env;_T128= inflow;{void*_T48E[2];_T12A= e1;_T48E[0]= (void*)_T12A;_T12B= e2;_T48E[1]= (void*)_T12B;_T12C= _tag_fat(_T48E,sizeof(void*),2);_T129= Cyc_List_list(_T12C);}
# 1027
inflow= Cyc_NewControlFlow_expand_unique_places(_T127,_T128,_T129);_T12D= env;_T12E= (intptr_t)1;_T12F= inflow;_T130= e2;_T131= local_alias;{
# 1029
struct _tuple14 _T48E=Cyc_NewControlFlow_anal_Rexp(_T12D,_T12E,_T12F,_T130,_T131);void*_T48F;union Cyc_CfFlowInfo_FlowInfo _T490;_T490= _T48E.f0;_T48F= _T48E.f1;{union Cyc_CfFlowInfo_FlowInfo right_out=_T490;void*rval=_T48F;_T132= env;_T133= right_out;_T134= (intptr_t)0;_T135= (intptr_t)0;_T136= e1;{
struct _tuple18 _T491=Cyc_NewControlFlow_anal_Lexp(_T132,_T133,_T134,_T135,_T136);union Cyc_CfFlowInfo_AbsLVal _T492;union Cyc_CfFlowInfo_FlowInfo _T493;_T493= _T491.f0;_T492= _T491.f1;{union Cyc_CfFlowInfo_FlowInfo outflow=_T493;union Cyc_CfFlowInfo_AbsLVal lval=_T492;_T137= fenv;_T138= env;_T139= outflow;_T13A= e1;_T13B= lval;_T13C= e2;_T13D= rval;_T13E= e;_T13F= _T13E->loc;{
struct _tuple14 _T494=Cyc_NewControlFlow_do_assign(_T137,_T138,_T139,_T13A,_T13B,_T13C,_T13D,_T13F);void*_T495;union Cyc_CfFlowInfo_FlowInfo _T496;_T496= _T494.f0;_T495= _T494.f1;{union Cyc_CfFlowInfo_FlowInfo outflow=_T496;void*rval=_T495;{struct _tuple14 _T497;
# 1035
_T497.f0= outflow;_T497.f1= rval;_T140= _T497;}return _T140;}}}}}}}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T48E=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T480;_T48D= _T48E->f1;_T488= _T48E->f2;}{struct Cyc_Absyn_Exp*e1=_T48D;struct Cyc_Absyn_Exp*e2=_T488;_T141= env;_T142= (intptr_t)0;_T143= inflow;_T144= e1;_T145= local_alias;{
# 1038
struct _tuple14 _T48E=Cyc_NewControlFlow_anal_Rexp(_T141,_T142,_T143,_T144,_T145);void*_T48F;union Cyc_CfFlowInfo_FlowInfo _T490;_T490= _T48E.f0;_T48F= _T48E.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T490;void*r=_T48F;_T146= 
Cyc_NewControlFlow_anal_Rexp(env,copy_ctxt,f,e2,local_alias);return _T146;}}}case 11:{struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*_T48E=(struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*)_T480;_T48D= _T48E->f1;}{struct Cyc_Absyn_Exp*e1=_T48D;_T147= env;_T148= (intptr_t)1;_T149= inflow;_T14A= e1;_T14B= local_alias;{
# 1042
struct _tuple14 _T48E=Cyc_NewControlFlow_anal_Rexp(_T147,_T148,_T149,_T14A,_T14B);void*_T48F;union Cyc_CfFlowInfo_FlowInfo _T490;_T490= _T48E.f0;_T48F= _T48E.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T490;void*r=_T48F;_T14C= env;_T14D= e1;_T14E= _T14D->loc;_T14F= f;_T150= r;
Cyc_NewControlFlow_use_Rval(_T14C,_T14E,_T14F,_T150);{struct _tuple14 _T491;
({__typeof__(Cyc_CfFlowInfo_BottomFL())_T492=Cyc_CfFlowInfo_BottomFL();_T491.f0= _T492;});_T152= fenv;_T153= e;_T154= _T153->topt;_T155= _check_null(_T154);_T156= (intptr_t)0;_T157= fenv;_T158= _T157->unknown_all;({__typeof__(Cyc_CfFlowInfo_typ_to_absrval(_T152,_T155,_T156,_T158))_T492=Cyc_CfFlowInfo_typ_to_absrval(_T152,_T155,_T156,_T158);_T491.f1= _T492;});_T151= _T491;}return _T151;}}}case 10:{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T48E=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T480;_T48D= _T48E->f1;_T487= _T48E->f2;}{struct Cyc_Absyn_Exp*e1=_T48D;struct Cyc_List_List*es=_T487;
# 1047
struct Cyc_List_List*orig_es=es;_T159= env;_T15A= (intptr_t)0;_T15B= inflow;_T15C= e1;_T15D= local_alias;{
struct _tuple14 _T48E=Cyc_NewControlFlow_anal_Rexp(_T159,_T15A,_T15B,_T15C,_T15D);void*_T48F;union Cyc_CfFlowInfo_FlowInfo _T490;_T490= _T48E.f0;_T48F= _T48E.f1;{union Cyc_CfFlowInfo_FlowInfo f1=_T490;void*r1=_T48F;
# 1050
Cyc_NewControlFlow_anal_derefR(env,inflow,f1,e1,r1,0);_T15E= env;_T15F= f1;_T160= 
# 1055
Cyc_List_copy(es);_T161= (intptr_t)1;_T162= (intptr_t)1;{struct _tuple23 _T491=Cyc_NewControlFlow_anal_Rexps(_T15E,_T15F,_T160,_T161,_T162);struct Cyc_List_List*_T492;union Cyc_CfFlowInfo_FlowInfo _T493;_T493= _T491.f0;_T492= _T491.f1;{union Cyc_CfFlowInfo_FlowInfo fst_outflow=_T493;struct Cyc_List_List*rvals=_T492;_T163= env;_T164= e1;_T165= _T164->loc;_T166= fst_outflow;_T167= r1;{
# 1057
union Cyc_CfFlowInfo_FlowInfo outflow=Cyc_NewControlFlow_use_Rval(_T163,_T165,_T166,_T167);
# 1059
struct Cyc_List_List*init_params=0;
struct Cyc_List_List*nolive_unique_params=0;
struct Cyc_List_List*consume_params=0;_T168= e1;_T169= _T168->topt;_T16A= 
_check_null(_T169);{void*_T494=Cyc_Absyn_compress(_T16A);void*_T495;_T16B= (int*)_T494;_T16C= *_T16B;if(_T16C!=4)goto _TLFF;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T496=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T494;_T16D= _T496->f1;_T495= _T16D.elt_type;}{void*t=_T495;{
# 1064
void*_T496=Cyc_Absyn_compress(t);struct Cyc_List_List*_T497;_T16E= (int*)_T496;_T16F= *_T16E;if(_T16F!=6)goto _TL101;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T498=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T496;_T170= _T498->f1;_T497= _T170.attributes;}{struct Cyc_List_List*atts=_T497;
# 1066
_TL106: if(atts!=0)goto _TL104;else{goto _TL105;}
# 1068
_TL104: _T171= atts;{void*_T498=_T171->hd;int _T499;_T172= (int*)_T498;_T173= *_T172;switch(_T173){case 21:{struct Cyc_Absyn_Initializes_att_Absyn_Attribute_struct*_T49A=(struct Cyc_Absyn_Initializes_att_Absyn_Attribute_struct*)_T498;_T499= _T49A->f1;}{int i=_T499;{struct Cyc_List_List*_T49A=_cycalloc(sizeof(struct Cyc_List_List));_T175= i;
# 1070
_T49A->hd= (void*)_T175;_T49A->tl= init_params;_T174= (struct Cyc_List_List*)_T49A;}init_params= _T174;goto _LLCF;}case 22:{struct Cyc_Absyn_Noliveunique_att_Absyn_Attribute_struct*_T49A=(struct Cyc_Absyn_Noliveunique_att_Absyn_Attribute_struct*)_T498;_T499= _T49A->f1;}{int i=_T499;{struct Cyc_List_List*_T49A=_cycalloc(sizeof(struct Cyc_List_List));_T177= i;
# 1073
_T49A->hd= (void*)_T177;_T49A->tl= nolive_unique_params;_T176= (struct Cyc_List_List*)_T49A;}nolive_unique_params= _T176;{struct Cyc_List_List*_T49A=_cycalloc(sizeof(struct Cyc_List_List));_T179= i;
_T49A->hd= (void*)_T179;_T49A->tl= consume_params;_T178= (struct Cyc_List_List*)_T49A;}consume_params= _T178;goto _LLCF;}case 23:{struct Cyc_Absyn_Consume_att_Absyn_Attribute_struct*_T49A=(struct Cyc_Absyn_Consume_att_Absyn_Attribute_struct*)_T498;_T499= _T49A->f1;}{int i=_T499;{struct Cyc_List_List*_T49A=_cycalloc(sizeof(struct Cyc_List_List));_T17B= i;
# 1077
_T49A->hd= (void*)_T17B;_T49A->tl= consume_params;_T17A= (struct Cyc_List_List*)_T49A;}consume_params= _T17A;goto _LLCF;}default: goto _LLCF;}_LLCF:;}_T17C= atts;
# 1066
atts= _T17C->tl;goto _TL106;_TL105: goto _LLCA;}_TL101: _T17D= 
# 1084
_tag_fat("anal_Rexp: bad function type",sizeof(char),29U);_T17E= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T17D,_T17E);_LLCA:;}goto _LLC5;}_TLFF: _T17F= 
# 1088
_tag_fat("anal_Rexp: bad function type",sizeof(char),29U);_T180= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T17F,_T180);_LLC5:;}{
# 1090
int i=1;_TL10B: if(rvals!=0)goto _TL109;else{goto _TL10A;}
_TL109: _T181= init_params;_T182= i;_T183= (intptr_t)_T182;_T184= (long)_T183;_T185= (void*)_T184;_T186= Cyc_List_memq(_T181,_T185);if(!_T186)goto _TL10C;{struct Cyc_Dict_Dict _T494;_T187= fst_outflow;_T188= _T187.BottomFL;_T189= _T188.tag;if(_T189!=1)goto _TL10E;goto _LLD8;_TL10E: _T18A= fst_outflow;_T18B= _T18A.ReachableFL;_T494= _T18B.val;{struct Cyc_Dict_Dict fst_d=_T494;_T18C= rvals;_T18D= _T18C->hd;{
# 1096
struct _tuple13 _T495=Cyc_CfFlowInfo_unname_rval(_T18D);void*_T496;_T496= _T495.f0;{void*r=_T496;_T18E= env;_T18F= _T18E->fenv;_T190= fst_d;_T191= rvals;_T192= _T191->hd;_T193= 
Cyc_CfFlowInfo_initlevel(_T18F,_T190,_T192);_T194= (int)_T193;if(_T194!=0)goto _TL110;_T195= rvals;_T196= _T195->hd;_T197= Cyc_CfFlowInfo_is_init_pointer(_T196);if(_T197)goto _TL110;else{goto _TL112;}
_TL112: _T198= es;_T199= _T198->hd;_T19A= (struct Cyc_Absyn_Exp*)_T199;_T19B= _T19A->loc;_T19C= _tag_fat("expression may not be initialized",sizeof(char),34U);_T19D= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T19B,_T19C,_T19D);goto _TL111;_TL110: _TL111:{struct Cyc_Dict_Dict _T497;_T19E= outflow;_T19F= _T19E.BottomFL;_T1A0= _T19F.tag;if(_T1A0!=1)goto _TL113;goto _LLE0;_TL113: _T1A1= outflow;_T1A2= _T1A1.ReachableFL;_T497= _T1A2.val;{struct Cyc_Dict_Dict d=_T497;_T1A3= fenv;_T1A4= d;_T1A5= rvals;_T1A6= _T1A5->hd;{
# 1105
struct Cyc_Dict_Dict ans_d=Cyc_CfFlowInfo_escape_deref(_T1A3,_T1A4,_T1A6);_T1A7= rvals;{
void*_T498=_T1A7->hd;struct Cyc_CfFlowInfo_Place*_T499;_T1A8= (int*)_T498;_T1A9= *_T1A8;switch(_T1A9){case 4:{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T49A=(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_T498;_T499= _T49A->f1;}{struct Cyc_CfFlowInfo_Place*p=_T499;_T1AA= es;_T1AB= _T1AA->hd;_T1AC= (struct Cyc_Absyn_Exp*)_T1AB;_T1AD= _T1AC->topt;{
# 1108
void*_T49A=Cyc_Absyn_compress(_T1AD);void*_T49B;_T1AE= (int*)_T49A;_T1AF= *_T1AE;if(_T1AF!=4)goto _TL116;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T49C=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T49A;_T1B0= _T49C->f1;_T49B= _T1B0.elt_type;}{void*t=_T49B;_T1B1= fenv;_T1B2= es;_T1B3= _T1B2->hd;_T1B4= (struct Cyc_Absyn_Exp*)_T1B3;_T1B5= _T1B4->loc;_T1B6= ans_d;_T1B7= p;_T1B8= fenv;_T1B9= t;_T1BA= (intptr_t)0;_T1BB= fenv;_T1BC= _T1BB->esc_all;_T1BD= 
# 1111
Cyc_CfFlowInfo_typ_to_absrval(_T1B8,_T1B9,_T1BA,_T1BC);
# 1110
ans_d= Cyc_CfFlowInfo_assign_place(_T1B1,_T1B5,_T1B6,_T1B7,_T1BD);goto _LLEC;}_TL116: _T1BE= 
# 1115
_tag_fat("anal_Rexp:bad type for initialized arg",sizeof(char),39U);_T1BF= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T1BE,_T1BF);_LLEC:;}goto _LLE5;}case 5: _T1C0= 
# 1121
_tag_fat("anal_Rexp:initialize attribute on unique pointers not yet supported",sizeof(char),68U);_T1C1= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T1C0,_T1C1);default: goto _LLE5;}_LLE5:;}
# 1125
outflow= Cyc_CfFlowInfo_ReachableFL(ans_d);goto _LLE0;}}_LLE0:;}goto _LLD8;}}}_LLD8:;}goto _TL10D;
# 1130
_TL10C: _T1C2= nolive_unique_params;_T1C3= i;_T1C4= (intptr_t)_T1C3;_T1C5= (long)_T1C4;_T1C6= (void*)_T1C5;_T1C7= Cyc_List_memq(_T1C2,_T1C6);if(!_T1C7)goto _TL118;_T1C8= env;_T1C9= 
# 1135
_check_null(es);_T1CA= _T1C9->hd;_T1CB= (struct Cyc_Absyn_Exp*)_T1CA;_T1CC= _T1CB->loc;_T1CD= es;_T1CE= _T1CD->hd;_T1CF= (struct Cyc_Absyn_Exp*)_T1CE;_T1D0= _T1CF->topt;_T1D1= _check_null(_T1D0);_T1D2= outflow;_T1D3= rvals;_T1D4= _T1D3->hd;outflow= Cyc_NewControlFlow_use_nounique_Rval(_T1C8,_T1CC,_T1D1,_T1D2,_T1D4);goto _TL119;
# 1143
_TL118: _T1D5= env;_T1D6= _check_null(es);_T1D7= _T1D6->hd;_T1D8= (struct Cyc_Absyn_Exp*)_T1D7;_T1D9= _T1D8->loc;_T1DA= outflow;_T1DB= rvals;_T1DC= _T1DB->hd;outflow= Cyc_NewControlFlow_use_Rval(_T1D5,_T1D9,_T1DA,_T1DC);_T1DD= consume_params;_T1DE= i;_T1DF= (intptr_t)_T1DE;_T1E0= (long)_T1DF;_T1E1= (void*)_T1E0;_T1E2= 
Cyc_List_memq(_T1DD,_T1E1);if(_T1E2)goto _TL11A;else{goto _TL11C;}_TL11C: _T1E3= env;_T1E4= _T1E3->aquals_bounds;_T1E5= es;_T1E6= _T1E5->hd;_T1E7= (struct Cyc_Absyn_Exp*)_T1E6;_T1E8= _T1E7->topt;_T1E9= 
_check_null(_T1E8);_T1EA= (intptr_t)0;_T1EB= Cyc_Tcutil_is_noalias_pointer(_T1E4,_T1E9,_T1EA);
# 1144
if(!_T1EB)goto _TL11A;_T1EC= env;_T1ED= outflow;_T1EE= es;_T1EF= _T1EE->hd;_T1F0= (struct Cyc_Absyn_Exp*)_T1EF;_T1F1= es;_T1F2= _T1F1->hd;_T1F3= (struct Cyc_Absyn_Exp*)_T1F2;_T1F4= _T1F3->loc;_T1F5= rvals;_T1F6= _T1F5->hd;
# 1146
outflow= Cyc_NewControlFlow_restore_noconsume_arg(_T1EC,_T1ED,_T1F0,_T1F4,_T1F6);goto _TL11B;_TL11A: _TL11B: _TL119: _TL10D: _T1F7= rvals;
# 1090
rvals= _T1F7->tl;_T1F8= es;es= _T1F8->tl;i= i + 1;goto _TL10B;_TL10A:;}_T1F9= e1;_T1FA= _T1F9->topt;_T1FB= 
# 1155
_check_null(_T1FA);_T1FC= Cyc_Atts_is_noreturn_fn_type(_T1FB);if(!_T1FC)goto _TL11D;
outflow= Cyc_CfFlowInfo_BottomFL();goto _TL11E;_TL11D: _TL11E:{struct _tuple14 _T494;
_T494.f0= outflow;_T1FE= fenv;_T1FF= e;_T200= _T1FF->topt;_T201= _check_null(_T200);_T202= (intptr_t)0;_T203= fenv;_T204= _T203->unknown_all;({__typeof__(Cyc_CfFlowInfo_typ_to_absrval(_T1FE,_T201,_T202,_T204))_T495=Cyc_CfFlowInfo_typ_to_absrval(_T1FE,_T201,_T202,_T204);_T494.f1= _T495;});_T1FD= _T494;}return _T1FD;}}}}}}case 33:{struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*_T48E=(struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*)_T480;_T205= _T48E->f1;_T486= _T205.mknd;_T206= _T48E->f1;_T48D= _T206.rgn;_T207= _T48E->f1;_T488= _T207.aqual;_T208= _T48E->f1;_T485= _T208.elt_type;_T209= _T48E->f1;_T484= _T209.num_elts;_T20A= _T48E->f1;_T48B= _T20A.fat_result;}{enum Cyc_Absyn_MallocKind mknd=_T486;struct Cyc_Absyn_Exp*ropt=_T48D;struct Cyc_Absyn_Exp*aqopt=_T488;void**topt=_T485;struct Cyc_Absyn_Exp*exp=_T484;intptr_t isfat=_T48B;
# 1160
void*place_val;_T20B= isfat;
if(!_T20B)goto _TL11F;_T20C= fenv;
place_val= _T20C->notzeroall;goto _TL120;
_TL11F: _T20D= mknd;_T20E= (int)_T20D;if(_T20E!=1)goto _TL121;_T20F= fenv;_T210= 
_check_null(topt);_T211= *_T210;_T212= (intptr_t)0;_T213= fenv;_T214= _T213->zero;place_val= Cyc_CfFlowInfo_typ_to_absrval(_T20F,_T211,_T212,_T214);goto _TL122;
# 1166
_TL121: _T215= fenv;_T216= _check_null(topt);_T217= *_T216;_T218= (intptr_t)0;_T219= fenv;_T21A= _T219->unknown_none;place_val= Cyc_CfFlowInfo_typ_to_absrval(_T215,_T217,_T218,_T21A);_TL122: _TL120: {
union Cyc_CfFlowInfo_FlowInfo outflow;
if(ropt!=0)goto _TL123;if(aqopt!=0)goto _TL123;_T21B= env;_T21C= (intptr_t)1;_T21D= inflow;_T21E= exp;_T21F= local_alias;{
struct _tuple14 _T48E=Cyc_NewControlFlow_anal_Rexp(_T21B,_T21C,_T21D,_T21E,_T21F);union Cyc_CfFlowInfo_FlowInfo _T48F;_T48F= _T48E.f0;{union Cyc_CfFlowInfo_FlowInfo f=_T48F;
outflow= f;}}goto _TL124;
# 1172
_TL123:{struct Cyc_List_List*expl;expl= _cycalloc(sizeof(struct Cyc_List_List));_T220= expl;_T220->hd= exp;_T221= expl;_T221->tl= 0;_T222= aqopt;_T223= (uintptr_t)_T222;
if(!_T223)goto _TL125;{struct Cyc_List_List*_T48E=_cycalloc(sizeof(struct Cyc_List_List));
_T48E->hd= aqopt;_T48E->tl= expl;_T224= (struct Cyc_List_List*)_T48E;}expl= _T224;goto _TL126;_TL125: _TL126: _T225= ropt;_T226= (uintptr_t)_T225;
if(!_T226)goto _TL127;{struct Cyc_List_List*_T48E=_cycalloc(sizeof(struct Cyc_List_List));
_T48E->hd= ropt;_T48E->tl= expl;_T227= (struct Cyc_List_List*)_T48E;}expl= _T227;goto _TL128;_TL127: _TL128: _T228= env;_T229= inflow;_T22A= expl;_T22B= (intptr_t)1;_T22C= (intptr_t)1;{
struct _tuple23 _T48E=Cyc_NewControlFlow_anal_Rexps(_T228,_T229,_T22A,_T22B,_T22C);struct Cyc_List_List*_T48F;union Cyc_CfFlowInfo_FlowInfo _T490;_T490= _T48E.f0;_T48F= _T48E.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T490;struct Cyc_List_List*rvals=_T48F;
outflow= f;}}}_TL124: _T22D= env;_T22E= _T22D->aquals_bounds;_T22F= e;_T230= _T22F->topt;_T231= 
# 1182
_check_null(_T230);_T232= (intptr_t)1;_T233= Cyc_Tcutil_is_noalias_pointer(_T22E,_T231,_T232);if(!_T233)goto _TL129;{struct _tuple14 _T48E;
_T48E.f0= outflow;{struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T48F=_cycalloc(sizeof(struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct));_T48F->tag= 5;_T48F->f1= place_val;_T235= (struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*)_T48F;}_T48E.f1= (void*)_T235;_T234= _T48E;}return _T234;
# 1185
_TL129:{struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct*_T48E=_cycalloc(sizeof(struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct));_T48E->tag= 1;_T48E->f1= exp;_T237= e;_T238= _T237->topt;({__typeof__(_check_null(_T238))_T48F=_check_null(_T238);_T48E->f2= _T48F;});_T236= (struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct*)_T48E;}{void*root=(void*)_T236;
struct Cyc_CfFlowInfo_Place*place;place= _cycalloc(sizeof(struct Cyc_CfFlowInfo_Place));_T239= place;_T239->root= root;_T23A= place;_T23A->path= 0;{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T48E=_cycalloc(sizeof(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct));_T48E->tag= 4;
_T48E->f1= place;_T23B= (struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_T48E;}{void*rval=(void*)_T23B;struct Cyc_Dict_Dict _T48E;_T23C= outflow;_T23D= _T23C.BottomFL;_T23E= _T23D.tag;if(_T23E!=1)goto _TL12B;{struct _tuple14 _T48F;
# 1190
_T48F.f0= outflow;_T48F.f1= rval;_T23F= _T48F;}return _T23F;_TL12B: _T240= outflow;_T241= _T240.ReachableFL;_T48E= _T241.val;{struct Cyc_Dict_Dict d2=_T48E;{struct _tuple14 _T48F;_T243= 
# 1192
Cyc_Dict_insert(d2,root,place_val);({__typeof__(Cyc_CfFlowInfo_ReachableFL(_T243))_T490=Cyc_CfFlowInfo_ReachableFL(_T243);_T48F.f0= _T490;});_T48F.f1= rval;_T242= _T48F;}return _T242;};}};}}case 34:{struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*_T48E=(struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*)_T480;_T48D= _T48E->f1;_T488= _T48E->f2;}{struct Cyc_Absyn_Exp*e1=_T48D;struct Cyc_Absyn_Exp*e2=_T488;
# 1197
void*left_rval;
void*right_rval;
union Cyc_CfFlowInfo_FlowInfo outflow;_T244= env;_T245= inflow;{void*_T48E[2];_T247= e1;_T48E[0]= (void*)_T247;_T248= e2;_T48E[1]= (void*)_T248;_T249= _tag_fat(_T48E,sizeof(void*),2);_T246= Cyc_List_list(_T249);}_T24A= (intptr_t)0;_T24B= (intptr_t)0;{
# 1203
struct _tuple23 _T48E=Cyc_NewControlFlow_anal_Rexps(_T244,_T245,_T246,_T24A,_T24B);struct Cyc_List_List*_T48F;union Cyc_CfFlowInfo_FlowInfo _T490;_T490= _T48E.f0;_T48F= _T48E.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T490;struct Cyc_List_List*rvals=_T48F;_T24C= 
_check_null(rvals);left_rval= _T24C->hd;_T24D= rvals;_T24E= _T24D->tl;_T24F= 
_check_null(_T24E);right_rval= _T24F->hd;
outflow= f;{
# 1209
void*t_ign1=Cyc_Absyn_void_type;void*t_ign2=Cyc_Absyn_void_type;
intptr_t b_ign1=(intptr_t)0;_T250= e1;_T251= & t_ign1;_T252= & b_ign1;_T253= & t_ign2;_T254= 
Cyc_Tcutil_is_zero_ptr_deref(_T250,_T251,_T252,_T253);if(!_T254)goto _TL12D;_T255= right_rval;_T256= (int*)_T255;_T257= *_T256;if(_T257!=0)goto _TL12F;goto _LLFF;_TL12F: _T258= e1;_T259= _T258->loc;_T25A= 
# 1216
_tag_fat("cannot swap value into zeroterm array not known to be 0",sizeof(char),56U);_T25B= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T259,_T25A,_T25B);_LLFF: goto _TL12E;
# 1221
_TL12D: _T25C= e2;_T25D= & t_ign1;_T25E= & b_ign1;_T25F= & t_ign2;_T260= Cyc_Tcutil_is_zero_ptr_deref(_T25C,_T25D,_T25E,_T25F);if(!_T260)goto _TL131;_T261= left_rval;_T262= (int*)_T261;_T263= *_T262;if(_T263!=0)goto _TL133;goto _LL104;_TL133: _T264= e2;_T265= _T264->loc;_T266= 
# 1226
_tag_fat("cannot swap value into zeroterm array not known to be 0",sizeof(char),56U);_T267= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T265,_T266,_T267);_LL104: goto _TL132;_TL131: _TL132: _TL12E: _T268= env;_T269= outflow;_T26A= (intptr_t)0;_T26B= (intptr_t)0;_T26C= e1;{
# 1230
struct _tuple18 _T491=Cyc_NewControlFlow_anal_Lexp(_T268,_T269,_T26A,_T26B,_T26C);union Cyc_CfFlowInfo_AbsLVal _T492;_T492= _T491.f1;{union Cyc_CfFlowInfo_AbsLVal left_lval=_T492;_T26D= env;_T26E= outflow;_T26F= (intptr_t)0;_T270= (intptr_t)0;_T271= e2;{
struct _tuple18 _T493=Cyc_NewControlFlow_anal_Lexp(_T26D,_T26E,_T26F,_T270,_T271);union Cyc_CfFlowInfo_AbsLVal _T494;_T494= _T493.f1;{union Cyc_CfFlowInfo_AbsLVal right_lval=_T494;{struct Cyc_Dict_Dict _T495;_T272= outflow;_T273= _T272.ReachableFL;_T274= _T273.tag;if(_T274!=2)goto _TL135;_T275= outflow;_T276= _T275.ReachableFL;_T495= _T276.val;{struct Cyc_Dict_Dict outdict=_T495;{struct Cyc_CfFlowInfo_Place*_T496;_T277= left_lval;_T278= _T277.PlaceL;_T279= _T278.tag;if(_T279!=1)goto _TL137;_T27A= left_lval;_T27B= _T27A.PlaceL;_T496= _T27B.val;{struct Cyc_CfFlowInfo_Place*lp=_T496;_T27C= fenv;_T27D= e1;_T27E= _T27D->loc;_T27F= outdict;_T280= lp;_T281= right_rval;
# 1236
outdict= Cyc_CfFlowInfo_assign_place(_T27C,_T27E,_T27F,_T280,_T281);goto _LL114;}_TL137: _T282= 
# 1242
Cyc_CfFlowInfo_initlevel(fenv,outdict,right_rval);_T283= (int)_T282;if(_T283==1)goto _TL139;_T284= e2;_T285= _T284->loc;_T286= 
_tag_fat("expression may not be fully initialized",sizeof(char),40U);_T287= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T285,_T286,_T287);goto _TL13A;_TL139: _TL13A: goto _LL114;_LL114:;}{struct Cyc_CfFlowInfo_Place*_T496;_T288= right_lval;_T289= _T288.PlaceL;_T28A= _T289.tag;if(_T28A!=1)goto _TL13B;_T28B= right_lval;_T28C= _T28B.PlaceL;_T496= _T28C.val;{struct Cyc_CfFlowInfo_Place*rp=_T496;_T28D= fenv;_T28E= e2;_T28F= _T28E->loc;_T290= outdict;_T291= rp;_T292= left_rval;
# 1248
outdict= Cyc_CfFlowInfo_assign_place(_T28D,_T28F,_T290,_T291,_T292);goto _LL119;}_TL13B: _T293= 
# 1251
Cyc_CfFlowInfo_initlevel(fenv,outdict,left_rval);_T294= (int)_T293;if(_T294==1)goto _TL13D;_T295= e1;_T296= _T295->loc;_T297= 
_tag_fat("expression may not be fully initialized",sizeof(char),40U);_T298= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T296,_T297,_T298);goto _TL13E;_TL13D: _TL13E: goto _LL119;_LL119:;}
# 1257
outflow= Cyc_CfFlowInfo_ReachableFL(outdict);
Cyc_NewControlFlow_update_tryflow(env,outflow);goto _LL10F;}_TL135: goto _LL10F;_LL10F:;}{struct _tuple14 _T495;
# 1265
_T495.f0= outflow;_T29A= fenv;_T495.f1= _T29A->unknown_all;_T299= _T495;}return _T299;}}}}}}}}case 16:{struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*_T48E=(struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*)_T480;_T48D= _T48E->f1;_T488= _T48E->f2;_T484= _T48E->f3;}{struct Cyc_Absyn_Exp*eopt=_T48D;struct Cyc_Absyn_Exp*e2=_T488;struct Cyc_Absyn_Exp*qopt=_T484;
# 1268
union Cyc_CfFlowInfo_FlowInfo outflow;
void*place_val;
if(eopt!=0)goto _TL13F;if(qopt!=0)goto _TL13F;_T29B= env;_T29C= (intptr_t)1;_T29D= inflow;_T29E= e2;_T29F= local_alias;{
struct _tuple14 _T48E=Cyc_NewControlFlow_anal_Rexp(_T29B,_T29C,_T29D,_T29E,_T29F);void*_T48F;union Cyc_CfFlowInfo_FlowInfo _T490;_T490= _T48E.f0;_T48F= _T48E.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T490;void*r=_T48F;
outflow= f;
place_val= r;}}goto _TL140;
# 1275
_TL13F:{struct Cyc_List_List*expl;expl= _cycalloc(sizeof(struct Cyc_List_List));_T2A0= expl;_T2A0->hd= e2;_T2A1= expl;_T2A1->tl= 0;{
int depth=0;_T2A2= qopt;_T2A3= (uintptr_t)_T2A2;
if(!_T2A3)goto _TL141;{struct Cyc_List_List*_T48E=_cycalloc(sizeof(struct Cyc_List_List));
_T48E->hd= qopt;_T48E->tl= expl;_T2A4= (struct Cyc_List_List*)_T48E;}expl= _T2A4;
depth= depth + 1;goto _TL142;_TL141: _TL142: _T2A5= eopt;_T2A6= (uintptr_t)_T2A5;
# 1281
if(!_T2A6)goto _TL143;{struct Cyc_List_List*_T48E=_cycalloc(sizeof(struct Cyc_List_List));
_T48E->hd= eopt;_T48E->tl= expl;_T2A7= (struct Cyc_List_List*)_T48E;}expl= _T2A7;
depth= depth + 1;goto _TL144;_TL143: _TL144: _T2A8= env;_T2A9= inflow;_T2AA= expl;_T2AB= (intptr_t)1;_T2AC= (intptr_t)1;{
# 1285
struct _tuple23 _T48E=Cyc_NewControlFlow_anal_Rexps(_T2A8,_T2A9,_T2AA,_T2AB,_T2AC);struct Cyc_List_List*_T48F;union Cyc_CfFlowInfo_FlowInfo _T490;_T490= _T48E.f0;_T48F= _T48E.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T490;struct Cyc_List_List*rvals=_T48F;
outflow= f;
if(depth!=1)goto _TL145;_T2AE= _check_null(rvals);_T2AF= _T2AE->tl;_T2B0= _check_null(_T2AF);_T2AD= _T2B0->hd;goto _TL146;_TL145: _T2B1= _check_null(rvals);_T2B2= _T2B1->tl;_T2B3= _check_null(_T2B2);_T2B4= _T2B3->tl;_T2B5= _check_null(_T2B4);_T2AD= _T2B5->hd;_TL146: place_val= _T2AD;}}}}_TL140: _T2B6= env;_T2B7= _T2B6->aquals_bounds;_T2B8= e;_T2B9= _T2B8->topt;_T2BA= 
# 1290
_check_null(_T2B9);_T2BB= (intptr_t)1;_T2BC= Cyc_Tcutil_is_noalias_pointer(_T2B7,_T2BA,_T2BB);if(!_T2BC)goto _TL147;{struct _tuple14 _T48E;
_T48E.f0= outflow;{struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T48F=_cycalloc(sizeof(struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct));_T48F->tag= 5;_T48F->f1= place_val;_T2BE= (struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*)_T48F;}_T48E.f1= (void*)_T2BE;_T2BD= _T48E;}return _T2BD;
# 1293
_TL147:{struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct*_T48E=_cycalloc(sizeof(struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct));_T48E->tag= 1;_T48E->f1= e2;_T2C0= e;_T2C1= _T2C0->topt;({__typeof__(_check_null(_T2C1))_T48F=_check_null(_T2C1);_T48E->f2= _T48F;});_T2BF= (struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct*)_T48E;}{void*root=(void*)_T2BF;
struct Cyc_CfFlowInfo_Place*place;place= _cycalloc(sizeof(struct Cyc_CfFlowInfo_Place));_T2C2= place;_T2C2->root= root;_T2C3= place;_T2C3->path= 0;{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T48E=_cycalloc(sizeof(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct));_T48E->tag= 4;
_T48E->f1= place;_T2C4= (struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_T48E;}{void*rval=(void*)_T2C4;struct Cyc_Dict_Dict _T48E;_T2C5= outflow;_T2C6= _T2C5.BottomFL;_T2C7= _T2C6.tag;if(_T2C7!=1)goto _TL149;{struct _tuple14 _T48F;
# 1298
_T48F.f0= outflow;_T48F.f1= rval;_T2C8= _T48F;}return _T2C8;_TL149: _T2C9= outflow;_T2CA= _T2C9.ReachableFL;_T48E= _T2CA.val;{struct Cyc_Dict_Dict d2=_T48E;{struct _tuple14 _T48F;_T2CC= 
# 1300
Cyc_Dict_insert(d2,root,place_val);({__typeof__(Cyc_CfFlowInfo_ReachableFL(_T2CC))_T490=Cyc_CfFlowInfo_ReachableFL(_T2CC);_T48F.f0= _T490;});_T48F.f1= rval;_T2CB= _T48F;}return _T2CB;};}};}case 15:{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T48E=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_T480;_T48D= _T48E->f1;}{struct Cyc_Absyn_Exp*e1=_T48D;_T2CD= env;_T2CE= inflow;_T2CF= (intptr_t)0;_T2D0= (intptr_t)0;_T2D1= e1;{
# 1305
struct _tuple18 _T48E=Cyc_NewControlFlow_anal_Lexp(_T2CD,_T2CE,_T2CF,_T2D0,_T2D1);union Cyc_CfFlowInfo_AbsLVal _T48F;union Cyc_CfFlowInfo_FlowInfo _T490;_T490= _T48E.f0;_T48F= _T48E.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T490;union Cyc_CfFlowInfo_AbsLVal l=_T48F;struct Cyc_CfFlowInfo_Place*_T491;_T2D2= l;_T2D3= _T2D2.UnknownL;_T2D4= _T2D3.tag;if(_T2D4!=2)goto _TL14B;{struct _tuple14 _T492;
# 1308
_T492.f0= f;_T2D6= fenv;_T492.f1= _T2D6->notzeroall;_T2D5= _T492;}return _T2D5;_TL14B: _T2D7= l;_T2D8= _T2D7.PlaceL;_T491= _T2D8.val;{struct Cyc_CfFlowInfo_Place*p=_T491;{struct _tuple14 _T492;
# 1310
_T492.f0= f;{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T493=_cycalloc(sizeof(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct));_T493->tag= 4;_T493->f1= p;_T2DA= (struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_T493;}_T492.f1= (void*)_T2DA;_T2D9= _T492;}return _T2D9;};}}}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T48E=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T480;_T48D= _T48E->f1;}{struct Cyc_Absyn_Exp*e1=_T48D;_T2DB= env;_T2DC= (intptr_t)0;_T2DD= inflow;_T2DE= e1;_T2DF= local_alias;{
# 1314
struct _tuple14 _T48E=Cyc_NewControlFlow_anal_Rexp(_T2DB,_T2DC,_T2DD,_T2DE,_T2DF);void*_T48F;union Cyc_CfFlowInfo_FlowInfo _T490;_T490= _T48E.f0;_T48F= _T48E.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T490;void*r=_T48F;_T2E0= 
Cyc_NewControlFlow_anal_derefR(env,inflow,f,e1,r,0);return _T2E0;}}}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T48E=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T480;_T48D= _T48E->f1;_T483= _T48E->f2;}{struct Cyc_Absyn_Exp*e1=_T48D;struct _fat_ptr*field=_T483;_T2E1= env;_T2E2= (intptr_t)0;_T2E3= inflow;_T2E4= e1;_T2E5= local_alias;{
# 1318
struct _tuple14 _T48E=Cyc_NewControlFlow_anal_Rexp(_T2E1,_T2E2,_T2E3,_T2E4,_T2E5);void*_T48F;union Cyc_CfFlowInfo_FlowInfo _T490;_T490= _T48E.f0;_T48F= _T48E.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T490;void*r=_T48F;_T2E6= e1;_T2E7= _T2E6->topt;{
void*e1_type=_check_null(_T2E7);_T2E8= 
# 1321
Cyc_Absyn_is_nontagged_nonrequire_union_type(e1_type);if(!_T2E8)goto _TL14D;{struct _tuple14 _T491;
_T491.f0= f;_T2EA= fenv;_T2EB= e;_T2EC= _T2EB->topt;_T2ED= _check_null(_T2EC);_T2EE= (intptr_t)0;_T2EF= fenv;_T2F0= _T2EF->unknown_all;({__typeof__(Cyc_CfFlowInfo_typ_to_absrval(_T2EA,_T2ED,_T2EE,_T2F0))_T492=Cyc_CfFlowInfo_typ_to_absrval(_T2EA,_T2ED,_T2EE,_T2F0);_T491.f1= _T492;});_T2E9= _T491;}return _T2E9;_TL14D: _T2F1= 
Cyc_Absyn_is_require_union_type(e1_type);if(!_T2F1)goto _TL14F;_T2F2= e1;_T2F3= _T2F2->loc;_T2F4= e1_type;_T2F5= field;_T2F6= f;
Cyc_NewControlFlow_check_union_requires(_T2F3,_T2F4,_T2F5,_T2F6);goto _TL150;_TL14F: _TL150: {
struct _tuple13 _T491=Cyc_CfFlowInfo_unname_rval(r);void*_T492;_T492= _T491.f0;{void*r=_T492;struct _fat_ptr _T493;int _T494;intptr_t _T495;_T2F7= r;_T2F8= (int*)_T2F7;_T2F9= *_T2F8;if(_T2F9!=6)goto _TL151;_T2FA= r;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T496=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T2FA;_T2FB= _T496->f1;_T495= _T2FB.is_union;_T2FC= _T496->f1;_T494= _T2FC.fieldnum;_T493= _T496->f2;}{intptr_t is_union=_T495;int fnum=_T494;struct _fat_ptr rdict=_T493;_T2FD= e1;_T2FE= _T2FD->topt;_T2FF= 
# 1328
_check_null(_T2FE);_T300= field;{int field_no=Cyc_CfFlowInfo_get_field_index(_T2FF,_T300);_T301= is_union;
if(!_T301)goto _TL153;_T302= fnum;_T303= - 1;if(_T302==_T303)goto _TL153;if(fnum==field_no)goto _TL153;{struct _tuple14 _T496;
_T496.f0= f;_T305= fenv;_T306= e;_T307= _T306->topt;_T308= _check_null(_T307);_T309= (intptr_t)1;_T30A= fenv;_T30B= _T30A->unknown_none;({__typeof__(Cyc_CfFlowInfo_typ_to_absrval(_T305,_T308,_T309,_T30B))_T497=Cyc_CfFlowInfo_typ_to_absrval(_T305,_T308,_T309,_T30B);_T496.f1= _T497;});_T304= _T496;}return _T304;_TL153:{struct _tuple14 _T496;
_T496.f0= f;_T30D= rdict;_T30E= field_no;_T30F= _check_fat_subscript(_T30D,sizeof(void*),_T30E);_T310= (void**)_T30F;_T496.f1= *_T310;_T30C= _T496;}return _T30C;}}_TL151: _T311= Cyc_stderr;_T312= 
# 1333
_tag_fat("the bad rexp is :",sizeof(char),18U);_T313= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T311,_T312,_T313);
Cyc_CfFlowInfo_print_absrval(r);{struct Cyc_String_pa_PrintArg_struct _T496;_T496.tag= 0;
({__typeof__(Cyc_Absynpp_exp2string(e))_T497=Cyc_Absynpp_exp2string(e);_T496.f1= _T497;});_T314= _T496;}{struct Cyc_String_pa_PrintArg_struct _T496=_T314;void*_T497[1];_T497[0]= & _T496;_T315= _tag_fat("\nanal_Rexp: AggrMember: %s",sizeof(char),27U);_T316= _tag_fat(_T497,sizeof(void*),1);Cyc_Warn_impos(_T315,_T316);};}}}}}}case 37:{struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*_T48E=(struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*)_T480;_T48D= _T48E->f1;_T483= _T48E->f2;}{struct Cyc_Absyn_Exp*e1=_T48D;struct _fat_ptr*field=_T483;_T317= env;_T318= (intptr_t)0;_T319= inflow;_T31A= e1;_T31B= local_alias;{
# 1341
struct _tuple14 _T48E=Cyc_NewControlFlow_anal_Rexp(_T317,_T318,_T319,_T31A,_T31B);void*_T48F;union Cyc_CfFlowInfo_FlowInfo _T490;_T490= _T48E.f0;_T48F= _T48E.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T490;void*r=_T48F;_T31C= e1;_T31D= _T31C->topt;_T31E= 
# 1343
_check_null(_T31D);_T31F= Cyc_Absyn_is_nontagged_nonrequire_union_type(_T31E);if(!_T31F)goto _TL155;{struct _tuple14 _T491;
_T491.f0= f;_T321= fenv;_T491.f1= _T321->unknown_all;_T320= _T491;}return _T320;_TL155: {
struct _tuple13 _T491=Cyc_CfFlowInfo_unname_rval(r);void*_T492;_T492= _T491.f0;{void*r=_T492;struct _fat_ptr _T493;int _T494;intptr_t _T495;_T322= r;_T323= (int*)_T322;_T324= *_T323;if(_T324!=6)goto _TL157;_T325= r;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T496=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T325;_T326= _T496->f1;_T495= _T326.is_union;_T327= _T496->f1;_T494= _T327.fieldnum;_T493= _T496->f2;}{intptr_t is_union=_T495;int fnum=_T494;struct _fat_ptr rdict=_T493;_T328= e1;_T329= _T328->topt;_T32A= 
# 1348
_check_null(_T329);_T32B= field;{int field_no=Cyc_CfFlowInfo_get_field_index(_T32A,_T32B);_T32C= is_union;
if(!_T32C)goto _TL159;_T32D= fnum;_T32E= - 1;if(_T32D==_T32E)goto _TL159;
if(fnum==field_no)goto _TL15B;{struct _tuple14 _T496;
_T496.f0= f;_T330= fenv;_T496.f1= _T330->zero;_T32F= _T496;}return _T32F;
# 1353
_TL15B:{struct _tuple14 _T496;_T496.f0= f;_T332= fenv;_T496.f1= _T332->notzeroall;_T331= _T496;}return _T331;
# 1355
_TL159:{struct _tuple14 _T496;_T496.f0= f;_T334= fenv;_T496.f1= _T334->unknown_all;_T333= _T496;}return _T333;}}_TL157:{struct Cyc_String_pa_PrintArg_struct _T496;_T496.tag= 0;
# 1357
({__typeof__(Cyc_Absynpp_exp2string(e))_T497=Cyc_Absynpp_exp2string(e);_T496.f1= _T497;});_T335= _T496;}{struct Cyc_String_pa_PrintArg_struct _T496=_T335;void*_T497[1];_T497[0]= & _T496;_T336= _tag_fat("anal_Rexp: TagCheck_e: %s",sizeof(char),26U);_T337= _tag_fat(_T497,sizeof(void*),1);Cyc_Warn_impos(_T336,_T337);};}}}}}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T48E=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T480;_T48D= _T48E->f1;_T483= _T48E->f2;}{struct Cyc_Absyn_Exp*e1=_T48D;struct _fat_ptr*field=_T483;_T338= env;_T339= (intptr_t)0;_T33A= inflow;_T33B= e1;_T33C= local_alias;{
# 1361
struct _tuple14 _T48E=Cyc_NewControlFlow_anal_Rexp(_T338,_T339,_T33A,_T33B,_T33C);void*_T48F;union Cyc_CfFlowInfo_FlowInfo _T490;_T490= _T48E.f0;_T48F= _T48E.f1;{union Cyc_CfFlowInfo_FlowInfo f1=_T490;void*r1=_T48F;
# 1364
struct _tuple14 _T491=Cyc_NewControlFlow_anal_derefR(env,inflow,f1,e1,r1,0);void*_T492;union Cyc_CfFlowInfo_FlowInfo _T493;_T493= _T491.f0;_T492= _T491.f1;{union Cyc_CfFlowInfo_FlowInfo f2=_T493;void*r2=_T492;_T33D= e1;_T33E= _T33D->topt;_T33F= 
# 1367
_check_null(_T33E);{void*_T494=Cyc_Absyn_compress(_T33F);void*_T495;_T340= (int*)_T494;_T341= *_T340;if(_T341!=4)goto _TL15D;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T496=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T494;_T342= _T496->f1;_T495= _T342.elt_type;}{void*t2=_T495;_T343= 
# 1369
Cyc_Absyn_is_nontagged_nonrequire_union_type(t2);if(!_T343)goto _TL15F;{struct _tuple14 _T496;
# 1371
_T496.f0= f2;_T345= fenv;_T346= e;_T347= _T346->topt;_T348= _check_null(_T347);_T349= (intptr_t)0;_T34A= fenv;_T34B= _T34A->unknown_all;({__typeof__(Cyc_CfFlowInfo_typ_to_absrval(_T345,_T348,_T349,_T34B))_T497=Cyc_CfFlowInfo_typ_to_absrval(_T345,_T348,_T349,_T34B);_T496.f1= _T497;});_T344= _T496;}return _T344;_TL15F: _T34C= 
Cyc_Absyn_is_require_union_type(t2);if(!_T34C)goto _TL161;_T34D= e1;_T34E= _T34D->loc;_T34F= t2;_T350= field;_T351= f1;
Cyc_NewControlFlow_check_union_requires(_T34E,_T34F,_T350,_T351);goto _TL162;_TL161: _TL162: {
struct _tuple13 _T496=Cyc_CfFlowInfo_unname_rval(r2);void*_T497;_T497= _T496.f0;{void*r2=_T497;struct _fat_ptr _T498;int _T499;intptr_t _T49A;_T352= r2;_T353= (int*)_T352;_T354= *_T353;if(_T354!=6)goto _TL163;_T355= r2;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T49B=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T355;_T356= _T49B->f1;_T49A= _T356.is_union;_T357= _T49B->f1;_T499= _T357.fieldnum;_T498= _T49B->f2;}{intptr_t is_union=_T49A;int fnum=_T499;struct _fat_ptr rdict=_T498;
# 1377
int field_no=Cyc_CfFlowInfo_get_field_index(t2,field);_T358= is_union;
if(!_T358)goto _TL165;_T359= fnum;_T35A= - 1;if(_T359==_T35A)goto _TL165;if(fnum==field_no)goto _TL165;{struct _tuple14 _T49B;
_T49B.f0= f2;_T35C= fenv;_T35D= e;_T35E= _T35D->topt;_T35F= _check_null(_T35E);_T360= (intptr_t)1;_T361= fenv;_T362= _T361->unknown_none;({__typeof__(Cyc_CfFlowInfo_typ_to_absrval(_T35C,_T35F,_T360,_T362))_T49C=Cyc_CfFlowInfo_typ_to_absrval(_T35C,_T35F,_T360,_T362);_T49B.f1= _T49C;});_T35B= _T49B;}return _T35B;_TL165:{struct _tuple14 _T49B;
_T49B.f0= f2;_T364= rdict;_T365= field_no;_T366= _check_fat_subscript(_T364,sizeof(void*),_T365);_T367= (void**)_T366;_T49B.f1= *_T367;_T363= _T49B;}return _T363;}_TL163: _T368= 
# 1382
_tag_fat("anal_Rexp: AggrArrow",sizeof(char),21U);_T369= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T368,_T369);;}}}goto _TL15E;_TL15D: _T36A= 
# 1385
_tag_fat("anal_Rexp: AggrArrow ptr",sizeof(char),25U);_T36B= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T36A,_T36B);_TL15E:;}}}}}case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T48E=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T480;_T48D= _T48E->f1;_T488= _T48E->f2;_T484= _T48E->f3;}{struct Cyc_Absyn_Exp*e1=_T48D;struct Cyc_Absyn_Exp*e2=_T488;struct Cyc_Absyn_Exp*e3=_T484;
# 1389
struct _tuple19 _T48E=Cyc_NewControlFlow_anal_test(env,inflow,e1);union Cyc_CfFlowInfo_FlowInfo _T48F;union Cyc_CfFlowInfo_FlowInfo _T490;_T490= _T48E.f0;_T48F= _T48E.f1;{union Cyc_CfFlowInfo_FlowInfo f1t=_T490;union Cyc_CfFlowInfo_FlowInfo f1f=_T48F;
struct _tuple14 pr2=Cyc_NewControlFlow_anal_Rexp(env,copy_ctxt,f1t,e2,local_alias);
struct _tuple14 pr3=Cyc_NewControlFlow_anal_Rexp(env,copy_ctxt,f1f,e3,local_alias);_T36C= 
Cyc_CfFlowInfo_join_flow_and_rval(fenv,pr2,pr3);return _T36C;}}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T48E=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T480;_T48D= _T48E->f1;_T488= _T48E->f2;}{struct Cyc_Absyn_Exp*e1=_T48D;struct Cyc_Absyn_Exp*e2=_T488;
# 1395
struct _tuple19 _T48E=Cyc_NewControlFlow_anal_test(env,inflow,e1);union Cyc_CfFlowInfo_FlowInfo _T48F;union Cyc_CfFlowInfo_FlowInfo _T490;_T490= _T48E.f0;_T48F= _T48E.f1;{union Cyc_CfFlowInfo_FlowInfo f1t=_T490;union Cyc_CfFlowInfo_FlowInfo f1f=_T48F;
struct _tuple14 _T491=Cyc_NewControlFlow_anal_Rexp(env,copy_ctxt,f1t,e2,local_alias);void*_T492;union Cyc_CfFlowInfo_FlowInfo _T493;_T493= _T491.f0;_T492= _T491.f1;{union Cyc_CfFlowInfo_FlowInfo f2t=_T493;void*f2r=_T492;{struct _tuple14 _T494;
_T494.f0= f2t;_T494.f1= f2r;_T36D= _T494;}{struct _tuple14 pr2=_T36D;{struct _tuple14 _T494;
_T494.f0= f1f;_T36F= fenv;_T494.f1= _T36F->zero;_T36E= _T494;}{struct _tuple14 pr3=_T36E;_T370= 
Cyc_CfFlowInfo_join_flow_and_rval(fenv,pr2,pr3);return _T370;}}}}}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T48E=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T480;_T48D= _T48E->f1;_T488= _T48E->f2;}{struct Cyc_Absyn_Exp*e1=_T48D;struct Cyc_Absyn_Exp*e2=_T488;
# 1402
struct _tuple19 _T48E=Cyc_NewControlFlow_anal_test(env,inflow,e1);union Cyc_CfFlowInfo_FlowInfo _T48F;union Cyc_CfFlowInfo_FlowInfo _T490;_T490= _T48E.f0;_T48F= _T48E.f1;{union Cyc_CfFlowInfo_FlowInfo f1t=_T490;union Cyc_CfFlowInfo_FlowInfo f1f=_T48F;
struct _tuple14 _T491=Cyc_NewControlFlow_anal_Rexp(env,copy_ctxt,f1f,e2,local_alias);void*_T492;union Cyc_CfFlowInfo_FlowInfo _T493;_T493= _T491.f0;_T492= _T491.f1;{union Cyc_CfFlowInfo_FlowInfo f2t=_T493;void*f2r=_T492;{struct _tuple14 _T494;
_T494.f0= f2t;_T494.f1= f2r;_T371= _T494;}{struct _tuple14 pr2=_T371;{struct _tuple14 _T494;
_T494.f0= f1t;_T373= fenv;_T494.f1= _T373->notzeroall;_T372= _T494;}{struct _tuple14 pr3=_T372;_T374= 
Cyc_CfFlowInfo_join_flow_and_rval(fenv,pr2,pr3);return _T374;}}}}}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T48E=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T480;_T48D= _T48E->f1;_T488= _T48E->f2;}{struct Cyc_Absyn_Exp*e1=_T48D;struct Cyc_Absyn_Exp*e2=_T488;_T375= env;_T376= inflow;{void*_T48E[2];_T378= e1;_T48E[0]= (void*)_T378;_T379= e2;_T48E[1]= (void*)_T379;_T37A= _tag_fat(_T48E,sizeof(void*),2);_T377= Cyc_List_list(_T37A);}_T37B= (intptr_t)0;_T37C= (intptr_t)1;{
# 1409
struct _tuple23 _T48E=Cyc_NewControlFlow_anal_Rexps(_T375,_T376,_T377,_T37B,_T37C);struct Cyc_List_List*_T48F;union Cyc_CfFlowInfo_FlowInfo _T490;_T490= _T48E.f0;_T48F= _T48E.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T490;struct Cyc_List_List*rvals=_T48F;
# 1412
union Cyc_CfFlowInfo_FlowInfo f2=f;{struct Cyc_Dict_Dict _T491;_T37D= f;_T37E= _T37D.ReachableFL;_T37F= _T37E.tag;if(_T37F!=2)goto _TL167;_T380= f;_T381= _T380.ReachableFL;_T491= _T381.val;{struct Cyc_Dict_Dict d2=_T491;_T382= env;_T383= _T382->fenv;_T384= d2;_T385= 
# 1418
_check_null(rvals);_T386= _T385->tl;_T387= _check_null(_T386);_T388= _T387->hd;_T389= Cyc_CfFlowInfo_initlevel(_T383,_T384,_T388);_T38A= (int)_T389;if(_T38A!=0)goto _TL169;_T38B= e2;_T38C= _T38B->loc;_T38D= 
_tag_fat("expression may not be initialized",sizeof(char),34U);_T38E= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T38C,_T38D,_T38E);goto _TL16A;_TL169: _TL16A:
 f2= Cyc_CfFlowInfo_ReachableFL(d2);goto _LL16F;}_TL167: goto _LL16F;_LL16F:;}_T38F= env;_T390= inflow;_T391= f;_T392= e1;_T393= 
# 1425
_check_null(rvals);_T394= _T393->hd;_T395= e2;{struct _tuple14 _T491=Cyc_NewControlFlow_anal_derefR(_T38F,_T390,_T391,_T392,_T394,_T395);void*_T492;union Cyc_CfFlowInfo_FlowInfo _T493;_T493= _T491.f0;_T492= _T491.f1;{union Cyc_CfFlowInfo_FlowInfo f3=_T493;void*r=_T492;_T396= f3;_T397= _T396.BottomFL;_T398= _T397.tag;if(_T398!=1)goto _TL16B;{struct _tuple14 _T494;
# 1428
_T494.f0= f3;_T494.f1= r;_T399= _T494;}return _T399;_TL16B:{struct _tuple14 _T494;
# 1430
_T494.f0= f2;_T494.f1= r;_T39A= _T494;}return _T39A;;}}}}}case 29:{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T48E=(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_T480;_T48D= _T48E->f3;}{struct Cyc_List_List*des=_T48D;
# 1445
struct Cyc_List_List*fs;_T39B= e;_T39C= _T39B->topt;_T39D= 
_check_null(_T39C);{void*_T48E=Cyc_Absyn_compress(_T39D);struct Cyc_List_List*_T48F;_T39E= (int*)_T48E;_T39F= *_T39E;if(_T39F!=7)goto _TL16D;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T490=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T48E;_T48F= _T490->f3;}{struct Cyc_List_List*f=_T48F;
# 1448
fs= f;goto _LL17F;}_TL16D: _T3A0= 
# 1451
_tag_fat("anal_Rexp:anon struct has bad type",sizeof(char),35U);_T3A1= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T3A0,_T3A1);_LL17F:;}_T48D= des;_T482= 0U;_T487= fs;goto _LL6D;}case 28: _T3A2= (struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T480;_T3A3= _T3A2->f4;if(_T3A3==0)goto _TL16F;_T3A4= (struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T480;_T3A5= _T3A4->f4;_T3A6= (struct Cyc_Absyn_Aggrdecl*)_T3A5;_T3A7= _T3A6->impl;if(_T3A7==0)goto _TL171;{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T48E=(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T480;_T48D= _T48E->f3;_T3A8= _T48E->f4;{struct Cyc_Absyn_Aggrdecl _T48F=*_T3A8;_T482= _T48F.kind;_T3A9= _T48F.impl;{struct Cyc_Absyn_AggrdeclImpl _T490=*_T3A9;_T487= _T490.fields;}}}_LL6D:{struct Cyc_List_List*des=_T48D;enum Cyc_Absyn_AggrKind kind=_T482;struct Cyc_List_List*fs=_T487;_T3AA= e;_T3AB= _T3AA->topt;{
# 1456
void*exp_type=_check_null(_T3AB);_T3AC= env;_T3AD= inflow;_T3AE= & Cyc_Core_snd__fn;_T3AF= des;_T3B0= 
Cyc_List_map(_T3AE,_T3AF);_T3B1= (intptr_t)1;_T3B2= (intptr_t)1;{struct _tuple23 _T48E=Cyc_NewControlFlow_anal_Rexps(_T3AC,_T3AD,_T3B0,_T3B1,_T3B2);struct Cyc_List_List*_T48F;union Cyc_CfFlowInfo_FlowInfo _T490;_T490= _T48E.f0;_T48F= _T48E.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T490;struct Cyc_List_List*rvals=_T48F;_T3B3= fenv;_T3B4= fs;_T3B5= kind;_T3B6= (int)_T3B5;_T3B7= _T3B6==1;_T3B8= (intptr_t)_T3B7;_T3B9= fenv;_T3BA= _T3B9->unknown_all;{
struct _fat_ptr aggrdict=Cyc_CfFlowInfo_aggrfields_to_aggrdict(_T3B3,_T3B4,_T3B8,_T3BA);
# 1460
int field_no=- 1;{
int i=0;_TL176: if(rvals!=0)goto _TL174;else{goto _TL175;}
_TL174: _T3BB= _check_null(des);_T3BC= _T3BB->hd;_T3BD= (struct _tuple26*)_T3BC;_T3BE= *_T3BD;{struct Cyc_List_List*ds=_T3BE.f0;_TL17A: if(ds!=0)goto _TL178;else{goto _TL179;}
_TL178: _T3BF= ds;{void*_T491=_T3BF->hd;struct _fat_ptr*_T492;_T3C0= (int*)_T491;_T3C1= *_T3C0;if(_T3C1!=0)goto _TL17B;_T3C2= 
# 1465
_tag_fat("anal_Rexp:Aggregate_e",sizeof(char),22U);_T3C3= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T3C2,_T3C3);goto _TL17C;_TL17B:{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T493=(struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_T491;_T492= _T493->f1;}{struct _fat_ptr*fld=_T492;
# 1468
field_no= Cyc_CfFlowInfo_get_field_index_fs(fs,fld);_T3C4= aggrdict;_T3C5= field_no;_T3C6= _check_fat_subscript(_T3C4,sizeof(void*),_T3C5);_T3C7= (void**)_T3C6;_T3C8= rvals;
*_T3C7= _T3C8->hd;_T3C9= kind;_T3CA= (int)_T3C9;
# 1471
if(_T3CA!=1)goto _TL17D;_T3CB= des;_T3CC= _T3CB->hd;_T3CD= (struct _tuple26*)_T3CC;_T3CE= *_T3CD;{
struct Cyc_Absyn_Exp*e=_T3CE.f1;_T3CF= env;_T3D0= e;_T3D1= _T3D0->loc;_T3D2= f;_T3D3= rvals;_T3D4= _T3D3->hd;
f= Cyc_NewControlFlow_use_Rval(_T3CF,_T3D1,_T3D2,_T3D4);_T3D5= 
# 1475
Cyc_Absyn_is_require_union_type(exp_type);if(!_T3D5)goto _TL17F;_T3D6= e;_T3D7= _T3D6->loc;_T3D8= exp_type;_T3D9= fld;_T3DA= f;
Cyc_NewControlFlow_check_union_requires(_T3D7,_T3D8,_T3D9,_T3DA);goto _TL180;_TL17F: _TL180:;}goto _TL17E;_TL17D: _TL17E:;}_TL17C:;}_T3DB= ds;
# 1462
ds= _T3DB->tl;goto _TL17A;_TL179:;}_T3DC= rvals;
# 1461
rvals= _T3DC->tl;_T3DD= des;des= _T3DD->tl;i= i + 1;goto _TL176;_TL175:;}{
# 1479
struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*res;res= _cycalloc(sizeof(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct));_T3DE= res;_T3DE->tag= 6;_T3DF= res;_T3E0= kind;_T3E1= (int)_T3E0;_T3E2= _T3E1==1;_T3DF->f1.is_union= (intptr_t)_T3E2;_T3E3= res;_T3E3->f1.fieldnum= field_no;_T3E4= res;_T3E4->f2= aggrdict;{struct _tuple14 _T491;
_T491.f0= f;_T3E6= res;_T491.f1= (void*)_T3E6;_T3E5= _T491;}return _T3E5;}}}}}}_TL171: goto _LL6E;_TL16F: _LL6E:{struct Cyc_String_pa_PrintArg_struct _T48E;_T48E.tag= 0;
# 1483
({__typeof__(Cyc_Absynpp_exp2string(e))_T48F=Cyc_Absynpp_exp2string(e);_T48E.f1= _T48F;});_T3E7= _T48E;}{struct Cyc_String_pa_PrintArg_struct _T48E=_T3E7;void*_T48F[1];_T48F[0]= & _T48E;_T3E8= _tag_fat("anal_Rexp:missing aggrdeclimpl in %s",sizeof(char),37U);_T3E9= _tag_fat(_T48F,sizeof(void*),1);Cyc_Warn_impos(_T3E8,_T3E9);};case 25:{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T48E=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T480;_T48D= _T48E->f1;}{struct Cyc_List_List*dles=_T48D;_T3EA= & Cyc_Core_snd__fn;_T3EB= dles;{
# 1485
struct Cyc_List_List*es=Cyc_List_map(_T3EA,_T3EB);_T3EC= env;_T3ED= inflow;_T3EE= es;_T3EF= (intptr_t)1;_T3F0= (intptr_t)1;{
struct _tuple23 _T48E=Cyc_NewControlFlow_anal_Rexps(_T3EC,_T3ED,_T3EE,_T3EF,_T3F0);struct Cyc_List_List*_T48F;union Cyc_CfFlowInfo_FlowInfo _T490;_T490= _T48E.f0;_T48F= _T48E.f1;{union Cyc_CfFlowInfo_FlowInfo outflow=_T490;struct Cyc_List_List*rvals=_T48F;
_TL184: if(rvals!=0)goto _TL182;else{goto _TL183;}
_TL182: _T3F1= env;_T3F2= _check_null(es);_T3F3= _T3F2->hd;_T3F4= (struct Cyc_Absyn_Exp*)_T3F3;_T3F5= _T3F4->loc;_T3F6= outflow;_T3F7= rvals;_T3F8= _T3F7->hd;outflow= Cyc_NewControlFlow_use_Rval(_T3F1,_T3F5,_T3F6,_T3F8);_T3F9= rvals;
# 1487
rvals= _T3F9->tl;_T3FA= es;es= _T3FA->tl;goto _TL184;_TL183:{struct _tuple14 _T491;
# 1490
_T491.f0= outflow;_T3FC= fenv;_T3FD= e;_T3FE= _T3FD->topt;_T3FF= _check_null(_T3FE);_T400= (intptr_t)0;_T401= fenv;_T402= _T401->notzeroall;({__typeof__(Cyc_CfFlowInfo_typ_to_absrval(_T3FC,_T3FF,_T400,_T402))_T492=Cyc_CfFlowInfo_typ_to_absrval(_T3FC,_T3FF,_T400,_T402);_T491.f1= _T492;});_T3FB= _T491;}return _T3FB;}}}}case 26:{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T48E=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T480;_T48D= _T48E->f1;_T488= _T48E->f2;_T484= _T48E->f3;_T48B= _T48E->f4;}{struct Cyc_Absyn_Vardecl*vd=_T48D;struct Cyc_Absyn_Exp*e1=_T488;struct Cyc_Absyn_Exp*e2=_T484;intptr_t zt=_T48B;_T403= env;_T404= (intptr_t)1;_T405= inflow;_T406= e1;_T407= local_alias;{
# 1494
struct _tuple14 _T48E=Cyc_NewControlFlow_anal_Rexp(_T403,_T404,_T405,_T406,_T407);void*_T48F;union Cyc_CfFlowInfo_FlowInfo _T490;_T490= _T48E.f0;_T48F= _T48E.f1;{union Cyc_CfFlowInfo_FlowInfo f1=_T490;void*r1=_T48F;struct Cyc_Dict_Dict _T491;_T408= f1;_T409= _T408.BottomFL;_T40A= _T409.tag;if(_T40A!=1)goto _TL185;{struct _tuple14 _T492;
# 1497
_T492.f0= f1;_T40C= fenv;_T492.f1= _T40C->unknown_all;_T40B= _T492;}return _T40B;_TL185: _T40D= f1;_T40E= _T40D.ReachableFL;_T491= _T40E.val;{struct Cyc_Dict_Dict d1=_T491;_T40F= env;_T410= _T40F->fenv;_T411= d1;_T412= r1;_T413= 
# 1499
Cyc_CfFlowInfo_initlevel(_T410,_T411,_T412);_T414= (int)_T413;if(_T414!=0)goto _TL187;_T415= e1;_T416= _T415->loc;_T417= 
_tag_fat("expression may not be initialized",sizeof(char),34U);_T418= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T416,_T417,_T418);goto _TL188;_TL187: _TL188:
# 1503
 f1= Cyc_CfFlowInfo_ReachableFL(d1);_T419= r1;_T41A= (int*)_T419;_T41B= *_T41A;switch(_T41B){case 0:{struct _tuple14 _T492;
# 1508
_T492.f0= f1;_T41D= fenv;_T492.f1= _T41D->unknown_all;_T41C= _T492;}return _T41C;case 1: goto _LL19D;case 4: _LL19D:{struct Cyc_List_List _T492;
# 1511
_T492.hd= vd;_T492.tl= 0;_T41E= _T492;}{struct Cyc_List_List l=_T41E;_T41F= fenv;_T420= f1;_T421= & l;_T422= (struct Cyc_List_List*)_T421;_T423= fenv;_T424= _T423->unknown_all;_T425= e;_T426= _T425->loc;_T427= (intptr_t)0;
f1= Cyc_NewControlFlow_add_vars(_T41F,_T420,_T422,_T424,_T426,_T427);_T428= env;_T429= (intptr_t)1;_T42A= f1;_T42B= e2;_T42C= local_alias;{
# 1514
struct _tuple14 _T492=Cyc_NewControlFlow_anal_Rexp(_T428,_T429,_T42A,_T42B,_T42C);void*_T493;union Cyc_CfFlowInfo_FlowInfo _T494;_T494= _T492.f0;_T493= _T492.f1;{union Cyc_CfFlowInfo_FlowInfo f2=_T494;void*r2=_T493;{struct Cyc_Dict_Dict _T495;_T42D= f2;_T42E= _T42D.BottomFL;_T42F= _T42E.tag;if(_T42F!=1)goto _TL18A;{struct _tuple14 _T496;
# 1517
_T496.f0= f2;_T431= fenv;_T496.f1= _T431->unknown_all;_T430= _T496;}return _T430;_TL18A: _T432= f2;_T433= _T432.ReachableFL;_T495= _T433.val;{struct Cyc_Dict_Dict d2=_T495;_T434= 
# 1519
Cyc_CfFlowInfo_initlevel(fenv,d2,r2);_T435= (int)_T434;if(_T435==1)goto _TL18C;_T436= e1;_T437= _T436->loc;_T438= 
_tag_fat("expression may not be initialized",sizeof(char),34U);_T439= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T437,_T438,_T439);{struct _tuple14 _T496;
({__typeof__(Cyc_CfFlowInfo_BottomFL())_T497=Cyc_CfFlowInfo_BottomFL();_T496.f0= _T497;});_T43B= fenv;_T496.f1= _T43B->unknown_all;_T43A= _T496;}return _T43A;_TL18C:;};}
# 1524
f1= f2;goto _LL19F;}}}default: _LL19F:
# 1527
 _TL18E: _T43C= (intptr_t)1;if(_T43C)goto _TL18F;else{goto _TL190;}
_TL18F:{struct Cyc_List_List _T492;_T492.hd= vd;_T492.tl= 0;_T43D= _T492;}{struct Cyc_List_List l=_T43D;_T43E= fenv;_T43F= f1;_T440= & l;_T441= (struct Cyc_List_List*)_T440;_T442= fenv;_T443= _T442->unknown_all;_T444= e;_T445= _T444->loc;_T446= (intptr_t)0;
f1= Cyc_NewControlFlow_add_vars(_T43E,_T43F,_T441,_T443,_T445,_T446);_T447= env;_T448= (intptr_t)1;_T449= f1;_T44A= e2;_T44B= local_alias;{
struct _tuple14 _T492=Cyc_NewControlFlow_anal_Rexp(_T447,_T448,_T449,_T44A,_T44B);void*_T493;union Cyc_CfFlowInfo_FlowInfo _T494;_T494= _T492.f0;_T493= _T492.f1;{union Cyc_CfFlowInfo_FlowInfo f2=_T494;void*r2=_T493;{struct Cyc_Dict_Dict _T495;_T44C= f2;_T44D= _T44C.BottomFL;_T44E= _T44D.tag;if(_T44E!=1)goto _TL191;goto _LL1AB;_TL191: _T44F= f2;_T450= _T44F.ReachableFL;_T495= _T450.val;{struct Cyc_Dict_Dict d2=_T495;_T451= 
# 1535
Cyc_CfFlowInfo_initlevel(fenv,d2,r2);_T452= (int)_T451;if(_T452==1)goto _TL193;_T453= e1;_T454= _T453->loc;_T455= 
_tag_fat("expression may not be initialized",sizeof(char),34U);_T456= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T454,_T455,_T456);{struct _tuple14 _T496;
({__typeof__(Cyc_CfFlowInfo_BottomFL())_T497=Cyc_CfFlowInfo_BottomFL();_T496.f0= _T497;});_T458= fenv;_T496.f1= _T458->unknown_all;_T457= _T496;}return _T457;_TL193:;}_LL1AB:;}{
# 1540
union Cyc_CfFlowInfo_FlowInfo newflow=Cyc_CfFlowInfo_join_flow(fenv,f1,f2);_T459= 
Cyc_CfFlowInfo_flow_lessthan_approx(newflow,f1);if(!_T459)goto _TL195;goto _TL190;_TL195:
# 1543
 f1= newflow;}}}}goto _TL18E;_TL190:{struct _tuple14 _T492;
# 1545
_T492.f0= f1;_T45B= fenv;_T492.f1= _T45B->notzeroall;_T45A= _T492;}return _T45A;};};}}}case 27:{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T48E=(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_T480;_T488= _T48E->f1;_T45C= _T48E->f2;_T48D= (void*)_T45C;_T48B= _T48E->f3;}{struct Cyc_Absyn_Exp*exp=_T488;void*typ=_T48D;intptr_t iszeroterm=_T48B;{struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct*_T48E=_cycalloc(sizeof(struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct));_T48E->tag= 1;
# 1551
_T48E->f1= exp;_T45E= e;_T45F= _T45E->topt;({__typeof__(_check_null(_T45F))_T48F=_check_null(_T45F);_T48E->f2= _T48F;});_T45D= (struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct*)_T48E;}{void*root=(void*)_T45D;
struct Cyc_CfFlowInfo_Place*place;place= _cycalloc(sizeof(struct Cyc_CfFlowInfo_Place));_T460= place;_T460->root= root;_T461= place;_T461->path= 0;{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T48E=_cycalloc(sizeof(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct));_T48E->tag= 4;
_T48E->f1= place;_T462= (struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_T48E;}{void*rval=(void*)_T462;
void*place_val;_T463= fenv;_T464= typ;_T465= (intptr_t)0;_T466= fenv;_T467= _T466->unknown_none;
# 1561
place_val= Cyc_CfFlowInfo_typ_to_absrval(_T463,_T464,_T465,_T467);{
union Cyc_CfFlowInfo_FlowInfo outflow;_T468= env;_T469= (intptr_t)1;_T46A= inflow;_T46B= exp;_T46C= local_alias;{
struct _tuple14 _T48E=Cyc_NewControlFlow_anal_Rexp(_T468,_T469,_T46A,_T46B,_T46C);union Cyc_CfFlowInfo_FlowInfo _T48F;_T48F= _T48E.f0;{union Cyc_CfFlowInfo_FlowInfo f=_T48F;
outflow= f;{struct Cyc_Dict_Dict _T490;_T46D= outflow;_T46E= _T46D.BottomFL;_T46F= _T46E.tag;if(_T46F!=1)goto _TL197;{struct _tuple14 _T491;
# 1567
_T491.f0= outflow;_T491.f1= rval;_T470= _T491;}return _T470;_TL197: _T471= outflow;_T472= _T471.ReachableFL;_T490= _T472.val;{struct Cyc_Dict_Dict d2=_T490;{struct _tuple14 _T491;_T474= 
# 1569
Cyc_Dict_insert(d2,root,place_val);({__typeof__(Cyc_CfFlowInfo_ReachableFL(_T474))_T492=Cyc_CfFlowInfo_ReachableFL(_T474);_T491.f0= _T492;});_T491.f1= rval;_T473= _T491;}return _T473;};}}}}}}}case 36:{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T48E=(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T480;_T481= _T48E->f1;}{struct Cyc_Absyn_Stmt*s=_T481;{struct _tuple17 _T48E;_T476= env;_T477= _T476->fenv;
# 1573
_T48E.f0= _T477->unknown_all;_T48E.f1= copy_ctxt;_T475= _T48E;}{struct _tuple17 rval_opt=_T475;_T478= env;_T479= inflow;_T47A= s;_T47B= & rval_opt;{
union Cyc_CfFlowInfo_FlowInfo f=Cyc_NewControlFlow_anal_stmt(_T478,_T479,_T47A,_T47B);{struct _tuple14 _T48E;
_T48E.f0= f;_T47D= rval_opt;_T48E.f1= _T47D.f0;_T47C= _T48E;}return _T47C;}}}case 35: _LL7B: goto _LL7D;case 24: _LL7D: goto _LL7F;default: _LL7F: _T47E= 
# 1581
_tag_fat("anal_Rexp, unexpected exp form",sizeof(char),31U);_T47F= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T47E,_T47F);};}}}
# 1593
static struct _tuple18 Cyc_NewControlFlow_anal_derefL(struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo inflow,struct Cyc_Absyn_Exp*e,union Cyc_CfFlowInfo_FlowInfo f,void*r,intptr_t passthrough_consumes,intptr_t expanded_place_possibly_null,struct Cyc_List_List*path){struct Cyc_NewControlFlow_AnalEnv*_T0;struct Cyc_Absyn_Exp*_T1;void*_T2;void*_T3;int*_T4;int _T5;struct Cyc_Absyn_PtrInfo _T6;struct Cyc_Absyn_PtrAtts _T7;union Cyc_CfFlowInfo_FlowInfo _T8;struct _union_FlowInfo_BottomFL _T9;unsigned _TA;struct _tuple18 _TB;union Cyc_CfFlowInfo_FlowInfo _TC;struct _union_FlowInfo_ReachableFL _TD;void*_TE;int*_TF;unsigned _T10;struct _fat_ptr _T11;struct _fat_ptr _T12;struct Cyc_Absyn_Exp*_T13;struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct*_T14;struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct*_T15;void*_T16;void*_T17;intptr_t _T18;struct Cyc_Absyn_Exp*_T19;struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*_T1A;struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*_T1B;struct Cyc_Absyn_Exp*_T1C;char**_T1D;char*_T1E;char*_T1F;struct Cyc_Absyn_Exp*_T20;struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*_T21;struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*_T22;struct Cyc_Absyn_Exp*_T23;struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct*_T24;struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct*_T25;void*_T26;intptr_t _T27;intptr_t _T28;struct _tuple18 _T29;void*_T2A;struct Cyc_CfFlowInfo_Place*_T2B;struct Cyc_Absyn_Exp*_T2C;struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct*_T2D;struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct*_T2E;void*_T2F;intptr_t _T30;intptr_t _T31;struct _tuple18 _T32;struct Cyc_CfFlowInfo_Place*_T33;struct Cyc_Absyn_Exp*_T34;struct Cyc_CfFlowInfo_IsZero_Absyn_AbsynAnnot_struct*_T35;struct Cyc_CfFlowInfo_IsZero_Absyn_AbsynAnnot_struct*_T36;struct _tuple18 _T37;void*_T38;void*_T39;intptr_t _T3A;intptr_t _T3B;struct Cyc_Absyn_Exp*_T3C;struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*_T3D;struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*_T3E;void*_T3F;void*_T40;intptr_t _T41;struct Cyc_Absyn_Exp*_T42;struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*_T43;struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*_T44;enum Cyc_CfFlowInfo_InitLevel _T45;int _T46;void*_T47;int*_T48;int _T49;struct Cyc_Absyn_Exp*_T4A;uintptr_t _T4B;struct _fat_ptr _T4C;struct _fat_ptr _T4D;struct Cyc_Absyn_Exp*_T4E;uintptr_t _T4F;struct _fat_ptr _T50;struct _fat_ptr _T51;struct _tuple18 _T52;struct _fat_ptr _T53;struct _fat_ptr _T54;_T0= env;{
# 1599
struct Cyc_CfFlowInfo_FlowEnv*fenv=_T0->fenv;_T1= e;_T2= _T1->topt;_T3= 
_check_null(_T2);{void*_T55=Cyc_Absyn_compress(_T3);void*_T56;_T4= (int*)_T55;_T5= *_T4;if(_T5!=4)goto _TL199;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T57=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T55;_T6= _T57->f1;_T7= _T6.ptr_atts;_T56= _T7.bounds;}{void*bd=_T56;struct Cyc_Dict_Dict _T57;_T8= f;_T9= _T8.BottomFL;_TA= _T9.tag;if(_TA!=1)goto _TL19B;{struct _tuple18 _T58;
# 1604
_T58.f0= f;({__typeof__(Cyc_CfFlowInfo_UnknownL())_T59=Cyc_CfFlowInfo_UnknownL();_T58.f1= _T59;});_TB= _T58;}return _TB;_TL19B: _TC= f;_TD= _TC.ReachableFL;_T57= _TD.val;{struct Cyc_Dict_Dict outdict=_T57;
# 1607
struct _tuple13 _T58=Cyc_CfFlowInfo_unname_rval(r);struct Cyc_List_List*_T59;void*_T5A;_T5A= _T58.f0;_T59= _T58.f1;{void*r=_T5A;struct Cyc_List_List*names=_T59;
retry:{enum Cyc_CfFlowInfo_InitLevel _T5B;struct Cyc_List_List*_T5C;void*_T5D;_TE= r;_TF= (int*)_TE;_T10= *_TF;switch(_T10){case 8: _T11= 
# 1611
_tag_fat("named location in anal_derefL",sizeof(char),30U);_T12= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T11,_T12);case 1: _T13= e;_T14= & Cyc_CfFlowInfo_NotZero_val;_T15= (struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct*)_T14;
# 1613
_T13->annot= (void*)_T15;goto _LLD;case 5: _T16= r;{struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T5E=(struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*)_T16;_T17= _T5E->f1;_T5D= (void*)_T17;}{void*rv=_T5D;_T18= expanded_place_possibly_null;
# 1618
if(!_T18)goto _TL19E;_T19= e;_T1A= & Cyc_CfFlowInfo_UnknownZ_val;_T1B= (struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*)_T1A;
# 1620
_T19->annot= (void*)_T1B;goto _TL19F;
# 1622
_TL19E: _T1C= e;{void*_T5E=_T1C->annot;_T1D= (char**)_T5E;_T1E= *_T1D;_T1F= Cyc_CfFlowInfo_UnknownZ;if(_T1E!=_T1F)goto _TL1A0;_T20= e;_T21= & Cyc_CfFlowInfo_UnknownZ_val;_T22= (struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*)_T21;
# 1626
_T20->annot= (void*)_T22;goto _LL1E;_TL1A0: _T23= e;_T24= & Cyc_CfFlowInfo_NotZero_val;_T25= (struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct*)_T24;
# 1629
_T23->annot= (void*)_T25;goto _LL1E;_LL1E:;}_TL19F: _T26= bd;_T27= (intptr_t)1;_T28= 
# 1634
Cyc_Tcutil_is_bound_one(_T26,_T27);if(!_T28)goto _TL1A2;{struct _tuple18 _T5E;
_T5E.f0= f;({__typeof__(Cyc_CfFlowInfo_UnknownL())_T5F=Cyc_CfFlowInfo_UnknownL();_T5E.f1= _T5F;});_T29= _T5E;}return _T29;_TL1A2: goto _LLD;}case 4: _T2A= r;{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T5E=(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_T2A;_T2B= _T5E->f1;{struct Cyc_CfFlowInfo_Place _T5F=*_T2B;_T5D= _T5F.root;_T5C= _T5F.path;}}{void*root=_T5D;struct Cyc_List_List*path2=_T5C;_T2C= e;_T2D= & Cyc_CfFlowInfo_NotZero_val;_T2E= (struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct*)_T2D;
# 1639
_T2C->annot= (void*)_T2E;_T2F= bd;_T30= (intptr_t)0;_T31= 
Cyc_Tcutil_is_bound_one(_T2F,_T30);if(!_T31)goto _TL1A4;{struct _tuple18 _T5E;
_T5E.f0= f;{struct Cyc_CfFlowInfo_Place*_T5F=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Place));_T5F->root= root;({__typeof__(Cyc_List_append(path2,path))_T60=Cyc_List_append(path2,path);_T5F->path= _T60;});_T33= (struct Cyc_CfFlowInfo_Place*)_T5F;}({__typeof__(Cyc_CfFlowInfo_PlaceL(_T33))_T5F=Cyc_CfFlowInfo_PlaceL(_T33);_T5E.f1= _T5F;});_T32= _T5E;}return _T32;_TL1A4: goto _LLD;}case 0: _T34= e;_T35= & Cyc_CfFlowInfo_IsZero_val;_T36= (struct Cyc_CfFlowInfo_IsZero_Absyn_AbsynAnnot_struct*)_T35;
# 1644
_T34->annot= (void*)_T36;{struct _tuple18 _T5E;
({__typeof__(Cyc_CfFlowInfo_BottomFL())_T5F=Cyc_CfFlowInfo_BottomFL();_T5E.f0= _T5F;});({__typeof__(Cyc_CfFlowInfo_UnknownL())_T5F=Cyc_CfFlowInfo_UnknownL();_T5E.f1= _T5F;});_T37= _T5E;}return _T37;case 2: _T38= r;{struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*_T5E=(struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*)_T38;_T5B= _T5E->f1;}{enum Cyc_CfFlowInfo_InitLevel il=_T5B;_T39= bd;_T3A= (intptr_t)0;_T3B= 
# 1652
Cyc_Tcutil_is_bound_one(_T39,_T3A);if(!_T3B)goto _TL1A6;
f= Cyc_NewControlFlow_notzero(env,inflow,f,e,il,names);goto _TL1A7;_TL1A6: _TL1A7: _T3C= e;_T3D= & Cyc_CfFlowInfo_UnknownZ_val;_T3E= (struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*)_T3D;
_T3C->annot= (void*)_T3E;goto _LLD;}case 7: _T3F= r;{struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_T5E=(struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*)_T3F;_T40= _T5E->f3;_T5D= (void*)_T40;}{void*r2=_T5D;_T41= passthrough_consumes;
# 1657
if(!_T41)goto _TL1A8;
r= r2;goto retry;_TL1A8: goto _LL1D;}default: _LL1D: _T42= e;_T43= & Cyc_CfFlowInfo_UnknownZ_val;_T44= (struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*)_T43;
# 1663
_T42->annot= (void*)_T44;goto _LLD;}_LLD:;}_T45= 
# 1666
Cyc_CfFlowInfo_initlevel(fenv,outdict,r);_T46= (int)_T45;if(_T46!=0)goto _TL1AA;{
struct _tuple13 _T5B=Cyc_CfFlowInfo_unname_rval(r);void*_T5C;_T5C= _T5B.f0;{void*r=_T5C;_T47= r;_T48= (int*)_T47;_T49= *_T48;if(_T49!=7)goto _TL1AC;_T4A= e;_T4B= _T4A->loc;_T4C= 
# 1672
_tag_fat("attempt to dereference an alias-free that has already been copied",sizeof(char),66U);_T4D= _tag_fat(0U,sizeof(void*),0);
# 1670
Cyc_CfFlowInfo_aerr(_T4B,_T4C,_T4D);goto _LL26;_TL1AC: _T4E= e;_T4F= _T4E->loc;_T50= 
# 1675
_tag_fat("dereference of possibly uninitialized pointer",sizeof(char),46U);_T51= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T4F,_T50,_T51);goto _LL26;_LL26:;}}goto _TL1AB;_TL1AA: _TL1AB:{struct _tuple18 _T5B;
# 1679
_T5B.f0= f;({__typeof__(Cyc_CfFlowInfo_UnknownL())_T5C=Cyc_CfFlowInfo_UnknownL();_T5B.f1= _T5C;});_T52= _T5B;}return _T52;}};}goto _TL19A;_TL199: _T53= 
# 1682
_tag_fat("left deref of non-pointer-type",sizeof(char),31U);_T54= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T53,_T54);_TL19A:;}}}
# 1688
static struct Cyc_CfFlowInfo_Place*Cyc_NewControlFlow_make_expanded_place(struct Cyc_CfFlowInfo_Place*p,struct Cyc_List_List*path){struct Cyc_CfFlowInfo_Place*_T0;struct Cyc_List_List*_T1;struct Cyc_CfFlowInfo_Star_CfFlowInfo_PathCon_struct*_T2;struct Cyc_CfFlowInfo_Place*_T3;struct Cyc_List_List*_T4;void*_T5;_T0= p;{struct Cyc_CfFlowInfo_Place _T6=*_T0;_T5= _T6.root;_T4= _T6.path;}{void*proot=_T5;struct Cyc_List_List*ppath=_T4;{struct Cyc_List_List*_T6=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_CfFlowInfo_Star_CfFlowInfo_PathCon_struct*_T7=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Star_CfFlowInfo_PathCon_struct));
# 1690
_T7->tag= 1;_T2= (struct Cyc_CfFlowInfo_Star_CfFlowInfo_PathCon_struct*)_T7;}_T6->hd= (void*)_T2;_T6->tl= path;_T1= (struct Cyc_List_List*)_T6;}path= _T1;{struct Cyc_CfFlowInfo_Place*_T6=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Place));
_T6->root= proot;({__typeof__(Cyc_List_append(ppath,path))_T7=Cyc_List_append(ppath,path);_T6->path= _T7;});_T3= (struct Cyc_CfFlowInfo_Place*)_T6;}return _T3;}}
# 1698
static struct _tuple18 Cyc_NewControlFlow_anal_Lexp_rec(struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo inflow,intptr_t expand_unique,intptr_t passthrough_consumes,struct Cyc_Absyn_Exp*e,struct Cyc_List_List*path){struct Cyc_NewControlFlow_AnalEnv*_T0;union Cyc_CfFlowInfo_FlowInfo _T1;struct _union_FlowInfo_BottomFL _T2;unsigned _T3;struct _tuple18 _T4;union Cyc_CfFlowInfo_FlowInfo _T5;struct _union_FlowInfo_ReachableFL _T6;struct Cyc_Absyn_Exp*_T7;int*_T8;unsigned _T9;struct _tuple18 _TA;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_TB;void*_TC;int*_TD;unsigned _TE;void*_TF;struct Cyc_Absyn_Vardecl*_T10;enum Cyc_Absyn_Scope _T11;int _T12;struct _tuple18 _T13;void*_T14;void*_T15;struct _tuple18 _T16;struct Cyc_CfFlowInfo_Place*_T17;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T18;void*_T19;struct _tuple18 _T1A;struct Cyc_Absyn_Exp*_T1B;void*_T1C;void*_T1D;int*_T1E;int _T1F;struct Cyc_Absyn_PtrInfo _T20;intptr_t _T21;intptr_t _T22;struct Cyc_Absyn_Exp*_T23;uintptr_t _T24;void*_T25;struct _fat_ptr*_T26;union Cyc_CfFlowInfo_FlowInfo _T27;struct Cyc_List_List*_T28;struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct*_T29;struct _fat_ptr _T2A;struct _fat_ptr _T2B;struct Cyc_NewControlFlow_AnalEnv*_T2C;struct Cyc_List_List*_T2D;struct Cyc_Absyn_Exp*_T2E;void*_T2F;void*_T30;intptr_t _T31;intptr_t _T32;struct _tuple18 _T33;union Cyc_CfFlowInfo_FlowInfo _T34;struct _union_FlowInfo_ReachableFL _T35;unsigned _T36;union Cyc_CfFlowInfo_AbsLVal _T37;struct _union_AbsLVal_PlaceL _T38;unsigned _T39;union Cyc_CfFlowInfo_FlowInfo _T3A;struct _union_FlowInfo_ReachableFL _T3B;union Cyc_CfFlowInfo_AbsLVal _T3C;struct _union_AbsLVal_PlaceL _T3D;intptr_t _T3E;void*_T3F;int*_T40;unsigned _T41;void*_T42;void*_T43;struct _fat_ptr _T44;struct _fat_ptr _T45;void*_T46;struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_T47;void*_T48;int*_T49;unsigned _T4A;struct Cyc_NewControlFlow_AnalEnv*_T4B;union Cyc_CfFlowInfo_FlowInfo _T4C;struct Cyc_Absyn_Exp*_T4D;union Cyc_CfFlowInfo_FlowInfo _T4E;void*_T4F;intptr_t _T50;intptr_t _T51;struct Cyc_List_List*_T52;struct _tuple18 _T53;struct Cyc_NewControlFlow_AnalEnv*_T54;union Cyc_CfFlowInfo_FlowInfo _T55;struct Cyc_Absyn_Exp*_T56;union Cyc_CfFlowInfo_FlowInfo _T57;void*_T58;intptr_t _T59;intptr_t _T5A;struct Cyc_List_List*_T5B;struct _tuple18 _T5C;struct Cyc_CfFlowInfo_Place*_T5D;void*_T5E;enum Cyc_CfFlowInfo_InitLevel _T5F;int _T60;struct Cyc_CfFlowInfo_FlowEnv*_T61;struct Cyc_CfFlowInfo_FlowEnv*_T62;struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T63;struct Cyc_CfFlowInfo_FlowEnv*_T64;struct Cyc_Absyn_Exp*_T65;void*_T66;void*_T67;void*_T68;intptr_t _T69;void*_T6A;struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T6B;struct Cyc_List_List*_T6C;void*_T6D;struct Cyc_List_List*_T6E;struct Cyc_CfFlowInfo_FlowEnv*_T6F;struct Cyc_Absyn_Exp*_T70;uintptr_t _T71;struct Cyc_Dict_Dict _T72;struct Cyc_CfFlowInfo_Place*_T73;void*_T74;struct _tuple18 _T75;struct Cyc_CfFlowInfo_Place*_T76;void*_T77;int*_T78;unsigned _T79;void*_T7A;struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_T7B;void*_T7C;int*_T7D;int _T7E;struct Cyc_NewControlFlow_AnalEnv*_T7F;union Cyc_CfFlowInfo_FlowInfo _T80;struct Cyc_Absyn_Exp*_T81;union Cyc_CfFlowInfo_FlowInfo _T82;void*_T83;intptr_t _T84;intptr_t _T85;struct Cyc_List_List*_T86;struct _tuple18 _T87;struct Cyc_CfFlowInfo_Place*_T88;struct Cyc_NewControlFlow_AnalEnv*_T89;intptr_t _T8A;union Cyc_CfFlowInfo_FlowInfo _T8B;struct Cyc_Absyn_Exp*_T8C;intptr_t _T8D;struct Cyc_NewControlFlow_AnalEnv*_T8E;union Cyc_CfFlowInfo_FlowInfo _T8F;struct Cyc_Absyn_Exp*_T90;union Cyc_CfFlowInfo_FlowInfo _T91;void*_T92;intptr_t _T93;intptr_t _T94;struct Cyc_List_List*_T95;struct _tuple18 _T96;struct Cyc_NewControlFlow_AnalEnv*_T97;union Cyc_CfFlowInfo_FlowInfo _T98;struct Cyc_List_List*_T99;struct Cyc_Absyn_Exp*_T9A;struct Cyc_Absyn_Exp*_T9B;struct _fat_ptr _T9C;intptr_t _T9D;intptr_t _T9E;union Cyc_CfFlowInfo_FlowInfo _T9F;struct _union_FlowInfo_ReachableFL _TA0;unsigned _TA1;union Cyc_CfFlowInfo_FlowInfo _TA2;struct _union_FlowInfo_ReachableFL _TA3;struct Cyc_CfFlowInfo_FlowEnv*_TA4;struct Cyc_Dict_Dict _TA5;struct Cyc_List_List*_TA6;struct Cyc_List_List*_TA7;struct Cyc_List_List*_TA8;void*_TA9;enum Cyc_CfFlowInfo_InitLevel _TAA;int _TAB;struct Cyc_Absyn_Exp*_TAC;uintptr_t _TAD;struct _fat_ptr _TAE;struct _fat_ptr _TAF;struct Cyc_NewControlFlow_AnalEnv*_TB0;union Cyc_CfFlowInfo_FlowInfo _TB1;struct Cyc_Absyn_Exp*_TB2;union Cyc_CfFlowInfo_FlowInfo _TB3;struct Cyc_List_List*_TB4;void*_TB5;intptr_t _TB6;intptr_t _TB7;struct Cyc_List_List*_TB8;union Cyc_CfFlowInfo_FlowInfo _TB9;struct _union_FlowInfo_BottomFL _TBA;unsigned _TBB;struct _tuple18 _TBC;struct _tuple18 _TBD;struct Cyc_Absyn_Exp*_TBE;void*_TBF;intptr_t _TC0;struct Cyc_Absyn_Exp*_TC1;uintptr_t _TC2;void*_TC3;struct _fat_ptr*_TC4;union Cyc_CfFlowInfo_FlowInfo _TC5;intptr_t _TC6;struct _tuple18 _TC7;struct Cyc_NewControlFlow_AnalEnv*_TC8;union Cyc_CfFlowInfo_FlowInfo _TC9;intptr_t _TCA;intptr_t _TCB;struct Cyc_Absyn_Exp*_TCC;struct Cyc_List_List*_TCD;struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct*_TCE;struct _tuple18 _TCF;struct _tuple18 _TD0;
# 1700
struct Cyc_Dict_Dict d;_T0= env;{
struct Cyc_CfFlowInfo_FlowEnv*fenv=_T0->fenv;{struct Cyc_Dict_Dict _TD1;_T1= inflow;_T2= _T1.BottomFL;_T3= _T2.tag;if(_T3!=1)goto _TL1AE;{struct _tuple18 _TD2;
# 1705
({__typeof__(Cyc_CfFlowInfo_BottomFL())_TD3=Cyc_CfFlowInfo_BottomFL();_TD2.f0= _TD3;});({__typeof__(Cyc_CfFlowInfo_UnknownL())_TD3=Cyc_CfFlowInfo_UnknownL();_TD2.f1= _TD3;});_T4= _TD2;}return _T4;_TL1AE: _T5= inflow;_T6= _T5.ReachableFL;_TD1= _T6.val;{struct Cyc_Dict_Dict d2=_TD1;
# 1707
d= d2;};}_T7= e;{
# 1713
void*_TD1=_T7->r;struct Cyc_Absyn_Exp*_TD2;struct _fat_ptr*_TD3;struct Cyc_Absyn_Vardecl*_TD4;struct Cyc_Absyn_Exp*_TD5;_T8= (int*)_TD1;_T9= *_T8;switch(_T9){case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_TD6=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_TD1;_TD5= _TD6->f2;}{struct Cyc_Absyn_Exp*e1=_TD5;_TD5= e1;goto _LL9;}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_TD6=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_TD1;_TD5= _TD6->f1;}_LL9: {struct Cyc_Absyn_Exp*e1=_TD5;_TD5= e1;goto _LLB;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_TD6=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_TD1;_TD5= _TD6->f1;}_LLB: {struct Cyc_Absyn_Exp*e1=_TD5;_TA= 
# 1719
Cyc_NewControlFlow_anal_Lexp_rec(env,inflow,expand_unique,passthrough_consumes,e1,path);return _TA;}case 1: _TB= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_TD1;_TC= _TB->f1;_TD= (int*)_TC;_TE= *_TD;switch(_TE){case 4:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_TD6=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_TD1;_TF= _TD6->f1;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_TD7=(struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_TF;_TD4= _TD7->f1;}}{struct Cyc_Absyn_Vardecl*vd=_TD4;_T10= vd;_T11= _T10->sc;_T12= (int)_T11;
# 1722
if(_T12!=0)goto _TL1B2;{struct _tuple18 _TD6;
_TD6.f0= inflow;({__typeof__(Cyc_CfFlowInfo_UnknownL())_TD7=Cyc_CfFlowInfo_UnknownL();_TD6.f1= _TD7;});_T13= _TD6;}return _T13;_TL1B2: _TD4= vd;goto _LLF;}case 3:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_TD6=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_TD1;_T14= _TD6->f1;{struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_TD7=(struct Cyc_Absyn_Param_b_Absyn_Binding_struct*)_T14;_TD4= _TD7->f1;}}_LLF: {struct Cyc_Absyn_Vardecl*vd=_TD4;_TD4= vd;goto _LL11;}case 5:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_TD6=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_TD1;_T15= _TD6->f1;{struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_TD7=(struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*)_T15;_TD4= _TD7->f1;}}_LL11: {struct Cyc_Absyn_Vardecl*vd=_TD4;{struct _tuple18 _TD6;
# 1728
_TD6.f0= inflow;{struct Cyc_CfFlowInfo_Place*_TD7=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Place));{struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_TD8=_cycalloc(sizeof(struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct));_TD8->tag= 0;_TD8->f1= vd;_T18= (struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*)_TD8;}_TD7->root= (void*)_T18;_TD7->path= path;_T17= (struct Cyc_CfFlowInfo_Place*)_TD7;}({__typeof__(Cyc_CfFlowInfo_PlaceL(_T17))_TD7=Cyc_CfFlowInfo_PlaceL(_T17);_TD6.f1= _TD7;});_T16= _TD6;}return _T16;}case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_TD6=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_TD1;_T19= _TD6->f1;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_TD7=(struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_T19;_TD4= _TD7->f1;}}{struct Cyc_Absyn_Vardecl*vd=_TD4;{struct _tuple18 _TD6;
# 1731
_TD6.f0= inflow;({__typeof__(Cyc_CfFlowInfo_UnknownL())_TD7=Cyc_CfFlowInfo_UnknownL();_TD6.f1= _TD7;});_T1A= _TD6;}return _T1A;}default: goto _LL1C;};case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_TD6=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_TD1;_TD5= _TD6->f1;_TD3= _TD6->f2;}{struct Cyc_Absyn_Exp*e1=_TD5;struct _fat_ptr*f=_TD3;_T1B= e1;_T1C= _T1B->topt;_T1D= 
# 1734
_check_null(_T1C);{void*_TD6=Cyc_Absyn_compress(_T1D);void*_TD7;_T1E= (int*)_TD6;_T1F= *_T1E;if(_T1F!=4)goto _TL1B4;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TD8=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TD6;_T20= _TD8->f1;_TD7= _T20.elt_type;}{void*t2=_TD7;_T21= 
# 1736
Cyc_Absyn_is_nontagged_nonrequire_union_type(t2);if(_T21)goto _TL1B6;else{goto _TL1B8;}
_TL1B8: _T22= Cyc_Absyn_is_require_union_type(t2);if(!_T22)goto _TL1B9;_T23= e1;_T24= _T23->loc;_T25= t2;_T26= f;_T27= inflow;
Cyc_NewControlFlow_check_union_requires(_T24,_T25,_T26,_T27);goto _TL1BA;_TL1B9: _TL1BA:{struct Cyc_List_List*_TD8=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct*_TD9=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct));_TD9->tag= 0;
({__typeof__(Cyc_CfFlowInfo_get_field_index(t2,f))_TDA=Cyc_CfFlowInfo_get_field_index(t2,f);_TD9->f1= _TDA;});_T29= (struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct*)_TD9;}_TD8->hd= (void*)_T29;_TD8->tl= path;_T28= (struct Cyc_List_List*)_TD8;}path= _T28;goto _TL1B7;_TL1B6: _TL1B7: goto _LL1E;}_TL1B4: _T2A= 
# 1743
_tag_fat("anal_Lexp: AggrArrow ptr",sizeof(char),25U);_T2B= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T2A,_T2B);_LL1E:;}_TD5= e1;goto _LL17;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_TD6=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_TD1;_TD5= _TD6->f1;}_LL17: {struct Cyc_Absyn_Exp*e1=_TD5;_T2C= env;_T2D= _T2C->aquals_bounds;_T2E= e1;_T2F= _T2E->topt;_T30= 
# 1750
_check_null(_T2F);_T31= (intptr_t)1;_T32= Cyc_Tcutil_is_noalias_pointer(_T2D,_T30,_T31);if(!_T32)goto _TL1BB;{
# 1752
struct _tuple18 _TD6=Cyc_NewControlFlow_anal_Lexp(env,inflow,expand_unique,passthrough_consumes,e1);union Cyc_CfFlowInfo_AbsLVal _TD7;union Cyc_CfFlowInfo_FlowInfo _TD8;_TD8= _TD6.f0;_TD7= _TD6.f1;{union Cyc_CfFlowInfo_FlowInfo f=_TD8;union Cyc_CfFlowInfo_AbsLVal lval=_TD7;{struct _tuple18 _TD9;
_TD9.f0= f;_TD9.f1= lval;_T33= _TD9;}{struct _tuple18 _TD9=_T33;struct Cyc_CfFlowInfo_Place*_TDA;struct Cyc_Dict_Dict _TDB;_T34= _TD9.f0;_T35= _T34.ReachableFL;_T36= _T35.tag;if(_T36!=2)goto _TL1BD;_T37= _TD9.f1;_T38= _T37.PlaceL;_T39= _T38.tag;if(_T39!=1)goto _TL1BF;_T3A= _TD9.f0;_T3B= _T3A.ReachableFL;_TDB= _T3B.val;_T3C= _TD9.f1;_T3D= _T3C.PlaceL;_TDA= _T3D.val;{struct Cyc_Dict_Dict fd=_TDB;struct Cyc_CfFlowInfo_Place*p=_TDA;
# 1755
void*old_rval=Cyc_CfFlowInfo_lookup_place(fd,p);
struct _tuple13 _TDC=Cyc_CfFlowInfo_unname_rval(old_rval);struct Cyc_List_List*_TDD;void*_TDE;_TDE= _TDC.f0;_TDD= _TDC.f1;{void*rval=_TDE;struct Cyc_List_List*names=_TDD;_T3E= expand_unique;
if(!_T3E)goto _TL1C1;{
intptr_t possibly_null=(intptr_t)1;void*_TDF;struct Cyc_Absyn_Vardecl*_TE0;_T3F= rval;_T40= (int*)_T3F;_T41= *_T40;switch(_T41){case 8: _T42= rval;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_TE1=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T42;_TE0= _TE1->f1;_T43= _TE1->f2;_TDF= (void*)_T43;}{struct Cyc_Absyn_Vardecl*n=_TE0;void*r=_TDF;_T44= 
# 1761
_tag_fat("bad named location in anal_Lexp:deref",sizeof(char),38U);_T45= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T44,_T45);}case 7: _T46= rval;_T47= (struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*)_T46;_T48= _T47->f3;_T49= (int*)_T48;_T4A= *_T49;switch(_T4A){case 4: goto _LL34;case 5: goto _LL38;default: goto _LL3B;};case 4: _LL34: _T4B= env;_T4C= f;_T4D= e1;_T4E= f;_T4F= old_rval;_T50= passthrough_consumes;_T51= (intptr_t)0;_T52= path;_T53= 
# 1765
Cyc_NewControlFlow_anal_derefL(_T4B,_T4C,_T4D,_T4E,_T4F,_T50,_T51,_T52);return _T53;case 5: _LL38: _T54= env;_T55= f;_T56= e1;_T57= f;_T58= old_rval;_T59= passthrough_consumes;_T5A= (intptr_t)0;_T5B= path;{
# 1771
struct _tuple18 _TE1=
Cyc_NewControlFlow_anal_derefL(_T54,_T55,_T56,_T57,_T58,_T59,_T5A,_T5B);union Cyc_CfFlowInfo_FlowInfo _TE2;_TE2= _TE1.f0;{union Cyc_CfFlowInfo_FlowInfo f=_TE2;{struct _tuple18 _TE3;
_TE3.f0= f;_T5D= Cyc_NewControlFlow_make_expanded_place(p,path);({__typeof__(Cyc_CfFlowInfo_PlaceL(_T5D))_TE4=Cyc_CfFlowInfo_PlaceL(_T5D);_TE3.f1= _TE4;});_T5C= _TE3;}return _T5C;}}case 1:
# 1775
 possibly_null= (intptr_t)0;goto _LL3C;default: _LL3B: _LL3C: {
# 1783
enum Cyc_CfFlowInfo_InitLevel il=Cyc_CfFlowInfo_initlevel(fenv,fd,rval);_T5F= il;_T60= (int)_T5F;
if(_T60!=1)goto _TL1C5;_T61= fenv;_T5E= _T61->unknown_all;goto _TL1C6;_TL1C5: _T62= fenv;_T5E= _T62->unknown_none;_TL1C6: {void*leaf=_T5E;{struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_TE1=_cycalloc(sizeof(struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct));_TE1->tag= 5;_T64= fenv;_T65= e1;_T66= _T65->topt;_T67= 
# 1786
_check_null(_T66);_T68= Cyc_Tcutil_pointer_elt_type(_T67);_T69= (intptr_t)0;_T6A= leaf;
# 1785
({__typeof__(Cyc_CfFlowInfo_typ_to_absrval(_T64,_T68,_T69,_T6A))_TE2=Cyc_CfFlowInfo_typ_to_absrval(_T64,_T68,_T69,_T6A);_TE1->f1= _TE2;});_T63= (struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*)_TE1;}{void*res=(void*)_T63;
# 1787
_TL1CA: if(names!=0)goto _TL1C8;else{goto _TL1C9;}
_TL1C8:{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_TE1=_cycalloc(sizeof(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct));_TE1->tag= 8;_T6C= names;_T6D= _T6C->hd;_TE1->f1= (struct Cyc_Absyn_Vardecl*)_T6D;_TE1->f2= res;_T6B= (struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_TE1;}res= (void*)_T6B;_T6E= names;
# 1787
names= _T6E->tl;goto _TL1CA;_TL1C9: _T6F= fenv;_T70= e;_T71= _T70->loc;_T72= fd;_T73= p;_T74= res;
# 1789
fd= Cyc_CfFlowInfo_assign_place(_T6F,_T71,_T72,_T73,_T74);{
union Cyc_CfFlowInfo_FlowInfo outflow=Cyc_CfFlowInfo_ReachableFL(fd);
# 1797
struct _tuple18 _TE1=Cyc_NewControlFlow_anal_derefL(env,outflow,e1,outflow,res,passthrough_consumes,possibly_null,path);union Cyc_CfFlowInfo_FlowInfo _TE2;_TE2= _TE1.f0;{union Cyc_CfFlowInfo_FlowInfo f=_TE2;{struct _tuple18 _TE3;
# 1799
_TE3.f0= f;_T76= Cyc_NewControlFlow_make_expanded_place(p,path);({__typeof__(Cyc_CfFlowInfo_PlaceL(_T76))_TE4=Cyc_CfFlowInfo_PlaceL(_T76);_TE3.f1= _TE4;});_T75= _TE3;}return _T75;}}}}}};}goto _TL1C2;
# 1802
_TL1C1: _T77= rval;_T78= (int*)_T77;_T79= *_T78;switch(_T79){case 7: _T7A= rval;_T7B= (struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*)_T7A;_T7C= _T7B->f3;_T7D= (int*)_T7C;_T7E= *_T7D;if(_T7E!=5)goto _TL1CC;goto _LL47;_TL1CC: goto _LL48;case 5: _LL47: _T7F= env;_T80= f;_T81= e1;_T82= f;_T83= old_rval;_T84= passthrough_consumes;_T85= (intptr_t)0;_T86= path;{
# 1808
struct _tuple18 _TDF=
Cyc_NewControlFlow_anal_derefL(_T7F,_T80,_T81,_T82,_T83,_T84,_T85,_T86);union Cyc_CfFlowInfo_FlowInfo _TE0;_TE0= _TDF.f0;{union Cyc_CfFlowInfo_FlowInfo f=_TE0;{struct _tuple18 _TE1;
_TE1.f0= f;_T88= Cyc_NewControlFlow_make_expanded_place(p,path);({__typeof__(Cyc_CfFlowInfo_PlaceL(_T88))_TE2=Cyc_CfFlowInfo_PlaceL(_T88);_TE1.f1= _TE2;});_T87= _TE1;}return _T87;}}default: _LL48: goto _LL43;}_LL43: _TL1C2: goto _LL26;}}_TL1BF: goto _LL29;_TL1BD: _LL29: goto _LL26;_LL26:;}}}goto _TL1BC;_TL1BB: _TL1BC: _T89= env;_T8A= (intptr_t)0;_T8B= inflow;_T8C= e1;_T8D= (intptr_t)0;{
# 1822
struct _tuple14 _TD6=Cyc_NewControlFlow_anal_Rexp(_T89,_T8A,_T8B,_T8C,_T8D);void*_TD7;union Cyc_CfFlowInfo_FlowInfo _TD8;_TD8= _TD6.f0;_TD7= _TD6.f1;{union Cyc_CfFlowInfo_FlowInfo f=_TD8;void*r=_TD7;_T8E= env;_T8F= inflow;_T90= e1;_T91= f;_T92= r;_T93= passthrough_consumes;_T94= (intptr_t)0;_T95= path;_T96= 
# 1824
Cyc_NewControlFlow_anal_derefL(_T8E,_T8F,_T90,_T91,_T92,_T93,_T94,_T95);return _T96;}}}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_TD6=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_TD1;_TD5= _TD6->f1;_TD2= _TD6->f2;}{struct Cyc_Absyn_Exp*e1=_TD5;struct Cyc_Absyn_Exp*e2=_TD2;_T97= env;_T98= inflow;{void*_TD6[2];_T9A= e1;_TD6[0]= (void*)_T9A;_T9B= e2;_TD6[1]= (void*)_T9B;_T9C= _tag_fat(_TD6,sizeof(void*),2);_T99= Cyc_List_list(_T9C);}_T9D= (intptr_t)0;_T9E= (intptr_t)1;{
# 1826
struct _tuple23 _TD6=Cyc_NewControlFlow_anal_Rexps(_T97,_T98,_T99,_T9D,_T9E);struct Cyc_List_List*_TD7;union Cyc_CfFlowInfo_FlowInfo _TD8;_TD8= _TD6.f0;_TD7= _TD6.f1;{union Cyc_CfFlowInfo_FlowInfo f=_TD8;struct Cyc_List_List*rvals=_TD7;
union Cyc_CfFlowInfo_FlowInfo f2=f;{struct Cyc_Dict_Dict _TD9;_T9F= f;_TA0= _T9F.ReachableFL;_TA1= _TA0.tag;if(_TA1!=2)goto _TL1CE;_TA2= f;_TA3= _TA2.ReachableFL;_TD9= _TA3.val;{struct Cyc_Dict_Dict d2=_TD9;_TA4= fenv;_TA5= d2;_TA6= 
# 1830
_check_null(rvals);_TA7= _TA6->tl;_TA8= _check_null(_TA7);_TA9= _TA8->hd;_TAA= Cyc_CfFlowInfo_initlevel(_TA4,_TA5,_TA9);_TAB= (int)_TAA;if(_TAB!=0)goto _TL1D0;_TAC= e2;_TAD= _TAC->loc;_TAE= 
_tag_fat("expression may not be initialized",sizeof(char),34U);_TAF= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_TAD,_TAE,_TAF);goto _TL1D1;_TL1D0: _TL1D1:
 f2= Cyc_CfFlowInfo_ReachableFL(d2);goto _LL53;}_TL1CE: goto _LL53;_LL53:;}_TB0= env;_TB1= inflow;_TB2= e1;_TB3= f;_TB4= 
# 1838
_check_null(rvals);_TB5= _TB4->hd;_TB6= passthrough_consumes;_TB7= (intptr_t)0;_TB8= path;{struct _tuple18 _TD9=Cyc_NewControlFlow_anal_derefL(_TB0,_TB1,_TB2,_TB3,_TB5,_TB6,_TB7,_TB8);union Cyc_CfFlowInfo_AbsLVal _TDA;union Cyc_CfFlowInfo_FlowInfo _TDB;_TDB= _TD9.f0;_TDA= _TD9.f1;{union Cyc_CfFlowInfo_FlowInfo f3=_TDB;union Cyc_CfFlowInfo_AbsLVal r=_TDA;_TB9= f3;_TBA= _TB9.BottomFL;_TBB= _TBA.tag;if(_TBB!=1)goto _TL1D2;{struct _tuple18 _TDC;
# 1841
_TDC.f0= f3;_TDC.f1= r;_TBC= _TDC;}return _TBC;_TL1D2:{struct _tuple18 _TDC;
# 1843
_TDC.f0= f2;_TDC.f1= r;_TBD= _TDC;}return _TBD;;}}}}}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_TD6=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_TD1;_TD5= _TD6->f1;_TD3= _TD6->f2;}{struct Cyc_Absyn_Exp*e1=_TD5;struct _fat_ptr*fld=_TD3;_TBE= e1;_TBF= _TBE->topt;{
# 1847
void*e1_type=_check_null(_TBF);_TC0= 
Cyc_Absyn_is_require_union_type(e1_type);if(!_TC0)goto _TL1D4;_TC1= e1;_TC2= _TC1->loc;_TC3= e1_type;_TC4= fld;_TC5= inflow;
Cyc_NewControlFlow_check_union_requires(_TC2,_TC3,_TC4,_TC5);goto _TL1D5;_TL1D4: _TL1D5: _TC6= 
Cyc_Absyn_is_nontagged_nonrequire_union_type(e1_type);if(!_TC6)goto _TL1D6;{struct _tuple18 _TD6;
_TD6.f0= inflow;({__typeof__(Cyc_CfFlowInfo_UnknownL())_TD7=Cyc_CfFlowInfo_UnknownL();_TD6.f1= _TD7;});_TC7= _TD6;}return _TC7;_TL1D6: _TC8= env;_TC9= inflow;_TCA= expand_unique;_TCB= passthrough_consumes;_TCC= e1;{struct Cyc_List_List*_TD6=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct*_TD7=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct));_TD7->tag= 0;
# 1853
({__typeof__(Cyc_CfFlowInfo_get_field_index(e1_type,fld))_TD8=Cyc_CfFlowInfo_get_field_index(e1_type,fld);_TD7->f1= _TD8;});_TCE= (struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct*)_TD7;}_TD6->hd= (void*)_TCE;_TD6->tl= path;_TCD= (struct Cyc_List_List*)_TD6;}_TCF= 
# 1852
Cyc_NewControlFlow_anal_Lexp_rec(_TC8,_TC9,_TCA,_TCB,_TCC,_TCD);return _TCF;}}default: _LL1C:{struct _tuple18 _TD6;
# 1856
({__typeof__(Cyc_CfFlowInfo_BottomFL())_TD7=Cyc_CfFlowInfo_BottomFL();_TD6.f0= _TD7;});({__typeof__(Cyc_CfFlowInfo_UnknownL())_TD7=Cyc_CfFlowInfo_UnknownL();_TD6.f1= _TD7;});_TD0= _TD6;}return _TD0;};}}}
# 1860
static struct _tuple18 Cyc_NewControlFlow_anal_Lexp(struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo inflow,intptr_t expand_unique,intptr_t passthrough_consumes,struct Cyc_Absyn_Exp*e){struct _tuple18 _T0;
# 1862
struct _tuple18 _T1=Cyc_NewControlFlow_anal_Lexp_rec(env,inflow,expand_unique,passthrough_consumes,e,0);union Cyc_CfFlowInfo_AbsLVal _T2;union Cyc_CfFlowInfo_FlowInfo _T3;_T3= _T1.f0;_T2= _T1.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T3;union Cyc_CfFlowInfo_AbsLVal r=_T2;{struct _tuple18 _T4;
_T4.f0= f;_T4.f1= r;_T0= _T4;}return _T0;}}
# 1869
static union Cyc_CfFlowInfo_FlowInfo Cyc_NewControlFlow_expand_unique_places(struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo inflow,struct Cyc_List_List*es){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Exp*_T2;intptr_t _T3;intptr_t _T4;struct Cyc_NewControlFlow_AnalEnv*_T5;struct Cyc_List_List*_T6;struct Cyc_List_List*_T7;void*_T8;struct Cyc_Absyn_Exp*_T9;void*_TA;void*_TB;intptr_t _TC;struct Cyc_NewControlFlow_AnalEnv*_TD;union Cyc_CfFlowInfo_FlowInfo _TE;intptr_t _TF;intptr_t _T10;struct Cyc_List_List*_T11;void*_T12;struct Cyc_Absyn_Exp*_T13;struct Cyc_List_List*_T14;union Cyc_CfFlowInfo_FlowInfo _T15;{
# 1871
struct Cyc_List_List*x=es;_TL1DB: if(x!=0)goto _TL1D9;else{goto _TL1DA;}
# 1874
_TL1D9: _T0= x;_T1= _T0->hd;_T2= (struct Cyc_Absyn_Exp*)_T1;_T3= (intptr_t)1;_T4= Cyc_NewControlFlow_is_local_var_rooted_path(_T2,_T3);if(!_T4)goto _TL1DC;_T5= env;_T6= _T5->aquals_bounds;_T7= x;_T8= _T7->hd;_T9= (struct Cyc_Absyn_Exp*)_T8;_TA= _T9->topt;_TB= 
_check_null(_TA);_TC= Cyc_Tcutil_is_noalias_pointer_or_aggr(_T6,_TB);
# 1874
if(!_TC)goto _TL1DC;_TD= env;_TE= inflow;_TF= (intptr_t)1;_T10= (intptr_t)0;_T11= x;_T12= _T11->hd;_T13= (struct Cyc_Absyn_Exp*)_T12;{
# 1877
struct _tuple18 _T16=Cyc_NewControlFlow_anal_Lexp(_TD,_TE,_TF,_T10,_T13);union Cyc_CfFlowInfo_FlowInfo _T17;_T17= _T16.f0;{union Cyc_CfFlowInfo_FlowInfo f=_T17;
inflow= f;}}goto _TL1DD;_TL1DC: _TL1DD: _T14= x;
# 1871
x= _T14->tl;goto _TL1DB;_TL1DA:;}_T15= inflow;
# 1882
return _T15;}
# 1888
static struct _tuple19 Cyc_NewControlFlow_anal_primop_test(struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo inflow,enum Cyc_Absyn_Primop p,struct Cyc_List_List*es){struct Cyc_NewControlFlow_AnalEnv*_T0;struct Cyc_NewControlFlow_AnalEnv*_T1;intptr_t _T2;union Cyc_CfFlowInfo_FlowInfo _T3;struct Cyc_List_List*_T4;void*_T5;struct Cyc_Absyn_Exp*_T6;intptr_t _T7;struct Cyc_NewControlFlow_AnalEnv*_T8;intptr_t _T9;union Cyc_CfFlowInfo_FlowInfo _TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;struct Cyc_List_List*_TD;void*_TE;struct Cyc_Absyn_Exp*_TF;intptr_t _T10;union Cyc_CfFlowInfo_FlowInfo _T11;struct _union_FlowInfo_BottomFL _T12;unsigned _T13;struct _tuple19 _T14;union Cyc_CfFlowInfo_FlowInfo _T15;struct _union_FlowInfo_ReachableFL _T16;struct Cyc_List_List*_T17;void*_T18;struct Cyc_List_List*_T19;struct Cyc_List_List*_T1A;void*_T1B;struct Cyc_NewControlFlow_AnalEnv*_T1C;struct Cyc_CfFlowInfo_FlowEnv*_T1D;struct Cyc_Dict_Dict _T1E;void*_T1F;enum Cyc_CfFlowInfo_InitLevel _T20;int _T21;intptr_t _T22;struct Cyc_List_List*_T23;void*_T24;struct Cyc_Absyn_Exp*_T25;uintptr_t _T26;struct _fat_ptr _T27;struct _fat_ptr _T28;struct Cyc_NewControlFlow_AnalEnv*_T29;struct Cyc_CfFlowInfo_FlowEnv*_T2A;struct Cyc_Dict_Dict _T2B;void*_T2C;enum Cyc_CfFlowInfo_InitLevel _T2D;int _T2E;intptr_t _T2F;struct Cyc_List_List*_T30;struct Cyc_List_List*_T31;void*_T32;struct Cyc_Absyn_Exp*_T33;uintptr_t _T34;struct _fat_ptr _T35;struct _fat_ptr _T36;enum Cyc_Absyn_Primop _T37;int _T38;enum Cyc_Absyn_Primop _T39;int _T3A;struct _tuple0 _T3B;void*_T3C;int*_T3D;unsigned _T3E;void*_T3F;int*_T40;int _T41;void*_T42;enum Cyc_Absyn_Primop _T43;int _T44;struct _fat_ptr _T45;struct _fat_ptr _T46;void*_T47;int*_T48;unsigned _T49;void*_T4A;enum Cyc_Absyn_Primop _T4B;int _T4C;struct _fat_ptr _T4D;struct _fat_ptr _T4E;enum Cyc_Absyn_Primop _T4F;int _T50;void*_T51;int*_T52;int _T53;void*_T54;int*_T55;int _T56;enum Cyc_Absyn_Primop _T57;int _T58;struct _tuple19 _T59;_T0= env;{
# 1890
struct Cyc_CfFlowInfo_FlowEnv*fenv=_T0->fenv;_T1= env;_T2= (intptr_t)0;_T3= inflow;_T4= 
# 1894
_check_null(es);_T5= _T4->hd;_T6= (struct Cyc_Absyn_Exp*)_T5;_T7= (intptr_t)0;{struct _tuple14 _T5A=Cyc_NewControlFlow_anal_Rexp(_T1,_T2,_T3,_T6,_T7);void*_T5B;union Cyc_CfFlowInfo_FlowInfo _T5C;_T5C= _T5A.f0;_T5B= _T5A.f1;{union Cyc_CfFlowInfo_FlowInfo f1=_T5C;void*r1=_T5B;_T8= env;_T9= (intptr_t)0;_TA= f1;_TB= es;_TC= _TB->tl;_TD= 
_check_null(_TC);_TE= _TD->hd;_TF= (struct Cyc_Absyn_Exp*)_TE;_T10= (intptr_t)0;{struct _tuple14 _T5D=Cyc_NewControlFlow_anal_Rexp(_T8,_T9,_TA,_TF,_T10);void*_T5E;union Cyc_CfFlowInfo_FlowInfo _T5F;_T5F= _T5D.f0;_T5E= _T5D.f1;{union Cyc_CfFlowInfo_FlowInfo f2=_T5F;void*r2=_T5E;
union Cyc_CfFlowInfo_FlowInfo f=f2;struct Cyc_Dict_Dict _T60;_T11= f;_T12= _T11.BottomFL;_T13= _T12.tag;if(_T13!=1)goto _TL1DE;{struct _tuple19 _T61;
# 1901
_T61.f0= f;_T61.f1= f;_T14= _T61;}return _T14;_TL1DE: _T15= f;_T16= _T15.ReachableFL;_T60= _T16.val;{struct Cyc_Dict_Dict d=_T60;_T17= es;_T18= _T17->hd;{
# 1903
struct Cyc_Absyn_Exp*e1=(struct Cyc_Absyn_Exp*)_T18;_T19= es;_T1A= _T19->tl;_T1B= _T1A->hd;{
struct Cyc_Absyn_Exp*e2=(struct Cyc_Absyn_Exp*)_T1B;_T1C= env;_T1D= _T1C->fenv;_T1E= d;_T1F= r1;_T20= 
Cyc_CfFlowInfo_initlevel(_T1D,_T1E,_T1F);_T21= (int)_T20;if(_T21!=0)goto _TL1E0;_T22= Cyc_CfFlowInfo_is_init_pointer(r1);if(_T22)goto _TL1E0;else{goto _TL1E2;}
_TL1E2: _T23= es;_T24= _T23->hd;_T25= (struct Cyc_Absyn_Exp*)_T24;_T26= _T25->loc;_T27= _tag_fat("expression may not be initialized",sizeof(char),34U);_T28= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T26,_T27,_T28);goto _TL1E1;_TL1E0: _TL1E1: _T29= env;_T2A= _T29->fenv;_T2B= d;_T2C= r2;_T2D= 
Cyc_CfFlowInfo_initlevel(_T2A,_T2B,_T2C);_T2E= (int)_T2D;if(_T2E!=0)goto _TL1E3;_T2F= Cyc_CfFlowInfo_is_init_pointer(r1);if(_T2F)goto _TL1E3;else{goto _TL1E5;}
_TL1E5: _T30= es;_T31= _T30->tl;_T32= _T31->hd;_T33= (struct Cyc_Absyn_Exp*)_T32;_T34= _T33->loc;_T35= _tag_fat("expression may not be initialized",sizeof(char),34U);_T36= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T34,_T35,_T36);goto _TL1E4;_TL1E3: _TL1E4: {
# 1910
union Cyc_CfFlowInfo_FlowInfo ft=f;
union Cyc_CfFlowInfo_FlowInfo ff=f;_T37= p;_T38= (int)_T37;
# 1915
if(_T38==5)goto _TL1E8;else{goto _TL1E9;}_TL1E9: _T39= p;_T3A= (int)_T39;if(_T3A==6)goto _TL1E8;else{goto _TL1E6;}
_TL1E8:{struct _tuple13 _T61=Cyc_CfFlowInfo_unname_rval(r1);struct Cyc_List_List*_T62;void*_T63;_T63= _T61.f0;_T62= _T61.f1;{void*r1=_T63;struct Cyc_List_List*r1n=_T62;
struct _tuple13 _T64=Cyc_CfFlowInfo_unname_rval(r2);struct Cyc_List_List*_T65;void*_T66;_T66= _T64.f0;_T65= _T64.f1;{void*r2=_T66;struct Cyc_List_List*r2n=_T65;{struct _tuple0 _T67;
_T67.f0= r1;_T67.f1= r2;_T3B= _T67;}{struct _tuple0 _T67=_T3B;enum Cyc_CfFlowInfo_InitLevel _T68;_T3C= _T67.f0;_T3D= (int*)_T3C;_T3E= *_T3D;switch(_T3E){case 2: _T3F= _T67.f1;_T40= (int*)_T3F;_T41= *_T40;if(_T41!=0)goto _TL1EB;_T42= _T67.f0;{struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*_T69=(struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*)_T42;_T68= _T69->f1;}{enum Cyc_CfFlowInfo_InitLevel il=_T68;
# 1920
struct _tuple19 _T69=Cyc_NewControlFlow_splitzero(env,inflow,f,e1,il,r1n);union Cyc_CfFlowInfo_FlowInfo _T6A;union Cyc_CfFlowInfo_FlowInfo _T6B;_T6B= _T69.f0;_T6A= _T69.f1;{union Cyc_CfFlowInfo_FlowInfo f1=_T6B;union Cyc_CfFlowInfo_FlowInfo f2=_T6A;_T43= p;_T44= (int)_T43;switch(_T44){case Cyc_Absyn_Eq:
# 1923
 ft= f2;
ff= f1;goto _LL25;case Cyc_Absyn_Neq:
# 1927
 ft= f1;
ff= f2;goto _LL25;default: _T45= 
# 1931
_tag_fat("anal_test, zero-split",sizeof(char),22U);_T46= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T45,_T46);}_LL25: goto _LL11;}}_TL1EB: goto _LL20;case 0: _T47= _T67.f1;_T48= (int*)_T47;_T49= *_T48;switch(_T49){case 2: _T4A= _T67.f1;{struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*_T69=(struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*)_T4A;_T68= _T69->f1;}{enum Cyc_CfFlowInfo_InitLevel il=_T68;
# 1935
struct _tuple19 _T69=Cyc_NewControlFlow_splitzero(env,f2,f,e2,il,r2n);union Cyc_CfFlowInfo_FlowInfo _T6A;union Cyc_CfFlowInfo_FlowInfo _T6B;_T6B= _T69.f0;_T6A= _T69.f1;{union Cyc_CfFlowInfo_FlowInfo f1=_T6B;union Cyc_CfFlowInfo_FlowInfo f2=_T6A;_T4B= p;_T4C= (int)_T4B;switch(_T4C){case Cyc_Absyn_Eq:
# 1938
 ft= f2;
ff= f1;goto _LL2F;case Cyc_Absyn_Neq:
# 1942
 ft= f1;
ff= f2;goto _LL2F;default: _T4D= 
# 1946
_tag_fat("anal_test, zero-split",sizeof(char),22U);_T4E= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T4D,_T4E);}_LL2F: goto _LL11;}}case 0: _T4F= p;_T50= (int)_T4F;
# 1950
if(_T50!=5)goto _TL1F0;
ff= Cyc_CfFlowInfo_BottomFL();goto _TL1F1;
# 1953
_TL1F0: ft= Cyc_CfFlowInfo_BottomFL();_TL1F1: goto _LL11;case 1: goto _LL1B;case 4: _LL1B: goto _LL1D;default: goto _LL20;};case 1: _T51= _T67.f1;_T52= (int*)_T51;_T53= *_T52;if(_T53!=0)goto _TL1F2;_LL1D: goto _LL1F;_TL1F2: goto _LL20;case 4: _T54= _T67.f1;_T55= (int*)_T54;_T56= *_T55;if(_T56!=0)goto _TL1F4;_LL1F: _T57= p;_T58= (int)_T57;
# 1962
if(_T58!=6)goto _TL1F6;
ff= Cyc_CfFlowInfo_BottomFL();goto _TL1F7;
# 1965
_TL1F6: ft= Cyc_CfFlowInfo_BottomFL();_TL1F7: goto _LL11;_TL1F4: goto _LL20;default: _LL20: goto _LL11;}_LL11:;}}}}goto _TL1E7;_TL1E6: _TL1E7:{struct _tuple19 _T61;
# 1972
_T61.f0= ft;_T61.f1= ff;_T59= _T61;}return _T59;}}}};}}}}}}
# 1978
static struct _tuple19 Cyc_NewControlFlow_anal_test(struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo inflow,struct Cyc_Absyn_Exp*e){struct Cyc_NewControlFlow_AnalEnv*_T0;struct Cyc_Absyn_Exp*_T1;int*_T2;unsigned _T3;struct _tuple19 _T4;struct _tuple19 _T5;struct _tuple19 _T6;struct Cyc_NewControlFlow_AnalEnv*_T7;intptr_t _T8;union Cyc_CfFlowInfo_FlowInfo _T9;struct Cyc_Absyn_Exp*_TA;intptr_t _TB;struct _tuple19 _TC;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_TD;enum Cyc_Absyn_Primop _TE;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_TF;struct Cyc_List_List*_T10;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T11;struct Cyc_List_List*_T12;struct Cyc_List_List*_T13;struct Cyc_List_List*_T14;struct Cyc_List_List*_T15;void*_T16;struct _tuple19 _T17;struct _tuple19 _T18;struct Cyc_NewControlFlow_AnalEnv*_T19;intptr_t _T1A;union Cyc_CfFlowInfo_FlowInfo _T1B;struct Cyc_Absyn_Exp*_T1C;intptr_t _T1D;union Cyc_CfFlowInfo_FlowInfo _T1E;struct _union_FlowInfo_BottomFL _T1F;unsigned _T20;struct _tuple19 _T21;union Cyc_CfFlowInfo_FlowInfo _T22;struct _union_FlowInfo_ReachableFL _T23;void*_T24;int*_T25;unsigned _T26;void*_T27;void*_T28;struct _fat_ptr _T29;struct _fat_ptr _T2A;struct _tuple19 _T2B;struct _tuple19 _T2C;void*_T2D;struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*_T2E;enum Cyc_CfFlowInfo_InitLevel _T2F;void*_T30;struct _tuple19 _T31;void*_T32;struct Cyc_CfFlowInfo_Esc_CfFlowInfo_AbsRVal_struct*_T33;enum Cyc_CfFlowInfo_InitLevel _T34;struct _tuple19 _T35;struct Cyc_Absyn_Exp*_T36;uintptr_t _T37;struct _fat_ptr _T38;struct _fat_ptr _T39;struct _tuple19 _T3A;struct _fat_ptr _T3B;struct _fat_ptr _T3C;_T0= env;{
struct Cyc_CfFlowInfo_FlowEnv*fenv=_T0->fenv;_T1= e;{
# 1981
void*_T3D=_T1->r;struct Cyc_List_List*_T3E;enum Cyc_Absyn_Primop _T3F;struct Cyc_Absyn_Exp*_T40;struct Cyc_Absyn_Exp*_T41;struct Cyc_Absyn_Exp*_T42;_T2= (int*)_T3D;_T3= *_T2;switch(_T3){case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T43=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T3D;_T42= _T43->f1;_T41= _T43->f2;_T40= _T43->f3;}{struct Cyc_Absyn_Exp*e1=_T42;struct Cyc_Absyn_Exp*e2=_T41;struct Cyc_Absyn_Exp*e3=_T40;
# 1983
struct _tuple19 _T43=Cyc_NewControlFlow_anal_test(env,inflow,e1);union Cyc_CfFlowInfo_FlowInfo _T44;union Cyc_CfFlowInfo_FlowInfo _T45;_T45= _T43.f0;_T44= _T43.f1;{union Cyc_CfFlowInfo_FlowInfo f1t=_T45;union Cyc_CfFlowInfo_FlowInfo f1f=_T44;
struct _tuple19 _T46=Cyc_NewControlFlow_anal_test(env,f1t,e2);union Cyc_CfFlowInfo_FlowInfo _T47;union Cyc_CfFlowInfo_FlowInfo _T48;_T48= _T46.f0;_T47= _T46.f1;{union Cyc_CfFlowInfo_FlowInfo f2t=_T48;union Cyc_CfFlowInfo_FlowInfo f2f=_T47;
struct _tuple19 _T49=Cyc_NewControlFlow_anal_test(env,f1f,e3);union Cyc_CfFlowInfo_FlowInfo _T4A;union Cyc_CfFlowInfo_FlowInfo _T4B;_T4B= _T49.f0;_T4A= _T49.f1;{union Cyc_CfFlowInfo_FlowInfo f3t=_T4B;union Cyc_CfFlowInfo_FlowInfo f3f=_T4A;{struct _tuple19 _T4C;
({__typeof__(Cyc_CfFlowInfo_join_flow(fenv,f2t,f3t))_T4D=Cyc_CfFlowInfo_join_flow(fenv,f2t,f3t);_T4C.f0= _T4D;});({__typeof__(Cyc_CfFlowInfo_join_flow(fenv,f2f,f3f))_T4D=Cyc_CfFlowInfo_join_flow(fenv,f2f,f3f);_T4C.f1= _T4D;});_T4= _T4C;}return _T4;}}}}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T43=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T3D;_T42= _T43->f1;_T41= _T43->f2;}{struct Cyc_Absyn_Exp*e1=_T42;struct Cyc_Absyn_Exp*e2=_T41;
# 1988
struct _tuple19 _T43=Cyc_NewControlFlow_anal_test(env,inflow,e1);union Cyc_CfFlowInfo_FlowInfo _T44;union Cyc_CfFlowInfo_FlowInfo _T45;_T45= _T43.f0;_T44= _T43.f1;{union Cyc_CfFlowInfo_FlowInfo f1t=_T45;union Cyc_CfFlowInfo_FlowInfo f1f=_T44;
struct _tuple19 _T46=Cyc_NewControlFlow_anal_test(env,f1t,e2);union Cyc_CfFlowInfo_FlowInfo _T47;union Cyc_CfFlowInfo_FlowInfo _T48;_T48= _T46.f0;_T47= _T46.f1;{union Cyc_CfFlowInfo_FlowInfo f2t=_T48;union Cyc_CfFlowInfo_FlowInfo f2f=_T47;{struct _tuple19 _T49;
_T49.f0= f2t;({__typeof__(Cyc_CfFlowInfo_join_flow(fenv,f1f,f2f))_T4A=Cyc_CfFlowInfo_join_flow(fenv,f1f,f2f);_T49.f1= _T4A;});_T5= _T49;}return _T5;}}}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T43=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T3D;_T42= _T43->f1;_T41= _T43->f2;}{struct Cyc_Absyn_Exp*e1=_T42;struct Cyc_Absyn_Exp*e2=_T41;
# 1992
struct _tuple19 _T43=Cyc_NewControlFlow_anal_test(env,inflow,e1);union Cyc_CfFlowInfo_FlowInfo _T44;union Cyc_CfFlowInfo_FlowInfo _T45;_T45= _T43.f0;_T44= _T43.f1;{union Cyc_CfFlowInfo_FlowInfo f1t=_T45;union Cyc_CfFlowInfo_FlowInfo f1f=_T44;
struct _tuple19 _T46=Cyc_NewControlFlow_anal_test(env,f1f,e2);union Cyc_CfFlowInfo_FlowInfo _T47;union Cyc_CfFlowInfo_FlowInfo _T48;_T48= _T46.f0;_T47= _T46.f1;{union Cyc_CfFlowInfo_FlowInfo f2t=_T48;union Cyc_CfFlowInfo_FlowInfo f2f=_T47;{struct _tuple19 _T49;
({__typeof__(Cyc_CfFlowInfo_join_flow(fenv,f1t,f2t))_T4A=Cyc_CfFlowInfo_join_flow(fenv,f1t,f2t);_T49.f0= _T4A;});_T49.f1= f2f;_T6= _T49;}return _T6;}}}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T43=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T3D;_T42= _T43->f1;_T41= _T43->f2;}{struct Cyc_Absyn_Exp*e1=_T42;struct Cyc_Absyn_Exp*e2=_T41;_T7= env;_T8= (intptr_t)0;_T9= inflow;_TA= e1;_TB= (intptr_t)0;{
# 1996
struct _tuple14 _T43=Cyc_NewControlFlow_anal_Rexp(_T7,_T8,_T9,_TA,_TB);void*_T44;union Cyc_CfFlowInfo_FlowInfo _T45;_T45= _T43.f0;_T44= _T43.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T45;void*r=_T44;_TC= 
Cyc_NewControlFlow_anal_test(env,f,e2);return _TC;}}}case 3: _TD= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T3D;_TE= _TD->f1;if(_TE!=Cyc_Absyn_Not)goto _TL1F9;_TF= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T3D;_T10= _TF->f2;if(_T10==0)goto _TL1FB;_T11= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T3D;_T12= _T11->f2;_T13= (struct Cyc_List_List*)_T12;_T14= _T13->tl;if(_T14!=0)goto _TL1FD;{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T43=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T3D;_T15= _T43->f2;{struct Cyc_List_List _T44=*_T15;_T16= _T44.hd;_T42= (struct Cyc_Absyn_Exp*)_T16;}}{struct Cyc_Absyn_Exp*e1=_T42;
# 1999
struct _tuple19 _T43=Cyc_NewControlFlow_anal_test(env,inflow,e1);union Cyc_CfFlowInfo_FlowInfo _T44;union Cyc_CfFlowInfo_FlowInfo _T45;_T45= _T43.f0;_T44= _T43.f1;{union Cyc_CfFlowInfo_FlowInfo f1=_T45;union Cyc_CfFlowInfo_FlowInfo f2=_T44;{struct _tuple19 _T46;
_T46.f0= f2;_T46.f1= f1;_T17= _T46;}return _T17;}}_TL1FD: goto _LLB;_TL1FB: goto _LLB;_TL1F9: _LLB:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T43=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T3D;_T3F= _T43->f1;_T3E= _T43->f2;}{enum Cyc_Absyn_Primop p=_T3F;struct Cyc_List_List*es=_T3E;_T18= 
# 2002
Cyc_NewControlFlow_anal_primop_test(env,inflow,p,es);return _T18;}default: _T19= env;_T1A= (intptr_t)0;_T1B= inflow;_T1C= e;_T1D= (intptr_t)0;{
# 2006
struct _tuple14 _T43=Cyc_NewControlFlow_anal_Rexp(_T19,_T1A,_T1B,_T1C,_T1D);void*_T44;union Cyc_CfFlowInfo_FlowInfo _T45;_T45= _T43.f0;_T44= _T43.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T45;void*r=_T44;struct Cyc_Dict_Dict _T46;_T1E= f;_T1F= _T1E.BottomFL;_T20= _T1F.tag;if(_T20!=1)goto _TL1FF;{struct _tuple19 _T47;
# 2009
_T47.f0= f;_T47.f1= f;_T21= _T47;}return _T21;_TL1FF: _T22= f;_T23= _T22.ReachableFL;_T46= _T23.val;{struct Cyc_Dict_Dict d=_T46;
# 2011
struct _tuple13 _T47=Cyc_CfFlowInfo_unname_rval(r);struct Cyc_List_List*_T48;void*_T49;_T49= _T47.f0;_T48= _T47.f1;{void*r=_T49;struct Cyc_List_List*names=_T48;enum Cyc_CfFlowInfo_InitLevel _T4A;void*_T4B;struct Cyc_Absyn_Vardecl*_T4C;_T24= r;_T25= (int*)_T24;_T26= *_T25;switch(_T26){case 8: _T27= r;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T4D=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T27;_T4C= _T4D->f1;_T28= _T4D->f2;_T4B= (void*)_T28;}{struct Cyc_Absyn_Vardecl*n=_T4C;void*r2=_T4B;_T29= 
# 2014
_tag_fat("anal_test: bad namedlocation",sizeof(char),29U);_T2A= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T29,_T2A);}case 0:{struct _tuple19 _T4D;
# 2016
({__typeof__(Cyc_CfFlowInfo_BottomFL())_T4E=Cyc_CfFlowInfo_BottomFL();_T4D.f0= _T4E;});_T4D.f1= f;_T2B= _T4D;}return _T2B;case 1: goto _LL3D;case 5: _LL3D: goto _LL3F;case 4: _LL3F:{struct _tuple19 _T4D;
# 2020
_T4D.f0= f;({__typeof__(Cyc_CfFlowInfo_BottomFL())_T4E=Cyc_CfFlowInfo_BottomFL();_T4D.f1= _T4E;});_T2C= _T4D;}return _T2C;case 2: _T2D= r;_T2E= (struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*)_T2D;_T2F= _T2E->f1;if(_T2F!=Cyc_CfFlowInfo_NoneIL)goto _TL202;goto _LL43;_TL202: _T30= r;{struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*_T4D=(struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*)_T30;_T4A= _T4D->f1;}{enum Cyc_CfFlowInfo_InitLevel il=_T4A;_T31= 
# 2027
Cyc_NewControlFlow_splitzero(env,inflow,f,e,il,names);return _T31;}case 3: _T32= r;_T33= (struct Cyc_CfFlowInfo_Esc_CfFlowInfo_AbsRVal_struct*)_T32;_T34= _T33->f1;if(_T34!=Cyc_CfFlowInfo_NoneIL)goto _TL204;_LL43: goto _LL45;_TL204:{struct _tuple19 _T4D;
# 2029
_T4D.f0= f;_T4D.f1= f;_T35= _T4D;}return _T35;case 7: _LL45: _T36= e;_T37= _T36->loc;_T38= 
# 2024
_tag_fat("expression may not be initialized",sizeof(char),34U);_T39= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T37,_T38,_T39);{struct _tuple19 _T4D;
({__typeof__(Cyc_CfFlowInfo_BottomFL())_T4E=Cyc_CfFlowInfo_BottomFL();_T4D.f0= _T4E;});({__typeof__(Cyc_CfFlowInfo_BottomFL())_T4E=Cyc_CfFlowInfo_BottomFL();_T4D.f1= _T4E;});_T3A= _T4D;}return _T3A;default: _T3B= 
# 2031
_tag_fat("anal_test",sizeof(char),10U);_T3C= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T3B,_T3C);};}};}}};}}}struct _tuple27{uintptr_t f0;struct Cyc_NewControlFlow_AnalEnv*f1;struct Cyc_Dict_Dict f2;};
# 2037
static void Cyc_NewControlFlow_check_for_unused_unique(struct _tuple27*ckenv,void*root,void*rval){struct _tuple27*_T0;void*_T1;int*_T2;int _T3;void*_T4;struct Cyc_NewControlFlow_AnalEnv*_T5;struct Cyc_List_List*_T6;struct Cyc_Absyn_Vardecl*_T7;void*_T8;intptr_t _T9;void*_TA;int*_TB;unsigned _TC;void*_TD;struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*_TE;enum Cyc_CfFlowInfo_InitLevel _TF;struct Cyc_String_pa_PrintArg_struct _T10;struct Cyc_Absyn_Vardecl*_T11;struct _tuple2*_T12;uintptr_t _T13;struct _fat_ptr _T14;struct _fat_ptr _T15;struct Cyc_Dict_Dict _T16;struct Cyc_NewControlFlow_AnalEnv*_T17;uintptr_t _T18;_T0= ckenv;{struct _tuple27 _T19=*_T0;_T18= _T19.f0;_T17= _T19.f1;_T16= _T19.f2;}{uintptr_t loc=_T18;struct Cyc_NewControlFlow_AnalEnv*env=_T17;struct Cyc_Dict_Dict fd=_T16;struct Cyc_Absyn_Vardecl*_T19;_T1= root;_T2= (int*)_T1;_T3= *_T2;if(_T3!=0)goto _TL206;_T4= root;{struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T1A=(struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*)_T4;_T19= _T1A->f1;}{struct Cyc_Absyn_Vardecl*vd=_T19;_T5= env;_T6= _T5->aquals_bounds;_T7= vd;_T8= _T7->type;_T9= 
# 2042
Cyc_Tcutil_is_noalias_pointer_or_aggr(_T6,_T8);if(!_T9)goto _TL208;{
struct _tuple13 _T1A=Cyc_CfFlowInfo_unname_rval(rval);void*_T1B;_T1B= _T1A.f0;{void*rval=_T1B;_TA= rval;_TB= (int*)_TA;_TC= *_TB;switch(_TC){case 7: goto _LLF;case 0: _LLF: goto _LL11;case 2: _TD= rval;_TE= (struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*)_TD;_TF= _TE->f1;if(_TF!=Cyc_CfFlowInfo_NoneIL)goto _TL20B;_LL11: goto _LLB;_TL20B: goto _LL12;default: _LL12:{struct Cyc_String_pa_PrintArg_struct _T1C;_T1C.tag= 0;_T11= vd;_T12= _T11->name;
# 2051
({__typeof__(Cyc_Absynpp_qvar2string(_T12))_T1D=Cyc_Absynpp_qvar2string(_T12);_T1C.f1= _T1D;});_T10= _T1C;}{struct Cyc_String_pa_PrintArg_struct _T1C=_T10;void*_T1D[1];_T1D[0]= & _T1C;_T13= loc;_T14= 
# 2050
_tag_fat("unique pointers reachable from %s may become unreachable",sizeof(char),57U);_T15= _tag_fat(_T1D,sizeof(void*),1);Cyc_Warn_warn(_T13,_T14,_T15);}goto _LLB;}_LLB:;}}goto _TL209;_TL208: _TL209: goto _LL3;}_TL206: goto _LL3;_LL3:;}}static void Cyc_NewControlFlow_check_for_unused_unique(struct _tuple27*,void*,void*);static void Cyc_NewControlFlow_check_for_unused_unique__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){Cyc_NewControlFlow_check_for_unused_unique((struct _tuple27*)a0,a1,a2);}static const struct _CycFn Cyc_NewControlFlow_check_for_unused_unique__fn={(void(*)(void))Cyc_NewControlFlow_check_for_unused_unique__entry,(void(*)(void))Cyc_NewControlFlow_check_for_unused_unique};
# 2061
static void Cyc_NewControlFlow_check_init_params(uintptr_t loc,struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo flow){union Cyc_CfFlowInfo_FlowInfo _T0;struct _union_FlowInfo_BottomFL _T1;unsigned _T2;union Cyc_CfFlowInfo_FlowInfo _T3;struct _union_FlowInfo_ReachableFL _T4;struct Cyc_NewControlFlow_AnalEnv*_T5;struct Cyc_NewControlFlow_AnalEnv*_T6;struct Cyc_CfFlowInfo_FlowEnv*_T7;struct Cyc_Dict_Dict _T8;struct Cyc_Dict_Dict _T9;struct Cyc_List_List*_TA;void*_TB;struct Cyc_CfFlowInfo_Place*_TC;void*_TD;enum Cyc_CfFlowInfo_InitLevel _TE;int _TF;uintptr_t _T10;struct _fat_ptr _T11;struct _fat_ptr _T12;struct Cyc_List_List*_T13;intptr_t _T14;struct _tuple27 _T15;const struct _CycFn*_T16;struct _tuple27*_T17;struct _tuple27*_T18;void*_T19;struct Cyc_Dict_Dict _T1A;struct Cyc_Dict_Dict _T1B;_T0= flow;_T1= _T0.BottomFL;_T2= _T1.tag;if(_T2!=1)goto _TL20D;goto _LL0;_TL20D: _T3= flow;_T4= _T3.ReachableFL;_T1B= _T4.val;{struct Cyc_Dict_Dict d=_T1B;_T5= env;{
# 2066
struct Cyc_List_List*inits=_T5->param_roots;_TL212: if(inits!=0)goto _TL210;else{goto _TL211;}
_TL210: _T6= env;_T7= _T6->fenv;_T8= d;_T9= d;_TA= inits;_TB= _TA->hd;_TC= (struct Cyc_CfFlowInfo_Place*)_TB;_TD= Cyc_CfFlowInfo_lookup_place(_T9,_TC);_TE= Cyc_CfFlowInfo_initlevel(_T7,_T8,_TD);_TF= (int)_TE;if(_TF==1)goto _TL213;_T10= loc;_T11= 
# 2070
_tag_fat("function may not initialize all the parameters with attribute 'initializes'",sizeof(char),76U);_T12= _tag_fat(0U,sizeof(void*),0);
# 2068
Cyc_CfFlowInfo_aerr(_T10,_T11,_T12);goto _TL214;_TL213: _TL214: _T13= inits;
# 2066
inits= _T13->tl;goto _TL212;_TL211:;}_T14= Cyc_Flags_warn_lose_unique;
# 2071
if(!_T14)goto _TL215;{struct _tuple27 _T1C;
_T1C.f0= loc;_T1C.f1= env;_T1C.f2= d;_T15= _T1C;}{struct _tuple27 check_env=_T15;_T16= & Cyc_NewControlFlow_check_for_unused_unique__fn;_T17= & check_env;_T18= (struct _tuple27*)_T17;_T19= (void*)_T18;_T1A= d;
Cyc_Dict_iter_c(_T16,_T19,_T1A);}goto _TL216;_TL215: _TL216: goto _LL0;}_LL0:;}
# 2083
static struct _tuple1 Cyc_NewControlFlow_get_unconsume_pat_vars(struct Cyc_NewControlFlow_AnalEnv*env,struct Cyc_List_List*vds){struct Cyc_List_List*_T0;void*_T1;struct Cyc_NewControlFlow_AnalEnv*_T2;struct Cyc_List_List*_T3;struct Cyc_Absyn_Exp*_T4;void*_T5;void*_T6;intptr_t _T7;intptr_t _T8;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T9;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_TA;struct Cyc_Absyn_Vardecl**_TB;struct Cyc_CfFlowInfo_Place*_TC;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_TD;struct Cyc_CfFlowInfo_Place*_TE;struct Cyc_List_List*_TF;struct Cyc_List_List*_T10;struct Cyc_List_List*_T11;struct _tuple1 _T12;
# 2085
struct Cyc_List_List*roots=0;
struct Cyc_List_List*es=0;{
# 2088
struct Cyc_List_List*x=vds;_TL21A: if(x!=0)goto _TL218;else{goto _TL219;}
_TL218: _T0= x;_T1= _T0->hd;{struct _tuple24*_T13=(struct _tuple24*)_T1;struct Cyc_Absyn_Exp*_T14;struct Cyc_Absyn_Vardecl**_T15;{struct _tuple24 _T16=*_T13;_T15= _T16.f0;_T14= _T16.f1;}{struct Cyc_Absyn_Vardecl**vopt=_T15;struct Cyc_Absyn_Exp*eopt=_T14;
if(vopt==0)goto _TL21B;if(eopt==0)goto _TL21B;_T2= env;_T3= _T2->aquals_bounds;_T4= eopt;_T5= _T4->topt;_T6= 
_check_null(_T5);_T7= (intptr_t)0;_T8= Cyc_Tcutil_is_noalias_pointer(_T3,_T6,_T7);
# 2090
if(!_T8)goto _TL21B;{
# 2092
struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*root;root= _cycalloc(sizeof(struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct));_T9= root;_T9->tag= 0;_TA= root;_TB= vopt;_TA->f1= *_TB;{
struct Cyc_CfFlowInfo_Place*rp;rp= _cycalloc(sizeof(struct Cyc_CfFlowInfo_Place));_TC= rp;_TD= root;_TC->root= (void*)_TD;_TE= rp;_TE->path= 0;{struct Cyc_List_List*_T16=_cycalloc(sizeof(struct Cyc_List_List));
_T16->hd= rp;_T16->tl= roots;_TF= (struct Cyc_List_List*)_T16;}roots= _TF;{struct Cyc_List_List*_T16=_cycalloc(sizeof(struct Cyc_List_List));
_T16->hd= eopt;_T16->tl= es;_T10= (struct Cyc_List_List*)_T16;}es= _T10;}}goto _TL21C;_TL21B: _TL21C:;}}_T11= x;
# 2088
x= _T11->tl;goto _TL21A;_TL219:;}{struct _tuple1 _T13;
# 2098
_T13.f0= roots;_T13.f1= es;_T12= _T13;}return _T12;}struct _tuple28{intptr_t f0;void*f1;};
# 2104
static struct _tuple28 Cyc_NewControlFlow_noconsume_place_ok(struct Cyc_NewControlFlow_AnalEnv*env,struct Cyc_CfFlowInfo_Place*place,intptr_t do_unconsume,struct Cyc_Absyn_Vardecl*vd,union Cyc_CfFlowInfo_FlowInfo flow,uintptr_t loc){union Cyc_CfFlowInfo_FlowInfo _T0;struct _union_FlowInfo_BottomFL _T1;unsigned _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;union Cyc_CfFlowInfo_FlowInfo _T5;struct _union_FlowInfo_ReachableFL _T6;uintptr_t _T7;void*_T8;int*_T9;int _TA;void*_TB;void*_TC;struct Cyc_NewControlFlow_AnalEnv*_TD;struct Cyc_List_List*_TE;struct Cyc_Absyn_Vardecl*_TF;void*_T10;intptr_t _T11;struct Cyc_Absyn_Exp*_T12;int _T13;void*_T14;intptr_t*_T15;intptr_t _T16;intptr_t _T17;struct Cyc_String_pa_PrintArg_struct _T18;struct Cyc_Absyn_Vardecl*_T19;struct _tuple2*_T1A;uintptr_t _T1B;struct _fat_ptr _T1C;struct _fat_ptr _T1D;struct Cyc_NewControlFlow_AnalEnv*_T1E;struct Cyc_CfFlowInfo_FlowEnv*_T1F;struct Cyc_Dict_Dict _T20;void*_T21;enum Cyc_CfFlowInfo_InitLevel _T22;int _T23;intptr_t _T24;struct Cyc_String_pa_PrintArg_struct _T25;struct Cyc_Absyn_Vardecl*_T26;struct _tuple2*_T27;uintptr_t _T28;struct _fat_ptr _T29;struct _fat_ptr _T2A;struct Cyc_NewControlFlow_AnalEnv*_T2B;struct Cyc_List_List*_T2C;struct Cyc_Absyn_Vardecl*_T2D;void*_T2E;intptr_t _T2F;intptr_t _T30;struct Cyc_String_pa_PrintArg_struct _T31;struct Cyc_Absyn_Vardecl*_T32;struct _tuple2*_T33;uintptr_t _T34;struct _fat_ptr _T35;struct _fat_ptr _T36;struct _tuple28 _T37;struct Cyc_Dict_Dict _T38;_T0= flow;_T1= _T0.BottomFL;_T2= _T1.tag;if(_T2!=1)goto _TL21D;_T3= 
# 2108
_tag_fat("noconsume_place_ok: flow became Bottom!",sizeof(char),40U);_T4= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T3,_T4);goto _TL21E;_TL21D: _T5= flow;_T6= _T5.ReachableFL;_T38= _T6.val;{struct Cyc_Dict_Dict d=_T38;_T7= (uintptr_t)0U;{
# 2115
struct Cyc_Absyn_Exp*bogus_exp=Cyc_Absyn_uint_exp(1U,_T7);
intptr_t bogus_bool=(intptr_t)0;
int bogus_int=1;
void*curr_rval=Cyc_CfFlowInfo_lookup_place(d,place);
void*rval=curr_rval;
# 2127
intptr_t varok=(intptr_t)0;{void*_T39;struct Cyc_Absyn_Vardecl*_T3A;_T8= curr_rval;_T9= (int*)_T8;_TA= *_T9;if(_TA!=8)goto _TL21F;_TB= curr_rval;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T3B=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_TB;_T3A= _T3B->f1;_TC= _T3B->f2;_T39= (void*)_TC;}{struct Cyc_Absyn_Vardecl*n=_T3A;void*r=_T39;
# 2130
if(vd!=n)goto _TL221;
rval= r;_TD= env;_TE= _TD->aquals_bounds;_TF= vd;_T10= _TF->type;_T11= 
# 2133
Cyc_Tcutil_is_noalias_pointer_or_aggr(_TE,_T10);if(!_T11)goto _TL223;_T12= bogus_exp;_T13= bogus_int;_T14= rval;_T15= & bogus_bool;_T16= 
# 2135
Cyc_CfFlowInfo_is_unique_consumed(_T12,_T13,_T14,_T15);if(!_T16)goto _TL225;_T17= do_unconsume;
if(_T17)goto _TL227;else{goto _TL229;}
_TL229:{struct Cyc_String_pa_PrintArg_struct _T3B;_T3B.tag= 0;_T19= vd;_T1A= _T19->name;
# 2140
({__typeof__(Cyc_Absynpp_qvar2string(_T1A))_T3C=Cyc_Absynpp_qvar2string(_T1A);_T3B.f1= _T3C;});_T18= _T3B;}{struct Cyc_String_pa_PrintArg_struct _T3B=_T18;void*_T3C[1];_T3C[0]= & _T3B;_T1B= loc;_T1C= 
# 2139
_tag_fat("function consumes parameter %s which is does not have the 'consume' attribute",sizeof(char),78U);_T1D= _tag_fat(_T3C,sizeof(void*),1);Cyc_CfFlowInfo_aerr(_T1B,_T1C,_T1D);}goto _TL228;_TL227: _TL228: goto _TL226;
# 2143
_TL225: _T1E= env;_T1F= _T1E->fenv;_T20= d;_T21= rval;_T22= Cyc_CfFlowInfo_initlevel(_T1F,_T20,_T21);_T23= (int)_T22;if(_T23==1)goto _TL22A;_T24= do_unconsume;if(_T24)goto _TL22A;else{goto _TL22C;}
_TL22C:{struct Cyc_String_pa_PrintArg_struct _T3B;_T3B.tag= 0;_T26= vd;_T27= _T26->name;
# 2147
({__typeof__(Cyc_Absynpp_qvar2string(_T27))_T3C=Cyc_Absynpp_qvar2string(_T27);_T3B.f1= _T3C;});_T25= _T3B;}{struct Cyc_String_pa_PrintArg_struct _T3B=_T25;void*_T3C[1];_T3C[0]= & _T3B;_T28= loc;_T29= 
# 2146
_tag_fat("function consumes value pointed to by parameter %s, which does not have the 'consume' attribute",sizeof(char),96U);_T2A= _tag_fat(_T3C,sizeof(void*),1);Cyc_CfFlowInfo_aerr(_T28,_T29,_T2A);}goto _TL22B;
# 2150
_TL22A: varok= (intptr_t)1;_TL22B: _TL226: goto _TL224;
# 2154
_TL223: varok= (intptr_t)1;_TL224: goto _TL222;
# 2158
_TL221: goto _LL9;_TL222: goto _LL5;}_TL21F: _LL9: _T2B= env;_T2C= _T2B->aquals_bounds;_T2D= vd;_T2E= _T2D->type;_T2F= 
# 2162
Cyc_Tcutil_is_noalias_pointer_or_aggr(_T2C,_T2E);if(_T2F)goto _TL22D;else{goto _TL22F;}
_TL22F: varok= (intptr_t)1;goto _TL22E;
_TL22D: _T30= do_unconsume;if(_T30)goto _TL230;else{goto _TL232;}
_TL232:{struct Cyc_String_pa_PrintArg_struct _T3B;_T3B.tag= 0;_T32= vd;_T33= _T32->name;
# 2168
({__typeof__(Cyc_Absynpp_qvar2string(_T33))_T3C=Cyc_Absynpp_qvar2string(_T33);_T3B.f1= _T3C;});_T31= _T3B;}{struct Cyc_String_pa_PrintArg_struct _T3B=_T31;void*_T3C[1];_T3C[0]= & _T3B;_T34= loc;_T35= 
# 2167
_tag_fat("function parameter %s without 'consume' attribute no longer set to its original value",sizeof(char),86U);_T36= _tag_fat(_T3C,sizeof(void*),1);Cyc_CfFlowInfo_aerr(_T34,_T35,_T36);}goto _TL231;_TL230: _TL231: _TL22E: goto _LL5;_LL5:;}{struct _tuple28 _T39;
# 2175
_T39.f0= varok;_T39.f1= rval;_T37= _T39;}return _T37;}}_TL21E:;}
# 2181
static struct Cyc_Absyn_Vardecl*Cyc_NewControlFlow_get_vd_from_place(struct Cyc_CfFlowInfo_Place*p){struct Cyc_CfFlowInfo_Place*_T0;struct _fat_ptr _T1;struct _fat_ptr _T2;void*_T3;int*_T4;int _T5;void*_T6;struct Cyc_Absyn_Vardecl*_T7;struct _fat_ptr _T8;struct _fat_ptr _T9;struct Cyc_List_List*_TA;void*_TB;_T0= p;{struct Cyc_CfFlowInfo_Place _TC=*_T0;_TB= _TC.root;_TA= _TC.path;}{void*root=_TB;struct Cyc_List_List*fs=_TA;
# 2184
if(fs==0)goto _TL233;_T1= 
_tag_fat("unconsume_params: param to unconsume is non-variable",sizeof(char),53U);_T2= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T1,_T2);goto _TL234;_TL233: _TL234: {
struct Cyc_Absyn_Vardecl*vd;struct Cyc_Absyn_Vardecl*_TC;_T3= root;_T4= (int*)_T3;_T5= *_T4;if(_T5!=0)goto _TL235;_T6= root;{struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_TD=(struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*)_T6;_TC= _TD->f1;}{struct Cyc_Absyn_Vardecl*vd=_TC;_T7= vd;
# 2189
return _T7;}_TL235: _T8= 
# 2191
_tag_fat("unconsume_params: root is not a varroot",sizeof(char),40U);_T9= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T8,_T9);;}}}
# 2203
static union Cyc_CfFlowInfo_FlowInfo Cyc_NewControlFlow_unconsume_exp(struct Cyc_NewControlFlow_AnalEnv*env,struct Cyc_Absyn_Exp*unconsume_exp,struct Cyc_Absyn_Vardecl*vd,intptr_t varok,void*ropt,union Cyc_CfFlowInfo_FlowInfo flow,uintptr_t loc){union Cyc_CfFlowInfo_FlowInfo _T0;struct _union_FlowInfo_BottomFL _T1;unsigned _T2;union Cyc_CfFlowInfo_FlowInfo _T3;union Cyc_CfFlowInfo_FlowInfo _T4;struct _union_FlowInfo_ReachableFL _T5;struct Cyc_NewControlFlow_AnalEnv*_T6;union Cyc_CfFlowInfo_FlowInfo _T7;intptr_t _T8;intptr_t _T9;struct Cyc_Absyn_Exp*_TA;union Cyc_CfFlowInfo_AbsLVal _TB;struct _union_AbsLVal_PlaceL _TC;unsigned _TD;union Cyc_CfFlowInfo_AbsLVal _TE;struct _union_AbsLVal_PlaceL _TF;void*_T10;int*_T11;int _T12;void*_T13;void*_T14;intptr_t _T15;struct Cyc_NewControlFlow_AnalEnv*_T16;struct Cyc_CfFlowInfo_FlowEnv*_T17;void*_T18;struct Cyc_NewControlFlow_AnalEnv*_T19;struct Cyc_CfFlowInfo_FlowEnv*_T1A;struct _tuple14 _T1B;struct _tuple14 _T1C;union Cyc_CfFlowInfo_FlowInfo _T1D;struct _union_FlowInfo_ReachableFL _T1E;unsigned _T1F;union Cyc_CfFlowInfo_FlowInfo _T20;struct _union_FlowInfo_ReachableFL _T21;struct Cyc_NewControlFlow_AnalEnv*_T22;struct Cyc_CfFlowInfo_FlowEnv*_T23;uintptr_t _T24;struct Cyc_Dict_Dict _T25;struct Cyc_CfFlowInfo_Place*_T26;void*_T27;struct Cyc_Dict_Dict _T28;struct _fat_ptr _T29;struct _fat_ptr _T2A;struct Cyc_NewControlFlow_AnalEnv*_T2B;struct Cyc_List_List*_T2C;struct Cyc_Absyn_Vardecl*_T2D;void*_T2E;intptr_t _T2F;struct Cyc_String_pa_PrintArg_struct _T30;uintptr_t _T31;struct _fat_ptr _T32;struct _fat_ptr _T33;union Cyc_CfFlowInfo_FlowInfo _T34;{struct Cyc_Dict_Dict _T35;_T0= flow;_T1= _T0.BottomFL;_T2= _T1.tag;if(_T2!=1)goto _TL237;_T3= flow;
# 2207
return _T3;_TL237: _T4= flow;_T5= _T4.ReachableFL;_T35= _T5.val;{struct Cyc_Dict_Dict d=_T35;_T6= env;_T7= flow;_T8= (intptr_t)0;_T9= (intptr_t)1;_TA= unconsume_exp;{
# 2213
struct _tuple18 _T36=Cyc_NewControlFlow_anal_Lexp(_T6,_T7,_T8,_T9,_TA);union Cyc_CfFlowInfo_AbsLVal _T37;union Cyc_CfFlowInfo_FlowInfo _T38;_T38= _T36.f0;_T37= _T36.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T38;union Cyc_CfFlowInfo_AbsLVal lval=_T37;{struct Cyc_CfFlowInfo_Place*_T39;_TB= lval;_TC= _TB.PlaceL;_TD= _TC.tag;if(_TD!=1)goto _TL239;_TE= lval;_TF= _TE.PlaceL;_T39= _TF.val;{struct Cyc_CfFlowInfo_Place*p=_T39;
# 2220
void*old_rval=Cyc_CfFlowInfo_lookup_place(d,p);{void*_T3A;struct Cyc_Absyn_Vardecl*_T3B;_T10= old_rval;_T11= (int*)_T10;_T12= *_T11;if(_T12!=8)goto _TL23B;_T13= old_rval;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T3C=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T13;_T3B= _T3C->f1;_T14= _T3C->f2;_T3A= (void*)_T14;}{struct Cyc_Absyn_Vardecl*old_vd=_T3B;void*r=_T3A;
# 2226
void*new_rval;
if(old_vd!=vd)goto _TL23D;_T15= varok;
# 2230
if(!_T15)goto _TL23F;_T16= env;_T17= _T16->fenv;_T18= r;
# 2232
old_rval= Cyc_CfFlowInfo_make_unique_unconsumed(_T17,_T18);
# 2237
if(ropt==0)goto _TL241;_T19= env;_T1A= _T19->fenv;{struct _tuple14 _T3C;
# 2244
_T3C.f0= f;_T3C.f1= old_rval;_T1B= _T3C;}{struct _tuple14 _T3C;_T3C.f0= f;_T3C.f1= ropt;_T1C= _T3C;}{
# 2243
struct _tuple14 _T3C=
Cyc_CfFlowInfo_join_flow_and_rval(_T1A,_T1B,_T1C);void*_T3D;union Cyc_CfFlowInfo_FlowInfo _T3E;_T3E= _T3C.f0;_T3D= _T3C.f1;{union Cyc_CfFlowInfo_FlowInfo f2=_T3E;void*new_rval2=_T3D;
f= f2;
new_rval= new_rval2;}}goto _TL242;
# 2251
_TL241: new_rval= old_rval;_TL242: goto _TL240;
# 2254
_TL23F: new_rval= r;_TL240:{struct Cyc_Dict_Dict _T3C;_T1D= f;_T1E= _T1D.ReachableFL;_T1F= _T1E.tag;if(_T1F!=2)goto _TL243;_T20= f;_T21= _T20.ReachableFL;_T3C= _T21.val;{struct Cyc_Dict_Dict d2=_T3C;_T22= env;_T23= _T22->fenv;_T24= loc;_T25= d2;_T26= p;_T27= new_rval;_T28= 
# 2258
Cyc_CfFlowInfo_assign_place(_T23,_T24,_T25,_T26,_T27);flow= Cyc_CfFlowInfo_ReachableFL(_T28);goto _LL15;}_TL243: _T29= 
# 2264
_tag_fat("unconsume_params: joined flow became bot!",sizeof(char),42U);_T2A= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T29,_T2A);_LL15:;}goto _LLD;
# 2268
_TL23D: goto _LL11;goto _LLD;}_TL23B: _LL11:
# 2275
 if(ropt==0)goto _TL245;_T2B= env;_T2C= _T2B->aquals_bounds;_T2D= vd;_T2E= _T2D->type;_T2F= 
Cyc_Tcutil_is_noalias_pointer_or_aggr(_T2C,_T2E);
# 2275
if(_T2F)goto _TL245;else{goto _TL247;}
# 2277
_TL247:{struct Cyc_String_pa_PrintArg_struct _T3C;_T3C.tag= 0;({__typeof__(Cyc_Absynpp_exp2string(unconsume_exp))_T3D=Cyc_Absynpp_exp2string(unconsume_exp);_T3C.f1= _T3D;});_T30= _T3C;}{struct Cyc_String_pa_PrintArg_struct _T3C=_T30;void*_T3D[1];_T3D[0]= & _T3C;_T31= loc;_T32= _tag_fat("aliased expression %s was overwritten",sizeof(char),38U);_T33= _tag_fat(_T3D,sizeof(void*),1);Cyc_CfFlowInfo_aerr(_T31,_T32,_T33);}goto _TL246;_TL245: _TL246: goto _LLD;_LLD:;}goto _LL8;}_TL239: goto _LL8;_LL8:;}goto _LL0;}}}_LL0:;}_T34= flow;
# 2312 "cyclone/library/compiler/new_control_flow.cyc"
return _T34;}
# 2325
static union Cyc_CfFlowInfo_FlowInfo Cyc_NewControlFlow_unconsume_params(struct Cyc_NewControlFlow_AnalEnv*env,struct Cyc_List_List*consumed_vals,struct Cyc_List_List*unconsume_exps,intptr_t is_region_open,union Cyc_CfFlowInfo_FlowInfo flow,uintptr_t loc){union Cyc_CfFlowInfo_FlowInfo _T0;struct _union_FlowInfo_BottomFL _T1;unsigned _T2;union Cyc_CfFlowInfo_FlowInfo _T3;struct Cyc_List_List*_T4;void*_T5;struct Cyc_CfFlowInfo_Place*_T6;struct _tuple28 _T7;intptr_t _T8;struct _tuple28 _T9;struct Cyc_NewControlFlow_AnalEnv*_TA;struct Cyc_List_List*_TB;void*_TC;struct Cyc_CfFlowInfo_Place*_TD;int _TE;intptr_t _TF;struct Cyc_Absyn_Vardecl*_T10;union Cyc_CfFlowInfo_FlowInfo _T11;uintptr_t _T12;int _T13;struct Cyc_NewControlFlow_AnalEnv*_T14;struct Cyc_List_List*_T15;void*_T16;struct Cyc_Absyn_Exp*_T17;struct Cyc_Absyn_Vardecl*_T18;intptr_t _T19;void*_T1A;union Cyc_CfFlowInfo_FlowInfo _T1B;uintptr_t _T1C;struct Cyc_List_List*_T1D;struct Cyc_List_List*_T1E;union Cyc_CfFlowInfo_FlowInfo _T1F;_T0= flow;_T1= _T0.BottomFL;_T2= _T1.tag;if(_T2!=1)goto _TL248;_T3= flow;
# 2330
return _T3;_TL248: goto _LL0;_LL0: {
# 2334
int do_unconsume=unconsume_exps!=0;
struct Cyc_List_List*_T20=Cyc_List_rev(consumed_vals);struct Cyc_List_List*consumed_vals=_T20;
struct Cyc_List_List*_T21=Cyc_List_rev(unconsume_exps);struct Cyc_List_List*unconsume_exps=_T21;{
struct Cyc_List_List*params=consumed_vals;_TL24D: if(params!=0)goto _TL24B;else{goto _TL24C;}
# 2341
_TL24B: _T4= params;_T5= _T4->hd;_T6= (struct Cyc_CfFlowInfo_Place*)_T5;{struct Cyc_Absyn_Vardecl*vd=Cyc_NewControlFlow_get_vd_from_place(_T6);_T8= is_region_open;
if(!_T8)goto _TL24E;{struct _tuple28 _T22;
_T22.f0= (intptr_t)1;_T22.f1= 0;_T9= _T22;}_T7= _T9;goto _TL24F;_TL24E: _TA= env;_TB= params;_TC= _TB->hd;_TD= (struct Cyc_CfFlowInfo_Place*)_TC;_TE= do_unconsume;_TF= (intptr_t)_TE;_T10= vd;_T11= flow;_T12= loc;_T7= 
Cyc_NewControlFlow_noconsume_place_ok(_TA,_TD,_TF,_T10,_T11,_T12);_TL24F: {
# 2342
struct _tuple28 _T22=_T7;void*_T23;intptr_t _T24;_T24= _T22.f0;_T23= _T22.f1;{intptr_t varok=_T24;void*rval=_T23;_T13= do_unconsume;
# 2348
if(!_T13)goto _TL250;_T14= env;_T15= unconsume_exps;_T16= _T15->hd;_T17= (struct Cyc_Absyn_Exp*)_T16;_T18= vd;_T19= varok;_T1A= rval;_T1B= flow;_T1C= loc;
flow= Cyc_NewControlFlow_unconsume_exp(_T14,_T17,_T18,_T19,_T1A,_T1B,_T1C);goto _TL251;_TL250: _TL251:;}}}_T1D= params;
# 2338
params= _T1D->tl;if(unconsume_exps==0)goto _TL252;_T1E= unconsume_exps;unconsume_exps= _T1E->tl;goto _TL253;_TL252: _TL253: goto _TL24D;_TL24C:;}
# 2351
Cyc_NewControlFlow_update_tryflow(env,flow);_T1F= flow;
return _T1F;}}struct _tuple29{intptr_t f0;struct Cyc_Absyn_Stmt*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;};
# 2355
static union Cyc_CfFlowInfo_FlowInfo Cyc_NewControlFlow_anal_scs(struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo inflow,struct Cyc_List_List*scs,uintptr_t exp_loc){struct Cyc_NewControlFlow_AnalEnv*_T0;struct Cyc_List_List*_T1;void*_T2;struct Cyc_NewControlFlow_AnalEnv*_T3;struct Cyc_Core_Opt*_T4;void*_T5;struct Cyc_List_List*_T6;struct Cyc_NewControlFlow_AnalEnv*_T7;struct Cyc_CfFlowInfo_FlowEnv*_T8;struct Cyc_NewControlFlow_AnalEnv*_T9;union Cyc_CfFlowInfo_FlowInfo _TA;struct Cyc_Core_Opt*_TB;void*_TC;struct Cyc_List_List*_TD;int _TE;intptr_t _TF;uintptr_t _T10;uintptr_t _T11;intptr_t _T12;struct Cyc_NewControlFlow_AnalEnv*_T13;intptr_t _T14;struct Cyc_NewControlFlow_AnalEnv*_T15;struct Cyc_List_List*_T16;struct _tuple29*_T17;struct Cyc_NewControlFlow_AnalEnv*_T18;union Cyc_CfFlowInfo_FlowInfo _T19;struct _union_FlowInfo_BottomFL _T1A;unsigned _T1B;struct Cyc_NewControlFlow_AnalEnv*_T1C;struct Cyc_List_List*_T1D;struct Cyc_List_List*_T1E;intptr_t _T1F;union Cyc_CfFlowInfo_FlowInfo _T20;uintptr_t _T21;struct Cyc_List_List*_T22;struct Cyc_List_List*_T23;union Cyc_CfFlowInfo_FlowInfo _T24;struct Cyc_List_List*_T25;struct Cyc_List_List*_T26;void*_T27;struct Cyc_Absyn_Switch_clause*_T28;struct Cyc_Core_Opt*_T29;void*_T2A;struct Cyc_List_List*_T2B;struct Cyc_Absyn_Stmt*_T2C;uintptr_t _T2D;struct _fat_ptr _T2E;struct _fat_ptr _T2F;struct Cyc_Absyn_Stmt*_T30;uintptr_t _T31;struct _fat_ptr _T32;struct _fat_ptr _T33;struct Cyc_NewControlFlow_AnalEnv*_T34;struct Cyc_List_List*_T35;struct Cyc_List_List*_T36;void*_T37;struct Cyc_Absyn_Switch_clause*_T38;struct Cyc_Absyn_Stmt*_T39;union Cyc_CfFlowInfo_FlowInfo _T3A;struct Cyc_List_List*_T3B;union Cyc_CfFlowInfo_FlowInfo _T3C;_T0= env;{
# 2357
struct Cyc_CfFlowInfo_FlowEnv*fenv=_T0->fenv;
# 2359
_TL257: if(scs!=0)goto _TL255;else{goto _TL256;}
_TL255: _T1= scs;_T2= _T1->hd;{struct Cyc_Absyn_Switch_clause*_T3D=(struct Cyc_Absyn_Switch_clause*)_T2;uintptr_t _T3E;struct Cyc_Absyn_Stmt*_T3F;struct Cyc_Absyn_Exp*_T40;struct Cyc_Core_Opt*_T41;{struct Cyc_Absyn_Switch_clause _T42=*_T3D;_T41= _T42.pat_vars;_T40= _T42.where_clause;_T3F= _T42.body;_T3E= _T42.loc;}{struct Cyc_Core_Opt*vds_opt=_T41;struct Cyc_Absyn_Exp*where_opt=_T40;struct Cyc_Absyn_Stmt*body=_T3F;uintptr_t loc=_T3E;_T3= env;_T4= 
_check_null(vds_opt);_T5= _T4->v;_T6= (struct Cyc_List_List*)_T5;{struct _tuple1 _T42=Cyc_NewControlFlow_get_unconsume_pat_vars(_T3,_T6);struct Cyc_List_List*_T43;struct Cyc_List_List*_T44;_T44= _T42.f0;_T43= _T42.f1;{struct Cyc_List_List*roots=_T44;struct Cyc_List_List*es=_T43;_T7= env;_T8= _T7->fenv;_T9= env;_TA= inflow;_TB= vds_opt;_TC= _TB->v;_TD= (struct Cyc_List_List*)_TC;_TE= roots!=0;_TF= (intptr_t)_TE;_T10= loc;_T11= exp_loc;_T12= (intptr_t)0;{
union Cyc_CfFlowInfo_FlowInfo clause_inflow=
Cyc_NewControlFlow_initialize_pat_vars(_T8,_T9,_TA,_TD,_TF,_T10,_T11,_T12);
union Cyc_CfFlowInfo_FlowInfo clause_outflow;_T13= env;{
struct Cyc_List_List*old_unique_pat_vars=_T13->unique_pat_vars;_T14= 
# 2367
Cyc_Tcpat_has_vars(vds_opt);if(!_T14)goto _TL258;_T15= env;{struct Cyc_List_List*_T45=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple29*_T46=_cycalloc(sizeof(struct _tuple29));
_T46->f0= (intptr_t)0;_T46->f1= body;_T46->f2= roots;_T46->f3= es;_T17= (struct _tuple29*)_T46;}_T45->hd= _T17;_T45->tl= old_unique_pat_vars;_T16= (struct Cyc_List_List*)_T45;}_T15->unique_pat_vars= _T16;goto _TL259;_TL258: _TL259:
 if(where_opt==0)goto _TL25A;{
struct Cyc_Absyn_Exp*wexp=where_opt;
struct _tuple19 _T45=Cyc_NewControlFlow_anal_test(env,clause_inflow,wexp);union Cyc_CfFlowInfo_FlowInfo _T46;union Cyc_CfFlowInfo_FlowInfo _T47;_T47= _T45.f0;_T46= _T45.f1;{union Cyc_CfFlowInfo_FlowInfo ft=_T47;union Cyc_CfFlowInfo_FlowInfo ff=_T46;
inflow= ff;
clause_outflow= Cyc_NewControlFlow_anal_stmt(env,ft,body,0);}}goto _TL25B;
# 2375
_TL25A: clause_outflow= Cyc_NewControlFlow_anal_stmt(env,clause_inflow,body,0);_TL25B: _T18= env;
_T18->unique_pat_vars= old_unique_pat_vars;_T19= clause_outflow;_T1A= _T19.BottomFL;_T1B= _T1A.tag;if(_T1B!=1)goto _TL25C;goto _LL9;_TL25C: _T1C= env;_T1D= roots;_T1E= es;_T1F= (intptr_t)0;_T20= clause_outflow;_T21= loc;
# 2382
clause_outflow= Cyc_NewControlFlow_unconsume_params(_T1C,_T1D,_T1E,_T1F,_T20,_T21);_T22= scs;_T23= _T22->tl;
# 2384
if(_T23!=0)goto _TL25E;_T24= clause_outflow;
return _T24;
# 2389
_TL25E: _T25= scs;_T26= _T25->tl;_T27= _T26->hd;_T28= (struct Cyc_Absyn_Switch_clause*)_T27;_T29= _T28->pat_vars;_T2A= _T29->v;_T2B= (struct Cyc_List_List*)_T2A;if(_T2B==0)goto _TL260;_T2C= body;_T2D= _T2C->loc;_T2E= 
_tag_fat("switch clause may implicitly fallthru",sizeof(char),38U);_T2F= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T2D,_T2E,_T2F);goto _TL261;
# 2392
_TL260: _T30= body;_T31= _T30->loc;_T32= _tag_fat("switch clause may implicitly fallthru",sizeof(char),38U);_T33= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_warn(_T31,_T32,_T33);_TL261: _T34= env;_T35= scs;_T36= _T35->tl;_T37= _T36->hd;_T38= (struct Cyc_Absyn_Switch_clause*)_T37;_T39= _T38->body;_T3A= clause_outflow;
# 2394
Cyc_NewControlFlow_update_flow(_T34,_T39,_T3A);goto _LL9;_LL9:;}}}}}}_T3B= scs;
# 2359
scs= _T3B->tl;goto _TL257;_TL256: _T3C= 
# 2399
Cyc_CfFlowInfo_BottomFL();return _T3C;}}struct _tuple30{struct Cyc_NewControlFlow_AnalEnv*f0;struct Cyc_Dict_Dict f1;uintptr_t f2;};
# 2404
static void Cyc_NewControlFlow_check_dropped_unique_vd(struct _tuple30*vdenv,struct Cyc_Absyn_Vardecl*vd){struct _tuple30*_T0;struct Cyc_NewControlFlow_AnalEnv*_T1;struct Cyc_List_List*_T2;struct Cyc_Absyn_Vardecl*_T3;void*_T4;intptr_t _T5;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct _T6;struct Cyc_Dict_Dict _T7;const struct _CycFn*_T8;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T9;void*_TA;void*_TB;void*_TC;int*_TD;unsigned _TE;void*_TF;struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*_T10;enum Cyc_CfFlowInfo_InitLevel _T11;struct Cyc_String_pa_PrintArg_struct _T12;struct Cyc_Absyn_Vardecl*_T13;struct _tuple2*_T14;uintptr_t _T15;struct _fat_ptr _T16;struct _fat_ptr _T17;uintptr_t _T18;struct Cyc_Dict_Dict _T19;struct Cyc_NewControlFlow_AnalEnv*_T1A;_T0= vdenv;{struct _tuple30 _T1B=*_T0;_T1A= _T1B.f0;_T19= _T1B.f1;_T18= _T1B.f2;}{struct Cyc_NewControlFlow_AnalEnv*env=_T1A;struct Cyc_Dict_Dict fd=_T19;uintptr_t loc=_T18;_T1= env;_T2= _T1->aquals_bounds;_T3= vd;_T4= _T3->type;_T5= 
# 2406
Cyc_Tcutil_is_noalias_pointer_or_aggr(_T2,_T4);if(!_T5)goto _TL262;{struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct _T1B;_T1B.tag= 0;
# 2408
_T1B.f1= vd;_T6= _T1B;}{struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct vdroot=_T6;_T7= fd;_T8= & Cyc_CfFlowInfo_root_cmp__fn;{struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T1B=_cycalloc(sizeof(struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct));
*_T1B= vdroot;_T9= (struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*)_T1B;}_TA= (void*)_T9;_TB= Cyc_Dict_lookup_other(_T7,_T8,_TA);{struct _tuple13 _T1B=Cyc_CfFlowInfo_unname_rval(_TB);void*_T1C;_T1C= _T1B.f0;{void*rval=_T1C;_TC= rval;_TD= (int*)_TC;_TE= *_TD;switch(_TE){case 7: goto _LLA;case 0: _LLA: goto _LLC;case 2: _TF= rval;_T10= (struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*)_TF;_T11= _T10->f1;if(_T11!=Cyc_CfFlowInfo_NoneIL)goto _TL265;_LLC: goto _LL6;_TL265: goto _LLD;default: _LLD:{struct Cyc_String_pa_PrintArg_struct _T1D;_T1D.tag= 0;_T13= vd;_T14= _T13->name;
# 2419
({__typeof__(Cyc_Absynpp_qvar2string(_T14))_T1E=Cyc_Absynpp_qvar2string(_T14);_T1D.f1= _T1E;});_T12= _T1D;}{struct Cyc_String_pa_PrintArg_struct _T1D=_T12;void*_T1E[1];_T1E[0]= & _T1D;_T15= loc;_T16= 
# 2418
_tag_fat("unique pointers may still exist after variable %s goes out of scope",sizeof(char),68U);_T17= _tag_fat(_T1E,sizeof(void*),1);Cyc_Warn_warn(_T15,_T16,_T17);}goto _LL6;}_LL6:;}}}goto _TL263;_TL262: _TL263:;}}static void Cyc_NewControlFlow_check_dropped_unique_vd(struct _tuple30*,struct Cyc_Absyn_Vardecl*);static void Cyc_NewControlFlow_check_dropped_unique_vd__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_NewControlFlow_check_dropped_unique_vd((struct _tuple30*)a0,(struct Cyc_Absyn_Vardecl*)a1);}static const struct _CycFn Cyc_NewControlFlow_check_dropped_unique_vd__fn={(void(*)(void))Cyc_NewControlFlow_check_dropped_unique_vd__entry,(void(*)(void))Cyc_NewControlFlow_check_dropped_unique_vd};
# 2426
static void Cyc_NewControlFlow_check_dropped_unique(struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo inflow,struct Cyc_Absyn_Decl*decl){union Cyc_CfFlowInfo_FlowInfo _T0;struct _union_FlowInfo_ReachableFL _T1;unsigned _T2;union Cyc_CfFlowInfo_FlowInfo _T3;struct _union_FlowInfo_ReachableFL _T4;struct _tuple30 _T5;struct Cyc_Absyn_Decl*_T6;struct Cyc_NewControlFlow_AnalEnv*_T7;struct Cyc_Absyn_Decl*_T8;int*_T9;unsigned _TA;struct _tuple30*_TB;struct Cyc_Absyn_Vardecl*_TC;struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_TD;struct Cyc_Core_Opt*_TE;struct Cyc_Core_Opt*_TF;void*_T10;const struct _CycFn*_T11;struct _tuple30*_T12;void*_T13;struct Cyc_List_List*_T14;{struct Cyc_Dict_Dict _T15;_T0= inflow;_T1= _T0.ReachableFL;_T2= _T1.tag;if(_T2!=2)goto _TL267;_T3= inflow;_T4= _T3.ReachableFL;_T15= _T4.val;{struct Cyc_Dict_Dict fd=_T15;{struct _tuple30 _T16;
# 2429
_T16.f0= env;_T16.f1= fd;_T6= decl;_T16.f2= _T6->loc;_T5= _T16;}{struct _tuple30 vdenv=_T5;_T7= env;{
struct Cyc_CfFlowInfo_FlowEnv*fenv=_T7->fenv;_T8= decl;{
void*_T16=_T8->r;struct Cyc_List_List*_T17;struct Cyc_Absyn_Vardecl*_T18;_T9= (int*)_T16;_TA= *_T9;switch(_TA){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T19=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T16;_T18= _T19->f1;}{struct Cyc_Absyn_Vardecl*vd=_T18;_TB= & vdenv;_TC= vd;
# 2433
Cyc_NewControlFlow_check_dropped_unique_vd(_TB,_TC);goto _LL5;}case 2: _TD= (struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*)_T16;_TE= _TD->f2;if(_TE==0)goto _TL26A;{struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_T19=(struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*)_T16;_TF= _T19->f2;{struct Cyc_Core_Opt _T1A=*_TF;_T10= _T1A.v;_T17= (struct Cyc_List_List*)_T10;}}{struct Cyc_List_List*vds=_T17;
# 2436
struct _tuple1 _T19=Cyc_List_split(vds);struct Cyc_List_List*_T1A;_T1A= _T19.f0;{struct Cyc_List_List*vs=_T1A;
struct Cyc_List_List*_T1B=Cyc_Tcutil_filter_nulls(vs);{struct Cyc_List_List*vs=_T1B;_T17= vs;goto _LLB;}}}_TL26A: goto _LLC;case 3:{struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*_T19=(struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*)_T16;_T17= _T19->f1;}_LLB: {struct Cyc_List_List*vds=_T17;_T11= & Cyc_NewControlFlow_check_dropped_unique_vd__fn;_T12= & vdenv;_T13= (void*)_T12;_T14= vds;
# 2440
Cyc_List_iter_c(_T11,_T13,_T14);goto _LL5;}default: _LLC: goto _LL5;}_LL5:;}goto _LL0;}}}_TL267: goto _LL0;_LL0:;}
# 2449
return;}
# 2455
static union Cyc_CfFlowInfo_FlowInfo Cyc_NewControlFlow_unconsume_pat_vars(struct Cyc_NewControlFlow_AnalEnv*env,struct Cyc_Absyn_Stmt*src,union Cyc_CfFlowInfo_FlowInfo inflow,struct Cyc_Absyn_Stmt*dest){struct Cyc_NewControlFlow_AnalEnv*_T0;struct Cyc_Hashtable_Table*_T1;struct Cyc_Absyn_Stmt*_T2;void*_T3;void*_T4;long _T5;intptr_t _T6;struct Cyc_NewControlFlow_AnalEnv*_T7;struct Cyc_List_List*_T8;void*_T9;struct Cyc_NewControlFlow_AnalEnv*_TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;intptr_t _TD;union Cyc_CfFlowInfo_FlowInfo _TE;struct Cyc_Absyn_Stmt*_TF;uintptr_t _T10;struct Cyc_List_List*_T11;union Cyc_CfFlowInfo_FlowInfo _T12;_T0= env;_T1= _T0->pat_pop_table;_T2= src;_T3= (void*)_T2;_T4= Cyc_Hashtable_lookup(_T1,_T3);_T5= (long)_T4;_T6= (intptr_t)_T5;{
int num_pop=(int)_T6;_T7= env;{
# 2458
struct Cyc_List_List*x=_T7->unique_pat_vars;_TL26F: if(num_pop > 0)goto _TL26D;else{goto _TL26E;}
_TL26D: _T8= _check_null(x);_T9= _T8->hd;{struct _tuple29*_T13=(struct _tuple29*)_T9;struct Cyc_List_List*_T14;struct Cyc_List_List*_T15;struct Cyc_Absyn_Stmt*_T16;intptr_t _T17;{struct _tuple29 _T18=*_T13;_T17= _T18.f0;_T16= _T18.f1;_T15= _T18.f2;_T14= _T18.f3;}{intptr_t is_open=_T17;struct Cyc_Absyn_Stmt*pat_stmt=_T16;struct Cyc_List_List*roots=_T15;struct Cyc_List_List*es=_T14;_TA= env;_TB= roots;_TC= es;_TD= is_open;_TE= inflow;_TF= dest;_T10= _TF->loc;
inflow= Cyc_NewControlFlow_unconsume_params(_TA,_TB,_TC,_TD,_TE,_T10);}}_T11= x;
# 2458
x= _T11->tl;num_pop= num_pop + -1;goto _TL26F;_TL26E:;}_T12= inflow;
# 2462
return _T12;}}
# 2468
static union Cyc_CfFlowInfo_FlowInfo Cyc_NewControlFlow_anal_stmt(struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo inflow,struct Cyc_Absyn_Stmt*s,struct _tuple17*rval_opt){union Cyc_CfFlowInfo_FlowInfo*_T0;struct Cyc_NewControlFlow_AnalEnv*_T1;struct Cyc_Absyn_Stmt*_T2;int*_T3;unsigned _T4;union Cyc_CfFlowInfo_FlowInfo _T5;struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T6;struct Cyc_Absyn_Exp*_T7;struct Cyc_NewControlFlow_AnalEnv*_T8;intptr_t _T9;struct Cyc_Absyn_Stmt*_TA;uintptr_t _TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct Cyc_Absyn_Stmt*_TE;uintptr_t _TF;struct Cyc_NewControlFlow_AnalEnv*_T10;union Cyc_CfFlowInfo_FlowInfo _T11;struct Cyc_NewControlFlow_AnalEnv*_T12;struct Cyc_NewControlFlow_AnalEnv*_T13;struct Cyc_List_List*_T14;intptr_t _T15;union Cyc_CfFlowInfo_FlowInfo _T16;struct Cyc_Absyn_Stmt*_T17;uintptr_t _T18;union Cyc_CfFlowInfo_FlowInfo _T19;struct Cyc_NewControlFlow_AnalEnv*_T1A;intptr_t _T1B;struct Cyc_Absyn_Stmt*_T1C;uintptr_t _T1D;struct _fat_ptr _T1E;struct _fat_ptr _T1F;struct Cyc_NewControlFlow_AnalEnv*_T20;intptr_t _T21;union Cyc_CfFlowInfo_FlowInfo _T22;struct Cyc_Absyn_Exp*_T23;intptr_t _T24;struct Cyc_NewControlFlow_AnalEnv*_T25;struct Cyc_Absyn_Exp*_T26;uintptr_t _T27;union Cyc_CfFlowInfo_FlowInfo _T28;void*_T29;struct Cyc_Absyn_Stmt*_T2A;uintptr_t _T2B;struct Cyc_NewControlFlow_AnalEnv*_T2C;union Cyc_CfFlowInfo_FlowInfo _T2D;struct Cyc_NewControlFlow_AnalEnv*_T2E;struct Cyc_NewControlFlow_AnalEnv*_T2F;struct Cyc_List_List*_T30;intptr_t _T31;union Cyc_CfFlowInfo_FlowInfo _T32;struct Cyc_Absyn_Stmt*_T33;uintptr_t _T34;union Cyc_CfFlowInfo_FlowInfo _T35;struct _tuple17*_T36;struct _tuple17*_T37;void**_T38;struct Cyc_NewControlFlow_AnalEnv*_T39;intptr_t _T3A;union Cyc_CfFlowInfo_FlowInfo _T3B;struct Cyc_Absyn_Exp*_T3C;intptr_t _T3D;void**_T3E;union Cyc_CfFlowInfo_FlowInfo _T3F;struct Cyc_NewControlFlow_AnalEnv*_T40;intptr_t _T41;union Cyc_CfFlowInfo_FlowInfo _T42;struct Cyc_Absyn_Exp*_T43;intptr_t _T44;struct _tuple14 _T45;union Cyc_CfFlowInfo_FlowInfo _T46;struct Cyc_NewControlFlow_AnalEnv*_T47;union Cyc_CfFlowInfo_FlowInfo _T48;struct Cyc_Absyn_Stmt*_T49;struct _tuple17*_T4A;union Cyc_CfFlowInfo_FlowInfo _T4B;union Cyc_CfFlowInfo_FlowInfo _T4C;struct _tuple11 _T4D;struct _tuple11 _T4E;union Cyc_CfFlowInfo_FlowInfo*_T4F;union Cyc_CfFlowInfo_FlowInfo _T50;struct _tuple11 _T51;struct _tuple11 _T52;union Cyc_CfFlowInfo_FlowInfo*_T53;union Cyc_CfFlowInfo_FlowInfo _T54;struct _tuple11 _T55;struct _tuple11 _T56;struct _tuple11 _T57;struct _tuple11 _T58;struct Cyc_NewControlFlow_AnalEnv*_T59;intptr_t _T5A;union Cyc_CfFlowInfo_FlowInfo _T5B;struct Cyc_Absyn_Exp*_T5C;intptr_t _T5D;struct _tuple14 _T5E;union Cyc_CfFlowInfo_FlowInfo*_T5F;union Cyc_CfFlowInfo_FlowInfo*_T60;struct Cyc_NewControlFlow_AnalEnv*_T61;intptr_t _T62;union Cyc_CfFlowInfo_FlowInfo _T63;struct Cyc_Absyn_Exp*_T64;intptr_t _T65;struct _tuple14 _T66;union Cyc_CfFlowInfo_FlowInfo _T67;struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*_T68;struct Cyc_Absyn_Switch_clause**_T69;struct Cyc_Absyn_Switch_clause**_T6A;struct Cyc_NewControlFlow_AnalEnv*_T6B;union Cyc_CfFlowInfo_FlowInfo _T6C;struct Cyc_List_List*_T6D;intptr_t _T6E;intptr_t _T6F;struct Cyc_NewControlFlow_AnalEnv*_T70;struct Cyc_Absyn_Stmt*_T71;union Cyc_CfFlowInfo_FlowInfo _T72;struct Cyc_Absyn_Switch_clause*_T73;struct Cyc_Absyn_Stmt*_T74;struct Cyc_Absyn_Switch_clause*_T75;struct Cyc_Core_Opt*_T76;struct Cyc_Core_Opt*_T77;void*_T78;struct Cyc_List_List*_T79;struct _tuple1 _T7A;struct Cyc_List_List*_T7B;struct Cyc_CfFlowInfo_FlowEnv*_T7C;union Cyc_CfFlowInfo_FlowInfo _T7D;struct Cyc_List_List*_T7E;struct Cyc_CfFlowInfo_FlowEnv*_T7F;void*_T80;struct Cyc_Absyn_Stmt*_T81;uintptr_t _T82;intptr_t _T83;struct Cyc_Absyn_Switch_clause*_T84;struct Cyc_Core_Opt*_T85;struct Cyc_Core_Opt*_T86;void*_T87;struct Cyc_List_List*_T88;void*_T89;struct Cyc_CfFlowInfo_FlowEnv*_T8A;struct Cyc_NewControlFlow_AnalEnv*_T8B;union Cyc_CfFlowInfo_FlowInfo _T8C;struct Cyc_Absyn_Vardecl**_T8D;struct Cyc_Absyn_Vardecl*_T8E;struct Cyc_List_List*_T8F;void*_T90;struct Cyc_Absyn_Exp*_T91;struct Cyc_List_List*_T92;void*_T93;struct Cyc_Absyn_Stmt*_T94;uintptr_t _T95;struct Cyc_List_List*_T96;struct Cyc_List_List*_T97;struct Cyc_List_List*_T98;struct Cyc_NewControlFlow_AnalEnv*_T99;struct Cyc_Absyn_Switch_clause*_T9A;struct Cyc_Absyn_Stmt*_T9B;union Cyc_CfFlowInfo_FlowInfo _T9C;union Cyc_CfFlowInfo_FlowInfo _T9D;struct _fat_ptr _T9E;struct _fat_ptr _T9F;struct Cyc_NewControlFlow_AnalEnv*_TA0;struct Cyc_Hashtable_Table*_TA1;struct Cyc_Absyn_Stmt*_TA2;void*_TA3;void*_TA4;struct Cyc_Absyn_Stmt*_TA5;union Cyc_CfFlowInfo_FlowInfo _TA6;struct _union_FlowInfo_ReachableFL _TA7;unsigned _TA8;struct Cyc_NewControlFlow_AnalEnv*_TA9;void*_TAA;intptr_t _TAB;struct Cyc_NewControlFlow_AnalEnv*_TAC;void*_TAD;intptr_t _TAE;struct Cyc_NewControlFlow_AnalEnv*_TAF;void*_TB0;intptr_t _TB1;struct Cyc_Absyn_Stmt*_TB2;uintptr_t _TB3;struct _fat_ptr _TB4;struct _fat_ptr _TB5;struct Cyc_Absyn_Stmt*_TB6;uintptr_t _TB7;struct _fat_ptr _TB8;struct _fat_ptr _TB9;struct Cyc_NewControlFlow_AnalEnv*_TBA;intptr_t _TBB;struct Cyc_Absyn_Stmt*_TBC;uintptr_t _TBD;struct _fat_ptr _TBE;struct _fat_ptr _TBF;struct Cyc_Absyn_Stmt*_TC0;uintptr_t _TC1;struct Cyc_NewControlFlow_AnalEnv*_TC2;union Cyc_CfFlowInfo_FlowInfo _TC3;struct Cyc_NewControlFlow_AnalEnv*_TC4;struct Cyc_NewControlFlow_AnalEnv*_TC5;struct Cyc_List_List*_TC6;intptr_t _TC7;union Cyc_CfFlowInfo_FlowInfo _TC8;struct Cyc_Absyn_Stmt*_TC9;uintptr_t _TCA;union Cyc_CfFlowInfo_FlowInfo _TCB;struct Cyc_NewControlFlow_AnalEnv*_TCC;struct Cyc_Hashtable_Table*_TCD;struct Cyc_Absyn_Stmt*_TCE;void*_TCF;void*_TD0;struct Cyc_Absyn_Stmt*_TD1;uintptr_t _TD2;struct _fat_ptr _TD3;struct _fat_ptr _TD4;struct Cyc_NewControlFlow_AnalEnv*_TD5;struct Cyc_Absyn_Stmt*_TD6;union Cyc_CfFlowInfo_FlowInfo _TD7;struct Cyc_Absyn_Stmt*_TD8;union Cyc_CfFlowInfo_FlowInfo _TD9;void*_TDA;struct Cyc_NewControlFlow_AnalEnv*_TDB;union Cyc_CfFlowInfo_FlowInfo _TDC;struct Cyc_List_List*_TDD;struct Cyc_Absyn_Exp*_TDE;uintptr_t _TDF;union Cyc_CfFlowInfo_FlowInfo _TE0;void*_TE1;struct Cyc_NewControlFlow_AnalEnv*_TE2;struct Cyc_NewControlFlow_AnalEnv*_TE3;struct Cyc_NewControlFlow_AnalEnv*_TE4;struct Cyc_NewControlFlow_AnalEnv*_TE5;struct Cyc_NewControlFlow_AnalEnv*_TE6;struct Cyc_NewControlFlow_AnalEnv*_TE7;struct Cyc_NewControlFlow_AnalEnv*_TE8;struct Cyc_NewControlFlow_AnalEnv*_TE9;union Cyc_CfFlowInfo_FlowInfo _TEA;struct Cyc_List_List*_TEB;uintptr_t _TEC;union Cyc_CfFlowInfo_FlowInfo _TED;struct _union_FlowInfo_BottomFL _TEE;unsigned _TEF;struct Cyc_Absyn_Stmt*_TF0;uintptr_t _TF1;struct _fat_ptr _TF2;struct _fat_ptr _TF3;union Cyc_CfFlowInfo_FlowInfo _TF4;struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_TF5;struct Cyc_Absyn_Decl*_TF6;struct Cyc_Absyn_Decl*_TF7;void*_TF8;int*_TF9;unsigned _TFA;struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_TFB;struct Cyc_Absyn_Decl*_TFC;struct Cyc_Absyn_Decl*_TFD;void*_TFE;struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_TFF;struct Cyc_Core_Opt*_T100;struct Cyc_Absyn_Decl*_T101;void*_T102;struct Cyc_Core_Opt*_T103;void*_T104;struct Cyc___cycFILE*_T105;struct _fat_ptr _T106;struct _fat_ptr _T107;struct Cyc_Absyn_Pat*_T108;int*_T109;int _T10A;struct Cyc_CfFlowInfo_FlowEnv*_T10B;struct Cyc_NewControlFlow_AnalEnv*_T10C;union Cyc_CfFlowInfo_FlowInfo _T10D;struct Cyc_List_List*_T10E;int _T10F;intptr_t _T110;uintptr_t _T111;struct Cyc_Absyn_Exp*_T112;uintptr_t _T113;intptr_t _T114;struct Cyc_NewControlFlow_AnalEnv*_T115;struct Cyc_NewControlFlow_AnalEnv*_T116;struct Cyc_List_List*_T117;struct _tuple29*_T118;struct Cyc_NewControlFlow_AnalEnv*_T119;struct Cyc_NewControlFlow_AnalEnv*_T11A;struct Cyc_List_List*_T11B;struct Cyc_List_List*_T11C;intptr_t _T11D;union Cyc_CfFlowInfo_FlowInfo _T11E;uintptr_t _T11F;union Cyc_CfFlowInfo_FlowInfo _T120;struct Cyc_Absyn_Decl*_T121;void*_T122;struct Cyc_Absyn_Exp*_T123;struct Cyc_List_List _T124;struct Cyc_NewControlFlow_AnalEnv*_T125;union Cyc_CfFlowInfo_FlowInfo _T126;struct Cyc_List_List*_T127;struct Cyc_List_List*_T128;struct Cyc_NewControlFlow_AnalEnv*_T129;union Cyc_CfFlowInfo_FlowInfo _T12A;intptr_t _T12B;intptr_t _T12C;struct Cyc_Absyn_Exp*_T12D;struct Cyc_NewControlFlow_AnalEnv*_T12E;intptr_t _T12F;union Cyc_CfFlowInfo_FlowInfo _T130;struct Cyc_Absyn_Exp*_T131;intptr_t _T132;union Cyc_CfFlowInfo_FlowInfo _T133;struct _union_FlowInfo_ReachableFL _T134;unsigned _T135;union Cyc_CfFlowInfo_FlowInfo _T136;struct _union_FlowInfo_ReachableFL _T137;union Cyc_CfFlowInfo_AbsLVal _T138;struct _union_AbsLVal_PlaceL _T139;unsigned _T13A;union Cyc_CfFlowInfo_AbsLVal _T13B;struct _union_AbsLVal_PlaceL _T13C;struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T13D;struct Cyc_CfFlowInfo_FlowEnv*_T13E;struct Cyc_Absyn_Exp*_T13F;uintptr_t _T140;struct Cyc_Dict_Dict _T141;struct Cyc_CfFlowInfo_Place*_T142;void*_T143;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T144;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T145;struct Cyc_CfFlowInfo_Place*_T146;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T147;struct Cyc_CfFlowInfo_Place*_T148;struct Cyc_List_List*_T149;struct Cyc_List_List*_T14A;struct Cyc_List_List _T14B;struct Cyc_CfFlowInfo_FlowEnv*_T14C;union Cyc_CfFlowInfo_FlowInfo _T14D;struct Cyc_List_List*_T14E;struct Cyc_List_List*_T14F;struct Cyc_CfFlowInfo_FlowEnv*_T150;void*_T151;uintptr_t _T152;intptr_t _T153;struct Cyc_NewControlFlow_AnalEnv*_T154;struct Cyc_NewControlFlow_AnalEnv*_T155;struct Cyc_List_List*_T156;struct _tuple29*_T157;struct Cyc_NewControlFlow_AnalEnv*_T158;struct Cyc_NewControlFlow_AnalEnv*_T159;struct Cyc_List_List*_T15A;struct Cyc_List_List*_T15B;intptr_t _T15C;union Cyc_CfFlowInfo_FlowInfo _T15D;uintptr_t _T15E;union Cyc_CfFlowInfo_FlowInfo _T15F;struct Cyc_NewControlFlow_AnalEnv*_T160;union Cyc_CfFlowInfo_FlowInfo _T161;struct Cyc_Absyn_Stmt*_T162;struct _tuple17*_T163;intptr_t _T164;union Cyc_CfFlowInfo_FlowInfo _T165;union Cyc_CfFlowInfo_FlowInfo _T166;
union Cyc_CfFlowInfo_FlowInfo outflow;
# 2471
struct _tuple20 _T167=Cyc_NewControlFlow_pre_stmt_check(env,inflow,s);union Cyc_CfFlowInfo_FlowInfo*_T168;struct Cyc_NewControlFlow_CFStmtAnnot*_T169;_T169= _T167.f0;_T168= _T167.f1;{struct Cyc_NewControlFlow_CFStmtAnnot*annot=_T169;union Cyc_CfFlowInfo_FlowInfo*sflow=_T168;_T0= sflow;
inflow= *_T0;_T1= env;{
struct Cyc_CfFlowInfo_FlowEnv*fenv=_T1->fenv;_T2= s;{
# 2479
void*_T16A=_T2->r;struct Cyc_Absyn_Decl*_T16B;struct Cyc_Absyn_Vardecl*_T16C;uintptr_t _T16D;struct Cyc_Absyn_Pat*_T16E;struct Cyc_List_List*_T16F;struct Cyc_Absyn_Stmt*_T170;struct Cyc_Absyn_Stmt*_T171;struct Cyc_Absyn_Exp*_T172;struct Cyc_Absyn_Stmt*_T173;void*_T174;void*_T175;_T3= (int*)_T16A;_T4= *_T3;switch(_T4){case 0: _T5= inflow;
# 2481
return _T5;case 3: _T6= (struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_T16A;_T7= _T6->f1;if(_T7!=0)goto _TL271;_T8= env;_T9= _T8->noreturn;
# 2484
if(!_T9)goto _TL273;_TA= s;_TB= _TA->loc;_TC= 
_tag_fat("`noreturn' function might return",sizeof(char),33U);_TD= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_TB,_TC,_TD);goto _TL274;_TL273: _TL274: _TE= s;_TF= _TE->loc;_T10= env;_T11= inflow;
Cyc_NewControlFlow_check_init_params(_TF,_T10,_T11);_T12= env;_T13= env;_T14= _T13->noconsume_params;_T15= (intptr_t)0;_T16= inflow;_T17= s;_T18= _T17->loc;
Cyc_NewControlFlow_unconsume_params(_T12,_T14,0,_T15,_T16,_T18);_T19= 
Cyc_CfFlowInfo_BottomFL();return _T19;_TL271:{struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T176=(struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_T16A;_T175= _T176->f1;}{struct Cyc_Absyn_Exp*e=_T175;_T1A= env;_T1B= _T1A->noreturn;
# 2490
if(!_T1B)goto _TL275;_T1C= s;_T1D= _T1C->loc;_T1E= 
_tag_fat("`noreturn' function might return",sizeof(char),33U);_T1F= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T1D,_T1E,_T1F);goto _TL276;_TL275: _TL276: _T20= env;_T21= (intptr_t)1;_T22= inflow;_T23= e;_T24= (intptr_t)0;{
struct _tuple14 _T176=Cyc_NewControlFlow_anal_Rexp(_T20,_T21,_T22,_T23,_T24);void*_T177;union Cyc_CfFlowInfo_FlowInfo _T178;_T178= _T176.f0;_T177= _T176.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T178;void*r=_T177;_T25= env;_T26= e;_T27= _T26->loc;_T28= f;_T29= r;
f= Cyc_NewControlFlow_use_Rval(_T25,_T27,_T28,_T29);_T2A= s;_T2B= _T2A->loc;_T2C= env;_T2D= f;
Cyc_NewControlFlow_check_init_params(_T2B,_T2C,_T2D);_T2E= env;_T2F= env;_T30= _T2F->noconsume_params;_T31= (intptr_t)0;_T32= f;_T33= s;_T34= _T33->loc;
Cyc_NewControlFlow_unconsume_params(_T2E,_T30,0,_T31,_T32,_T34);_T35= 
Cyc_CfFlowInfo_BottomFL();return _T35;}}}case 1:{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_T176=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_T16A;_T175= _T176->f1;}{struct Cyc_Absyn_Exp*e=_T175;intptr_t _T176;void*_T177;if(rval_opt==0)goto _TL277;_T36= rval_opt;{struct _tuple17 _T178=*_T36;_T37= rval_opt;_T38= & _T37->f0;_T177= (void**)_T38;_T176= _T178.f1;}{void**rval=(void**)_T177;intptr_t copy_ctxt=_T176;_T39= env;_T3A= copy_ctxt;_T3B= inflow;_T3C= e;_T3D= (intptr_t)0;{
# 2501
struct _tuple14 _T178=Cyc_NewControlFlow_anal_Rexp(_T39,_T3A,_T3B,_T3C,_T3D);void*_T179;union Cyc_CfFlowInfo_FlowInfo _T17A;_T17A= _T178.f0;_T179= _T178.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T17A;void*r=_T179;_T3E= rval;
*_T3E= r;_T3F= f;
return _T3F;}}}_TL277: _T40= env;_T41= (intptr_t)0;_T42= inflow;_T43= e;_T44= (intptr_t)0;_T45= 
# 2505
Cyc_NewControlFlow_anal_Rexp(_T40,_T41,_T42,_T43,_T44);_T46= _T45.f0;return _T46;;}case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T176=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T16A;_T175= _T176->f1;_T174= _T176->f2;}{struct Cyc_Absyn_Stmt*s1=_T175;struct Cyc_Absyn_Stmt*s2=_T174;_T47= env;_T48= 
# 2509
Cyc_NewControlFlow_anal_stmt(env,inflow,s1,0);_T49= s2;_T4A= rval_opt;_T4B= Cyc_NewControlFlow_anal_stmt(_T47,_T48,_T49,_T4A);return _T4B;}case 4:{struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*_T176=(struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*)_T16A;_T175= _T176->f1;_T174= _T176->f2;_T173= _T176->f3;}{struct Cyc_Absyn_Exp*e=_T175;struct Cyc_Absyn_Stmt*s1=_T174;struct Cyc_Absyn_Stmt*s2=_T173;
# 2512
struct _tuple19 _T176=Cyc_NewControlFlow_anal_test(env,inflow,e);union Cyc_CfFlowInfo_FlowInfo _T177;union Cyc_CfFlowInfo_FlowInfo _T178;_T178= _T176.f0;_T177= _T176.f1;{union Cyc_CfFlowInfo_FlowInfo f1t=_T178;union Cyc_CfFlowInfo_FlowInfo f1f=_T177;
# 2519
union Cyc_CfFlowInfo_FlowInfo ff=Cyc_NewControlFlow_anal_stmt(env,f1f,s2,0);
union Cyc_CfFlowInfo_FlowInfo ft=Cyc_NewControlFlow_anal_stmt(env,f1t,s1,0);_T4C= 
Cyc_CfFlowInfo_join_flow(fenv,ft,ff);return _T4C;}}case 5:{struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*_T176=(struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*)_T16A;_T4D= _T176->f1;_T175= _T4D.f0;_T4E= _T176->f1;_T174= _T4E.f1;_T173= _T176->f2;}{struct Cyc_Absyn_Exp*e=_T175;struct Cyc_Absyn_Stmt*cont=_T174;struct Cyc_Absyn_Stmt*body=_T173;
# 2526
struct _tuple20 _T176=Cyc_NewControlFlow_pre_stmt_check(env,inflow,cont);union Cyc_CfFlowInfo_FlowInfo*_T177;_T177= _T176.f1;{union Cyc_CfFlowInfo_FlowInfo*eflow_ptr=_T177;_T4F= eflow_ptr;{
union Cyc_CfFlowInfo_FlowInfo e_inflow=*_T4F;
struct _tuple19 _T178=Cyc_NewControlFlow_anal_test(env,e_inflow,e);union Cyc_CfFlowInfo_FlowInfo _T179;union Cyc_CfFlowInfo_FlowInfo _T17A;_T17A= _T178.f0;_T179= _T178.f1;{union Cyc_CfFlowInfo_FlowInfo f1t=_T17A;union Cyc_CfFlowInfo_FlowInfo f1f=_T179;
union Cyc_CfFlowInfo_FlowInfo body_outflow=Cyc_NewControlFlow_anal_stmt(env,f1t,body,0);
Cyc_NewControlFlow_update_flow(env,cont,body_outflow);_T50= f1f;
return _T50;}}}}case 14:{struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*_T176=(struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*)_T16A;_T175= _T176->f1;_T51= _T176->f2;_T174= _T51.f0;_T52= _T176->f2;_T173= _T52.f1;}{struct Cyc_Absyn_Stmt*body=_T175;struct Cyc_Absyn_Exp*e=_T174;struct Cyc_Absyn_Stmt*cont=_T173;
# 2535
union Cyc_CfFlowInfo_FlowInfo body_outflow=Cyc_NewControlFlow_anal_stmt(env,inflow,body,0);
struct _tuple20 _T176=Cyc_NewControlFlow_pre_stmt_check(env,body_outflow,cont);union Cyc_CfFlowInfo_FlowInfo*_T177;_T177= _T176.f1;{union Cyc_CfFlowInfo_FlowInfo*eflow_ptr=_T177;_T53= eflow_ptr;{
union Cyc_CfFlowInfo_FlowInfo e_inflow=*_T53;
struct _tuple19 _T178=Cyc_NewControlFlow_anal_test(env,e_inflow,e);union Cyc_CfFlowInfo_FlowInfo _T179;union Cyc_CfFlowInfo_FlowInfo _T17A;_T17A= _T178.f0;_T179= _T178.f1;{union Cyc_CfFlowInfo_FlowInfo f1t=_T17A;union Cyc_CfFlowInfo_FlowInfo f1f=_T179;
Cyc_NewControlFlow_update_flow(env,body,f1t);_T54= f1f;
return _T54;}}}}case 9:{struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*_T176=(struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*)_T16A;_T175= _T176->f1;_T55= _T176->f2;_T174= _T55.f0;_T56= _T176->f2;_T173= _T56.f1;_T57= _T176->f3;_T172= _T57.f0;_T58= _T176->f3;_T171= _T58.f1;_T170= _T176->f4;}{struct Cyc_Absyn_Exp*e1=_T175;struct Cyc_Absyn_Exp*e2=_T174;struct Cyc_Absyn_Stmt*guard=_T173;struct Cyc_Absyn_Exp*e3=_T172;struct Cyc_Absyn_Stmt*cont=_T171;struct Cyc_Absyn_Stmt*body=_T170;_T59= env;_T5A= (intptr_t)0;_T5B= inflow;_T5C= e1;_T5D= (intptr_t)0;_T5E= 
# 2544
Cyc_NewControlFlow_anal_Rexp(_T59,_T5A,_T5B,_T5C,_T5D);{union Cyc_CfFlowInfo_FlowInfo e1_outflow=_T5E.f0;
struct _tuple20 _T176=Cyc_NewControlFlow_pre_stmt_check(env,e1_outflow,guard);union Cyc_CfFlowInfo_FlowInfo*_T177;_T177= _T176.f1;{union Cyc_CfFlowInfo_FlowInfo*e2flow_ptr=_T177;_T5F= e2flow_ptr;{
union Cyc_CfFlowInfo_FlowInfo e2_inflow=*_T5F;
struct _tuple19 _T178=Cyc_NewControlFlow_anal_test(env,e2_inflow,e2);union Cyc_CfFlowInfo_FlowInfo _T179;union Cyc_CfFlowInfo_FlowInfo _T17A;_T17A= _T178.f0;_T179= _T178.f1;{union Cyc_CfFlowInfo_FlowInfo f2t=_T17A;union Cyc_CfFlowInfo_FlowInfo f2f=_T179;
union Cyc_CfFlowInfo_FlowInfo body_outflow=Cyc_NewControlFlow_anal_stmt(env,f2t,body,0);
struct _tuple20 _T17B=Cyc_NewControlFlow_pre_stmt_check(env,body_outflow,cont);union Cyc_CfFlowInfo_FlowInfo*_T17C;_T17C= _T17B.f1;{union Cyc_CfFlowInfo_FlowInfo*e3flow_ptr=_T17C;_T60= e3flow_ptr;{
union Cyc_CfFlowInfo_FlowInfo e3_inflow=*_T60;_T61= env;_T62= (intptr_t)0;_T63= e3_inflow;_T64= e3;_T65= (intptr_t)0;_T66= 
Cyc_NewControlFlow_anal_Rexp(_T61,_T62,_T63,_T64,_T65);{union Cyc_CfFlowInfo_FlowInfo e3_outflow=_T66.f0;
Cyc_NewControlFlow_update_flow(env,guard,e3_outflow);_T67= f2f;
return _T67;}}}}}}}}case 11: _T68= (struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*)_T16A;_T69= _T68->f2;if(_T69==0)goto _TL279;{struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*_T176=(struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*)_T16A;_T175= _T176->f1;_T6A= _T176->f2;{struct Cyc_Absyn_Switch_clause*_T177=*_T6A;_T174= _T177;}}{struct Cyc_List_List*es=_T175;struct Cyc_Absyn_Switch_clause*destclause=_T174;_T6B= env;_T6C= inflow;_T6D= es;_T6E= (intptr_t)1;_T6F= (intptr_t)1;{
# 2556
struct _tuple23 _T176=Cyc_NewControlFlow_anal_Rexps(_T6B,_T6C,_T6D,_T6E,_T6F);struct Cyc_List_List*_T177;union Cyc_CfFlowInfo_FlowInfo _T178;_T178= _T176.f0;_T177= _T176.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T178;struct Cyc_List_List*rvals=_T177;_T70= env;_T71= s;_T72= inflow;_T73= destclause;_T74= _T73->body;
# 2558
inflow= Cyc_NewControlFlow_unconsume_pat_vars(_T70,_T71,_T72,_T74);_T75= destclause;_T76= _T75->pat_vars;_T77= 
# 2560
_check_null(_T76);_T78= _T77->v;_T79= (struct Cyc_List_List*)_T78;_T7A= Cyc_List_split(_T79);_T7B= _T7A.f0;{struct Cyc_List_List*vds=Cyc_Tcutil_filter_nulls(_T7B);_T7C= fenv;_T7D= f;_T7E= vds;_T7F= fenv;_T80= _T7F->unknown_all;_T81= s;_T82= _T81->loc;_T83= (intptr_t)0;
f= Cyc_NewControlFlow_add_vars(_T7C,_T7D,_T7E,_T80,_T82,_T83);_T84= destclause;_T85= _T84->pat_vars;_T86= 
# 2563
_check_null(_T85);_T87= _T86->v;{struct Cyc_List_List*x=(struct Cyc_List_List*)_T87;_TL27E: if(x!=0)goto _TL27C;else{goto _TL27D;}
_TL27C: _T88= x;_T89= _T88->hd;{struct _tuple24*_T179=(struct _tuple24*)_T89;struct Cyc_Absyn_Exp*_T17A;struct Cyc_Absyn_Vardecl**_T17B;{struct _tuple24 _T17C=*_T179;_T17B= _T17C.f0;_T17A= _T17C.f1;}{struct Cyc_Absyn_Vardecl**vd=_T17B;struct Cyc_Absyn_Exp*ve=_T17A;
if(vd==0)goto _TL27F;_T8A= fenv;_T8B= env;_T8C= f;_T8D= vd;_T8E= *_T8D;_T8F= 
_check_null(es);_T90= _T8F->hd;_T91= (struct Cyc_Absyn_Exp*)_T90;_T92= _check_null(rvals);_T93= _T92->hd;_T94= s;_T95= _T94->loc;f= Cyc_NewControlFlow_do_initialize_var(_T8A,_T8B,_T8C,_T8E,_T91,_T93,_T95);_T96= rvals;
rvals= _T96->tl;_T97= es;
es= _T97->tl;goto _TL280;_TL27F: _TL280:;}}_T98= x;
# 2563
x= _T98->tl;goto _TL27E;_TL27D:;}_T99= env;_T9A= destclause;_T9B= _T9A->body;_T9C= f;
# 2571
Cyc_NewControlFlow_update_flow(_T99,_T9B,_T9C);_T9D= 
Cyc_CfFlowInfo_BottomFL();return _T9D;}}}}_TL279: _T9E= 
# 2754
_tag_fat("anal_stmt: bad stmt syntax or unimplemented stmt form",sizeof(char),54U);_T9F= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T9E,_T9F);;case 6: _TA0= env;_TA1= _TA0->succ_table;_TA2= s;_TA3= (void*)_TA2;_TA4= Cyc_Hashtable_lookup(_TA1,_TA3);_TA5= (struct Cyc_Absyn_Stmt*)_TA4;
# 2577
if(_TA5!=0)goto _TL281;_TA6= inflow;_TA7= _TA6.ReachableFL;_TA8= _TA7.tag;if(_TA8!=2)goto _TL283;_TA9= env;_TAA= _TA9->return_type;_TAB= 
# 2580
Cyc_Tcutil_is_void_type(_TAA);if(_TAB)goto _TL285;else{goto _TL287;}
_TL287: _TAC= env;_TAD= _TAC->return_type;_TAE= Cyc_Tcutil_is_any_float_type(_TAD);if(_TAE)goto _TL28A;else{goto _TL28B;}_TL28B: _TAF= env;_TB0= _TAF->return_type;_TB1= 
Cyc_Tcutil_is_any_int_type(_TB0);
# 2581
if(_TB1)goto _TL28A;else{goto _TL288;}
# 2583
_TL28A: _TB2= s;_TB3= _TB2->loc;_TB4= _tag_fat("break may cause function not to return a value",sizeof(char),47U);_TB5= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_warn(_TB3,_TB4,_TB5);goto _TL289;
# 2585
_TL288: _TB6= s;_TB7= _TB6->loc;_TB8= _tag_fat("break may cause function not to return a value",sizeof(char),47U);_TB9= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_TB7,_TB8,_TB9);_TL289: goto _TL286;_TL285: _TL286: goto _LL55;_TL283: goto _LL55;_LL55: _TBA= env;_TBB= _TBA->noreturn;
# 2591
if(!_TBB)goto _TL28C;_TBC= s;_TBD= _TBC->loc;_TBE= 
_tag_fat("`noreturn' function might return",sizeof(char),33U);_TBF= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_TBD,_TBE,_TBF);goto _TL28D;_TL28C: _TL28D: _TC0= s;_TC1= _TC0->loc;_TC2= env;_TC3= inflow;
Cyc_NewControlFlow_check_init_params(_TC1,_TC2,_TC3);_TC4= env;_TC5= env;_TC6= _TC5->noconsume_params;_TC7= (intptr_t)0;_TC8= inflow;_TC9= s;_TCA= _TC9->loc;
Cyc_NewControlFlow_unconsume_params(_TC4,_TC6,0,_TC7,_TC8,_TCA);_TCB= 
Cyc_CfFlowInfo_BottomFL();return _TCB;_TL281: goto _LL1B;case 7: _LL1B: goto _LL1D;case 8: _LL1D: _TCC= env;_TCD= _TCC->succ_table;_TCE= s;_TCF= (void*)_TCE;_TD0= Cyc_Hashtable_lookup(_TCD,_TCF);{
# 2602
struct Cyc_Absyn_Stmt*dest=(struct Cyc_Absyn_Stmt*)_TD0;
if(dest!=0)goto _TL28E;_TD1= s;_TD2= _TD1->loc;_TD3= 
_tag_fat("jump has no target (should be impossible)",sizeof(char),42U);_TD4= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_TD2,_TD3,_TD4);goto _TL28F;_TL28E: _TL28F: _TD5= env;_TD6= s;_TD7= inflow;_TD8= 
_check_null(dest);inflow= Cyc_NewControlFlow_unconsume_pat_vars(_TD5,_TD6,_TD7,_TD8);
# 2607
Cyc_NewControlFlow_update_flow(env,dest,inflow);_TD9= 
Cyc_CfFlowInfo_BottomFL();return _TD9;}case 10:{struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_T176=(struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*)_T16A;_T175= _T176->f1;_T16F= _T176->f2;_TDA= _T176->f3;_T174= (void*)_TDA;}{struct Cyc_Absyn_Exp*e=_T175;struct Cyc_List_List*scs=_T16F;void*dec_tree=_T174;_TDB= env;_TDC= inflow;_TDD= scs;_TDE= e;_TDF= _TDE->loc;_TE0= 
# 2613
Cyc_NewControlFlow_anal_scs(_TDB,_TDC,_TDD,_TDF);return _TE0;}case 15:{struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*_T176=(struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*)_T16A;_T173= _T176->f1;_T16F= _T176->f2;_TE1= _T176->f3;_T175= (void*)_TE1;}{struct Cyc_Absyn_Stmt*s1=_T173;struct Cyc_List_List*scs=_T16F;void*dec_tree=_T175;_TE2= env;{
# 2618
intptr_t old_in_try=_TE2->in_try;_TE3= env;{
union Cyc_CfFlowInfo_FlowInfo old_tryflow=_TE3->tryflow;_TE4= env;
_TE4->in_try= (intptr_t)1;_TE5= env;
_TE5->tryflow= inflow;{
union Cyc_CfFlowInfo_FlowInfo s1_outflow=Cyc_NewControlFlow_anal_stmt(env,inflow,s1,0);_TE6= env;{
union Cyc_CfFlowInfo_FlowInfo scs_inflow=_TE6->tryflow;_TE7= env;
# 2626
_TE7->in_try= old_in_try;_TE8= env;
_TE8->tryflow= old_tryflow;
# 2629
Cyc_NewControlFlow_update_tryflow(env,scs_inflow);_TE9= env;_TEA= scs_inflow;_TEB= scs;_TEC= (uintptr_t)0U;{
# 2632
union Cyc_CfFlowInfo_FlowInfo scs_outflow=Cyc_NewControlFlow_anal_scs(_TE9,_TEA,_TEB,_TEC);_TED= scs_outflow;_TEE= _TED.BottomFL;_TEF= _TEE.tag;if(_TEF!=1)goto _TL290;goto _LL5A;_TL290: _TF0= s;_TF1= _TF0->loc;_TF2= 
# 2637
_tag_fat("last catch clause may implicitly fallthru",sizeof(char),42U);_TF3= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_TF1,_TF2,_TF3);_LL5A:
# 2639
 outflow= s1_outflow;_TF4= outflow;
# 2641
return _TF4;}}}}}}case 12: _TF5= (struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T16A;_TF6= _TF5->f1;_TF7= (struct Cyc_Absyn_Decl*)_TF6;_TF8= _TF7->r;_TF9= (int*)_TF8;_TFA= *_TF9;switch(_TFA){case 2: _TFB= (struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T16A;_TFC= _TFB->f1;_TFD= (struct Cyc_Absyn_Decl*)_TFC;_TFE= _TFD->r;_TFF= (struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*)_TFE;_T100= _TFF->f2;if(_T100==0)goto _TL293;{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T176=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T16A;_T101= _T176->f1;{struct Cyc_Absyn_Decl _T177=*_T101;_T102= _T177.r;{struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_T178=(struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*)_T102;_T16E= _T178->f1;_T103= _T178->f2;{struct Cyc_Core_Opt _T179=*_T103;_T104= _T179.v;_T16F= (struct Cyc_List_List*)_T104;}_T172= _T178->f3;}_T16D= _T177.loc;}_T173= _T176->f2;}{struct Cyc_Absyn_Pat*letpat=_T16E;struct Cyc_List_List*vds=_T16F;struct Cyc_Absyn_Exp*e=_T172;uintptr_t loc=_T16D;struct Cyc_Absyn_Stmt*s1=_T173;_T105= Cyc_stderr;_T106= 
# 2646
_tag_fat("",sizeof(char),1U);_T107= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T105,_T106,_T107);{
# 2652
intptr_t isAliasPat=(intptr_t)0;_T108= letpat;{
void*_T176=_T108->r;_T109= (int*)_T176;_T10A= *_T109;if(_T10A!=2)goto _TL295;
# 2655
isAliasPat= (intptr_t)1;goto _LL5F;_TL295: goto _LL5F;_LL5F:;}{
# 2660
struct _tuple1 _T176=Cyc_NewControlFlow_get_unconsume_pat_vars(env,vds);struct Cyc_List_List*_T177;struct Cyc_List_List*_T178;_T178= _T176.f0;_T177= _T176.f1;{struct Cyc_List_List*roots=_T178;struct Cyc_List_List*es=_T177;_T10B= fenv;_T10C= env;_T10D= inflow;_T10E= vds;_T10F= roots!=0;_T110= (intptr_t)_T10F;_T111= loc;_T112= e;_T113= _T112->loc;_T114= isAliasPat;
inflow= Cyc_NewControlFlow_initialize_pat_vars(_T10B,_T10C,_T10D,_T10E,_T110,_T111,_T113,_T114);_T115= env;{
struct Cyc_List_List*old_unique_pat_vars=_T115->unique_pat_vars;_T116= env;{struct Cyc_List_List*_T179=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple29*_T17A=_cycalloc(sizeof(struct _tuple29));
# 2664
_T17A->f0= (intptr_t)0;_T17A->f1= s;_T17A->f2= roots;_T17A->f3= es;_T118= (struct _tuple29*)_T17A;}_T179->hd= _T118;_T179->tl= old_unique_pat_vars;_T117= (struct Cyc_List_List*)_T179;}_T116->unique_pat_vars= _T117;
# 2668
inflow= Cyc_NewControlFlow_anal_stmt(env,inflow,s1,rval_opt);_T119= env;
_T119->unique_pat_vars= old_unique_pat_vars;_T11A= env;_T11B= roots;_T11C= es;_T11D= (intptr_t)0;_T11E= inflow;_T11F= loc;
# 2672
inflow= Cyc_NewControlFlow_unconsume_params(_T11A,_T11B,_T11C,_T11D,_T11E,_T11F);_T120= inflow;
# 2676
return _T120;}}}}}_TL293: goto _LL26;case 4:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T176=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T16A;_T121= _T176->f1;{struct Cyc_Absyn_Decl _T177=*_T121;_T122= _T177.r;{struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*_T178=(struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*)_T122;_T16C= _T178->f2;_T172= _T178->f3;}_T16D= _T177.loc;}_T173= _T176->f2;}_T123= (struct Cyc_Absyn_Exp*)_T172;if(_T123==0)goto _TL297;{struct Cyc_Absyn_Vardecl*vd=_T16C;struct Cyc_Absyn_Exp*open_exp_opt=_T172;uintptr_t loc=_T16D;struct Cyc_Absyn_Stmt*s1=_T173;{struct Cyc_List_List _T176;
# 2689
_T176.hd= open_exp_opt;_T176.tl= 0;_T124= _T176;}{
# 2688
struct Cyc_List_List l=_T124;_T125= env;_T126= inflow;_T127= & l;_T128= (struct Cyc_List_List*)_T127;{
# 2691
union Cyc_CfFlowInfo_FlowInfo f=Cyc_NewControlFlow_expand_unique_places(_T125,_T126,_T128);_T129= env;_T12A= f;_T12B= (intptr_t)0;_T12C= (intptr_t)0;_T12D= open_exp_opt;{
struct _tuple18 _T176=Cyc_NewControlFlow_anal_Lexp(_T129,_T12A,_T12B,_T12C,_T12D);union Cyc_CfFlowInfo_AbsLVal _T177;_T177= _T176.f1;{union Cyc_CfFlowInfo_AbsLVal lval=_T177;_T12E= env;_T12F= (intptr_t)1;_T130= f;_T131= open_exp_opt;_T132= (intptr_t)0;{
struct _tuple14 _T178=Cyc_NewControlFlow_anal_Rexp(_T12E,_T12F,_T130,_T131,_T132);union Cyc_CfFlowInfo_FlowInfo _T179;_T179= _T178.f0;{union Cyc_CfFlowInfo_FlowInfo f=_T179;
struct Cyc_List_List*roots=0;
struct Cyc_List_List*es=0;{struct Cyc_Dict_Dict _T17A;_T133= f;_T134= _T133.ReachableFL;_T135= _T134.tag;if(_T135!=2)goto _TL299;_T136= f;_T137= _T136.ReachableFL;_T17A= _T137.val;{struct Cyc_Dict_Dict fd=_T17A;{struct Cyc_CfFlowInfo_Place*_T17B;_T138= lval;_T139= _T138.PlaceL;_T13A= _T139.tag;if(_T13A!=1)goto _TL29B;_T13B= lval;_T13C= _T13B.PlaceL;_T17B= _T13C.val;{struct Cyc_CfFlowInfo_Place*p=_T17B;
# 2702
void*new_rval=Cyc_CfFlowInfo_lookup_place(fd,p);{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T17C=_cycalloc(sizeof(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct));_T17C->tag= 8;
_T17C->f1= vd;_T17C->f2= new_rval;_T13D= (struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T17C;}new_rval= (void*)_T13D;_T13E= fenv;_T13F= open_exp_opt;_T140= _T13F->loc;_T141= fd;_T142= p;_T143= new_rval;
fd= Cyc_CfFlowInfo_assign_place(_T13E,_T140,_T141,_T142,_T143);
f= Cyc_CfFlowInfo_ReachableFL(fd);{
struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*root;root= _cycalloc(sizeof(struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct));_T144= root;_T144->tag= 0;_T145= root;_T145->f1= vd;{
struct Cyc_CfFlowInfo_Place*rp;rp= _cycalloc(sizeof(struct Cyc_CfFlowInfo_Place));_T146= rp;_T147= root;_T146->root= (void*)_T147;_T148= rp;_T148->path= 0;{struct Cyc_List_List*_T17C=_cycalloc(sizeof(struct Cyc_List_List));
_T17C->hd= rp;_T17C->tl= roots;_T149= (struct Cyc_List_List*)_T17C;}roots= _T149;{struct Cyc_List_List*_T17C=_cycalloc(sizeof(struct Cyc_List_List));
_T17C->hd= open_exp_opt;_T17C->tl= es;_T14A= (struct Cyc_List_List*)_T17C;}es= _T14A;goto _LL72;}}}_TL29B: goto _LL72;_LL72:;}goto _LL6D;}_TL299: goto _LL6D;_LL6D:;}{struct Cyc_List_List _T17A;
# 2725
_T17A.hd= vd;_T17A.tl= 0;_T14B= _T17A;}{struct Cyc_List_List vds=_T14B;_T14C= fenv;_T14D= f;_T14E= & vds;_T14F= (struct Cyc_List_List*)_T14E;_T150= fenv;_T151= _T150->unknown_all;_T152= loc;_T153= (intptr_t)0;
f= Cyc_NewControlFlow_add_vars(_T14C,_T14D,_T14F,_T151,_T152,_T153);_T154= env;{
# 2729
struct Cyc_List_List*old_unique_pat_vars=_T154->unique_pat_vars;_T155= env;{struct Cyc_List_List*_T17A=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple29*_T17B=_cycalloc(sizeof(struct _tuple29));
_T17B->f0= (intptr_t)1;_T17B->f1= s;_T17B->f2= roots;_T17B->f3= es;_T157= (struct _tuple29*)_T17B;}_T17A->hd= _T157;_T17A->tl= old_unique_pat_vars;_T156= (struct Cyc_List_List*)_T17A;}_T155->unique_pat_vars= _T156;
# 2734
f= Cyc_NewControlFlow_anal_stmt(env,f,s1,rval_opt);_T158= env;
_T158->unique_pat_vars= old_unique_pat_vars;_T159= env;_T15A= roots;_T15B= es;_T15C= (intptr_t)1;_T15D= f;_T15E= loc;
# 2738
f= Cyc_NewControlFlow_unconsume_params(_T159,_T15A,_T15B,_T15C,_T15D,_T15E);_T15F= f;
# 2742
return _T15F;}}}}}}}}}_TL297: goto _LL26;default: _LL26:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T176=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T16A;_T16B= _T176->f1;_T173= _T176->f2;}{struct Cyc_Absyn_Decl*d=_T16B;struct Cyc_Absyn_Stmt*s=_T173;_T160= env;_T161= 
# 2745
Cyc_NewControlFlow_anal_decl(env,inflow,d);_T162= s;_T163= rval_opt;outflow= Cyc_NewControlFlow_anal_stmt(_T160,_T161,_T162,_T163);_T164= Cyc_Flags_warn_lose_unique;
if(!_T164)goto _TL29D;
Cyc_NewControlFlow_check_dropped_unique(env,outflow,d);goto _TL29E;_TL29D: _TL29E: _T165= outflow;
return _T165;}};default:{struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*_T176=(struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*)_T16A;_T173= _T176->f2;}{struct Cyc_Absyn_Stmt*s=_T173;_T166= 
# 2751
Cyc_NewControlFlow_anal_stmt(env,inflow,s,rval_opt);return _T166;}};}}}}
# 2758
static void Cyc_NewControlFlow_check_nested_fun(struct Cyc_JumpAnalysis_Jump_Anal_Result*,struct Cyc_CfFlowInfo_FlowEnv*,union Cyc_CfFlowInfo_FlowInfo,struct Cyc_Absyn_Fndecl*);
# 2762
static union Cyc_CfFlowInfo_FlowInfo Cyc_NewControlFlow_anal_decl(struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo inflow,struct Cyc_Absyn_Decl*decl){struct Cyc_NewControlFlow_AnalEnv*_T0;struct Cyc_Absyn_Decl*_T1;int*_T2;unsigned _T3;struct Cyc_Absyn_Vardecl*_T4;enum Cyc_Absyn_Scope _T5;int _T6;union Cyc_CfFlowInfo_FlowInfo _T7;struct Cyc_List_List _T8;struct Cyc_CfFlowInfo_FlowEnv*_T9;union Cyc_CfFlowInfo_FlowInfo _TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;struct Cyc_CfFlowInfo_FlowEnv*_TD;void*_TE;struct Cyc_Absyn_Decl*_TF;uintptr_t _T10;intptr_t _T11;struct Cyc_Absyn_Vardecl*_T12;union Cyc_CfFlowInfo_FlowInfo _T13;struct Cyc_NewControlFlow_AnalEnv*_T14;intptr_t _T15;union Cyc_CfFlowInfo_FlowInfo _T16;struct Cyc_Absyn_Exp*_T17;intptr_t _T18;struct Cyc_CfFlowInfo_FlowEnv*_T19;struct Cyc_NewControlFlow_AnalEnv*_T1A;union Cyc_CfFlowInfo_FlowInfo _T1B;struct Cyc_Absyn_Vardecl*_T1C;struct Cyc_Absyn_Exp*_T1D;void*_T1E;struct Cyc_Absyn_Decl*_T1F;uintptr_t _T20;union Cyc_CfFlowInfo_FlowInfo _T21;struct Cyc_CfFlowInfo_FlowEnv*_T22;union Cyc_CfFlowInfo_FlowInfo _T23;struct Cyc_List_List*_T24;struct Cyc_CfFlowInfo_FlowEnv*_T25;void*_T26;struct Cyc_Absyn_Decl*_T27;uintptr_t _T28;intptr_t _T29;union Cyc_CfFlowInfo_FlowInfo _T2A;struct Cyc_NewControlFlow_AnalEnv*_T2B;struct Cyc_JumpAnalysis_Jump_Anal_Result*_T2C;struct Cyc_CfFlowInfo_FlowEnv*_T2D;union Cyc_CfFlowInfo_FlowInfo _T2E;struct Cyc_Absyn_Fndecl*_T2F;struct Cyc_Absyn_Fndecl*_T30;struct Cyc_CfFlowInfo_FlowEnv*_T31;union Cyc_CfFlowInfo_FlowInfo _T32;struct Cyc_List_List*_T33;struct Cyc_CfFlowInfo_FlowEnv*_T34;void*_T35;struct Cyc_Absyn_Decl*_T36;uintptr_t _T37;intptr_t _T38;union Cyc_CfFlowInfo_FlowInfo _T39;struct _fat_ptr _T3A;struct _fat_ptr _T3B;struct Cyc_List_List _T3C;struct Cyc_CfFlowInfo_FlowEnv*_T3D;union Cyc_CfFlowInfo_FlowInfo _T3E;struct Cyc_List_List*_T3F;struct Cyc_List_List*_T40;struct Cyc_CfFlowInfo_FlowEnv*_T41;void*_T42;struct Cyc_Absyn_Decl*_T43;uintptr_t _T44;intptr_t _T45;union Cyc_CfFlowInfo_FlowInfo _T46;struct _fat_ptr _T47;struct _fat_ptr _T48;_T0= env;{
struct Cyc_CfFlowInfo_FlowEnv*fenv=_T0->fenv;_T1= decl;{
# 2765
void*_T49=_T1->r;struct Cyc_Absyn_Exp*_T4A;struct Cyc_Absyn_Tvar*_T4B;struct Cyc_Absyn_Fndecl*_T4C;struct Cyc_List_List*_T4D;struct Cyc_Absyn_Vardecl*_T4E;_T2= (int*)_T49;_T3= *_T2;switch(_T3){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T4F=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T49;_T4E= _T4F->f1;}{struct Cyc_Absyn_Vardecl*vd=_T4E;_T4= vd;_T5= _T4->sc;_T6= (int)_T5;
# 2771
if(_T6!=0)goto _TL2A0;_T7= inflow;
return _T7;_TL2A0:{struct Cyc_List_List _T4F;
# 2776
_T4F.hd= vd;_T4F.tl= 0;_T8= _T4F;}{struct Cyc_List_List vds=_T8;_T9= fenv;_TA= inflow;_TB= & vds;_TC= (struct Cyc_List_List*)_TB;_TD= fenv;_TE= _TD->unknown_none;_TF= decl;_T10= _TF->loc;_T11= (intptr_t)0;
inflow= Cyc_NewControlFlow_add_vars(_T9,_TA,_TC,_TE,_T10,_T11);_T12= vd;{
struct Cyc_Absyn_Exp*e=_T12->initializer;
if(e!=0)goto _TL2A2;_T13= inflow;
return _T13;_TL2A2: _T14= env;_T15= (intptr_t)1;_T16= inflow;_T17= e;_T18= (intptr_t)0;{
struct _tuple14 _T4F=Cyc_NewControlFlow_anal_Rexp(_T14,_T15,_T16,_T17,_T18);void*_T50;union Cyc_CfFlowInfo_FlowInfo _T51;_T51= _T4F.f0;_T50= _T4F.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T51;void*r=_T50;_T19= fenv;_T1A= env;_T1B= f;_T1C= vd;_T1D= e;_T1E= r;_T1F= decl;_T20= _T1F->loc;_T21= 
Cyc_NewControlFlow_do_initialize_var(_T19,_T1A,_T1B,_T1C,_T1D,_T1E,_T20);return _T21;}}}}}case 3:{struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*_T4F=(struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*)_T49;_T4D= _T4F->f1;}{struct Cyc_List_List*vds=_T4D;_T22= fenv;_T23= inflow;_T24= vds;_T25= fenv;_T26= _T25->unknown_none;_T27= decl;_T28= _T27->loc;_T29= (intptr_t)0;_T2A= 
# 2785
Cyc_NewControlFlow_add_vars(_T22,_T23,_T24,_T26,_T28,_T29);return _T2A;}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T4F=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T49;_T4C= _T4F->f1;}{struct Cyc_Absyn_Fndecl*fd=_T4C;_T2B= env;_T2C= _T2B->all_tables;_T2D= fenv;_T2E= inflow;_T2F= fd;
# 2788
Cyc_NewControlFlow_check_nested_fun(_T2C,_T2D,_T2E,_T2F);_T30= fd;{
struct Cyc_Absyn_Vardecl*vd=_T30->fn_vardecl;_T31= fenv;_T32= inflow;{struct Cyc_List_List*_T4F=_cycalloc(sizeof(struct Cyc_List_List));
# 2793
({__typeof__(_check_null(vd))_T50=_check_null(vd);_T4F->hd= _T50;});_T4F->tl= 0;_T33= (struct Cyc_List_List*)_T4F;}_T34= fenv;_T35= _T34->unknown_all;_T36= decl;_T37= _T36->loc;_T38= (intptr_t)0;_T39= Cyc_NewControlFlow_add_vars(_T31,_T32,_T33,_T35,_T37,_T38);return _T39;}}case 4:{struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*_T4F=(struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*)_T49;_T4B= _T4F->f1;_T4E= _T4F->f2;_T4A= _T4F->f3;}{struct Cyc_Absyn_Tvar*tv=_T4B;struct Cyc_Absyn_Vardecl*vd=_T4E;struct Cyc_Absyn_Exp*open_exp_opt=_T4A;
# 2797
if(open_exp_opt==0)goto _TL2A4;_T3A= 
_tag_fat("found open expression in declaration!",sizeof(char),38U);_T3B= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T3A,_T3B);goto _TL2A5;_TL2A4: _TL2A5:{struct Cyc_List_List _T4F;
_T4F.hd= vd;_T4F.tl= 0;_T3C= _T4F;}{struct Cyc_List_List vds=_T3C;_T3D= fenv;_T3E= inflow;_T3F= & vds;_T40= (struct Cyc_List_List*)_T3F;_T41= fenv;_T42= _T41->unknown_all;_T43= decl;_T44= _T43->loc;_T45= (intptr_t)0;_T46= 
Cyc_NewControlFlow_add_vars(_T3D,_T3E,_T40,_T42,_T44,_T45);return _T46;}}default: _T47= 
# 2804
_tag_fat("anal_decl: unexpected decl variant",sizeof(char),35U);_T48= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T47,_T48);};}}}struct _try_env314{int exit;struct Cyc_JumpAnalysis_Jump_Anal_Result**v0;struct Cyc_Absyn_Fndecl**v1;};static void _try_body314(void*env_void){void*_T0;struct _try_env314*_T1;struct Cyc_JumpAnalysis_Jump_Anal_Result**_T2;struct Cyc_JumpAnalysis_Jump_Anal_Result*_T3;struct Cyc_CfFlowInfo_FlowEnv*_T4;struct Cyc_CfFlowInfo_FlowEnv*_T5;struct Cyc_Dict_Dict _T6;union Cyc_CfFlowInfo_FlowInfo _T7;struct _try_env314*_T8;struct Cyc_Absyn_Fndecl**_T9;struct Cyc_Absyn_Fndecl*_TA;_T0= env_void;{struct _try_env314*env=(struct _try_env314*)_T0;{
# 2814
struct Cyc_CfFlowInfo_FlowEnv*fenv=Cyc_CfFlowInfo_new_flow_env();_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= fenv;_T5= fenv;_T6= _T5->mt_flowdict;_T7= 
Cyc_CfFlowInfo_ReachableFL(_T6);_T8= env;_T9= _T8->v1;_TA= *_T9;Cyc_NewControlFlow_check_nested_fun(_T3,_T4,_T7,_TA);}_pop_handler();}}
# 2812
static void Cyc_NewControlFlow_check_fun(struct Cyc_JumpAnalysis_Jump_Anal_Result*tables,struct Cyc_Absyn_Fndecl*fd){void(*_T0)(void*env_void);struct _try_env314*_T1;int _T2;void*_T3;char**_T4;char*_T5;char*_T6;struct Cyc_Dict_Absent_exn_struct*_T7;void*_T8;struct _try_env314 _T9;_T9.exit= 0;_T9.v0= & tables;_T9.v1= & fd;_T0= _try_body314;_T1= & _T9;_T2= _cyc_try(_T0,_T1);if(!_T2)goto _TL2A6;_T3= Cyc_Core_get_exn_thrown();{void*_TA=(void*)_T3;void*_TB;_T4= (char**)_TA;_T5= *_T4;_T6= Cyc_Dict_Absent;if(_T5!=_T6)goto _TL2A8;
# 2820
if(Cyc_Warn_num_errors <= 0)goto _TL2AA;goto _LL0;
# 2823
_TL2AA:{struct Cyc_Dict_Absent_exn_struct*_TC=_cycalloc(sizeof(struct Cyc_Dict_Absent_exn_struct));_TC->tag= Cyc_Dict_Absent;_T7= (struct Cyc_Dict_Absent_exn_struct*)_TC;}_T8= (void*)_T7;Cyc_Core_rethrow(_T8);goto _TL2A9;_TL2A8: _TB= _TA;{void*exn=_TB;_rethrow(exn);}_TL2A9: _LL0:;}goto _TL2A7;_TL2A6: _TL2A7:;}
# 2827
static int Cyc_NewControlFlow_hash_ptr(void*s){void*_T0;int _T1;_T0= s;_T1= (int)_T0;return _T1;}
# 2832
static struct Cyc_List_List*Cyc_NewControlFlow_get_noconsume_params(struct Cyc_List_List*aqb,struct Cyc_List_List*param_vardecls,struct Cyc_List_List*atts){struct _fat_ptr _T0;int _T1;intptr_t*_T2;struct _RegionHandle*_T3;unsigned _T4;unsigned _T5;struct Cyc_List_List*_T6;int*_T7;unsigned _T8;struct _fat_ptr _T9;int _TA;unsigned char*_TB;intptr_t*_TC;struct Cyc_List_List*_TD;struct Cyc_List_List*_TE;void*_TF;struct Cyc_List_List*_T10;struct Cyc_Absyn_Vardecl*_T11;void*_T12;intptr_t _T13;intptr_t _T14;struct _fat_ptr _T15;int _T16;unsigned char*_T17;intptr_t*_T18;intptr_t _T19;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T1A;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T1B;struct Cyc_CfFlowInfo_Place*_T1C;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T1D;struct Cyc_CfFlowInfo_Place*_T1E;struct Cyc_List_List*_T1F;struct Cyc_List_List*_T20;struct _RegionHandle _T21=_new_region(0U,"r");struct _RegionHandle*r=& _T21;_push_region(r);{
# 2835
int len=Cyc_List_length(param_vardecls);_T1= len;{unsigned _T22=(unsigned)_T1;_T3= r;_T4= _check_times(_T22,sizeof(intptr_t));{intptr_t*_T23=_region_malloc(_T3,0U,_T4);{unsigned _T24=_T22;unsigned i;i= 0;_TL2AF: if(i < _T24)goto _TL2AD;else{goto _TL2AE;}_TL2AD: _T5= i;
# 2837
_T23[_T5]= (intptr_t)0;i= i + 1;goto _TL2AF;_TL2AE:;}_T2= (intptr_t*)_T23;}_T0= 
# 2836
_tag_fat(_T2,sizeof(intptr_t),_T22);}{struct _fat_ptr cons=_T0;
# 2840
_TL2B3: if(atts!=0)goto _TL2B1;else{goto _TL2B2;}
_TL2B1: _T6= atts;{void*_T22=_T6->hd;int _T23;_T7= (int*)_T22;_T8= *_T7;switch(_T8){case 23:{struct Cyc_Absyn_Consume_att_Absyn_Attribute_struct*_T24=(struct Cyc_Absyn_Consume_att_Absyn_Attribute_struct*)_T22;_T23= _T24->f1;}{int i=_T23;_T23= i;goto _LL4;}case 22:{struct Cyc_Absyn_Noliveunique_att_Absyn_Attribute_struct*_T24=(struct Cyc_Absyn_Noliveunique_att_Absyn_Attribute_struct*)_T22;_T23= _T24->f1;}_LL4: {int i=_T23;_T9= cons;_TA= i - 1;_TB= _check_fat_subscript(_T9,sizeof(intptr_t),_TA);_TC= (intptr_t*)_TB;
# 2845
*_TC= (intptr_t)1;goto _LL0;}default: goto _LL0;}_LL0:;}_TD= atts;
# 2840
atts= _TD->tl;goto _TL2B3;_TL2B2: {
# 2851
struct Cyc_List_List*noconsume_roots=0;{
int i=0;_TL2B8: if(param_vardecls!=0)goto _TL2B6;else{goto _TL2B7;}
_TL2B6: _TE= param_vardecls;_TF= _TE->hd;{struct Cyc_Absyn_Vardecl*vd=(struct Cyc_Absyn_Vardecl*)_TF;_T10= aqb;_T11= vd;_T12= _T11->type;_T13= (intptr_t)0;_T14= 
Cyc_Tcutil_is_noalias_pointer(_T10,_T12,_T13);if(!_T14)goto _TL2B9;_T15= cons;_T16= i;_T17= _check_fat_subscript(_T15,sizeof(intptr_t),_T16);_T18= (intptr_t*)_T17;_T19= *_T18;if(_T19)goto _TL2B9;else{goto _TL2BB;}
_TL2BB:{struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*root;root= _cycalloc(sizeof(struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct));_T1A= root;_T1A->tag= 0;_T1B= root;_T1B->f1= vd;{
struct Cyc_CfFlowInfo_Place*rp;rp= _cycalloc(sizeof(struct Cyc_CfFlowInfo_Place));_T1C= rp;_T1D= root;_T1C->root= (void*)_T1D;_T1E= rp;_T1E->path= 0;{struct Cyc_List_List*_T22=_cycalloc(sizeof(struct Cyc_List_List));
_T22->hd= rp;_T22->tl= noconsume_roots;_T1F= (struct Cyc_List_List*)_T22;}noconsume_roots= _T1F;}}goto _TL2BA;_TL2B9: _TL2BA:;}_T20= param_vardecls;
# 2852
param_vardecls= _T20->tl;i= i + 1;goto _TL2B8;_TL2B7:;}{struct Cyc_List_List*_T22=noconsume_roots;_npop_handler(0);return _T22;}}}}_pop_region();}extern int Cyc_Core_ptrcmp(void*,void*);int  __attribute__((weak )) Cyc_Core_ptrcmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Core_ptrcmp(a0,a1);}const struct _CycFn Cyc_Core_ptrcmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Core_ptrcmp__entry,(void(*)(void))Cyc_Core_ptrcmp};static int Cyc_NewControlFlow_hash_ptr(void*);static int Cyc_NewControlFlow_hash_ptr__entry(const struct _CycFn*self,void*a0){return Cyc_NewControlFlow_hash_ptr(a0);}static const struct _CycFn Cyc_NewControlFlow_hash_ptr__fn={(void(*)(void))Cyc_NewControlFlow_hash_ptr__entry,(void(*)(void))Cyc_NewControlFlow_hash_ptr};
# 2863
static void Cyc_NewControlFlow_check_nested_fun(struct Cyc_JumpAnalysis_Jump_Anal_Result*tables,struct Cyc_CfFlowInfo_FlowEnv*fenv,union Cyc_CfFlowInfo_FlowInfo inflow,struct Cyc_Absyn_Fndecl*fd){struct Cyc_Absyn_Fndecl*_T0;struct Cyc_Absyn_Stmt*_T1;struct Cyc_CfFlowInfo_FlowEnv*_T2;union Cyc_CfFlowInfo_FlowInfo _T3;struct Cyc_Absyn_Fndecl*_T4;struct Cyc_Core_Opt*_T5;struct Cyc_Core_Opt*_T6;void*_T7;struct Cyc_List_List*_T8;struct Cyc_CfFlowInfo_FlowEnv*_T9;void*_TA;uintptr_t _TB;intptr_t _TC;struct Cyc_Dict_Dict _TD;struct _union_FlowInfo_ReachableFL _TE;unsigned _TF;struct _union_FlowInfo_ReachableFL _T10;struct Cyc_Absyn_Fndecl*_T11;void*_T12;void*_T13;int*_T14;int _T15;struct Cyc_Absyn_FnInfo _T16;struct _fat_ptr _T17;struct _fat_ptr _T18;struct Cyc_List_List*_T19;struct Cyc_Absyn_Fndecl*_T1A;struct Cyc_Core_Opt*_T1B;struct Cyc_Core_Opt*_T1C;void*_T1D;struct Cyc_List_List*_T1E;struct Cyc_List_List*_T1F;struct Cyc_List_List*_T20;int*_T21;unsigned _T22;int _T23;uintptr_t _T24;struct Cyc_Absyn_Fndecl*_T25;struct Cyc_Core_Opt*_T26;void*_T27;struct Cyc_List_List*_T28;int _T29;void*_T2A;struct Cyc_Absyn_Vardecl*_T2B;void*_T2C;struct Cyc_CfFlowInfo_FlowEnv*_T2D;struct Cyc_List_List*_T2E;void*_T2F;struct Cyc_Absyn_Exp*_T30;int _T31;struct Cyc_CfFlowInfo_FlowEnv*_T32;void*_T33;intptr_t _T34;struct Cyc_CfFlowInfo_FlowEnv*_T35;void*_T36;void*_T37;intptr_t _T38;struct Cyc_CfFlowInfo_InitParam_CfFlowInfo_Root_struct*_T39;struct Cyc_CfFlowInfo_InitParam_CfFlowInfo_Root_struct*_T3A;struct Cyc_CfFlowInfo_InitParam_CfFlowInfo_Root_struct*_T3B;struct Cyc_CfFlowInfo_Place*_T3C;struct Cyc_CfFlowInfo_InitParam_CfFlowInfo_Root_struct*_T3D;struct Cyc_CfFlowInfo_Place*_T3E;struct Cyc_Dict_Dict _T3F;struct Cyc_CfFlowInfo_InitParam_CfFlowInfo_Root_struct*_T40;void*_T41;void*_T42;struct Cyc_Dict_Dict _T43;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T44;void*_T45;struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T46;void*_T47;struct Cyc_Absyn_Fndecl*_T48;struct Cyc_Core_Opt*_T49;struct Cyc_Core_Opt*_T4A;void*_T4B;struct Cyc_List_List*_T4C;int _T4D;void*_T4E;struct Cyc_Absyn_Vardecl*_T4F;void*_T50;struct Cyc_CfFlowInfo_InitParam_CfFlowInfo_Root_struct*_T51;struct Cyc_CfFlowInfo_InitParam_CfFlowInfo_Root_struct*_T52;struct Cyc_CfFlowInfo_InitParam_CfFlowInfo_Root_struct*_T53;struct Cyc_CfFlowInfo_Place*_T54;struct Cyc_CfFlowInfo_InitParam_CfFlowInfo_Root_struct*_T55;struct Cyc_CfFlowInfo_Place*_T56;struct Cyc_Dict_Dict _T57;struct Cyc_CfFlowInfo_InitParam_CfFlowInfo_Root_struct*_T58;void*_T59;struct Cyc_CfFlowInfo_FlowEnv*_T5A;void*_T5B;intptr_t _T5C;struct Cyc_CfFlowInfo_FlowEnv*_T5D;void*_T5E;void*_T5F;struct Cyc_Dict_Dict _T60;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T61;void*_T62;struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T63;void*_T64;struct Cyc_List_List*_T65;struct Cyc_List_List*_T66;void*_T67;const struct _CycFn*_T68;const struct _CycFn*_T69;struct Cyc_NewControlFlow_AnalEnv*_T6A;struct Cyc_NewControlFlow_AnalEnv*_T6B;struct Cyc_JumpAnalysis_Jump_Anal_Result*_T6C;struct Cyc_Hashtable_Table*_T6D;struct Cyc_Absyn_Fndecl*_T6E;void*_T6F;void*_T70;struct Cyc_NewControlFlow_AnalEnv*_T71;struct Cyc_JumpAnalysis_Jump_Anal_Result*_T72;struct Cyc_Hashtable_Table*_T73;struct Cyc_Absyn_Fndecl*_T74;void*_T75;void*_T76;struct Cyc_NewControlFlow_AnalEnv*_T77;struct Cyc_NewControlFlow_AnalEnv*_T78;struct Cyc_NewControlFlow_AnalEnv*_T79;struct Cyc_NewControlFlow_AnalEnv*_T7A;struct Cyc_NewControlFlow_AnalEnv*_T7B;struct Cyc_NewControlFlow_AnalEnv*_T7C;struct Cyc_NewControlFlow_AnalEnv*_T7D;struct Cyc_Absyn_Fndecl*_T7E;struct Cyc_Absyn_FnInfo _T7F;struct Cyc_NewControlFlow_AnalEnv*_T80;struct Cyc_NewControlFlow_AnalEnv*_T81;struct Cyc_NewControlFlow_AnalEnv*_T82;struct Cyc_NewControlFlow_AnalEnv*_T83;struct Cyc_NewControlFlow_AnalEnv*_T84;struct Cyc_NewControlFlow_AnalEnv*_T85;intptr_t _T86;intptr_t _T87;struct Cyc_NewControlFlow_AnalEnv*_T88;struct Cyc_NewControlFlow_AnalEnv*_T89;struct Cyc_NewControlFlow_AnalEnv*_T8A;union Cyc_CfFlowInfo_FlowInfo _T8B;struct Cyc_Absyn_Fndecl*_T8C;struct Cyc_Absyn_Stmt*_T8D;union Cyc_CfFlowInfo_FlowInfo _T8E;struct _union_FlowInfo_BottomFL _T8F;unsigned _T90;struct Cyc_NewControlFlow_AnalEnv*_T91;struct Cyc_NewControlFlow_AnalEnv*_T92;struct Cyc_List_List*_T93;intptr_t _T94;union Cyc_CfFlowInfo_FlowInfo _T95;uintptr_t _T96;intptr_t _T97;uintptr_t _T98;struct _fat_ptr _T99;struct _fat_ptr _T9A;struct Cyc_Absyn_Fndecl*_T9B;struct Cyc_Absyn_FnInfo _T9C;void*_T9D;intptr_t _T9E;struct Cyc_Absyn_Fndecl*_T9F;struct Cyc_Absyn_FnInfo _TA0;void*_TA1;intptr_t _TA2;struct Cyc_Absyn_Fndecl*_TA3;struct Cyc_Absyn_FnInfo _TA4;void*_TA5;intptr_t _TA6;uintptr_t _TA7;struct _fat_ptr _TA8;struct _fat_ptr _TA9;uintptr_t _TAA;struct _fat_ptr _TAB;struct _fat_ptr _TAC;_T0= fd;_T1= _T0->body;{
# 2869
uintptr_t loc=_T1->loc;_T2= fenv;_T3= inflow;_T4= fd;_T5= _T4->param_vardecls;_T6= 
_check_null(_T5);_T7= _T6->v;_T8= (struct Cyc_List_List*)_T7;_T9= fenv;_TA= _T9->unknown_all;_TB= loc;_TC= (intptr_t)1;inflow= Cyc_NewControlFlow_add_vars(_T2,_T3,_T8,_TA,_TB,_TC);{
# 2874
struct Cyc_List_List*param_roots=0;{union Cyc_CfFlowInfo_FlowInfo _TAD=inflow;_TE= _TAD.ReachableFL;_TF= _TE.tag;if(_TF==2)goto _TL2BC;_throw_match();goto _TL2BD;_TL2BC: _TL2BD: _T10= _TAD.ReachableFL;_TD= _T10.val;}{
struct Cyc_Dict_Dict d=_TD;
# 2884
struct Cyc_List_List*aquals_bounds=Cyc_Tcutil_get_aquals_bounds(fd);
# 2887
struct Cyc_List_List*atts;_T11= fd;_T12= _T11->cached_type;_T13= 
_check_null(_T12);{void*_TAD=Cyc_Absyn_compress(_T13);struct Cyc_List_List*_TAE;_T14= (int*)_TAD;_T15= *_T14;if(_T15!=6)goto _TL2BE;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_TAF=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_TAD;_T16= _TAF->f1;_TAE= _T16.attributes;}{struct Cyc_List_List*as=_TAE;
# 2890
atts= as;goto _LL0;}_TL2BE: _T17= 
# 2893
_tag_fat("check_fun: non-function type cached with fndecl_t",sizeof(char),50U);_T18= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T17,_T18);_LL0:;}_T19= aquals_bounds;_T1A= fd;_T1B= _T1A->param_vardecls;_T1C= 
# 2896
_check_null(_T1B);_T1D= _T1C->v;_T1E= (struct Cyc_List_List*)_T1D;_T1F= atts;{
# 2895
struct Cyc_List_List*noconsume_roots=
Cyc_NewControlFlow_get_noconsume_params(_T19,_T1E,_T1F);
# 2899
_TL2C3: if(atts!=0)goto _TL2C1;else{goto _TL2C2;}
_TL2C1: _T20= atts;{void*_TAD=_T20->hd;int _TAE;_T21= (int*)_TAD;_T22= *_T21;switch(_T22){case 22:{struct Cyc_Absyn_Noliveunique_att_Absyn_Attribute_struct*_TAF=(struct Cyc_Absyn_Noliveunique_att_Absyn_Attribute_struct*)_TAD;_TAE= _TAF->f1;}{int i=_TAE;_T23= - 1;_T24= (uintptr_t)0U;{
# 2902
struct Cyc_Absyn_Exp*bogus_exp=Cyc_Absyn_signed_int_exp(_T23,_T24);_T25= fd;_T26= _T25->param_vardecls;_T27= _T26->v;_T28= (struct Cyc_List_List*)_T27;_T29= i - 1;_T2A= Cyc_List_nth(_T28,_T29);{
struct Cyc_Absyn_Vardecl*vd=(struct Cyc_Absyn_Vardecl*)_T2A;_T2B= vd;_T2C= _T2B->type;{
void*t=Cyc_Absyn_compress(_T2C);
void*elttype=Cyc_Tcutil_pointer_elt_type(t);_T2D= fenv;_T2E= aquals_bounds;_T2F= elttype;_T30= bogus_exp;_T31= - 1;_T32= fenv;_T33= elttype;_T34= (intptr_t)0;_T35= fenv;_T36= _T35->unknown_all;_T37= 
# 2908
Cyc_CfFlowInfo_typ_to_absrval(_T32,_T33,_T34,_T36);_T38= (intptr_t)0;{
# 2906
void*rval=
Cyc_CfFlowInfo_make_unique_consumed(_T2D,_T2E,_T2F,_T30,_T31,_T37,_T38);
# 2909
struct Cyc_CfFlowInfo_InitParam_CfFlowInfo_Root_struct*r;r= _cycalloc(sizeof(struct Cyc_CfFlowInfo_InitParam_CfFlowInfo_Root_struct));_T39= r;_T39->tag= 2;_T3A= r;_T3A->f1= i;_T3B= r;_T3B->f2= t;{
struct Cyc_CfFlowInfo_Place*rp;rp= _cycalloc(sizeof(struct Cyc_CfFlowInfo_Place));_T3C= rp;_T3D= r;_T3C->root= (void*)_T3D;_T3E= rp;_T3E->path= 0;_T3F= d;_T40= r;_T41= (void*)_T40;_T42= rval;
d= Cyc_Dict_insert(_T3F,_T41,_T42);_T43= d;{struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_TAF=_cycalloc(sizeof(struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct));_TAF->tag= 0;
_TAF->f1= vd;_T44= (struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*)_TAF;}_T45= (void*)_T44;{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_TAF=_cycalloc(sizeof(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct));_TAF->tag= 4;_TAF->f1= rp;_T46= (struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_TAF;}_T47= (void*)_T46;d= Cyc_Dict_insert(_T43,_T45,_T47);goto _LL5;}}}}}}case 21:{struct Cyc_Absyn_Initializes_att_Absyn_Attribute_struct*_TAF=(struct Cyc_Absyn_Initializes_att_Absyn_Attribute_struct*)_TAD;_TAE= _TAF->f1;}{int i=_TAE;_T48= fd;_T49= _T48->param_vardecls;_T4A= 
# 2915
_check_null(_T49);_T4B= _T4A->v;_T4C= (struct Cyc_List_List*)_T4B;_T4D= i - 1;_T4E= Cyc_List_nth(_T4C,_T4D);{struct Cyc_Absyn_Vardecl*vd=(struct Cyc_Absyn_Vardecl*)_T4E;_T4F= vd;_T50= _T4F->type;{
void*elttype=Cyc_Tcutil_pointer_elt_type(_T50);
struct Cyc_CfFlowInfo_InitParam_CfFlowInfo_Root_struct*r;r= _cycalloc(sizeof(struct Cyc_CfFlowInfo_InitParam_CfFlowInfo_Root_struct));_T51= r;_T51->tag= 2;_T52= r;_T52->f1= i;_T53= r;_T53->f2= elttype;{
struct Cyc_CfFlowInfo_Place*rp;rp= _cycalloc(sizeof(struct Cyc_CfFlowInfo_Place));_T54= rp;_T55= r;_T54->root= (void*)_T55;_T56= rp;_T56->path= 0;_T57= d;_T58= r;_T59= (void*)_T58;_T5A= fenv;_T5B= elttype;_T5C= (intptr_t)0;_T5D= fenv;_T5E= _T5D->esc_none;_T5F= 
Cyc_CfFlowInfo_typ_to_absrval(_T5A,_T5B,_T5C,_T5E);d= Cyc_Dict_insert(_T57,_T59,_T5F);_T60= d;{struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_TAF=_cycalloc(sizeof(struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct));_TAF->tag= 0;
_TAF->f1= vd;_T61= (struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*)_TAF;}_T62= (void*)_T61;{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_TAF=_cycalloc(sizeof(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct));_TAF->tag= 4;_TAF->f1= rp;_T63= (struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_TAF;}_T64= (void*)_T63;d= Cyc_Dict_insert(_T60,_T62,_T64);{struct Cyc_List_List*_TAF=_cycalloc(sizeof(struct Cyc_List_List));
_TAF->hd= rp;_TAF->tl= param_roots;_T65= (struct Cyc_List_List*)_TAF;}param_roots= _T65;goto _LL5;}}}}default: goto _LL5;}_LL5:;}_T66= atts;
# 2899
atts= _T66->tl;goto _TL2C3;_TL2C2:
# 2927
 inflow= Cyc_CfFlowInfo_ReachableFL(d);_T67= 
# 2929
Cyc_Tcutil_fndecl2type(fd);{intptr_t noreturn=Cyc_Atts_is_noreturn_fn_type(_T67);_T68= & Cyc_Core_ptrcmp__fn;_T69= & Cyc_NewControlFlow_hash_ptr__fn;{
struct Cyc_Hashtable_Table*flow_table=Cyc_Hashtable_create(33,_T68,_T69);
struct Cyc_NewControlFlow_AnalEnv*env;env= _cycalloc(sizeof(struct Cyc_NewControlFlow_AnalEnv));_T6A= env;_T6A->all_tables= tables;_T6B= env;_T6C= tables;_T6D= _T6C->succ_tables;_T6E= fd;_T6F= (void*)_T6E;_T70= Cyc_Hashtable_lookup(_T6D,_T6F);_T6B->succ_table= (struct Cyc_Hashtable_Table*)_T70;_T71= env;_T72= tables;_T73= _T72->pat_pop_tables;_T74= fd;_T75= (void*)_T74;_T76= Cyc_Hashtable_lookup(_T73,_T75);
_T71->pat_pop_table= (struct Cyc_Hashtable_Table*)_T76;_T77= env;_T77->fenv= fenv;_T78= env;_T78->iterate_again= (intptr_t)1;_T79= env;_T79->iteration_num= 0;_T7A= env;_T7A->in_try= (intptr_t)0;_T7B= env;
_T7B->tryflow= inflow;_T7C= env;_T7C->noreturn= noreturn;_T7D= env;_T7E= fd;_T7F= _T7E->i;_T7D->return_type= _T7F.ret_type;_T80= env;_T80->unique_pat_vars= 0;_T81= env;_T81->param_roots= param_roots;_T82= env;_T82->noconsume_params= noconsume_roots;_T83= env;
_T83->flow_table= flow_table;_T84= env;_T84->aquals_bounds= aquals_bounds;{
union Cyc_CfFlowInfo_FlowInfo outflow=inflow;
_TL2C5: _T85= env;_T86= _T85->iterate_again;if(_T86)goto _TL2C8;else{goto _TL2C7;}_TL2C8: _T87= Cyc_CfFlowInfo_anal_error;if(_T87)goto _TL2C7;else{goto _TL2C6;}
_TL2C6: _T88= env;_T88->iteration_num= _T88->iteration_num + 1;_T89= env;
# 2941
_T89->iterate_again= (intptr_t)0;_T8A= env;_T8B= inflow;_T8C= fd;_T8D= _T8C->body;
outflow= Cyc_NewControlFlow_anal_stmt(_T8A,_T8B,_T8D,0);goto _TL2C5;_TL2C7: _T8E= outflow;_T8F= _T8E.BottomFL;_T90= _T8F.tag;if(_T90!=1)goto _TL2C9;goto _LLC;_TL2C9:
# 2948
 Cyc_NewControlFlow_check_init_params(loc,env,outflow);_T91= env;_T92= env;_T93= _T92->noconsume_params;_T94= (intptr_t)0;_T95= outflow;_T96= loc;
Cyc_NewControlFlow_unconsume_params(_T91,_T93,0,_T94,_T95,_T96);_T97= noreturn;
# 2952
if(!_T97)goto _TL2CB;_T98= loc;_T99= 
_tag_fat("`noreturn' function might (implicitly) return",sizeof(char),46U);_T9A= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T98,_T99,_T9A);goto _TL2CC;
_TL2CB: _T9B= fd;_T9C= _T9B->i;_T9D= _T9C.ret_type;_T9E= Cyc_Tcutil_is_void_type(_T9D);if(_T9E)goto _TL2CD;else{goto _TL2CF;}
_TL2CF: _T9F= fd;_TA0= _T9F->i;_TA1= _TA0.ret_type;_TA2= Cyc_Tcutil_is_any_float_type(_TA1);if(_TA2)goto _TL2D2;else{goto _TL2D3;}_TL2D3: _TA3= fd;_TA4= _TA3->i;_TA5= _TA4.ret_type;_TA6= Cyc_Tcutil_is_any_int_type(_TA5);if(_TA6)goto _TL2D2;else{goto _TL2D0;}
_TL2D2: _TA7= loc;_TA8= _tag_fat("function may not return a value",sizeof(char),32U);_TA9= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_warn(_TA7,_TA8,_TA9);goto _TL2D1;
# 2958
_TL2D0: _TAA= loc;_TAB= _tag_fat("function may not return a value",sizeof(char),32U);_TAC= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_TAA,_TAB,_TAC);_TL2D1: goto _LLC;_TL2CD: _TL2CC: goto _LLC;_LLC:;}}}}}}}}
# 2965
void Cyc_NewControlFlow_cf_check(struct Cyc_JumpAnalysis_Jump_Anal_Result*tables,struct Cyc_List_List*ds){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Decl*_T2;int*_T3;unsigned _T4;struct Cyc_List_List*_T5;
_TL2D7: if(ds!=0)goto _TL2D5;else{goto _TL2D6;}
_TL2D5: Cyc_CfFlowInfo_anal_error= (intptr_t)0;_T0= ds;_T1= _T0->hd;_T2= (struct Cyc_Absyn_Decl*)_T1;{
void*_T6=_T2->r;struct Cyc_List_List*_T7;struct Cyc_Absyn_Fndecl*_T8;_T3= (int*)_T6;_T4= *_T3;switch(_T4){case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T9=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T6;_T8= _T9->f1;}{struct Cyc_Absyn_Fndecl*fd=_T8;
# 2970
Cyc_NewControlFlow_check_fun(tables,fd);goto _LL0;}case 11:{struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct*_T9=(struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct*)_T6;_T7= _T9->f1;}{struct Cyc_List_List*ds2=_T7;_T7= ds2;goto _LL6;}case 10:{struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*_T9=(struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*)_T6;_T7= _T9->f2;}_LL6: {struct Cyc_List_List*ds2=_T7;_T7= ds2;goto _LL8;}case 9:{struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*_T9=(struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*)_T6;_T7= _T9->f2;}_LL8: {struct Cyc_List_List*ds2=_T7;
# 2978
Cyc_NewControlFlow_cf_check(tables,ds2);goto _LL0;}case 12: goto _LL0;default: goto _LL0;}_LL0:;}_T5= ds;
# 2966
ds= _T5->tl;goto _TL2D7;_TL2D6:;}
