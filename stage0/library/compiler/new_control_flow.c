#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};struct _tuple0{void*f0;void*f1;};
# 108 "./cyclone/library/std/core.h"
void*Cyc_Core_snd(struct _tuple0*);
# 121
int Cyc_Core_ptrcmp(void*,void*);
# 312 "./cyclone/library/std/core.h"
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
extern long Cyc_List_memq(struct Cyc_List_List*,void*);
# 37 "./cyclone/library/std/position.h"
extern struct _fat_ptr Cyc_Position_string_of_segment(unsigned);struct Cyc_AssnDef_ExistAssnFn;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple2{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};
# 148 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{long print_const: 1;long q_volatile: 1;long q_restrict: 1;long real_const: 1;unsigned loc;};
# 180
enum Cyc_Absyn_Sign{Cyc_Absyn_Signed =0U,Cyc_Absyn_Unsigned =1U,Cyc_Absyn_None =2U};
# 186
enum Cyc_Absyn_AggrKind{Cyc_Absyn_StructA =0U,Cyc_Absyn_UnionA =1U};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_PtrLoc{unsigned ptr_loc;unsigned rgn_loc;unsigned zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;long inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;long c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_UnknownDatatypeFieldInfo{struct _tuple2*datatype_name;struct _tuple2*field_name;long is_extensible;};struct _union_DatatypeFieldInfo_UnknownDatatypefield{int tag;struct Cyc_Absyn_UnknownDatatypeFieldInfo val;};struct _tuple3{struct Cyc_Absyn_Datatypedecl*f0;struct Cyc_Absyn_Datatypefield*f1;};struct _union_DatatypeFieldInfo_KnownDatatypefield{int tag;struct _tuple3 val;};union Cyc_Absyn_DatatypeFieldInfo{struct _union_DatatypeFieldInfo_UnknownDatatypefield UnknownDatatypefield;struct _union_DatatypeFieldInfo_KnownDatatypefield KnownDatatypefield;};struct _tuple4{enum Cyc_Absyn_AggrKind f0;struct _tuple2*f1;struct Cyc_Core_Opt*f2;};struct _union_AggrInfo_UnknownAggr{int tag;struct _tuple4 val;};struct _union_AggrInfo_KnownAggr{int tag;struct Cyc_Absyn_Aggrdecl**val;};union Cyc_Absyn_AggrInfo{struct _union_AggrInfo_UnknownAggr UnknownAggr;struct _union_AggrInfo_KnownAggr KnownAggr;};struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeFieldInfo f1;};struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_AggrInfo f1;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};struct Cyc_Absyn_FnType_Absyn_Type_struct{int tag;struct Cyc_Absyn_FnInfo f1;};struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct{int tag;enum Cyc_Absyn_AggrKind f1;long f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_Initializes_att_Absyn_Attribute_struct{int tag;int f1;};struct Cyc_Absyn_Noliveunique_att_Absyn_Attribute_struct{int tag;int f1;};struct Cyc_Absyn_Consume_att_Absyn_Attribute_struct{int tag;int f1;};struct _union_Cnst_Null_c{int tag;int val;};struct _tuple5{enum Cyc_Absyn_Sign f0;char f1;};struct _union_Cnst_Char_c{int tag;struct _tuple5 val;};struct _union_Cnst_Wchar_c{int tag;struct _fat_ptr val;};struct _tuple6{enum Cyc_Absyn_Sign f0;short f1;};struct _union_Cnst_Short_c{int tag;struct _tuple6 val;};struct _tuple7{enum Cyc_Absyn_Sign f0;int f1;};struct _union_Cnst_Int_c{int tag;struct _tuple7 val;};struct _tuple8{enum Cyc_Absyn_Sign f0;long long f1;};struct _union_Cnst_LongLong_c{int tag;struct _tuple8 val;};struct _union_Cnst_Int128_c{int tag;struct _tuple8 val;};struct _tuple9{struct _fat_ptr f0;int f1;};struct _union_Cnst_Float_c{int tag;struct _tuple9 val;};struct _union_Cnst_String_c{int tag;struct _fat_ptr val;};struct _union_Cnst_Wstring_c{int tag;struct _fat_ptr val;};union Cyc_Absyn_Cnst{struct _union_Cnst_Null_c Null_c;struct _union_Cnst_Char_c Char_c;struct _union_Cnst_Wchar_c Wchar_c;struct _union_Cnst_Short_c Short_c;struct _union_Cnst_Int_c Int_c;struct _union_Cnst_LongLong_c LongLong_c;struct _union_Cnst_Int128_c Int128_c;struct _union_Cnst_Float_c Float_c;struct _union_Cnst_String_c String_c;struct _union_Cnst_Wstring_c Wstring_c;};
# 600 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Primop{Cyc_Absyn_Plus =0U,Cyc_Absyn_Times =1U,Cyc_Absyn_Minus =2U,Cyc_Absyn_Div =3U,Cyc_Absyn_Mod =4U,Cyc_Absyn_Eq =5U,Cyc_Absyn_Neq =6U,Cyc_Absyn_Gt =7U,Cyc_Absyn_Lt =8U,Cyc_Absyn_Gte =9U,Cyc_Absyn_Lte =10U,Cyc_Absyn_Not =11U,Cyc_Absyn_Bitnot =12U,Cyc_Absyn_Bitand =13U,Cyc_Absyn_Bitor =14U,Cyc_Absyn_Bitxor =15U,Cyc_Absyn_Bitlshift =16U,Cyc_Absyn_Bitlrshift =17U,Cyc_Absyn_Numelts =18U,Cyc_Absyn_Tagof =19U,Cyc_Absyn_UDiv =20U,Cyc_Absyn_UMod =21U,Cyc_Absyn_UGt =22U,Cyc_Absyn_ULt =23U,Cyc_Absyn_UGte =24U,Cyc_Absyn_ULte =25U};struct Cyc_Absyn_PrimopOpt{enum Cyc_Absyn_Primop v;};
# 635
enum Cyc_Absyn_Incrementor{Cyc_Absyn_PreInc =0U,Cyc_Absyn_PostInc =1U,Cyc_Absyn_PreDec =2U,Cyc_Absyn_PostDec =3U};struct Cyc_Absyn_VarargCallInfo{int num_varargs;struct Cyc_List_List*injectors;struct Cyc_Absyn_VarargInfo*vai;};
# 660
enum Cyc_Absyn_Coercion{Cyc_Absyn_Unknown_coercion =0U,Cyc_Absyn_No_coercion =1U,Cyc_Absyn_Null_to_NonNull =2U,Cyc_Absyn_Subset_coercion =3U,Cyc_Absyn_Other_coercion =4U};struct Cyc_Absyn_FieldName_Absyn_Designator_struct{int tag;struct _fat_ptr*f1;};
# 675
enum Cyc_Absyn_MallocKind{Cyc_Absyn_Malloc =0U,Cyc_Absyn_Calloc =1U,Cyc_Absyn_Vmalloc =2U};struct Cyc_Absyn_MallocInfo{enum Cyc_Absyn_MallocKind mknd;struct Cyc_Absyn_Exp*rgn;struct Cyc_Absyn_Exp*aqual;void**elt_type;struct Cyc_Absyn_Exp*num_elts;long fat_result;long inline_call;};struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct{int tag;union Cyc_Absyn_Cnst f1;};struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct{int tag;struct _fat_ptr f1;};struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct{int tag;enum Cyc_Absyn_Primop f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_PrimopOpt*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;enum Cyc_Absyn_Incrementor f2;};struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_VarargCallInfo*f3;long f4;};struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;long f2;};struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Exp*f2;long f3;enum Cyc_Absyn_Coercion f4;};struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;long f3;long f4;};struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;long f3;long f4;};struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;long f4;};struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;void*f2;long f3;};struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct{int tag;struct _tuple2*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;struct Cyc_Absyn_Aggrdecl*f4;};struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct{int tag;void*f1;long f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;struct Cyc_Absyn_Datatypedecl*f2;struct Cyc_Absyn_Datatypefield*f3;};struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_MallocInfo f1;};struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;};struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;long f2;long f3;};struct Cyc_Absyn_Exp{void*topt;void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Stmt*f2;struct Cyc_Absyn_Stmt*f3;};struct _tuple11{struct Cyc_Absyn_Exp*f0;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct{int tag;struct _tuple11 f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _tuple11 f2;struct _tuple11 f3;struct Cyc_Absyn_Stmt*f4;};struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_List_List*f1;struct Cyc_Absyn_Switch_clause**f2;};struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Decl*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct{int tag;struct _fat_ptr*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct _tuple11 f2;};struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Stmt{void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Pat{void*r;void*topt;unsigned loc;};struct Cyc_Absyn_Switch_clause{struct Cyc_Absyn_Pat*pattern;struct Cyc_Core_Opt*pat_vars;struct Cyc_Absyn_Exp*where_clause;struct Cyc_Absyn_Stmt*body;unsigned loc;};struct Cyc_Absyn_Global_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Param_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Local_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Pat_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple2*name;unsigned varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;long escapes;long is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;long is_inline;struct _tuple2*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;long escapes;};struct Cyc_Absyn_Aggrfield{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*width;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*requires_clause;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;long tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple2*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;long expected_mem_kind;};struct Cyc_Absyn_Datatypefield{struct _tuple2*name;struct Cyc_List_List*typs;unsigned loc;enum Cyc_Absyn_Scope sc;};struct Cyc_Absyn_Datatypedecl{enum Cyc_Absyn_Scope sc;struct _tuple2*name;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*fields;long is_extensible;};struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Pat*f1;struct Cyc_Core_Opt*f2;struct Cyc_Absyn_Exp*f3;void*f4;};struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct{int tag;struct _fat_ptr*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct{int tag;struct _tuple2*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Decl{void*r;unsigned loc;};
# 1070
void*Cyc_Absyn_compress(void*);
# 1105
extern void*Cyc_Absyn_void_type;
# 1191
struct Cyc_Absyn_Exp*Cyc_Absyn_signed_int_exp(int,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_uint_exp(unsigned,unsigned);
# 1347
struct Cyc_Absyn_Aggrdecl*Cyc_Absyn_get_known_aggrdecl(union Cyc_Absyn_AggrInfo);
# 1349
long Cyc_Absyn_is_nontagged_nonrequire_union_type(void*);
# 1351
long Cyc_Absyn_is_require_union_type(void*);struct Cyc___cycFILE;
# 53 "./cyclone/library/std/cycboot.h"
extern struct Cyc___cycFILE*Cyc_stderr;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};
# 100
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};extern char Cyc_Dict_Absent[7U];struct Cyc_Dict_Absent_exn_struct{char*tag;};
# 87 "./cyclone/library/std/dict.h"
extern struct Cyc_Dict_Dict Cyc_Dict_insert(struct Cyc_Dict_Dict,void*,void*);
# 111
extern void*Cyc_Dict_lookup_other(struct Cyc_Dict_Dict,const struct _CycFn*,void*);
# 124
extern long Cyc_Dict_lookup_bool(struct Cyc_Dict_Dict,void*,void**);
# 147
extern void Cyc_Dict_iter_c(const struct _CycFn*,void*,struct Cyc_Dict_Dict);
# 40 "cyclone/library/compiler/cf_flowinfo.h"
extern long Cyc_CfFlowInfo_anal_error;
extern void Cyc_CfFlowInfo_aerr(unsigned,struct _fat_ptr,struct _fat_ptr);struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct{int tag;struct Cyc_Absyn_Exp*f1;void*f2;};struct Cyc_CfFlowInfo_InitParam_CfFlowInfo_Root_struct{int tag;int f1;void*f2;};struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct{int tag;int f1;};struct Cyc_CfFlowInfo_Star_CfFlowInfo_PathCon_struct{int tag;};struct Cyc_CfFlowInfo_Place{void*root;struct Cyc_List_List*path;};
# 73
enum Cyc_CfFlowInfo_InitLevel{Cyc_CfFlowInfo_NoneIL =0U,Cyc_CfFlowInfo_AllIL =1U};struct Cyc_CfFlowInfo_IsZero_Absyn_AbsynAnnot_struct{char*tag;};extern char Cyc_CfFlowInfo_NotZero[8U];struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct{char*tag;};extern char Cyc_CfFlowInfo_UnknownZ[9U];struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct{char*tag;};
# 86
extern struct Cyc_CfFlowInfo_IsZero_Absyn_AbsynAnnot_struct Cyc_CfFlowInfo_IsZero_val;
extern struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct Cyc_CfFlowInfo_NotZero_val;
extern struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct Cyc_CfFlowInfo_UnknownZ_val;struct _union_AbsLVal_PlaceL{int tag;struct Cyc_CfFlowInfo_Place*val;};struct _union_AbsLVal_UnknownL{int tag;int val;};union Cyc_CfFlowInfo_AbsLVal{struct _union_AbsLVal_PlaceL PlaceL;struct _union_AbsLVal_UnknownL UnknownL;};
# 95
extern union Cyc_CfFlowInfo_AbsLVal Cyc_CfFlowInfo_PlaceL(struct Cyc_CfFlowInfo_Place*);
extern union Cyc_CfFlowInfo_AbsLVal Cyc_CfFlowInfo_UnknownL (void);struct Cyc_CfFlowInfo_UnionRInfo{long is_union;int fieldnum;};struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct{int tag;enum Cyc_CfFlowInfo_InitLevel f1;};struct Cyc_CfFlowInfo_Esc_CfFlowInfo_AbsRVal_struct{int tag;enum Cyc_CfFlowInfo_InitLevel f1;};struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct{int tag;struct Cyc_CfFlowInfo_Place*f1;};struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct{int tag;void*f1;};struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct{int tag;struct Cyc_CfFlowInfo_UnionRInfo f1;struct _fat_ptr f2;};struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct{int tag;struct Cyc_Absyn_Exp*f1;int f2;void*f3;long f4;};struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct{int tag;struct Cyc_Absyn_Vardecl*f1;void*f2;};struct _union_FlowInfo_BottomFL{int tag;int val;};struct _union_FlowInfo_ReachableFL{int tag;struct Cyc_Dict_Dict val;};union Cyc_CfFlowInfo_FlowInfo{struct _union_FlowInfo_BottomFL BottomFL;struct _union_FlowInfo_ReachableFL ReachableFL;};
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
extern struct _fat_ptr Cyc_CfFlowInfo_aggrfields_to_aggrdict(struct Cyc_CfFlowInfo_FlowEnv*,struct Cyc_List_List*,long,void*);
# 167
extern void*Cyc_CfFlowInfo_typ_to_absrval(struct Cyc_CfFlowInfo_FlowEnv*,void*,long,void*);
# 169
extern void*Cyc_CfFlowInfo_make_unique_consumed(struct Cyc_CfFlowInfo_FlowEnv*,struct Cyc_List_List*,void*,struct Cyc_Absyn_Exp*,int,void*,long);
# 171
extern long Cyc_CfFlowInfo_is_unique_consumed(struct Cyc_Absyn_Exp*,int,void*,long*);
extern void*Cyc_CfFlowInfo_make_unique_unconsumed(struct Cyc_CfFlowInfo_FlowEnv*,void*);struct _tuple13{void*f0;struct Cyc_List_List*f1;};
extern struct _tuple13 Cyc_CfFlowInfo_unname_rval(void*);
# 175
extern enum Cyc_CfFlowInfo_InitLevel Cyc_CfFlowInfo_initlevel(struct Cyc_CfFlowInfo_FlowEnv*,struct Cyc_Dict_Dict,void*);
extern void*Cyc_CfFlowInfo_lookup_place(struct Cyc_Dict_Dict,struct Cyc_CfFlowInfo_Place*);
# 178
extern long Cyc_CfFlowInfo_is_init_pointer(void*);
extern long Cyc_CfFlowInfo_flow_lessthan_approx(union Cyc_CfFlowInfo_FlowInfo,union Cyc_CfFlowInfo_FlowInfo);
# 181
extern void Cyc_CfFlowInfo_print_absrval(void*);
# 188
extern void Cyc_CfFlowInfo_print_flow(union Cyc_CfFlowInfo_FlowInfo);
# 210 "cyclone/library/compiler/cf_flowinfo.h"
extern struct Cyc_Dict_Dict Cyc_CfFlowInfo_escape_deref(struct Cyc_CfFlowInfo_FlowEnv*,struct Cyc_Dict_Dict,void*);
extern struct Cyc_Dict_Dict Cyc_CfFlowInfo_assign_place(struct Cyc_CfFlowInfo_FlowEnv*,unsigned,struct Cyc_Dict_Dict,struct Cyc_CfFlowInfo_Place*,void*);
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
long Cyc_Atts_is_noreturn_fn_type(void*);
# 66 "cyclone/library/compiler/flags.h"
extern long Cyc_Flags_warn_lose_unique;
# 116 "cyclone/library/compiler/tcpat.h"
long Cyc_Tcpat_has_vars(struct Cyc_Core_Opt*);
# 30 "cyclone/library/compiler/tcutil.h"
long Cyc_Tcutil_is_void_type(void*);
# 32
long Cyc_Tcutil_is_any_int_type(void*);
long Cyc_Tcutil_is_any_float_type(void*);
# 47
long Cyc_Tcutil_is_zeroterm_pointer_type(void*);
# 49
long Cyc_Tcutil_is_bound_one(void*,long);
# 59
void*Cyc_Tcutil_pointer_elt_type(void*);
# 134
void*Cyc_Tcutil_rsubstitute(struct _RegionHandle*,struct Cyc_List_List*,void*);
# 155
void*Cyc_Tcutil_fndecl2type(struct Cyc_Absyn_Fndecl*);
# 180
long Cyc_Tcutil_is_zero_ptr_deref(struct Cyc_Absyn_Exp*,void**,long*,void**);
# 188
long Cyc_Tcutil_is_noalias_pointer(struct Cyc_List_List*,void*,long);
# 198
long Cyc_Tcutil_is_noalias_pointer_or_aggr(struct Cyc_List_List*,void*);
# 235
struct Cyc_List_List*Cyc_Tcutil_filter_nulls(struct Cyc_List_List*);
# 261
struct Cyc_List_List*Cyc_Tcutil_get_aquals_bounds(struct Cyc_Absyn_Fndecl*);struct Cyc___cycFILE;
# 98 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct Cyc___cycFILE*Cyc_stderr;
# 161
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 32 "cyclone/library/compiler/warn.h"
extern int Cyc_Warn_num_errors;
# 41
void Cyc_Warn_warn(unsigned,struct _fat_ptr,struct _fat_ptr);
# 51
void*Cyc_Warn_impos(struct _fat_ptr,struct _fat_ptr);
# 69 "cyclone/library/compiler/absynpp.h"
struct _fat_ptr Cyc_Absynpp_exp2string(struct Cyc_Absyn_Exp*);
# 71
struct _fat_ptr Cyc_Absynpp_qvar2string(struct _tuple2*);
# 51 "./cyclone/library/std/string.h"
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);struct Cyc_NewControlFlow_CFStmtAnnot{int visited;};static char Cyc_NewControlFlow_CFAnnot[8U]="CFAnnot";struct Cyc_NewControlFlow_CFAnnot_Absyn_AbsynAnnot_struct{char*tag;struct Cyc_NewControlFlow_CFStmtAnnot f1;};struct Cyc_NewControlFlow_AnalEnv{struct Cyc_JumpAnalysis_Jump_Anal_Result*all_tables;struct Cyc_Hashtable_Table*succ_table;struct Cyc_Hashtable_Table*pat_pop_table;struct Cyc_CfFlowInfo_FlowEnv*fenv;long iterate_again;int iteration_num;long in_try;union Cyc_CfFlowInfo_FlowInfo tryflow;long noreturn;void*return_type;struct Cyc_List_List*unique_pat_vars;struct Cyc_List_List*param_roots;struct Cyc_List_List*noconsume_params;struct Cyc_Hashtable_Table*flow_table;struct Cyc_List_List*aquals_bounds;};struct _tuple17{void*f0;long f1;};
# 98 "cyclone/library/compiler/new_control_flow.cyc"
static union Cyc_CfFlowInfo_FlowInfo Cyc_NewControlFlow_anal_stmt(struct Cyc_NewControlFlow_AnalEnv*,union Cyc_CfFlowInfo_FlowInfo,struct Cyc_Absyn_Stmt*,struct _tuple17*);
static union Cyc_CfFlowInfo_FlowInfo Cyc_NewControlFlow_anal_decl(struct Cyc_NewControlFlow_AnalEnv*,union Cyc_CfFlowInfo_FlowInfo,struct Cyc_Absyn_Decl*);struct _tuple18{union Cyc_CfFlowInfo_FlowInfo f0;union Cyc_CfFlowInfo_AbsLVal f1;};
static struct _tuple18 Cyc_NewControlFlow_anal_Lexp(struct Cyc_NewControlFlow_AnalEnv*,union Cyc_CfFlowInfo_FlowInfo,long,long,struct Cyc_Absyn_Exp*);
# 103
static struct _tuple14 Cyc_NewControlFlow_anal_Rexp(struct Cyc_NewControlFlow_AnalEnv*,long,union Cyc_CfFlowInfo_FlowInfo,struct Cyc_Absyn_Exp*,long);struct _tuple19{union Cyc_CfFlowInfo_FlowInfo f0;union Cyc_CfFlowInfo_FlowInfo f1;};
static struct _tuple19 Cyc_NewControlFlow_anal_test(struct Cyc_NewControlFlow_AnalEnv*,union Cyc_CfFlowInfo_FlowInfo,struct Cyc_Absyn_Exp*);
# 106
static union Cyc_CfFlowInfo_FlowInfo Cyc_NewControlFlow_expand_unique_places(struct Cyc_NewControlFlow_AnalEnv*,union Cyc_CfFlowInfo_FlowInfo,struct Cyc_List_List*);
# 110
static struct Cyc_NewControlFlow_CFStmtAnnot*Cyc_NewControlFlow_get_stmt_annot(struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Stmt*_T0;struct Cyc_NewControlFlow_CFAnnot_Absyn_AbsynAnnot_struct*_T1;char*_T2;char*_T3;struct Cyc_NewControlFlow_CFAnnot_Absyn_AbsynAnnot_struct*_T4;struct Cyc_NewControlFlow_CFStmtAnnot*_T5;struct Cyc_NewControlFlow_CFStmtAnnot*_T6;struct Cyc_Absyn_Stmt*_T7;struct Cyc_NewControlFlow_CFAnnot_Absyn_AbsynAnnot_struct*_T8;struct Cyc_NewControlFlow_CFStmtAnnot*_T9;_T0= s;{
void*_TA=_T0->annot;void*_TB;_T1= (struct Cyc_NewControlFlow_CFAnnot_Absyn_AbsynAnnot_struct*)_TA;_T2= _T1->tag;_T3= Cyc_NewControlFlow_CFAnnot;if(_T2!=_T3)goto _TL0;{struct Cyc_NewControlFlow_CFAnnot_Absyn_AbsynAnnot_struct*_TC=(struct Cyc_NewControlFlow_CFAnnot_Absyn_AbsynAnnot_struct*)_TA;_T4= (struct Cyc_NewControlFlow_CFAnnot_Absyn_AbsynAnnot_struct*)_TA;_T5= & _T4->f1;_TB= (struct Cyc_NewControlFlow_CFStmtAnnot*)_T5;}{struct Cyc_NewControlFlow_CFStmtAnnot*x=(struct Cyc_NewControlFlow_CFStmtAnnot*)_TB;_T6= x;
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
static void Cyc_NewControlFlow_update_tryflow(struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo new_flow){struct Cyc_NewControlFlow_AnalEnv*_T0;long _T1;struct Cyc_NewControlFlow_AnalEnv*_T2;struct Cyc_NewControlFlow_AnalEnv*_T3;struct Cyc_CfFlowInfo_FlowEnv*_T4;union Cyc_CfFlowInfo_FlowInfo _T5;struct Cyc_NewControlFlow_AnalEnv*_T6;union Cyc_CfFlowInfo_FlowInfo _T7;_T0= env;_T1= _T0->in_try;
if(!_T1)goto _TL4;_T2= env;_T3= env;_T4= _T3->fenv;_T5= new_flow;_T6= env;_T7= _T6->tryflow;
# 160
({__typeof__(Cyc_CfFlowInfo_join_tryflow(_T4,_T5,_T7))_T8=Cyc_CfFlowInfo_join_tryflow(_T4,_T5,_T7);_T2->tryflow= _T8;});goto _TL5;_TL4: _TL5:;}struct _tuple21{struct Cyc_NewControlFlow_AnalEnv*f0;unsigned f1;struct Cyc_Dict_Dict f2;};
# 167
static void Cyc_NewControlFlow_check_unique_root(struct _tuple21*ckenv,void*root,void*rval){struct _tuple21*_T0;void*_T1;int*_T2;int _T3;void*_T4;struct Cyc_Dict_Dict _T5;void*_T6;void**_T7;long _T8;struct Cyc_NewControlFlow_AnalEnv*_T9;struct Cyc_List_List*_TA;struct Cyc_Absyn_Vardecl*_TB;void*_TC;long _TD;void*_TE;int*_TF;unsigned _T10;void*_T11;void*_T12;void*_T13;struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*_T14;enum Cyc_CfFlowInfo_InitLevel _T15;struct Cyc_String_pa_PrintArg_struct _T16;struct Cyc_Absyn_Vardecl*_T17;struct _tuple2*_T18;unsigned _T19;struct _fat_ptr _T1A;struct _fat_ptr _T1B;struct Cyc_Dict_Dict _T1C;unsigned _T1D;struct Cyc_NewControlFlow_AnalEnv*_T1E;_T0= ckenv;{struct _tuple21 _T1F=*_T0;_T1E= _T1F.f0;_T1D= _T1F.f1;_T1C= _T1F.f2;}{struct Cyc_NewControlFlow_AnalEnv*env=_T1E;unsigned loc=_T1D;struct Cyc_Dict_Dict new_fd=_T1C;struct Cyc_Absyn_Vardecl*_T1F;_T1= root;_T2= (int*)_T1;_T3= *_T2;if(_T3!=0)goto _TL6;_T4= root;{struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T20=(struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*)_T4;_T1F= _T20->f1;}{struct Cyc_Absyn_Vardecl*vd=_T1F;_T5= new_fd;_T6= root;_T7= & rval;_T8= 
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
static void Cyc_NewControlFlow_update_flow(struct Cyc_NewControlFlow_AnalEnv*env,struct Cyc_Absyn_Stmt*s,union Cyc_CfFlowInfo_FlowInfo flow){struct Cyc_NewControlFlow_AnalEnv*_T0;struct Cyc_CfFlowInfo_FlowEnv*_T1;union Cyc_CfFlowInfo_FlowInfo _T2;union Cyc_CfFlowInfo_FlowInfo*_T3;union Cyc_CfFlowInfo_FlowInfo _T4;long _T5;struct _tuple19 _T6;union Cyc_CfFlowInfo_FlowInfo _T7;struct _union_FlowInfo_ReachableFL _T8;unsigned _T9;union Cyc_CfFlowInfo_FlowInfo _TA;struct _union_FlowInfo_ReachableFL _TB;unsigned _TC;union Cyc_CfFlowInfo_FlowInfo _TD;struct _union_FlowInfo_ReachableFL _TE;union Cyc_CfFlowInfo_FlowInfo _TF;struct _union_FlowInfo_ReachableFL _T10;struct _tuple21 _T11;struct Cyc_Absyn_Stmt*_T12;const struct _CycFn*_T13;struct _tuple21*_T14;struct _tuple21*_T15;void*_T16;struct Cyc_Dict_Dict _T17;union Cyc_CfFlowInfo_FlowInfo _T18;union Cyc_CfFlowInfo_FlowInfo*_T19;union Cyc_CfFlowInfo_FlowInfo _T1A;long _T1B;union Cyc_CfFlowInfo_FlowInfo*_T1C;struct Cyc_NewControlFlow_CFStmtAnnot*_T1D;int _T1E;struct Cyc_NewControlFlow_AnalEnv*_T1F;int _T20;struct Cyc_NewControlFlow_AnalEnv*_T21;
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
_T21->iterate_again= 1;goto _TL18;_TL17: _TL18: goto _TL15;_TL14: _TL15:;}}
# 233
static union Cyc_CfFlowInfo_FlowInfo Cyc_NewControlFlow_add_vars(struct Cyc_CfFlowInfo_FlowEnv*fenv,union Cyc_CfFlowInfo_FlowInfo inflow,struct Cyc_List_List*vds,void*leafval,unsigned loc,long nameit){union Cyc_CfFlowInfo_FlowInfo _T0;struct _union_FlowInfo_BottomFL _T1;unsigned _T2;union Cyc_CfFlowInfo_FlowInfo _T3;union Cyc_CfFlowInfo_FlowInfo _T4;struct _union_FlowInfo_ReachableFL _T5;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T6;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T7;struct Cyc_List_List*_T8;void*_T9;struct Cyc_CfFlowInfo_FlowEnv*_TA;struct Cyc_List_List*_TB;void*_TC;struct Cyc_Absyn_Vardecl*_TD;void*_TE;void*_TF;long _T10;struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T11;struct Cyc_List_List*_T12;void*_T13;struct Cyc_Dict_Dict _T14;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T15;void*_T16;void*_T17;struct Cyc_List_List*_T18;union Cyc_CfFlowInfo_FlowInfo _T19;struct Cyc_Dict_Dict _T1A;_T0= inflow;_T1= _T0.BottomFL;_T2= _T1.tag;if(_T2!=1)goto _TL19;_T3= 
# 237
Cyc_CfFlowInfo_BottomFL();return _T3;_TL19: _T4= inflow;_T5= _T4.ReachableFL;_T1A= _T5.val;{struct Cyc_Dict_Dict d=_T1A;
# 239
_TL1E: if(vds!=0)goto _TL1C;else{goto _TL1D;}
_TL1C:{struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*root;root= _cycalloc(sizeof(struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct));_T6= root;_T6->tag= 0;_T7= root;_T8= vds;_T9= _T8->hd;_T7->f1= (struct Cyc_Absyn_Vardecl*)_T9;_TA= fenv;_TB= vds;_TC= _TB->hd;_TD= (struct Cyc_Absyn_Vardecl*)_TC;_TE= _TD->type;_TF= leafval;{
void*rval=Cyc_CfFlowInfo_typ_to_absrval(_TA,_TE,0,_TF);_T10= nameit;
if(!_T10)goto _TL1F;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T1B=_cycalloc(sizeof(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct));_T1B->tag= 8;_T12= vds;_T13= _T12->hd;
_T1B->f1= (struct Cyc_Absyn_Vardecl*)_T13;_T1B->f2= rval;_T11= (struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T1B;}rval= (void*)_T11;goto _TL20;_TL1F: _TL20: _T14= d;_T15= root;_T16= (void*)_T15;_T17= rval;
# 245
d= Cyc_Dict_insert(_T14,_T16,_T17);}}_T18= vds;
# 239
vds= _T18->tl;goto _TL1E;_TL1D: _T19= 
# 247
Cyc_CfFlowInfo_ReachableFL(d);return _T19;};}
# 251
static struct Cyc_Absyn_Exp*Cyc_NewControlFlow_strip_cast(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;struct Cyc_Absyn_Exp*_T3;struct Cyc_Absyn_Exp*_T4;_T0= e;{
void*_T5=_T0->r;struct Cyc_Absyn_Exp*_T6;_T1= (int*)_T5;_T2= *_T1;if(_T2!=14)goto _TL21;{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T7=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T5;_T6= _T7->f2;}{struct Cyc_Absyn_Exp*e1=_T6;_T3= e1;
# 254
return _T3;}_TL21: _T4= e;
# 256
return _T4;;}}
# 260
static void Cyc_NewControlFlow_check_union_requires(unsigned loc,void*t,struct _fat_ptr*f,union Cyc_CfFlowInfo_FlowInfo inflow){union Cyc_CfFlowInfo_FlowInfo _T0;struct _union_FlowInfo_BottomFL _T1;unsigned _T2;_T0= inflow;_T1= _T0.BottomFL;_T2= _T1.tag;if(_T2!=1)goto _TL23;
# 263
return;_TL23:
# 265
 return;;}
# 269
static union Cyc_CfFlowInfo_FlowInfo Cyc_NewControlFlow_use_Rval(struct Cyc_NewControlFlow_AnalEnv*env,unsigned loc,union Cyc_CfFlowInfo_FlowInfo inflow,void*r){union Cyc_CfFlowInfo_FlowInfo _T0;struct _union_FlowInfo_BottomFL _T1;unsigned _T2;union Cyc_CfFlowInfo_FlowInfo _T3;union Cyc_CfFlowInfo_FlowInfo _T4;struct _union_FlowInfo_ReachableFL _T5;struct Cyc_NewControlFlow_AnalEnv*_T6;struct Cyc_CfFlowInfo_FlowEnv*_T7;struct Cyc_Dict_Dict _T8;void*_T9;enum Cyc_CfFlowInfo_InitLevel _TA;int _TB;unsigned _TC;struct _fat_ptr _TD;struct _fat_ptr _TE;struct Cyc_NewControlFlow_AnalEnv*_TF;struct Cyc_CfFlowInfo_FlowEnv*_T10;struct Cyc_Dict_Dict _T11;void*_T12;struct Cyc_Dict_Dict _T13;const struct Cyc_Dict_T*_T14;struct Cyc_Dict_Dict _T15;const struct Cyc_Dict_T*_T16;union Cyc_CfFlowInfo_FlowInfo _T17;union Cyc_CfFlowInfo_FlowInfo _T18;struct Cyc_Dict_Dict _T19;_T0= inflow;_T1= _T0.BottomFL;_T2= _T1.tag;if(_T2!=1)goto _TL25;_T3= 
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
static void Cyc_NewControlFlow_check_nounique(struct Cyc_NewControlFlow_AnalEnv*env,unsigned loc,void*t,void*r){struct _tuple0 _T0;void*_T1;int*_T2;unsigned _T3;void*_T4;struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*_T5;enum Cyc_CfFlowInfo_InitLevel _T6;void*_T7;int*_T8;unsigned _T9;void*_TA;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB;void*_TC;int*_TD;unsigned _TE;void*_TF;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T10;void*_T11;struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T12;union Cyc_Absyn_DatatypeFieldInfo _T13;struct _union_DatatypeFieldInfo_KnownDatatypefield _T14;unsigned _T15;void*_T16;void*_T17;void*_T18;int*_T19;unsigned _T1A;void*_T1B;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1C;void*_T1D;int*_T1E;unsigned _T1F;void*_T20;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T21;void*_T22;struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T23;union Cyc_Absyn_DatatypeFieldInfo _T24;struct _union_DatatypeFieldInfo_KnownDatatypefield _T25;unsigned _T26;void*_T27;int*_T28;int _T29;void*_T2A;void*_T2B;union Cyc_Absyn_DatatypeFieldInfo _T2C;struct _union_DatatypeFieldInfo_KnownDatatypefield _T2D;struct _tuple3 _T2E;union Cyc_Absyn_DatatypeFieldInfo _T2F;struct _union_DatatypeFieldInfo_KnownDatatypefield _T30;struct _tuple3 _T31;void*_T32;struct Cyc_Absyn_Datatypefield*_T33;struct Cyc_List_List*_T34;struct _RegionHandle*_T35;struct _RegionHandle*_T36;struct Cyc_Absyn_Datatypedecl*_T37;struct Cyc_List_List*_T38;struct Cyc_List_List*_T39;struct Cyc_Absyn_Datatypefield*_T3A;int _T3B;unsigned _T3C;struct _fat_ptr _T3D;unsigned _T3E;struct Cyc_List_List*_T3F;void*_T40;struct Cyc_NewControlFlow_AnalEnv*_T41;unsigned _T42;void*_T43;struct _fat_ptr _T44;unsigned char*_T45;void**_T46;void**_T47;int _T48;void*_T49;struct Cyc_List_List*_T4A;void*_T4B;int*_T4C;int _T4D;void*_T4E;void*_T4F;void*_T50;struct Cyc_Absyn_Aggrdecl*_T51;struct Cyc_Absyn_AggrdeclImpl*_T52;struct Cyc_Absyn_Aggrdecl*_T53;struct Cyc_Absyn_AggrdeclImpl*_T54;struct _RegionHandle*_T55;struct _RegionHandle*_T56;struct Cyc_Absyn_Aggrdecl*_T57;struct Cyc_List_List*_T58;struct Cyc_List_List*_T59;int _T5A;unsigned _T5B;struct _fat_ptr _T5C;unsigned _T5D;struct Cyc_List_List*_T5E;void*_T5F;struct Cyc_Absyn_Aggrfield*_T60;struct Cyc_NewControlFlow_AnalEnv*_T61;unsigned _T62;void*_T63;struct _fat_ptr _T64;unsigned char*_T65;void**_T66;void**_T67;int _T68;void*_T69;struct Cyc_List_List*_T6A;void*_T6B;int*_T6C;int _T6D;void*_T6E;void*_T6F;int _T70;unsigned _T71;struct _fat_ptr _T72;unsigned _T73;struct Cyc_NewControlFlow_AnalEnv*_T74;unsigned _T75;struct Cyc_List_List*_T76;void*_T77;struct Cyc_Absyn_Aggrfield*_T78;void*_T79;struct _fat_ptr _T7A;unsigned char*_T7B;void**_T7C;void**_T7D;int _T7E;void*_T7F;struct Cyc_List_List*_T80;struct Cyc_NewControlFlow_AnalEnv*_T81;struct Cyc_List_List*_T82;void*_T83;long _T84;unsigned _T85;struct _fat_ptr _T86;struct _fat_ptr _T87;{struct _tuple0 _T88;
({__typeof__(Cyc_Absyn_compress(t))_T89=Cyc_Absyn_compress(t);_T88.f0= _T89;});_T88.f1= r;_T0= _T88;}{struct _tuple0 _T88=_T0;enum Cyc_Absyn_AggrKind _T89;union Cyc_Absyn_AggrInfo _T8A;struct _fat_ptr _T8B;struct Cyc_List_List*_T8C;struct Cyc_Absyn_Datatypefield*_T8D;struct Cyc_Absyn_Datatypedecl*_T8E;void*_T8F;_T1= _T88.f1;_T2= (int*)_T1;_T3= *_T2;switch(_T3){case 2: _T4= _T88.f1;_T5= (struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*)_T4;_T6= _T5->f1;if(_T6!=Cyc_CfFlowInfo_NoneIL)goto _TL2C;
# 288
return;_TL2C: _T7= _T88.f0;_T8= (int*)_T7;_T9= *_T8;switch(_T9){case 0: _TA= _T88.f0;_TB= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA;_TC= _TB->f1;_TD= (int*)_TC;_TE= *_TD;switch(_TE){case 23: _TF= _T88.f0;_T10= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TF;_T11= _T10->f1;_T12= (struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_T11;_T13= _T12->f1;_T14= _T13.KnownDatatypefield;_T15= _T14.tag;if(_T15!=2)goto _TL30;goto _LL11;_TL30: goto _LL11;case 24: goto _LL11;default: goto _LL11;};case 7: goto _LL11;case 4: goto _LLF;default: goto _LL11;};case 0:
# 290
 return;case 7:
# 292
 return;case 8: _T16= _T88.f1;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T90=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T16;_T17= _T90->f2;_T8F= (void*)_T17;}{void*r=_T8F;
# 294
Cyc_NewControlFlow_check_nounique(env,loc,t,r);
return;}default: _T18= _T88.f0;_T19= (int*)_T18;_T1A= *_T19;switch(_T1A){case 0: _T1B= _T88.f0;_T1C= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1B;_T1D= _T1C->f1;_T1E= (int*)_T1D;_T1F= *_T1E;switch(_T1F){case 23: _T20= _T88.f0;_T21= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T20;_T22= _T21->f1;_T23= (struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_T22;_T24= _T23->f1;_T25= _T24.KnownDatatypefield;_T26= _T25.tag;if(_T26!=2)goto _TL34;_T27= _T88.f1;_T28= (int*)_T27;_T29= *_T28;if(_T29!=6)goto _TL36;_T2A= _T88.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T90=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2A;_T2B= _T90->f1;{struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T91=(struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_T2B;_T2C= _T91->f1;_T2D= _T2C.KnownDatatypefield;_T2E= _T2D.val;_T8E= _T2E.f0;_T2F= _T91->f1;_T30= _T2F.KnownDatatypefield;_T31= _T30.val;_T8D= _T31.f1;}_T8C= _T90->f2;}_T32= _T88.f1;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T90=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T32;_T8B= _T90->f2;}{struct Cyc_Absyn_Datatypedecl*tud=_T8E;struct Cyc_Absyn_Datatypefield*tuf=_T8D;struct Cyc_List_List*targs=_T8C;struct _fat_ptr ad=_T8B;_T33= tuf;_T34= _T33->typs;
# 298
if(_T34!=0)goto _TL38;
return;_TL38: {struct _RegionHandle _T90=_new_region(0U,"temp");struct _RegionHandle*temp=& _T90;_push_region(temp);_T35= temp;_T36= temp;_T37= tud;_T38= _T37->tvs;_T39= targs;{
# 301
struct Cyc_List_List*inst=Cyc_List_rzip(_T35,_T36,_T38,_T39);_T3A= tuf;{
struct Cyc_List_List*fs=_T3A->typs;{
int i=0;_TL3D: _T3B= i;_T3C= (unsigned)_T3B;_T3D= ad;_T3E= _get_fat_size(_T3D,sizeof(void*));if(_T3C < _T3E)goto _TL3B;else{goto _TL3C;}
_TL3B: _T3F= _check_null(fs);_T40= _T3F->hd;{struct _tuple22*_T91=(struct _tuple22*)_T40;void*_T92;{struct _tuple22 _T93=*_T91;_T92= _T93.f1;}{void*t=_T92;
if(inst==0)goto _TL3E;
t= Cyc_Tcutil_rsubstitute(temp,inst,t);goto _TL3F;_TL3E: _TL3F: _T41= env;_T42= loc;_T43= t;_T44= ad;_T45= _T44.curr;_T46= (void**)_T45;_T47= 
_check_null(_T46);_T48= i;_T49= _T47[_T48];Cyc_NewControlFlow_check_nounique(_T41,_T42,_T43,_T49);}}
# 303
i= i + 1;_T4A= fs;fs= _T4A->tl;goto _TL3D;_TL3C:;}_npop_handler(0);return;}}_pop_region();}}goto _TL37;_TL36: goto _LL11;_TL37: goto _TL35;_TL34: goto _LL11;_TL35:;case 24: _T4B= _T88.f1;_T4C= (int*)_T4B;_T4D= *_T4C;if(_T4D!=6)goto _TL40;_T4E= _T88.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T90=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4E;_T4F= _T90->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T91=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T4F;_T8A= _T91->f1;}_T8C= _T90->f2;}_T50= _T88.f1;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T90=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T50;_T8B= _T90->f2;}{union Cyc_Absyn_AggrInfo info=_T8A;struct Cyc_List_List*targs=_T8C;struct _fat_ptr d=_T8B;
# 313
struct Cyc_Absyn_Aggrdecl*ad=Cyc_Absyn_get_known_aggrdecl(info);_T51= ad;_T52= _T51->impl;
if(_T52!=0)goto _TL42;
return;_TL42: _T53= ad;_T54= _T53->impl;{
struct Cyc_List_List*fs=_T54->fields;struct _RegionHandle _T90=_new_region(0U,"temp");struct _RegionHandle*temp=& _T90;_push_region(temp);_T55= temp;_T56= temp;_T57= ad;_T58= _T57->tvs;_T59= targs;{
# 318
struct Cyc_List_List*inst=Cyc_List_rzip(_T55,_T56,_T58,_T59);{
int i=0;_TL47: _T5A= i;_T5B= (unsigned)_T5A;_T5C= d;_T5D= _get_fat_size(_T5C,sizeof(void*));if(_T5B < _T5D)goto _TL45;else{goto _TL46;}
_TL45: _T5E= _check_null(fs);_T5F= _T5E->hd;_T60= (struct Cyc_Absyn_Aggrfield*)_T5F;{void*t=_T60->type;
if(inst==0)goto _TL48;
t= Cyc_Tcutil_rsubstitute(temp,inst,t);goto _TL49;_TL48: _TL49: _T61= env;_T62= loc;_T63= t;_T64= d;_T65= _T64.curr;_T66= (void**)_T65;_T67= 
_check_null(_T66);_T68= i;_T69= _T67[_T68];Cyc_NewControlFlow_check_nounique(_T61,_T62,_T63,_T69);}
# 319
i= i + 1;_T6A= fs;fs= _T6A->tl;goto _TL47;_TL46:;}_npop_handler(0);return;}_pop_region();}}goto _TL41;_TL40: goto _LL11;_TL41:;default: goto _LL11;};case 7: _T6B= _T88.f1;_T6C= (int*)_T6B;_T6D= *_T6C;if(_T6D!=6)goto _TL4A;_T6E= _T88.f0;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T90=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T6E;_T89= _T90->f1;_T8C= _T90->f3;}_T6F= _T88.f1;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T90=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T6F;_T8B= _T90->f2;}{enum Cyc_Absyn_AggrKind k=_T89;struct Cyc_List_List*fs=_T8C;struct _fat_ptr d=_T8B;{
# 328
int i=0;_TL4F: _T70= i;_T71= (unsigned)_T70;_T72= d;_T73= _get_fat_size(_T72,sizeof(void*));if(_T71 < _T73)goto _TL4D;else{goto _TL4E;}
_TL4D: _T74= env;_T75= loc;_T76= _check_null(fs);_T77= _T76->hd;_T78= (struct Cyc_Absyn_Aggrfield*)_T77;_T79= _T78->type;_T7A= d;_T7B= _T7A.curr;_T7C= (void**)_T7B;_T7D= _check_null(_T7C);_T7E= i;_T7F= _T7D[_T7E];Cyc_NewControlFlow_check_nounique(_T74,_T75,_T79,_T7F);
# 328
i= i + 1;_T80= fs;fs= _T80->tl;goto _TL4F;_TL4E:;}
# 330
return;}_TL4A: goto _LL11;case 4: _LLF: _T81= env;_T82= _T81->aquals_bounds;_T83= t;_T84= 
# 332
Cyc_Tcutil_is_noalias_pointer(_T82,_T83,0);if(!_T84)goto _TL50;_T85= loc;_T86= 
_tag_fat("argument may still contain alias-free pointers",sizeof(char),47U);_T87= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_warn(_T85,_T86,_T87);goto _TL51;_TL50: _TL51:
 return;default: _LL11:
# 336
 return;};};}}
# 340
static union Cyc_CfFlowInfo_FlowInfo Cyc_NewControlFlow_use_nounique_Rval(struct Cyc_NewControlFlow_AnalEnv*env,unsigned loc,void*t,union Cyc_CfFlowInfo_FlowInfo inflow,void*r){union Cyc_CfFlowInfo_FlowInfo _T0;struct _union_FlowInfo_BottomFL _T1;unsigned _T2;union Cyc_CfFlowInfo_FlowInfo _T3;union Cyc_CfFlowInfo_FlowInfo _T4;struct _union_FlowInfo_ReachableFL _T5;struct Cyc_NewControlFlow_AnalEnv*_T6;struct Cyc_List_List*_T7;void*_T8;long _T9;struct _fat_ptr _TA;struct _fat_ptr _TB;void*_TC;int*_TD;unsigned _TE;void*_TF;void*_T10;void*_T11;void*_T12;void*_T13;struct Cyc_NewControlFlow_AnalEnv*_T14;struct Cyc_List_List*_T15;void*_T16;long _T17;unsigned _T18;struct _fat_ptr _T19;struct _fat_ptr _T1A;union Cyc_CfFlowInfo_FlowInfo _T1B;struct Cyc_NewControlFlow_AnalEnv*_T1C;struct Cyc_CfFlowInfo_FlowEnv*_T1D;struct Cyc_Dict_Dict _T1E;void*_T1F;struct Cyc_Dict_Dict _T20;const struct Cyc_Dict_T*_T21;struct Cyc_Dict_Dict _T22;const struct Cyc_Dict_T*_T23;union Cyc_CfFlowInfo_FlowInfo _T24;union Cyc_CfFlowInfo_FlowInfo _T25;struct Cyc_Dict_Dict _T26;_T0= inflow;_T1= _T0.BottomFL;_T2= _T1.tag;if(_T2!=1)goto _TL52;_T3= 
# 344
Cyc_CfFlowInfo_BottomFL();return _T3;_TL52: _T4= inflow;_T5= _T4.ReachableFL;_T26= _T5.val;{struct Cyc_Dict_Dict d=_T26;_T6= env;_T7= _T6->aquals_bounds;_T8= t;_T9= 
# 346
Cyc_Tcutil_is_noalias_pointer(_T7,_T8,0);if(_T9)goto _TL54;else{goto _TL56;}
_TL56: _TA= _tag_fat("noliveunique attribute requires alias-free pointer",sizeof(char),51U);_TB= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TA,_TB);goto _TL55;_TL54: _TL55: {
void*elt_type=Cyc_Tcutil_pointer_elt_type(t);
retry:{void*_T27;_TC= r;_TD= (int*)_TC;_TE= *_TD;switch(_TE){case 8: _TF= r;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T28=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_TF;_T10= _T28->f2;_T27= (void*)_T10;}{void*r2=_T27;
# 352
r= r2;goto retry;}case 4: _T11= r;{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T28=(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_T11;_T27= _T28->f1;}{struct Cyc_CfFlowInfo_Place*p=_T27;_T27= 
# 355
Cyc_CfFlowInfo_lookup_place(d,p);goto _LLB;}case 5: _T12= r;{struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T28=(struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*)_T12;_T13= _T28->f1;_T27= (void*)_T13;}_LLB: {void*r=_T27;
# 357
Cyc_NewControlFlow_check_nounique(env,loc,elt_type,r);goto _LL5;}default: _T14= env;_T15= _T14->aquals_bounds;_T16= elt_type;_T17= 
# 360
Cyc_Tcutil_is_noalias_pointer_or_aggr(_T15,_T16);if(!_T17)goto _TL58;_T18= loc;_T19= 
_tag_fat("argument may contain live alias-free pointers",sizeof(char),46U);_T1A= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_warn(_T18,_T19,_T1A);goto _TL59;_TL58: _TL59: _T1B= 
Cyc_NewControlFlow_use_Rval(env,loc,inflow,r);return _T1B;}_LL5:;}_T1C= env;_T1D= _T1C->fenv;_T1E= d;_T1F= r;{
# 364
struct Cyc_Dict_Dict ans_d=Cyc_CfFlowInfo_escape_deref(_T1D,_T1E,_T1F);_T20= d;_T21= _T20.t;_T22= ans_d;_T23= _T22.t;
if(_T21!=_T23)goto _TL5A;_T24= inflow;
return _T24;_TL5A: {
union Cyc_CfFlowInfo_FlowInfo ans=Cyc_CfFlowInfo_ReachableFL(ans_d);
Cyc_NewControlFlow_update_tryflow(env,ans);_T25= ans;
return _T25;}}}};}struct _tuple23{union Cyc_CfFlowInfo_FlowInfo f0;struct Cyc_List_List*f1;};
# 375
static struct _tuple23 Cyc_NewControlFlow_anal_Rexps(struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo inflow,struct Cyc_List_List*es,long first_is_copy,long others_are_copy){struct _tuple23 _T0;struct Cyc_NewControlFlow_AnalEnv*_T1;long _T2;union Cyc_CfFlowInfo_FlowInfo _T3;struct Cyc_List_List*_T4;void*_T5;struct Cyc_Absyn_Exp*_T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;struct _tuple23 _T9;
# 377
struct Cyc_List_List*rvals=0;
if(es!=0)goto _TL5C;{struct _tuple23 _TA;
_TA.f0= inflow;_TA.f1= 0;_T0= _TA;}return _T0;_TL5C:
# 382
 _TL5E: _T1= env;_T2= first_is_copy;_T3= inflow;_T4= es;_T5= _T4->hd;_T6= (struct Cyc_Absyn_Exp*)_T5;{struct _tuple14 _TA=Cyc_NewControlFlow_anal_Rexp(_T1,_T2,_T3,_T6,0);void*_TB;union Cyc_CfFlowInfo_FlowInfo _TC;_TC= _TA.f0;_TB= _TA.f1;{union Cyc_CfFlowInfo_FlowInfo f=_TC;void*r=_TB;
inflow= f;{struct Cyc_List_List*_TD=_cycalloc(sizeof(struct Cyc_List_List));
_TD->hd= r;_TD->tl= rvals;_T7= (struct Cyc_List_List*)_TD;}rvals= _T7;_T8= es;
es= _T8->tl;
first_is_copy= others_are_copy;}}
# 380
if(es!=0)goto _TL5E;else{goto _TL5F;}_TL5F:
# 389
 Cyc_NewControlFlow_update_tryflow(env,inflow);{struct _tuple23 _TA;
_TA.f0= inflow;({__typeof__(Cyc_List_imp_rev(rvals))_TB=Cyc_List_imp_rev(rvals);_TA.f1= _TB;});_T9= _TA;}return _T9;}
# 395
static struct _tuple14 Cyc_NewControlFlow_anal_use_ints(struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo inflow,struct Cyc_List_List*es){union Cyc_CfFlowInfo_FlowInfo _T0;struct _union_FlowInfo_ReachableFL _T1;unsigned _T2;union Cyc_CfFlowInfo_FlowInfo _T3;struct _union_FlowInfo_ReachableFL _T4;struct Cyc_NewControlFlow_AnalEnv*_T5;struct Cyc_CfFlowInfo_FlowEnv*_T6;struct Cyc_Dict_Dict _T7;struct Cyc_List_List*_T8;void*_T9;enum Cyc_CfFlowInfo_InitLevel _TA;int _TB;struct Cyc_List_List*_TC;void*_TD;struct Cyc_Absyn_Exp*_TE;unsigned _TF;struct _fat_ptr _T10;struct _fat_ptr _T11;struct Cyc_List_List*_T12;struct Cyc_List_List*_T13;struct _tuple14 _T14;struct Cyc_NewControlFlow_AnalEnv*_T15;struct Cyc_CfFlowInfo_FlowEnv*_T16;
struct _tuple23 _T17=Cyc_NewControlFlow_anal_Rexps(env,inflow,es,0,0);struct Cyc_List_List*_T18;union Cyc_CfFlowInfo_FlowInfo _T19;_T19= _T17.f0;_T18= _T17.f1;{union Cyc_CfFlowInfo_FlowInfo afterflow=_T19;struct Cyc_List_List*rvals=_T18;{struct Cyc_Dict_Dict _T1A;_T0= afterflow;_T1= _T0.ReachableFL;_T2= _T1.tag;if(_T2!=2)goto _TL60;_T3= afterflow;_T4= _T3.ReachableFL;_T1A= _T4.val;{struct Cyc_Dict_Dict d=_T1A;
# 399
_TL65: if(rvals!=0)goto _TL63;else{goto _TL64;}
_TL63: _T5= env;_T6= _T5->fenv;_T7= d;_T8= rvals;_T9= _T8->hd;_TA= Cyc_CfFlowInfo_initlevel(_T6,_T7,_T9);_TB= (int)_TA;if(_TB!=0)goto _TL66;_TC= 
_check_null(es);_TD= _TC->hd;_TE= (struct Cyc_Absyn_Exp*)_TD;_TF= _TE->loc;_T10= _tag_fat("expression may not be initialized",sizeof(char),34U);_T11= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_TF,_T10,_T11);goto _TL67;_TL66: _TL67: _T12= rvals;
# 399
rvals= _T12->tl;_T13= _check_null(es);es= _T13->tl;goto _TL65;_TL64: goto _LL3;}_TL60: goto _LL3;_LL3:;}{struct _tuple14 _T1A;
# 406
_T1A.f0= afterflow;_T15= env;_T16= _T15->fenv;_T1A.f1= _T16->unknown_all;_T14= _T1A;}return _T14;}}
# 413
static void*Cyc_NewControlFlow_consume_zero_rval(struct Cyc_NewControlFlow_AnalEnv*env,struct Cyc_Dict_Dict new_dict,struct Cyc_CfFlowInfo_Place*p,struct Cyc_Absyn_Exp*e,void*new_rval){struct Cyc_Absyn_Exp*_T0;struct Cyc_NewControlFlow_AnalEnv*_T1;int _T2;void*_T3;long*_T4;long _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;long _T8;struct Cyc_NewControlFlow_AnalEnv*_T9;struct Cyc_CfFlowInfo_FlowEnv*_TA;struct Cyc_NewControlFlow_AnalEnv*_TB;struct Cyc_List_List*_TC;struct Cyc_Absyn_Exp*_TD;void*_TE;void*_TF;struct Cyc_Absyn_Exp*_T10;struct Cyc_NewControlFlow_AnalEnv*_T11;int _T12;void*_T13;void*_T14;void*_T15;
# 417
long needs_unconsume=0;
void*old_rval=Cyc_CfFlowInfo_lookup_place(new_dict,p);_T0= e;_T1= env;_T2= _T1->iteration_num;_T3= old_rval;_T4= & needs_unconsume;_T5= 
# 420
Cyc_CfFlowInfo_is_unique_consumed(_T0,_T2,_T3,_T4);if(!_T5)goto _TL68;_T6= 
_tag_fat("consume_zero_rval",sizeof(char),18U);_T7= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T6,_T7);goto _TL69;
# 423
_TL68: _T8= needs_unconsume;if(!_T8)goto _TL6A;_T9= env;_TA= _T9->fenv;_TB= env;_TC= _TB->aquals_bounds;_TD= e;_TE= _TD->topt;_TF= 
_check_null(_TE);_T10= e;_T11= env;_T12= _T11->iteration_num;_T13= new_rval;_T14= Cyc_CfFlowInfo_make_unique_consumed(_TA,_TC,_TF,_T10,_T12,_T13,0);return _T14;
# 427
_TL6A: _T15= new_rval;return _T15;_TL69:;}
# 440
static union Cyc_CfFlowInfo_FlowInfo Cyc_NewControlFlow_notzero(struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo inflow,union Cyc_CfFlowInfo_FlowInfo outflow,struct Cyc_Absyn_Exp*e,enum Cyc_CfFlowInfo_InitLevel il,struct Cyc_List_List*names){union Cyc_CfFlowInfo_FlowInfo _T0;struct _union_FlowInfo_BottomFL _T1;unsigned _T2;union Cyc_CfFlowInfo_FlowInfo _T3;union Cyc_CfFlowInfo_FlowInfo _T4;struct _union_FlowInfo_ReachableFL _T5;struct _tuple18 _T6;struct _union_AbsLVal_UnknownL _T7;unsigned _T8;union Cyc_CfFlowInfo_FlowInfo _T9;struct _union_AbsLVal_PlaceL _TA;void*_TB;enum Cyc_CfFlowInfo_InitLevel _TC;int _TD;struct Cyc_NewControlFlow_AnalEnv*_TE;struct Cyc_CfFlowInfo_FlowEnv*_TF;struct Cyc_NewControlFlow_AnalEnv*_T10;struct Cyc_CfFlowInfo_FlowEnv*_T11;struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T12;struct Cyc_List_List*_T13;void*_T14;struct Cyc_List_List*_T15;struct Cyc_NewControlFlow_AnalEnv*_T16;struct Cyc_CfFlowInfo_FlowEnv*_T17;struct Cyc_Absyn_Exp*_T18;unsigned _T19;struct Cyc_Dict_Dict _T1A;struct Cyc_CfFlowInfo_Place*_T1B;void*_T1C;struct Cyc_Dict_Dict _T1D;union Cyc_CfFlowInfo_FlowInfo _T1E;struct Cyc_Dict_Dict _T1F;_T0= outflow;_T1= _T0.BottomFL;_T2= _T1.tag;if(_T2!=1)goto _TL6C;_T3= outflow;
# 447
return _T3;_TL6C: _T4= outflow;_T5= _T4.ReachableFL;_T1F= _T5.val;{struct Cyc_Dict_Dict d=_T1F;_T6= 
# 449
Cyc_NewControlFlow_anal_Lexp(env,inflow,0,0,e);{union Cyc_CfFlowInfo_AbsLVal _T20=_T6.f1;struct Cyc_CfFlowInfo_Place*_T21;_T7= _T20.UnknownL;_T8= _T7.tag;if(_T8!=2)goto _TL6E;_T9= outflow;
# 453
return _T9;_TL6E: _TA= _T20.PlaceL;_T21= _TA.val;{struct Cyc_CfFlowInfo_Place*p=_T21;_TC= il;_TD= (int)_TC;
# 457
if(_TD!=1)goto _TL70;_TE= env;_TF= _TE->fenv;_TB= _TF->notzeroall;goto _TL71;_TL70: _T10= env;_T11= _T10->fenv;_TB= _T11->unknown_none;_TL71: {void*nzval=_TB;
_TL75: if(names!=0)goto _TL73;else{goto _TL74;}
_TL73:{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T22=_cycalloc(sizeof(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct));_T22->tag= 8;_T13= names;_T14= _T13->hd;_T22->f1= (struct Cyc_Absyn_Vardecl*)_T14;_T22->f2= nzval;_T12= (struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T22;}nzval= (void*)_T12;_T15= names;
# 458
names= _T15->tl;goto _TL75;_TL74:
# 461
 nzval= Cyc_NewControlFlow_consume_zero_rval(env,d,p,e,nzval);_T16= env;_T17= _T16->fenv;_T18= e;_T19= _T18->loc;_T1A= d;_T1B= p;_T1C= nzval;_T1D= 
Cyc_CfFlowInfo_assign_place(_T17,_T19,_T1A,_T1B,_T1C);{union Cyc_CfFlowInfo_FlowInfo outflow=Cyc_CfFlowInfo_ReachableFL(_T1D);_T1E= outflow;
# 465
return _T1E;}}};}};}
# 474
static struct _tuple19 Cyc_NewControlFlow_splitzero(struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo inflow,union Cyc_CfFlowInfo_FlowInfo outflow,struct Cyc_Absyn_Exp*e,enum Cyc_CfFlowInfo_InitLevel il,struct Cyc_List_List*names){union Cyc_CfFlowInfo_FlowInfo _T0;struct _union_FlowInfo_BottomFL _T1;unsigned _T2;struct _tuple19 _T3;union Cyc_CfFlowInfo_FlowInfo _T4;struct _union_FlowInfo_ReachableFL _T5;struct _tuple18 _T6;struct _union_AbsLVal_UnknownL _T7;unsigned _T8;struct _tuple19 _T9;struct _union_AbsLVal_PlaceL _TA;void*_TB;enum Cyc_CfFlowInfo_InitLevel _TC;int _TD;struct Cyc_NewControlFlow_AnalEnv*_TE;struct Cyc_CfFlowInfo_FlowEnv*_TF;struct Cyc_NewControlFlow_AnalEnv*_T10;struct Cyc_CfFlowInfo_FlowEnv*_T11;struct Cyc_NewControlFlow_AnalEnv*_T12;struct Cyc_CfFlowInfo_FlowEnv*_T13;struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T14;struct Cyc_List_List*_T15;void*_T16;struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T17;struct Cyc_List_List*_T18;void*_T19;struct Cyc_List_List*_T1A;struct _tuple19 _T1B;struct Cyc_NewControlFlow_AnalEnv*_T1C;struct Cyc_CfFlowInfo_FlowEnv*_T1D;struct Cyc_Absyn_Exp*_T1E;unsigned _T1F;struct Cyc_Dict_Dict _T20;struct Cyc_CfFlowInfo_Place*_T21;void*_T22;struct Cyc_Dict_Dict _T23;struct Cyc_NewControlFlow_AnalEnv*_T24;struct Cyc_CfFlowInfo_FlowEnv*_T25;struct Cyc_Absyn_Exp*_T26;unsigned _T27;struct Cyc_Dict_Dict _T28;struct Cyc_CfFlowInfo_Place*_T29;void*_T2A;struct Cyc_Dict_Dict _T2B;struct Cyc_Dict_Dict _T2C;_T0= outflow;_T1= _T0.BottomFL;_T2= _T1.tag;if(_T2!=1)goto _TL76;{struct _tuple19 _T2D;
# 478
_T2D.f0= outflow;_T2D.f1= outflow;_T3= _T2D;}return _T3;_TL76: _T4= outflow;_T5= _T4.ReachableFL;_T2C= _T5.val;{struct Cyc_Dict_Dict d=_T2C;_T6= 
# 480
Cyc_NewControlFlow_anal_Lexp(env,inflow,0,0,e);{union Cyc_CfFlowInfo_AbsLVal _T2D=_T6.f1;struct Cyc_CfFlowInfo_Place*_T2E;_T7= _T2D.UnknownL;_T8= _T7.tag;if(_T8!=2)goto _TL78;{struct _tuple19 _T2F;
# 482
_T2F.f0= outflow;_T2F.f1= outflow;_T9= _T2F;}return _T9;_TL78: _TA= _T2D.PlaceL;_T2E= _TA.val;{struct Cyc_CfFlowInfo_Place*p=_T2E;_TC= il;_TD= (int)_TC;
# 484
if(_TD!=1)goto _TL7A;_TE= env;_TF= _TE->fenv;_TB= _TF->notzeroall;goto _TL7B;_TL7A: _T10= env;_T11= _T10->fenv;_TB= _T11->unknown_none;_TL7B: {void*nzval=_TB;_T12= env;_T13= _T12->fenv;{
void*zval=_T13->zero;
_TL7F: if(names!=0)goto _TL7D;else{goto _TL7E;}
_TL7D:{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T2F=_cycalloc(sizeof(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct));_T2F->tag= 8;_T15= names;_T16= _T15->hd;_T2F->f1= (struct Cyc_Absyn_Vardecl*)_T16;_T2F->f2= nzval;_T14= (struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T2F;}nzval= (void*)_T14;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T2F=_cycalloc(sizeof(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct));_T2F->tag= 8;_T18= names;_T19= _T18->hd;
_T2F->f1= (struct Cyc_Absyn_Vardecl*)_T19;_T2F->f2= zval;_T17= (struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T2F;}zval= (void*)_T17;_T1A= names;
# 486
names= _T1A->tl;goto _TL7F;_TL7E:
# 490
 nzval= Cyc_NewControlFlow_consume_zero_rval(env,d,p,e,nzval);
zval= Cyc_NewControlFlow_consume_zero_rval(env,d,p,e,zval);{struct _tuple19 _T2F;_T1C= env;_T1D= _T1C->fenv;_T1E= e;_T1F= _T1E->loc;_T20= d;_T21= p;_T22= nzval;_T23= 
Cyc_CfFlowInfo_assign_place(_T1D,_T1F,_T20,_T21,_T22);({__typeof__(Cyc_CfFlowInfo_ReachableFL(_T23))_T30=Cyc_CfFlowInfo_ReachableFL(_T23);_T2F.f0= _T30;});_T24= env;_T25= _T24->fenv;_T26= e;_T27= _T26->loc;_T28= d;_T29= p;_T2A= zval;_T2B= 
Cyc_CfFlowInfo_assign_place(_T25,_T27,_T28,_T29,_T2A);({__typeof__(Cyc_CfFlowInfo_ReachableFL(_T2B))_T30=Cyc_CfFlowInfo_ReachableFL(_T2B);_T2F.f1= _T30;});_T1B= _T2F;}
# 492
return _T1B;}}};}};}
# 498
static struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct Cyc_NewControlFlow_mt_notzero_v={Cyc_CfFlowInfo_NotZero};
static struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct Cyc_NewControlFlow_mt_unknownz_v={Cyc_CfFlowInfo_UnknownZ};
# 506
static struct _tuple14 Cyc_NewControlFlow_anal_derefR(struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo inflow,union Cyc_CfFlowInfo_FlowInfo f,struct Cyc_Absyn_Exp*e,void*r,struct Cyc_Absyn_Exp*index){struct Cyc_Absyn_Exp*_T0;void*_T1;void*_T2;int*_T3;int _T4;struct Cyc_Absyn_PtrInfo _T5;struct Cyc_Absyn_PtrInfo _T6;struct Cyc_Absyn_PtrAtts _T7;union Cyc_CfFlowInfo_FlowInfo _T8;struct _union_FlowInfo_BottomFL _T9;unsigned _TA;struct _tuple14 _TB;struct Cyc_NewControlFlow_AnalEnv*_TC;struct Cyc_CfFlowInfo_FlowEnv*_TD;void*_TE;struct Cyc_NewControlFlow_AnalEnv*_TF;struct Cyc_CfFlowInfo_FlowEnv*_T10;void*_T11;union Cyc_CfFlowInfo_FlowInfo _T12;struct _union_FlowInfo_ReachableFL _T13;void*_T14;int*_T15;unsigned _T16;void*_T17;void*_T18;struct _fat_ptr _T19;struct _fat_ptr _T1A;struct Cyc_Absyn_Exp*_T1B;struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct*_T1C;struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct*_T1D;void*_T1E;struct Cyc_Absyn_Exp*_T1F;struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct*_T20;struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct*_T21;long _T22;struct _tuple14 _T23;void*_T24;void*_T25;struct Cyc_Absyn_Exp*_T26;struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*_T27;struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*_T28;long _T29;struct _tuple14 _T2A;struct Cyc_Absyn_Exp*_T2B;struct Cyc_CfFlowInfo_IsZero_Absyn_AbsynAnnot_struct*_T2C;struct Cyc_CfFlowInfo_IsZero_Absyn_AbsynAnnot_struct*_T2D;struct _tuple14 _T2E;struct Cyc_NewControlFlow_AnalEnv*_T2F;struct Cyc_CfFlowInfo_FlowEnv*_T30;void*_T31;struct Cyc_NewControlFlow_AnalEnv*_T32;struct Cyc_CfFlowInfo_FlowEnv*_T33;void*_T34;void*_T35;struct Cyc_Absyn_Exp*_T36;struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*_T37;struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*_T38;struct Cyc_NewControlFlow_AnalEnv*_T39;struct Cyc_CfFlowInfo_FlowEnv*_T3A;struct Cyc_Dict_Dict _T3B;void*_T3C;void*_T3D;int*_T3E;int _T3F;struct Cyc_Absyn_Exp*_T40;unsigned _T41;struct _fat_ptr _T42;struct _fat_ptr _T43;struct Cyc_Absyn_Exp*_T44;unsigned _T45;struct _fat_ptr _T46;struct _fat_ptr _T47;struct _tuple14 _T48;struct Cyc_NewControlFlow_AnalEnv*_T49;struct Cyc_CfFlowInfo_FlowEnv*_T4A;void*_T4B;struct Cyc_NewControlFlow_AnalEnv*_T4C;struct Cyc_CfFlowInfo_FlowEnv*_T4D;void*_T4E;struct _fat_ptr _T4F;struct _fat_ptr _T50;_T0= e;_T1= _T0->topt;_T2= 
# 508
_check_null(_T1);{void*_T51=Cyc_Absyn_compress(_T2);void*_T52;void*_T53;_T3= (int*)_T51;_T4= *_T3;if(_T4!=4)goto _TL80;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T54=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T51;_T5= _T54->f1;_T53= _T5.elt_type;_T6= _T54->f1;_T7= _T6.ptr_atts;_T52= _T7.bounds;}{void*elttype=_T53;void*bd=_T52;struct Cyc_Dict_Dict _T54;_T8= f;_T9= _T8.BottomFL;_TA= _T9.tag;if(_TA!=1)goto _TL82;{struct _tuple14 _T55;
# 512
_T55.f0= f;_TC= env;_TD= _TC->fenv;_TE= elttype;_TF= env;_T10= _TF->fenv;_T11= _T10->unknown_all;({__typeof__(Cyc_CfFlowInfo_typ_to_absrval(_TD,_TE,0,_T11))_T56=Cyc_CfFlowInfo_typ_to_absrval(_TD,_TE,0,_T11);_T55.f1= _T56;});_TB= _T55;}return _TB;_TL82: _T12= f;_T13= _T12.ReachableFL;_T54= _T13.val;{struct Cyc_Dict_Dict outdict=_T54;
# 514
struct _tuple13 _T55=Cyc_CfFlowInfo_unname_rval(r);struct Cyc_List_List*_T56;void*_T57;_T57= _T55.f0;_T56= _T55.f1;{void*r=_T57;struct Cyc_List_List*names=_T56;{enum Cyc_CfFlowInfo_InitLevel _T58;void*_T59;void*_T5A;_T14= r;_T15= (int*)_T14;_T16= *_T15;switch(_T16){case 8: _T17= r;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T5B=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T17;_T5A= _T5B->f1;_T18= _T5B->f2;_T59= (void*)_T18;}{struct Cyc_Absyn_Vardecl*n=_T5A;void*r2=_T59;_T19= 
# 517
_tag_fat("named location in anal_derefR",sizeof(char),30U);_T1A= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T19,_T1A);}case 1: _T1B= e;_T1C= & Cyc_CfFlowInfo_NotZero_val;_T1D= (struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct*)_T1C;
# 519
_T1B->annot= (void*)_T1D;goto _LLD;case 4: _T1E= r;{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T5B=(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_T1E;_T5A= _T5B->f1;}{struct Cyc_CfFlowInfo_Place*p=_T5A;_T1F= e;_T20= & Cyc_CfFlowInfo_NotZero_val;_T21= (struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct*)_T20;
# 522
_T1F->annot= (void*)_T21;
if(index!=0)goto _TL85;_T22= Cyc_Tcutil_is_bound_one(bd,0);if(!_T22)goto _TL85;{struct _tuple14 _T5B;
_T5B.f0= f;({__typeof__(Cyc_CfFlowInfo_lookup_place(outdict,p))_T5C=Cyc_CfFlowInfo_lookup_place(outdict,p);_T5B.f1= _T5C;});_T23= _T5B;}return _T23;_TL85: goto _LLD;}case 5: _T24= r;{struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T5B=(struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*)_T24;_T25= _T5B->f1;_T5A= (void*)_T25;}{void*r=_T5A;_T26= e;_T27= & Cyc_CfFlowInfo_UnknownZ_val;_T28= (struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*)_T27;
# 528
_T26->annot= (void*)_T28;
if(index!=0)goto _TL87;_T29= Cyc_Tcutil_is_bound_one(bd,0);if(!_T29)goto _TL87;{struct _tuple14 _T5B;
_T5B.f0= f;_T5B.f1= r;_T2A= _T5B;}return _T2A;_TL87: goto _LLD;}case 0: _T2B= e;_T2C= & Cyc_CfFlowInfo_IsZero_val;_T2D= (struct Cyc_CfFlowInfo_IsZero_Absyn_AbsynAnnot_struct*)_T2C;
# 533
_T2B->annot= (void*)_T2D;{struct _tuple14 _T5B;
({__typeof__(Cyc_CfFlowInfo_BottomFL())_T5C=Cyc_CfFlowInfo_BottomFL();_T5B.f0= _T5C;});_T2F= env;_T30= _T2F->fenv;_T31= elttype;_T32= env;_T33= _T32->fenv;_T34= _T33->unknown_all;
({__typeof__(Cyc_CfFlowInfo_typ_to_absrval(_T30,_T31,0,_T34))_T5C=Cyc_CfFlowInfo_typ_to_absrval(_T30,_T31,0,_T34);_T5B.f1= _T5C;});_T2E= _T5B;}
# 534
return _T2E;case 2: _T35= r;{struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*_T5B=(struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*)_T35;_T58= _T5B->f1;}{enum Cyc_CfFlowInfo_InitLevel il=_T58;
# 537
f= Cyc_NewControlFlow_notzero(env,inflow,f,e,il,names);goto _LL1B;}default: _LL1B: _T36= e;_T37= & Cyc_CfFlowInfo_UnknownZ_val;_T38= (struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*)_T37;
# 540
_T36->annot= (void*)_T38;goto _LLD;}_LLD:;}_T39= env;_T3A= _T39->fenv;_T3B= outdict;_T3C= r;{
# 543
enum Cyc_CfFlowInfo_InitLevel _T58=Cyc_CfFlowInfo_initlevel(_T3A,_T3B,_T3C);if(_T58!=Cyc_CfFlowInfo_NoneIL)goto _TL89;{
# 545
struct _tuple13 _T59=Cyc_CfFlowInfo_unname_rval(r);void*_T5A;_T5A= _T59.f0;{void*r=_T5A;_T3D= r;_T3E= (int*)_T3D;_T3F= *_T3E;if(_T3F!=7)goto _TL8B;_T40= e;_T41= _T40->loc;_T42= 
# 548
_tag_fat("attempt to dereference a consumed alias-free pointer",sizeof(char),53U);_T43= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T41,_T42,_T43);goto _LL24;_TL8B: _T44= e;_T45= _T44->loc;_T46= 
# 551
_tag_fat("dereference of possibly uninitialized pointer",sizeof(char),46U);_T47= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T45,_T46,_T47);_LL24: goto _LL20;}}_TL89: _LL20:{struct _tuple14 _T59;
# 555
_T59.f0= f;_T49= env;_T4A= _T49->fenv;_T4B= elttype;_T4C= env;_T4D= _T4C->fenv;_T4E= _T4D->unknown_all;({__typeof__(Cyc_CfFlowInfo_typ_to_absrval(_T4A,_T4B,0,_T4E))_T5A=Cyc_CfFlowInfo_typ_to_absrval(_T4A,_T4B,0,_T4E);_T59.f1= _T5A;});_T48= _T59;}return _T48;;}}};}goto _TL81;_TL80: _T4F= 
# 559
_tag_fat("right deref of non-pointer-type",sizeof(char),32U);_T50= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T4F,_T50);_TL81:;}}
# 568
static union Cyc_CfFlowInfo_FlowInfo Cyc_NewControlFlow_restore_noconsume_arg(struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo inflow,struct Cyc_Absyn_Exp*exp,unsigned loc,void*old_rval){struct _tuple18 _T0;union Cyc_CfFlowInfo_FlowInfo _T1;struct _union_FlowInfo_ReachableFL _T2;unsigned _T3;union Cyc_CfFlowInfo_AbsLVal _T4;struct _union_AbsLVal_PlaceL _T5;unsigned _T6;union Cyc_CfFlowInfo_FlowInfo _T7;struct _union_FlowInfo_ReachableFL _T8;union Cyc_CfFlowInfo_AbsLVal _T9;struct _union_AbsLVal_PlaceL _TA;struct Cyc_NewControlFlow_AnalEnv*_TB;struct Cyc_CfFlowInfo_FlowEnv*_TC;struct Cyc_Absyn_Exp*_TD;void*_TE;void*_TF;struct Cyc_NewControlFlow_AnalEnv*_T10;struct Cyc_CfFlowInfo_FlowEnv*_T11;void*_T12;struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T13;struct Cyc_List_List*_T14;void*_T15;struct Cyc_List_List*_T16;struct Cyc_NewControlFlow_AnalEnv*_T17;struct Cyc_CfFlowInfo_FlowEnv*_T18;unsigned _T19;struct Cyc_Dict_Dict _T1A;struct Cyc_CfFlowInfo_Place*_T1B;void*_T1C;union Cyc_CfFlowInfo_AbsLVal _T1D;struct _union_AbsLVal_UnknownL _T1E;union Cyc_CfFlowInfo_FlowInfo _T1F;
# 570
struct _tuple18 _T20=Cyc_NewControlFlow_anal_Lexp(env,inflow,1,1,exp);union Cyc_CfFlowInfo_AbsLVal _T21;_T21= _T20.f1;{union Cyc_CfFlowInfo_AbsLVal lval=_T21;{struct _tuple18 _T22;
_T22.f0= inflow;_T22.f1= lval;_T0= _T22;}{struct _tuple18 _T22=_T0;int _T23;struct Cyc_CfFlowInfo_Place*_T24;struct Cyc_Dict_Dict _T25;_T1= _T22.f0;_T2= _T1.ReachableFL;_T3= _T2.tag;if(_T3!=2)goto _TL8D;_T4= _T22.f1;_T5= _T4.PlaceL;_T6= _T5.tag;if(_T6!=1)goto _TL8F;_T7= _T22.f0;_T8= _T7.ReachableFL;_T25= _T8.val;_T9= _T22.f1;_TA= _T9.PlaceL;_T24= _TA.val;{struct Cyc_Dict_Dict fd=_T25;struct Cyc_CfFlowInfo_Place*p=_T24;_TB= env;_TC= _TB->fenv;_TD= exp;_TE= _TD->topt;_TF= 
# 573
_check_null(_TE);_T10= env;_T11= _T10->fenv;_T12= _T11->unknown_all;{void*new_rval=Cyc_CfFlowInfo_typ_to_absrval(_TC,_TF,0,_T12);
struct _tuple13 _T26=Cyc_CfFlowInfo_unname_rval(old_rval);struct Cyc_List_List*_T27;void*_T28;_T28= _T26.f0;_T27= _T26.f1;{void*old_rval=_T28;struct Cyc_List_List*names=_T27;
_TL94: if(names!=0)goto _TL92;else{goto _TL93;}
_TL92:{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T29=_cycalloc(sizeof(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct));_T29->tag= 8;_T14= names;_T15= _T14->hd;_T29->f1= (struct Cyc_Absyn_Vardecl*)_T15;_T29->f2= new_rval;_T13= (struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T29;}new_rval= (void*)_T13;_T16= names;
# 575
names= _T16->tl;goto _TL94;_TL93: _T17= env;_T18= _T17->fenv;_T19= loc;_T1A= fd;_T1B= p;_T1C= new_rval;
# 579
fd= Cyc_CfFlowInfo_assign_place(_T18,_T19,_T1A,_T1B,_T1C);
inflow= Cyc_CfFlowInfo_ReachableFL(fd);
Cyc_NewControlFlow_update_tryflow(env,inflow);goto _LL3;}}}_TL8F: _T1D= _T22.f1;_T1E= _T1D.UnknownL;_T23= _T1E.val;{int u=_T23;goto _LL3;}_TL8D: goto _LL3;_LL3:;}_T1F= inflow;
# 601
return _T1F;}}
# 606
static struct _tuple14 Cyc_NewControlFlow_do_assign(struct Cyc_CfFlowInfo_FlowEnv*fenv,struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo outflow,struct Cyc_Absyn_Exp*lexp,union Cyc_CfFlowInfo_AbsLVal lval,struct Cyc_Absyn_Exp*rexp,void*rval,unsigned loc){union Cyc_CfFlowInfo_FlowInfo _T0;struct _union_FlowInfo_BottomFL _T1;unsigned _T2;struct _tuple14 _T3;union Cyc_CfFlowInfo_FlowInfo _T4;struct _union_FlowInfo_ReachableFL _T5;union Cyc_CfFlowInfo_AbsLVal _T6;struct _union_AbsLVal_PlaceL _T7;unsigned _T8;union Cyc_CfFlowInfo_AbsLVal _T9;struct _union_AbsLVal_PlaceL _TA;long _TB;struct Cyc_NewControlFlow_AnalEnv*_TC;struct Cyc_List_List*_TD;struct Cyc_Absyn_Exp*_TE;void*_TF;long _T10;void*_T11;void*_T12;int*_T13;unsigned _T14;void*_T15;struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*_T16;enum Cyc_CfFlowInfo_InitLevel _T17;struct Cyc_Absyn_Exp*_T18;unsigned _T19;struct _fat_ptr _T1A;struct _fat_ptr _T1B;struct _tuple14 _T1C;struct _tuple14 _T1D;struct Cyc_NewControlFlow_AnalEnv*_T1E;struct Cyc_Absyn_Exp*_T1F;unsigned _T20;union Cyc_CfFlowInfo_FlowInfo _T21;void*_T22;struct Cyc_Dict_Dict _T23;_T0= outflow;_T1= _T0.BottomFL;_T2= _T1.tag;if(_T2!=1)goto _TL95;{struct _tuple14 _T24;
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
static union Cyc_CfFlowInfo_FlowInfo Cyc_NewControlFlow_do_initialize_var(struct Cyc_CfFlowInfo_FlowEnv*fenv,struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo f,struct Cyc_Absyn_Vardecl*vd,struct Cyc_Absyn_Exp*rexp,void*rval,unsigned loc){union Cyc_CfFlowInfo_FlowInfo _T0;struct _union_FlowInfo_BottomFL _T1;unsigned _T2;union Cyc_CfFlowInfo_FlowInfo _T3;union Cyc_CfFlowInfo_FlowInfo _T4;struct _union_FlowInfo_ReachableFL _T5;struct Cyc_CfFlowInfo_FlowEnv*_T6;unsigned _T7;struct Cyc_Dict_Dict _T8;struct Cyc_CfFlowInfo_Place*_T9;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_TA;void*_TB;union Cyc_CfFlowInfo_FlowInfo _TC;struct Cyc_Dict_Dict _TD;_T0= f;_T1= _T0.BottomFL;_T2= _T1.tag;if(_T2!=1)goto _TL9E;_T3= 
# 655
Cyc_CfFlowInfo_BottomFL();return _T3;_TL9E: _T4= f;_T5= _T4.ReachableFL;_TD= _T5.val;{struct Cyc_Dict_Dict outdict=_TD;_T6= fenv;_T7= loc;_T8= outdict;{struct Cyc_CfFlowInfo_Place*_TE=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Place));{struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_TF=_cycalloc(sizeof(struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct));_TF->tag= 0;
# 659
_TF->f1= vd;_TA= (struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*)_TF;}_TE->root= (void*)_TA;_TE->path= 0;_T9= (struct Cyc_CfFlowInfo_Place*)_TE;}_TB= rval;outdict= Cyc_CfFlowInfo_assign_place(_T6,_T7,_T8,_T9,_TB);{
union Cyc_CfFlowInfo_FlowInfo outflow=Cyc_CfFlowInfo_ReachableFL(outdict);
Cyc_NewControlFlow_update_tryflow(env,outflow);_TC= outflow;
# 663
return _TC;}};}struct _tuple24{struct Cyc_Absyn_Vardecl**f0;struct Cyc_Absyn_Exp*f1;};
# 667
static union Cyc_CfFlowInfo_FlowInfo Cyc_NewControlFlow_initialize_pat_vars(struct Cyc_CfFlowInfo_FlowEnv*fenv,struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo inflow,struct Cyc_List_List*vds,long name_locs,unsigned pat_loc,unsigned exp_loc,long isAliasPat){union Cyc_CfFlowInfo_FlowInfo _T0;struct _tuple1 _T1;struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;void*_T4;struct _tuple24*_T5;struct _tuple24 _T6;struct Cyc_Absyn_Vardecl**_T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;void*_TA;struct _tuple24*_TB;struct _tuple24 _TC;struct Cyc_Absyn_Exp*_TD;struct Cyc_List_List*_TE;struct Cyc_CfFlowInfo_FlowEnv*_TF;union Cyc_CfFlowInfo_FlowInfo _T10;struct Cyc_List_List*_T11;struct Cyc_CfFlowInfo_FlowEnv*_T12;void*_T13;unsigned _T14;long _T15;struct Cyc_NewControlFlow_AnalEnv*_T16;union Cyc_CfFlowInfo_FlowInfo _T17;struct Cyc_List_List*_T18;void*_T19;struct Cyc_Absyn_Exp*_T1A;struct Cyc_List_List*_T1B;struct Cyc_List_List*_T1C;void*_T1D;struct Cyc_Absyn_Exp*_T1E;void*_T1F;struct Cyc_String_pa_PrintArg_struct _T20;struct _fat_ptr _T21;struct _fat_ptr _T22;struct Cyc_List_List _T23;struct Cyc_NewControlFlow_AnalEnv*_T24;union Cyc_CfFlowInfo_FlowInfo _T25;struct Cyc_List_List*_T26;struct Cyc_List_List*_T27;union Cyc_CfFlowInfo_FlowInfo _T28;struct _union_FlowInfo_ReachableFL _T29;unsigned _T2A;union Cyc_CfFlowInfo_FlowInfo _T2B;struct _union_FlowInfo_ReachableFL _T2C;long _T2D;union Cyc_CfFlowInfo_AbsLVal _T2E;struct _union_AbsLVal_PlaceL _T2F;unsigned _T30;union Cyc_CfFlowInfo_AbsLVal _T31;struct _union_AbsLVal_PlaceL _T32;struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T33;struct Cyc_Absyn_Vardecl**_T34;struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T35;struct Cyc_Absyn_Vardecl**_T36;struct Cyc_NewControlFlow_AnalEnv*_T37;struct Cyc_List_List*_T38;struct Cyc_Absyn_Exp*_T39;void*_T3A;void*_T3B;long _T3C;struct Cyc_NewControlFlow_AnalEnv*_T3D;struct Cyc_List_List*_T3E;struct Cyc_Absyn_Vardecl**_T3F;struct Cyc_Absyn_Vardecl*_T40;void*_T41;long _T42;struct Cyc_String_pa_PrintArg_struct _T43;unsigned _T44;struct _fat_ptr _T45;struct _fat_ptr _T46;struct Cyc_CfFlowInfo_FlowEnv*_T47;struct Cyc_NewControlFlow_AnalEnv*_T48;union Cyc_CfFlowInfo_FlowInfo _T49;struct Cyc_Absyn_Vardecl**_T4A;struct Cyc_Absyn_Vardecl*_T4B;struct Cyc_Absyn_Exp*_T4C;void*_T4D;unsigned _T4E;struct Cyc_List_List*_T4F;union Cyc_CfFlowInfo_FlowInfo _T50;
# 671
if(vds!=0)goto _TLA0;_T0= inflow;
return _T0;_TLA0: _T1= 
# 675
Cyc_List_split(vds);_T2= _T1.f0;{struct Cyc_List_List*vs=Cyc_Tcutil_filter_nulls(_T2);
struct Cyc_List_List*es=0;{
struct Cyc_List_List*x=vds;_TLA5: if(x!=0)goto _TLA3;else{goto _TLA4;}
_TLA3: _T3= x;_T4= _T3->hd;_T5= (struct _tuple24*)_T4;_T6= *_T5;_T7= _T6.f0;if(_T7!=0)goto _TLA6;{struct Cyc_List_List*_T51=_cycalloc(sizeof(struct Cyc_List_List));_T9= x;_TA= _T9->hd;_TB= (struct _tuple24*)_TA;_TC= *_TB;_TD= _TC.f1;
({__typeof__(_check_null(_TD))_T52=_check_null(_TD);_T51->hd= _T52;});_T51->tl= es;_T8= (struct Cyc_List_List*)_T51;}es= _T8;goto _TLA7;_TLA6: _TLA7: _TE= x;
# 677
x= _TE->tl;goto _TLA5;_TLA4:;}_TF= fenv;_T10= inflow;_T11= vs;_T12= fenv;_T13= _T12->unknown_all;_T14= pat_loc;_T15= name_locs;
# 681
inflow= Cyc_NewControlFlow_add_vars(_TF,_T10,_T11,_T13,_T14,_T15);
# 683
inflow= Cyc_NewControlFlow_expand_unique_places(env,inflow,es);{
struct Cyc_List_List*x=es;_TLAB: if(x!=0)goto _TLA9;else{goto _TLAA;}
# 689
_TLA9: _T16= env;_T17= inflow;_T18= x;_T19= _T18->hd;_T1A= (struct Cyc_Absyn_Exp*)_T19;{struct _tuple14 _T51=Cyc_NewControlFlow_anal_Rexp(_T16,1,_T17,_T1A,0);void*_T52;union Cyc_CfFlowInfo_FlowInfo _T53;_T53= _T51.f0;_T52= _T51.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T53;void*r=_T52;
inflow= Cyc_NewControlFlow_use_Rval(env,exp_loc,f,r);}}_T1B= x;
# 684
x= _T1B->tl;goto _TLAB;_TLAA:;}{
# 697
struct Cyc_List_List*_T51=Cyc_List_rev(vds);struct Cyc_List_List*vds=_T51;
_TLAF: if(vds!=0)goto _TLAD;else{goto _TLAE;}
_TLAD: _T1C= vds;_T1D= _T1C->hd;{struct _tuple24*_T52=(struct _tuple24*)_T1D;struct Cyc_Absyn_Exp*_T53;struct Cyc_Absyn_Vardecl**_T54;{struct _tuple24 _T55=*_T52;_T54= _T55.f0;_T53= _T55.f1;}{struct Cyc_Absyn_Vardecl**vd=_T54;struct Cyc_Absyn_Exp*ve=_T53;
if(vd==0)goto _TLB0;if(ve==0)goto _TLB0;_T1E= ve;_T1F= _T1E->topt;
if(_T1F!=0)goto _TLB2;{struct Cyc_String_pa_PrintArg_struct _T55;_T55.tag= 0;
({__typeof__(Cyc_Absynpp_exp2string(ve))_T56=Cyc_Absynpp_exp2string(ve);_T55.f1= _T56;});_T20= _T55;}{struct Cyc_String_pa_PrintArg_struct _T55=_T20;void*_T56[1];_T56[0]= & _T55;_T21= _tag_fat("oops! pattern init expr %s has no type!\n",sizeof(char),41U);_T22= _tag_fat(_T56,sizeof(void*),1);Cyc_Warn_impos(_T21,_T22);}goto _TLB3;_TLB2: _TLB3:{struct Cyc_List_List _T55;
# 710
_T55.hd= ve;_T55.tl= 0;_T23= _T55;}{
# 709
struct Cyc_List_List l=_T23;_T24= env;_T25= inflow;_T26= & l;_T27= (struct Cyc_List_List*)_T26;{
# 712
union Cyc_CfFlowInfo_FlowInfo f=Cyc_NewControlFlow_expand_unique_places(_T24,_T25,_T27);
struct _tuple18 _T55=Cyc_NewControlFlow_anal_Lexp(env,f,0,0,ve);union Cyc_CfFlowInfo_AbsLVal _T56;_T56= _T55.f1;{union Cyc_CfFlowInfo_AbsLVal lval=_T56;
struct _tuple14 _T57=Cyc_NewControlFlow_anal_Rexp(env,1,f,ve,isAliasPat);void*_T58;union Cyc_CfFlowInfo_FlowInfo _T59;_T59= _T57.f0;_T58= _T57.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T59;void*rval=_T58;struct Cyc_Dict_Dict _T5A;_T28= f;_T29= _T28.ReachableFL;_T2A= _T29.tag;if(_T2A!=2)goto _TLB4;_T2B= f;_T2C= _T2B.ReachableFL;_T5A= _T2C.val;{struct Cyc_Dict_Dict fd=_T5A;_T2D= name_locs;
# 717
if(!_T2D)goto _TLB6;{struct Cyc_CfFlowInfo_Place*_T5B;_T2E= lval;_T2F= _T2E.PlaceL;_T30= _T2F.tag;if(_T30!=1)goto _TLB8;_T31= lval;_T32= _T31.PlaceL;_T5B= _T32.val;{struct Cyc_CfFlowInfo_Place*p=_T5B;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T5C=_cycalloc(sizeof(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct));_T5C->tag= 8;_T34= vd;
# 720
_T5C->f1= *_T34;_T5C->f2= rval;_T33= (struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T5C;}rval= (void*)_T33;{
# 723
void*new_rval=Cyc_CfFlowInfo_lookup_place(fd,p);{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T5C=_cycalloc(sizeof(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct));_T5C->tag= 8;_T36= vd;
_T5C->f1= *_T36;_T5C->f2= new_rval;_T35= (struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T5C;}new_rval= (void*)_T35;
fd= Cyc_CfFlowInfo_assign_place(fenv,exp_loc,fd,p,new_rval);
f= Cyc_CfFlowInfo_ReachableFL(fd);goto _LL11;}}_TLB8: _T37= env;_T38= _T37->aquals_bounds;_T39= ve;_T3A= _T39->topt;_T3B= 
# 730
_check_null(_T3A);_T3C= Cyc_Tcutil_is_noalias_pointer_or_aggr(_T38,_T3B);if(!_T3C)goto _TLBA;_T3D= env;_T3E= _T3D->aquals_bounds;_T3F= vd;_T40= *_T3F;_T41= _T40->type;_T42= 
Cyc_Tcutil_is_noalias_pointer_or_aggr(_T3E,_T41);
# 730
if(_T42)goto _TLBA;else{goto _TLBC;}
# 732
_TLBC:{struct Cyc_String_pa_PrintArg_struct _T5C;_T5C.tag= 0;({__typeof__(Cyc_Absynpp_exp2string(ve))_T5D=Cyc_Absynpp_exp2string(ve);_T5C.f1= _T5D;});_T43= _T5C;}{struct Cyc_String_pa_PrintArg_struct _T5C=_T43;void*_T5D[1];_T5D[0]= & _T5C;_T44= exp_loc;_T45= _tag_fat("aliased pattern expression not an l-value: %s",sizeof(char),46U);_T46= _tag_fat(_T5D,sizeof(void*),1);Cyc_CfFlowInfo_aerr(_T44,_T45,_T46);}goto _TLBB;_TLBA: _TLBB: _LL11:;}goto _TLB7;_TLB6: _TLB7: _T47= fenv;_T48= env;_T49= f;_T4A= vd;_T4B= *_T4A;_T4C= ve;_T4D= rval;_T4E= pat_loc;
# 739
inflow= Cyc_NewControlFlow_do_initialize_var(_T47,_T48,_T49,_T4B,_T4C,_T4D,_T4E);goto _LLC;}_TLB4: goto _LLC;_LLC:;}}}}goto _TLB1;_TLB0: _TLB1:;}}_T4F= vds;
# 698
vds= _T4F->tl;goto _TLAF;_TLAE: _T50= inflow;
# 748
return _T50;}}}
# 751
static long Cyc_NewControlFlow_is_local_var_rooted_path(struct Cyc_Absyn_Exp*e,long cast_ok){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T3;void*_T4;int*_T5;unsigned _T6;long _T7;long _T8;long _T9;_T0= e;{
void*_TA=_T0->r;struct Cyc_Absyn_Exp*_TB;_T1= (int*)_TA;_T2= *_T1;switch(_T2){case 1: _T3= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_TA;_T4= _T3->f1;_T5= (int*)_T4;_T6= *_T5;switch(_T6){case 4: goto _LL4;case 3: _LL4: goto _LL6;case 5: _LL6:
# 756
 return 1;default: goto _LL11;};case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_TC=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_TA;_TB= _TC->f1;}{struct Cyc_Absyn_Exp*e=_TB;_TB= e;goto _LLA;}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_TC=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_TA;_TB= _TC->f1;}_LLA: {struct Cyc_Absyn_Exp*e=_TB;_TB= e;goto _LLC;}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_TC=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_TA;_TB= _TC->f1;}_LLC: {struct Cyc_Absyn_Exp*e=_TB;_T7= 
# 762
Cyc_NewControlFlow_is_local_var_rooted_path(e,cast_ok);return _T7;}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_TC=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_TA;_TB= _TC->f1;}{struct Cyc_Absyn_Exp*e=_TB;
# 764
return 0;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_TC=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_TA;_TB= _TC->f2;}{struct Cyc_Absyn_Exp*e=_TB;_T8= cast_ok;
# 766
if(!_T8)goto _TLBF;_T9= 
Cyc_NewControlFlow_is_local_var_rooted_path(e,cast_ok);return _T9;
# 769
_TLBF: return 0;}default: _LL11:
# 771
 return 0;};}}extern int Cyc_CfFlowInfo_root_cmp(void*,void*);void* __attribute__((weak )) Cyc_CfFlowInfo_root_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_CfFlowInfo_root_cmp(a0,a1));}const struct _CycFn Cyc_CfFlowInfo_root_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_CfFlowInfo_root_cmp__entry,(void(*)(void))Cyc_CfFlowInfo_root_cmp};struct _tuple25{union Cyc_CfFlowInfo_AbsLVal f0;union Cyc_CfFlowInfo_FlowInfo f1;};struct _tuple26{struct Cyc_List_List*f0;struct Cyc_Absyn_Exp*f1;};extern void*Cyc_Core_snd(struct _tuple0*);void* __attribute__((weak )) Cyc_Core_snd__entry(const struct _CycFn*self,void*a0){return Cyc_Core_snd((struct _tuple0*)a0);}const struct _CycFn Cyc_Core_snd__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Core_snd__entry,(void(*)(void))Cyc_Core_snd};
# 776
static struct _tuple14 Cyc_NewControlFlow_anal_Rexp(struct Cyc_NewControlFlow_AnalEnv*env,long copy_ctxt,union Cyc_CfFlowInfo_FlowInfo inflow,struct Cyc_Absyn_Exp*e,long local_alias){struct Cyc_NewControlFlow_AnalEnv*_T0;union Cyc_CfFlowInfo_FlowInfo _T1;struct _union_FlowInfo_BottomFL _T2;unsigned _T3;struct _tuple14 _T4;struct Cyc_CfFlowInfo_FlowEnv*_T5;union Cyc_CfFlowInfo_FlowInfo _T6;struct _union_FlowInfo_ReachableFL _T7;long _T8;long _T9;struct Cyc_NewControlFlow_AnalEnv*_TA;struct Cyc_List_List*_TB;struct Cyc_Absyn_Exp*_TC;void*_TD;long _TE;struct _tuple18 _TF;union Cyc_CfFlowInfo_FlowInfo _T10;struct _union_FlowInfo_ReachableFL _T11;unsigned _T12;union Cyc_CfFlowInfo_AbsLVal _T13;struct _union_AbsLVal_PlaceL _T14;unsigned _T15;union Cyc_CfFlowInfo_FlowInfo _T16;struct _union_FlowInfo_ReachableFL _T17;union Cyc_CfFlowInfo_AbsLVal _T18;struct _union_AbsLVal_PlaceL _T19;struct Cyc_Absyn_Exp*_T1A;struct Cyc_NewControlFlow_AnalEnv*_T1B;int _T1C;void*_T1D;long*_T1E;long _T1F;struct Cyc_Absyn_Exp*_T20;unsigned _T21;struct _fat_ptr _T22;struct _fat_ptr _T23;struct _tuple14 _T24;struct Cyc_CfFlowInfo_FlowEnv*_T25;long _T26;struct _tuple14 _T27;struct Cyc_CfFlowInfo_FlowEnv*_T28;struct Cyc_NewControlFlow_AnalEnv*_T29;struct Cyc_List_List*_T2A;struct Cyc_Absyn_Exp*_T2B;void*_T2C;struct Cyc_Absyn_Exp*_T2D;struct Cyc_NewControlFlow_AnalEnv*_T2E;int _T2F;void*_T30;long _T31;struct Cyc_CfFlowInfo_FlowEnv*_T32;struct Cyc_Absyn_Exp*_T33;unsigned _T34;struct Cyc_Dict_Dict _T35;struct Cyc_CfFlowInfo_Place*_T36;void*_T37;struct _tuple14 _T38;struct Cyc_Absyn_Exp*_T39;int*_T3A;unsigned _T3B;struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T3C;enum Cyc_Absyn_Coercion _T3D;struct _tuple14 _T3E;struct _tuple14 _T3F;struct _fat_ptr _T40;struct _fat_ptr _T41;int _T42;struct Cyc_Absyn_Exp*_T43;unsigned _T44;struct Cyc_String_pa_PrintArg_struct _T45;struct Cyc___cycFILE*_T46;struct _fat_ptr _T47;struct _fat_ptr _T48;struct Cyc___cycFILE*_T49;struct _fat_ptr _T4A;struct _fat_ptr _T4B;struct _fat_ptr _T4C;struct _fat_ptr _T4D;int _T4E;struct _fat_ptr _T4F;struct _fat_ptr _T50;int _T51;struct _tuple14 _T52;struct Cyc_CfFlowInfo_FlowEnv*_T53;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T54;union Cyc_Absyn_Cnst _T55;struct _union_Cnst_Wstring_c _T56;unsigned _T57;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T58;union Cyc_Absyn_Cnst _T59;struct _union_Cnst_Int_c _T5A;struct _tuple7 _T5B;int _T5C;struct _tuple14 _T5D;struct Cyc_CfFlowInfo_FlowEnv*_T5E;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T5F;void*_T60;int*_T61;unsigned _T62;struct _tuple14 _T63;struct Cyc_CfFlowInfo_FlowEnv*_T64;struct _tuple14 _T65;struct Cyc_CfFlowInfo_FlowEnv*_T66;struct Cyc_Absyn_Exp*_T67;void*_T68;void*_T69;struct Cyc_CfFlowInfo_FlowEnv*_T6A;void*_T6B;void*_T6C;struct Cyc_Absyn_Vardecl*_T6D;enum Cyc_Absyn_Scope _T6E;int _T6F;struct _tuple14 _T70;struct Cyc_CfFlowInfo_FlowEnv*_T71;struct Cyc_Absyn_Exp*_T72;void*_T73;void*_T74;struct Cyc_CfFlowInfo_FlowEnv*_T75;void*_T76;void*_T77;void*_T78;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct _T79;struct _tuple14 _T7A;struct Cyc_Dict_Dict _T7B;const struct _CycFn*_T7C;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T7D;void*_T7E;long _T7F;struct _tuple14 _T80;struct Cyc_CfFlowInfo_FlowEnv*_T81;struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_T82;struct Cyc_List_List*_T83;int _T84;int _T85;struct _fat_ptr _T86;void**_T87;unsigned _T88;unsigned _T89;struct Cyc_CfFlowInfo_FlowEnv*_T8A;struct _fat_ptr _T8B;unsigned char*_T8C;void**_T8D;struct Cyc_CfFlowInfo_FlowEnv*_T8E;struct _fat_ptr _T8F;unsigned char*_T90;void**_T91;unsigned _T92;int _T93;struct Cyc_List_List*_T94;struct Cyc_List_List*_T95;struct _tuple14 _T96;struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T97;struct _tuple14 _T98;struct Cyc_CfFlowInfo_FlowEnv*_T99;enum Cyc_Absyn_Primop _T9A;int _T9B;struct Cyc_NewControlFlow_AnalEnv*_T9C;union Cyc_CfFlowInfo_FlowInfo _T9D;struct Cyc_List_List*_T9E;void*_T9F;struct Cyc_Absyn_Exp*_TA0;long _TA1;struct Cyc_NewControlFlow_AnalEnv*_TA2;union Cyc_CfFlowInfo_FlowInfo _TA3;union Cyc_CfFlowInfo_FlowInfo _TA4;struct Cyc_List_List*_TA5;void*_TA6;struct Cyc_Absyn_Exp*_TA7;void*_TA8;struct Cyc_NewControlFlow_AnalEnv*_TA9;struct Cyc_List_List*_TAA;void*_TAB;struct Cyc_Absyn_Exp*_TAC;unsigned _TAD;union Cyc_CfFlowInfo_FlowInfo _TAE;void*_TAF;struct _tuple14 _TB0;struct Cyc_NewControlFlow_AnalEnv*_TB1;struct Cyc_CfFlowInfo_FlowEnv*_TB2;struct _tuple14 _TB3;struct Cyc_List_List _TB4;struct Cyc_NewControlFlow_AnalEnv*_TB5;union Cyc_CfFlowInfo_FlowInfo _TB6;struct Cyc_List_List*_TB7;struct Cyc_List_List*_TB8;struct Cyc_Absyn_Exp*_TB9;void*_TBA;void*_TBB;long _TBC;struct _tuple25 _TBD;union Cyc_CfFlowInfo_AbsLVal _TBE;struct _union_AbsLVal_PlaceL _TBF;unsigned _TC0;union Cyc_CfFlowInfo_FlowInfo _TC1;struct _union_FlowInfo_ReachableFL _TC2;unsigned _TC3;union Cyc_CfFlowInfo_AbsLVal _TC4;struct _union_AbsLVal_PlaceL _TC5;union Cyc_CfFlowInfo_FlowInfo _TC6;struct _union_FlowInfo_ReachableFL _TC7;struct Cyc_CfFlowInfo_FlowEnv*_TC8;struct Cyc_Absyn_Exp*_TC9;unsigned _TCA;struct Cyc_Dict_Dict _TCB;struct Cyc_CfFlowInfo_Place*_TCC;struct Cyc_CfFlowInfo_FlowEnv*_TCD;void*_TCE;struct Cyc_Dict_Dict _TCF;long _TD0;struct _tuple14 _TD1;struct Cyc_CfFlowInfo_FlowEnv*_TD2;struct _tuple14 _TD3;struct Cyc_CfFlowInfo_FlowEnv*_TD4;struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_TD5;struct Cyc_Absyn_PrimopOpt*_TD6;long _TD7;struct Cyc_NewControlFlow_AnalEnv*_TD8;struct Cyc_List_List*_TD9;struct Cyc_Absyn_Exp*_TDA;void*_TDB;void*_TDC;long _TDD;struct Cyc_Absyn_Exp*_TDE;unsigned _TDF;struct _fat_ptr _TE0;struct _fat_ptr _TE1;struct _tuple14 _TE2;struct Cyc_CfFlowInfo_FlowEnv*_TE3;union Cyc_CfFlowInfo_FlowInfo _TE4;struct _union_FlowInfo_ReachableFL _TE5;unsigned _TE6;union Cyc_CfFlowInfo_FlowInfo _TE7;struct _union_FlowInfo_ReachableFL _TE8;union Cyc_CfFlowInfo_AbsLVal _TE9;struct _union_AbsLVal_PlaceL _TEA;unsigned _TEB;union Cyc_CfFlowInfo_AbsLVal _TEC;struct _union_AbsLVal_PlaceL _TED;struct Cyc_CfFlowInfo_FlowEnv*_TEE;struct Cyc_Absyn_Exp*_TEF;unsigned _TF0;struct Cyc_Dict_Dict _TF1;struct Cyc_CfFlowInfo_Place*_TF2;struct Cyc_CfFlowInfo_FlowEnv*_TF3;void*_TF4;struct _tuple14 _TF5;struct Cyc_CfFlowInfo_FlowEnv*_TF6;long _TF7;struct Cyc_NewControlFlow_AnalEnv*_TF8;struct Cyc_List_List*_TF9;struct Cyc_Absyn_Exp*_TFA;void*_TFB;void*_TFC;long _TFD;struct Cyc_Absyn_Exp*_TFE;unsigned _TFF;struct _fat_ptr _T100;struct _fat_ptr _T101;struct _tuple14 _T102;struct Cyc_CfFlowInfo_FlowEnv*_T103;struct Cyc_NewControlFlow_AnalEnv*_T104;union Cyc_CfFlowInfo_FlowInfo _T105;struct Cyc_List_List*_T106;struct Cyc_Absyn_Exp*_T107;struct Cyc_Absyn_Exp*_T108;struct _fat_ptr _T109;struct Cyc_CfFlowInfo_FlowEnv*_T10A;struct Cyc_NewControlFlow_AnalEnv*_T10B;union Cyc_CfFlowInfo_FlowInfo _T10C;struct Cyc_Absyn_Exp*_T10D;union Cyc_CfFlowInfo_AbsLVal _T10E;struct Cyc_Absyn_Exp*_T10F;void*_T110;struct Cyc_Absyn_Exp*_T111;unsigned _T112;struct _tuple14 _T113;struct _tuple14 _T114;struct Cyc_NewControlFlow_AnalEnv*_T115;struct Cyc_Absyn_Exp*_T116;unsigned _T117;union Cyc_CfFlowInfo_FlowInfo _T118;void*_T119;struct _tuple14 _T11A;struct Cyc_CfFlowInfo_FlowEnv*_T11B;struct Cyc_Absyn_Exp*_T11C;void*_T11D;void*_T11E;struct Cyc_CfFlowInfo_FlowEnv*_T11F;void*_T120;struct Cyc_NewControlFlow_AnalEnv*_T121;union Cyc_CfFlowInfo_FlowInfo _T122;struct Cyc_List_List*_T123;struct Cyc_NewControlFlow_AnalEnv*_T124;struct Cyc_Absyn_Exp*_T125;unsigned _T126;union Cyc_CfFlowInfo_FlowInfo _T127;void*_T128;struct Cyc_Absyn_Exp*_T129;void*_T12A;void*_T12B;int*_T12C;int _T12D;struct Cyc_Absyn_PtrInfo _T12E;int*_T12F;int _T130;struct Cyc_Absyn_FnInfo _T131;struct Cyc_List_List*_T132;int*_T133;unsigned _T134;struct Cyc_List_List*_T135;int _T136;struct Cyc_List_List*_T137;int _T138;struct Cyc_List_List*_T139;int _T13A;struct Cyc_List_List*_T13B;int _T13C;struct Cyc_List_List*_T13D;struct _fat_ptr _T13E;struct _fat_ptr _T13F;struct _fat_ptr _T140;struct _fat_ptr _T141;struct Cyc_List_List*_T142;int _T143;long _T144;void*_T145;long _T146;union Cyc_CfFlowInfo_FlowInfo _T147;struct _union_FlowInfo_BottomFL _T148;unsigned _T149;union Cyc_CfFlowInfo_FlowInfo _T14A;struct _union_FlowInfo_ReachableFL _T14B;struct Cyc_List_List*_T14C;void*_T14D;struct Cyc_NewControlFlow_AnalEnv*_T14E;struct Cyc_CfFlowInfo_FlowEnv*_T14F;struct Cyc_Dict_Dict _T150;struct Cyc_List_List*_T151;void*_T152;enum Cyc_CfFlowInfo_InitLevel _T153;int _T154;struct Cyc_List_List*_T155;void*_T156;long _T157;struct Cyc_List_List*_T158;void*_T159;struct Cyc_Absyn_Exp*_T15A;unsigned _T15B;struct _fat_ptr _T15C;struct _fat_ptr _T15D;union Cyc_CfFlowInfo_FlowInfo _T15E;struct _union_FlowInfo_BottomFL _T15F;unsigned _T160;union Cyc_CfFlowInfo_FlowInfo _T161;struct _union_FlowInfo_ReachableFL _T162;struct Cyc_CfFlowInfo_FlowEnv*_T163;struct Cyc_Dict_Dict _T164;struct Cyc_List_List*_T165;void*_T166;struct Cyc_List_List*_T167;int*_T168;unsigned _T169;struct Cyc_List_List*_T16A;void*_T16B;struct Cyc_Absyn_Exp*_T16C;void*_T16D;int*_T16E;int _T16F;struct Cyc_Absyn_PtrInfo _T170;struct Cyc_CfFlowInfo_FlowEnv*_T171;struct Cyc_List_List*_T172;void*_T173;struct Cyc_Absyn_Exp*_T174;unsigned _T175;struct Cyc_Dict_Dict _T176;struct Cyc_CfFlowInfo_Place*_T177;struct Cyc_CfFlowInfo_FlowEnv*_T178;void*_T179;struct Cyc_CfFlowInfo_FlowEnv*_T17A;void*_T17B;void*_T17C;struct _fat_ptr _T17D;struct _fat_ptr _T17E;struct _fat_ptr _T17F;struct _fat_ptr _T180;struct Cyc_List_List*_T181;int _T182;long _T183;void*_T184;long _T185;struct Cyc_NewControlFlow_AnalEnv*_T186;struct Cyc_List_List*_T187;void*_T188;struct Cyc_Absyn_Exp*_T189;unsigned _T18A;struct Cyc_List_List*_T18B;void*_T18C;struct Cyc_Absyn_Exp*_T18D;void*_T18E;void*_T18F;union Cyc_CfFlowInfo_FlowInfo _T190;struct Cyc_List_List*_T191;void*_T192;struct Cyc_NewControlFlow_AnalEnv*_T193;struct Cyc_List_List*_T194;void*_T195;struct Cyc_Absyn_Exp*_T196;unsigned _T197;union Cyc_CfFlowInfo_FlowInfo _T198;struct Cyc_List_List*_T199;void*_T19A;struct Cyc_List_List*_T19B;int _T19C;long _T19D;void*_T19E;long _T19F;struct Cyc_NewControlFlow_AnalEnv*_T1A0;struct Cyc_List_List*_T1A1;struct Cyc_List_List*_T1A2;void*_T1A3;struct Cyc_Absyn_Exp*_T1A4;void*_T1A5;void*_T1A6;long _T1A7;struct Cyc_NewControlFlow_AnalEnv*_T1A8;union Cyc_CfFlowInfo_FlowInfo _T1A9;struct Cyc_List_List*_T1AA;void*_T1AB;struct Cyc_Absyn_Exp*_T1AC;struct Cyc_List_List*_T1AD;void*_T1AE;struct Cyc_Absyn_Exp*_T1AF;unsigned _T1B0;struct Cyc_List_List*_T1B1;void*_T1B2;struct Cyc_List_List*_T1B3;struct Cyc_List_List*_T1B4;struct Cyc_Absyn_Exp*_T1B5;void*_T1B6;void*_T1B7;long _T1B8;struct _tuple14 _T1B9;struct Cyc_CfFlowInfo_FlowEnv*_T1BA;struct Cyc_Absyn_Exp*_T1BB;void*_T1BC;void*_T1BD;struct Cyc_CfFlowInfo_FlowEnv*_T1BE;void*_T1BF;struct Cyc_Absyn_MallocInfo _T1C0;struct Cyc_Absyn_MallocInfo _T1C1;struct Cyc_Absyn_MallocInfo _T1C2;struct Cyc_Absyn_MallocInfo _T1C3;struct Cyc_Absyn_MallocInfo _T1C4;struct Cyc_Absyn_MallocInfo _T1C5;long _T1C6;struct Cyc_CfFlowInfo_FlowEnv*_T1C7;enum Cyc_Absyn_MallocKind _T1C8;int _T1C9;struct Cyc_CfFlowInfo_FlowEnv*_T1CA;void**_T1CB;void*_T1CC;struct Cyc_CfFlowInfo_FlowEnv*_T1CD;void*_T1CE;struct Cyc_CfFlowInfo_FlowEnv*_T1CF;void**_T1D0;void*_T1D1;struct Cyc_CfFlowInfo_FlowEnv*_T1D2;void*_T1D3;struct Cyc_List_List*_T1D4;struct Cyc_List_List*_T1D5;struct Cyc_Absyn_Exp*_T1D6;unsigned long long _T1D7;struct Cyc_List_List*_T1D8;struct Cyc_Absyn_Exp*_T1D9;unsigned long long _T1DA;struct Cyc_List_List*_T1DB;struct Cyc_NewControlFlow_AnalEnv*_T1DC;struct Cyc_List_List*_T1DD;struct Cyc_Absyn_Exp*_T1DE;void*_T1DF;void*_T1E0;long _T1E1;struct _tuple14 _T1E2;struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T1E3;struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct*_T1E4;struct Cyc_Absyn_Exp*_T1E5;void*_T1E6;struct Cyc_CfFlowInfo_Place*_T1E7;struct Cyc_CfFlowInfo_Place*_T1E8;struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T1E9;union Cyc_CfFlowInfo_FlowInfo _T1EA;struct _union_FlowInfo_BottomFL _T1EB;unsigned _T1EC;struct _tuple14 _T1ED;union Cyc_CfFlowInfo_FlowInfo _T1EE;struct _union_FlowInfo_ReachableFL _T1EF;struct _tuple14 _T1F0;struct Cyc_Dict_Dict _T1F1;struct Cyc_NewControlFlow_AnalEnv*_T1F2;union Cyc_CfFlowInfo_FlowInfo _T1F3;struct Cyc_List_List*_T1F4;struct Cyc_Absyn_Exp*_T1F5;struct Cyc_Absyn_Exp*_T1F6;struct _fat_ptr _T1F7;struct Cyc_List_List*_T1F8;struct Cyc_List_List*_T1F9;struct Cyc_List_List*_T1FA;struct Cyc_List_List*_T1FB;struct Cyc_Absyn_Exp*_T1FC;void**_T1FD;long*_T1FE;void**_T1FF;long _T200;void*_T201;int*_T202;int _T203;struct Cyc_Absyn_Exp*_T204;unsigned _T205;struct _fat_ptr _T206;struct _fat_ptr _T207;struct Cyc_Absyn_Exp*_T208;void**_T209;long*_T20A;void**_T20B;long _T20C;void*_T20D;int*_T20E;int _T20F;struct Cyc_Absyn_Exp*_T210;unsigned _T211;struct _fat_ptr _T212;struct _fat_ptr _T213;union Cyc_CfFlowInfo_FlowInfo _T214;struct _union_FlowInfo_ReachableFL _T215;unsigned _T216;union Cyc_CfFlowInfo_FlowInfo _T217;struct _union_FlowInfo_ReachableFL _T218;union Cyc_CfFlowInfo_AbsLVal _T219;struct _union_AbsLVal_PlaceL _T21A;unsigned _T21B;union Cyc_CfFlowInfo_AbsLVal _T21C;struct _union_AbsLVal_PlaceL _T21D;struct Cyc_CfFlowInfo_FlowEnv*_T21E;struct Cyc_Absyn_Exp*_T21F;unsigned _T220;struct Cyc_Dict_Dict _T221;struct Cyc_CfFlowInfo_Place*_T222;void*_T223;enum Cyc_CfFlowInfo_InitLevel _T224;int _T225;struct Cyc_Absyn_Exp*_T226;unsigned _T227;struct _fat_ptr _T228;struct _fat_ptr _T229;union Cyc_CfFlowInfo_AbsLVal _T22A;struct _union_AbsLVal_PlaceL _T22B;unsigned _T22C;union Cyc_CfFlowInfo_AbsLVal _T22D;struct _union_AbsLVal_PlaceL _T22E;struct Cyc_CfFlowInfo_FlowEnv*_T22F;struct Cyc_Absyn_Exp*_T230;unsigned _T231;struct Cyc_Dict_Dict _T232;struct Cyc_CfFlowInfo_Place*_T233;void*_T234;enum Cyc_CfFlowInfo_InitLevel _T235;int _T236;struct Cyc_Absyn_Exp*_T237;unsigned _T238;struct _fat_ptr _T239;struct _fat_ptr _T23A;struct _tuple14 _T23B;struct Cyc_CfFlowInfo_FlowEnv*_T23C;struct Cyc_List_List*_T23D;struct Cyc_List_List*_T23E;struct Cyc_Absyn_Exp*_T23F;unsigned long long _T240;struct Cyc_List_List*_T241;struct Cyc_Absyn_Exp*_T242;unsigned long long _T243;struct Cyc_List_List*_T244;void*_T245;struct Cyc_List_List*_T246;struct Cyc_List_List*_T247;struct Cyc_List_List*_T248;struct Cyc_List_List*_T249;struct Cyc_List_List*_T24A;struct Cyc_List_List*_T24B;struct Cyc_List_List*_T24C;struct Cyc_List_List*_T24D;struct Cyc_NewControlFlow_AnalEnv*_T24E;struct Cyc_List_List*_T24F;struct Cyc_Absyn_Exp*_T250;void*_T251;void*_T252;long _T253;struct _tuple14 _T254;struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T255;struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct*_T256;struct Cyc_Absyn_Exp*_T257;void*_T258;struct Cyc_CfFlowInfo_Place*_T259;struct Cyc_CfFlowInfo_Place*_T25A;struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T25B;union Cyc_CfFlowInfo_FlowInfo _T25C;struct _union_FlowInfo_BottomFL _T25D;unsigned _T25E;struct _tuple14 _T25F;union Cyc_CfFlowInfo_FlowInfo _T260;struct _union_FlowInfo_ReachableFL _T261;struct _tuple14 _T262;struct Cyc_Dict_Dict _T263;union Cyc_CfFlowInfo_AbsLVal _T264;struct _union_AbsLVal_UnknownL _T265;unsigned _T266;struct _tuple14 _T267;struct Cyc_CfFlowInfo_FlowEnv*_T268;union Cyc_CfFlowInfo_AbsLVal _T269;struct _union_AbsLVal_PlaceL _T26A;struct _tuple14 _T26B;struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T26C;struct _tuple14 _T26D;struct Cyc_Absyn_Exp*_T26E;void*_T26F;long _T270;struct _tuple14 _T271;struct Cyc_CfFlowInfo_FlowEnv*_T272;struct Cyc_Absyn_Exp*_T273;void*_T274;void*_T275;struct Cyc_CfFlowInfo_FlowEnv*_T276;void*_T277;long _T278;struct Cyc_Absyn_Exp*_T279;unsigned _T27A;void*_T27B;struct _fat_ptr*_T27C;union Cyc_CfFlowInfo_FlowInfo _T27D;void*_T27E;int*_T27F;int _T280;void*_T281;struct Cyc_CfFlowInfo_UnionRInfo _T282;struct Cyc_CfFlowInfo_UnionRInfo _T283;struct Cyc_Absyn_Exp*_T284;void*_T285;void*_T286;struct _fat_ptr*_T287;long _T288;int _T289;int _T28A;struct _tuple14 _T28B;struct Cyc_CfFlowInfo_FlowEnv*_T28C;struct Cyc_Absyn_Exp*_T28D;void*_T28E;void*_T28F;struct Cyc_CfFlowInfo_FlowEnv*_T290;void*_T291;struct _tuple14 _T292;struct _fat_ptr _T293;int _T294;unsigned char*_T295;void**_T296;struct Cyc___cycFILE*_T297;struct _fat_ptr _T298;struct _fat_ptr _T299;struct Cyc_String_pa_PrintArg_struct _T29A;struct _fat_ptr _T29B;struct _fat_ptr _T29C;struct Cyc_Absyn_Exp*_T29D;void*_T29E;void*_T29F;long _T2A0;struct _tuple14 _T2A1;struct Cyc_CfFlowInfo_FlowEnv*_T2A2;void*_T2A3;int*_T2A4;int _T2A5;void*_T2A6;struct Cyc_CfFlowInfo_UnionRInfo _T2A7;struct Cyc_CfFlowInfo_UnionRInfo _T2A8;struct Cyc_Absyn_Exp*_T2A9;void*_T2AA;void*_T2AB;struct _fat_ptr*_T2AC;long _T2AD;int _T2AE;int _T2AF;struct _tuple14 _T2B0;struct Cyc_CfFlowInfo_FlowEnv*_T2B1;struct _tuple14 _T2B2;struct Cyc_CfFlowInfo_FlowEnv*_T2B3;struct _tuple14 _T2B4;struct Cyc_CfFlowInfo_FlowEnv*_T2B5;struct Cyc_String_pa_PrintArg_struct _T2B6;struct _fat_ptr _T2B7;struct _fat_ptr _T2B8;struct Cyc_Absyn_Exp*_T2B9;void*_T2BA;void*_T2BB;int*_T2BC;int _T2BD;struct Cyc_Absyn_PtrInfo _T2BE;long _T2BF;struct _tuple14 _T2C0;struct Cyc_CfFlowInfo_FlowEnv*_T2C1;struct Cyc_Absyn_Exp*_T2C2;void*_T2C3;void*_T2C4;struct Cyc_CfFlowInfo_FlowEnv*_T2C5;void*_T2C6;long _T2C7;struct Cyc_Absyn_Exp*_T2C8;unsigned _T2C9;void*_T2CA;struct _fat_ptr*_T2CB;union Cyc_CfFlowInfo_FlowInfo _T2CC;void*_T2CD;int*_T2CE;int _T2CF;void*_T2D0;struct Cyc_CfFlowInfo_UnionRInfo _T2D1;struct Cyc_CfFlowInfo_UnionRInfo _T2D2;long _T2D3;int _T2D4;int _T2D5;struct _tuple14 _T2D6;struct Cyc_CfFlowInfo_FlowEnv*_T2D7;struct Cyc_Absyn_Exp*_T2D8;void*_T2D9;void*_T2DA;struct Cyc_CfFlowInfo_FlowEnv*_T2DB;void*_T2DC;struct _tuple14 _T2DD;struct _fat_ptr _T2DE;int _T2DF;unsigned char*_T2E0;void**_T2E1;struct _fat_ptr _T2E2;struct _fat_ptr _T2E3;struct _fat_ptr _T2E4;struct _fat_ptr _T2E5;struct _tuple14 _T2E6;struct _tuple14 _T2E7;struct _tuple14 _T2E8;struct Cyc_CfFlowInfo_FlowEnv*_T2E9;struct _tuple14 _T2EA;struct _tuple14 _T2EB;struct _tuple14 _T2EC;struct Cyc_CfFlowInfo_FlowEnv*_T2ED;struct _tuple14 _T2EE;struct Cyc_NewControlFlow_AnalEnv*_T2EF;union Cyc_CfFlowInfo_FlowInfo _T2F0;struct Cyc_List_List*_T2F1;struct Cyc_Absyn_Exp*_T2F2;struct Cyc_Absyn_Exp*_T2F3;struct _fat_ptr _T2F4;union Cyc_CfFlowInfo_FlowInfo _T2F5;struct _union_FlowInfo_ReachableFL _T2F6;unsigned _T2F7;union Cyc_CfFlowInfo_FlowInfo _T2F8;struct _union_FlowInfo_ReachableFL _T2F9;struct Cyc_NewControlFlow_AnalEnv*_T2FA;struct Cyc_CfFlowInfo_FlowEnv*_T2FB;struct Cyc_Dict_Dict _T2FC;struct Cyc_List_List*_T2FD;struct Cyc_List_List*_T2FE;struct Cyc_List_List*_T2FF;void*_T300;enum Cyc_CfFlowInfo_InitLevel _T301;int _T302;struct Cyc_Absyn_Exp*_T303;unsigned _T304;struct _fat_ptr _T305;struct _fat_ptr _T306;struct Cyc_NewControlFlow_AnalEnv*_T307;union Cyc_CfFlowInfo_FlowInfo _T308;union Cyc_CfFlowInfo_FlowInfo _T309;struct Cyc_Absyn_Exp*_T30A;struct Cyc_List_List*_T30B;void*_T30C;struct Cyc_Absyn_Exp*_T30D;union Cyc_CfFlowInfo_FlowInfo _T30E;struct _union_FlowInfo_BottomFL _T30F;unsigned _T310;struct _tuple14 _T311;struct _tuple14 _T312;struct Cyc_Absyn_Exp*_T313;void*_T314;void*_T315;int*_T316;int _T317;struct _fat_ptr _T318;struct _fat_ptr _T319;struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T31A;struct Cyc_Absyn_Aggrdecl*_T31B;struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T31C;struct Cyc_Absyn_Aggrdecl*_T31D;struct Cyc_Absyn_Aggrdecl*_T31E;struct Cyc_Absyn_AggrdeclImpl*_T31F;struct Cyc_Absyn_Aggrdecl*_T320;struct Cyc_Absyn_AggrdeclImpl*_T321;struct Cyc_Absyn_Exp*_T322;void*_T323;struct Cyc_NewControlFlow_AnalEnv*_T324;union Cyc_CfFlowInfo_FlowInfo _T325;const struct _CycFn*_T326;struct Cyc_List_List*_T327;struct Cyc_List_List*_T328;struct Cyc_CfFlowInfo_FlowEnv*_T329;struct Cyc_List_List*_T32A;enum Cyc_Absyn_AggrKind _T32B;int _T32C;int _T32D;struct Cyc_CfFlowInfo_FlowEnv*_T32E;void*_T32F;struct Cyc_List_List*_T330;void*_T331;struct _tuple26*_T332;struct _tuple26 _T333;struct Cyc_List_List*_T334;int*_T335;int _T336;struct _fat_ptr _T337;struct _fat_ptr _T338;struct _fat_ptr _T339;int _T33A;unsigned char*_T33B;void**_T33C;struct Cyc_List_List*_T33D;enum Cyc_Absyn_AggrKind _T33E;int _T33F;struct Cyc_List_List*_T340;void*_T341;struct _tuple26*_T342;struct _tuple26 _T343;struct Cyc_NewControlFlow_AnalEnv*_T344;struct Cyc_Absyn_Exp*_T345;unsigned _T346;union Cyc_CfFlowInfo_FlowInfo _T347;struct Cyc_List_List*_T348;void*_T349;long _T34A;struct Cyc_Absyn_Exp*_T34B;unsigned _T34C;void*_T34D;struct _fat_ptr*_T34E;union Cyc_CfFlowInfo_FlowInfo _T34F;struct Cyc_List_List*_T350;struct Cyc_List_List*_T351;struct Cyc_List_List*_T352;struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T353;struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T354;enum Cyc_Absyn_AggrKind _T355;int _T356;struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T357;struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T358;struct _tuple14 _T359;struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T35A;struct Cyc_String_pa_PrintArg_struct _T35B;struct _fat_ptr _T35C;struct _fat_ptr _T35D;const struct _CycFn*_T35E;struct Cyc_List_List*_T35F;struct Cyc_NewControlFlow_AnalEnv*_T360;struct Cyc_List_List*_T361;void*_T362;struct Cyc_Absyn_Exp*_T363;unsigned _T364;union Cyc_CfFlowInfo_FlowInfo _T365;struct Cyc_List_List*_T366;void*_T367;struct Cyc_List_List*_T368;struct Cyc_List_List*_T369;struct _tuple14 _T36A;struct Cyc_CfFlowInfo_FlowEnv*_T36B;struct Cyc_Absyn_Exp*_T36C;void*_T36D;void*_T36E;struct Cyc_CfFlowInfo_FlowEnv*_T36F;void*_T370;union Cyc_CfFlowInfo_FlowInfo _T371;struct _union_FlowInfo_BottomFL _T372;unsigned _T373;struct _tuple14 _T374;struct Cyc_CfFlowInfo_FlowEnv*_T375;union Cyc_CfFlowInfo_FlowInfo _T376;struct _union_FlowInfo_ReachableFL _T377;struct Cyc_NewControlFlow_AnalEnv*_T378;struct Cyc_CfFlowInfo_FlowEnv*_T379;struct Cyc_Dict_Dict _T37A;void*_T37B;enum Cyc_CfFlowInfo_InitLevel _T37C;int _T37D;struct Cyc_Absyn_Exp*_T37E;unsigned _T37F;struct _fat_ptr _T380;struct _fat_ptr _T381;void*_T382;int*_T383;unsigned _T384;struct _tuple14 _T385;struct Cyc_CfFlowInfo_FlowEnv*_T386;struct Cyc_List_List _T387;struct Cyc_CfFlowInfo_FlowEnv*_T388;union Cyc_CfFlowInfo_FlowInfo _T389;struct Cyc_List_List*_T38A;struct Cyc_List_List*_T38B;struct Cyc_CfFlowInfo_FlowEnv*_T38C;void*_T38D;struct Cyc_Absyn_Exp*_T38E;unsigned _T38F;union Cyc_CfFlowInfo_FlowInfo _T390;struct _union_FlowInfo_BottomFL _T391;unsigned _T392;struct _tuple14 _T393;struct Cyc_CfFlowInfo_FlowEnv*_T394;union Cyc_CfFlowInfo_FlowInfo _T395;struct _union_FlowInfo_ReachableFL _T396;enum Cyc_CfFlowInfo_InitLevel _T397;int _T398;struct Cyc_Absyn_Exp*_T399;unsigned _T39A;struct _fat_ptr _T39B;struct _fat_ptr _T39C;struct _tuple14 _T39D;struct Cyc_CfFlowInfo_FlowEnv*_T39E;struct Cyc_List_List _T39F;struct Cyc_CfFlowInfo_FlowEnv*_T3A0;union Cyc_CfFlowInfo_FlowInfo _T3A1;struct Cyc_List_List*_T3A2;struct Cyc_List_List*_T3A3;struct Cyc_CfFlowInfo_FlowEnv*_T3A4;void*_T3A5;struct Cyc_Absyn_Exp*_T3A6;unsigned _T3A7;union Cyc_CfFlowInfo_FlowInfo _T3A8;struct _union_FlowInfo_BottomFL _T3A9;unsigned _T3AA;union Cyc_CfFlowInfo_FlowInfo _T3AB;struct _union_FlowInfo_ReachableFL _T3AC;enum Cyc_CfFlowInfo_InitLevel _T3AD;int _T3AE;struct Cyc_Absyn_Exp*_T3AF;unsigned _T3B0;struct _fat_ptr _T3B1;struct _fat_ptr _T3B2;struct _tuple14 _T3B3;struct Cyc_CfFlowInfo_FlowEnv*_T3B4;long _T3B5;struct _tuple14 _T3B6;struct Cyc_CfFlowInfo_FlowEnv*_T3B7;void*_T3B8;struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct*_T3B9;struct Cyc_Absyn_Exp*_T3BA;void*_T3BB;struct Cyc_CfFlowInfo_Place*_T3BC;struct Cyc_CfFlowInfo_Place*_T3BD;struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T3BE;struct Cyc_CfFlowInfo_FlowEnv*_T3BF;void*_T3C0;struct Cyc_CfFlowInfo_FlowEnv*_T3C1;void*_T3C2;union Cyc_CfFlowInfo_FlowInfo _T3C3;struct _union_FlowInfo_BottomFL _T3C4;unsigned _T3C5;struct _tuple14 _T3C6;union Cyc_CfFlowInfo_FlowInfo _T3C7;struct _union_FlowInfo_ReachableFL _T3C8;struct _tuple14 _T3C9;struct Cyc_Dict_Dict _T3CA;struct _tuple17 _T3CB;struct Cyc_NewControlFlow_AnalEnv*_T3CC;struct Cyc_CfFlowInfo_FlowEnv*_T3CD;struct Cyc_NewControlFlow_AnalEnv*_T3CE;union Cyc_CfFlowInfo_FlowInfo _T3CF;struct Cyc_Absyn_Stmt*_T3D0;struct _tuple17*_T3D1;struct _tuple14 _T3D2;struct _tuple17 _T3D3;struct _fat_ptr _T3D4;struct _fat_ptr _T3D5;_T0= env;{
# 780
struct Cyc_CfFlowInfo_FlowEnv*fenv=_T0->fenv;
struct Cyc_Dict_Dict d;{struct Cyc_Dict_Dict _T3D6;_T1= inflow;_T2= _T1.BottomFL;_T3= _T2.tag;if(_T3!=1)goto _TLC1;{struct _tuple14 _T3D7;
# 797 "cyclone/library/compiler/new_control_flow.cyc"
({__typeof__(Cyc_CfFlowInfo_BottomFL())_T3D8=Cyc_CfFlowInfo_BottomFL();_T3D7.f0= _T3D8;});_T5= fenv;_T3D7.f1= _T5->unknown_all;_T4= _T3D7;}return _T4;_TLC1: _T6= inflow;_T7= _T6.ReachableFL;_T3D6= _T7.val;{struct Cyc_Dict_Dict d2=_T3D6;
# 799
d= d2;};}_T8= copy_ctxt;
# 815
if(!_T8)goto _TLC3;_T9= Cyc_NewControlFlow_is_local_var_rooted_path(e,0);if(!_T9)goto _TLC3;_TA= env;_TB= _TA->aquals_bounds;_TC= e;_TD= _TC->topt;_TE= 
Cyc_Tcutil_is_noalias_pointer_or_aggr(_TB,_TD);
# 815
if(!_TE)goto _TLC3;{
# 836
struct _tuple18 _T3D6=Cyc_NewControlFlow_anal_Lexp(env,inflow,1,0,e);union Cyc_CfFlowInfo_AbsLVal _T3D7;union Cyc_CfFlowInfo_FlowInfo _T3D8;_T3D8= _T3D6.f0;_T3D7= _T3D6.f1;{union Cyc_CfFlowInfo_FlowInfo flval=_T3D8;union Cyc_CfFlowInfo_AbsLVal lval=_T3D7;{struct _tuple18 _T3D9;
_T3D9.f0= flval;_T3D9.f1= lval;_TF= _T3D9;}{struct _tuple18 _T3D9=_TF;struct Cyc_CfFlowInfo_Place*_T3DA;struct Cyc_Dict_Dict _T3DB;_T10= _T3D9.f0;_T11= _T10.ReachableFL;_T12= _T11.tag;if(_T12!=2)goto _TLC5;_T13= _T3D9.f1;_T14= _T13.PlaceL;_T15= _T14.tag;if(_T15!=1)goto _TLC7;_T16= _T3D9.f0;_T17= _T16.ReachableFL;_T3DB= _T17.val;_T18= _T3D9.f1;_T19= _T18.PlaceL;_T3DA= _T19.val;{struct Cyc_Dict_Dict fd=_T3DB;struct Cyc_CfFlowInfo_Place*p=_T3DA;
# 839
void*old_rval=Cyc_CfFlowInfo_lookup_place(fd,p);
long needs_unconsume=0;_T1A= e;_T1B= env;_T1C= _T1B->iteration_num;_T1D= old_rval;_T1E= & needs_unconsume;_T1F= 
Cyc_CfFlowInfo_is_unique_consumed(_T1A,_T1C,_T1D,_T1E);if(!_T1F)goto _TLC9;_T20= e;_T21= _T20->loc;_T22= 
_tag_fat("expression attempts to copy a consumed alias-free value",sizeof(char),56U);_T23= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T21,_T22,_T23);{struct _tuple14 _T3DC;
({__typeof__(Cyc_CfFlowInfo_BottomFL())_T3DD=Cyc_CfFlowInfo_BottomFL();_T3DC.f0= _T3DD;});_T25= fenv;_T3DC.f1= _T25->unknown_all;_T24= _T3DC;}return _T24;
_TLC9: _T26= needs_unconsume;if(!_T26)goto _TLCB;{struct _tuple14 _T3DC;
# 846
_T3DC.f0= flval;({__typeof__(Cyc_CfFlowInfo_make_unique_unconsumed(fenv,old_rval))_T3DD=Cyc_CfFlowInfo_make_unique_unconsumed(fenv,old_rval);_T3DC.f1= _T3DD;});_T27= _T3DC;}return _T27;
# 848
_TLCB: _T28= fenv;_T29= env;_T2A= _T29->aquals_bounds;_T2B= e;_T2C= _T2B->topt;_T2D= e;_T2E= env;_T2F= _T2E->iteration_num;_T30= old_rval;_T31= local_alias;{void*new_rval=Cyc_CfFlowInfo_make_unique_consumed(_T28,_T2A,_T2C,_T2D,_T2F,_T30,_T31);_T32= fenv;_T33= e;_T34= _T33->loc;_T35= fd;_T36= p;_T37= new_rval;{
# 850
struct Cyc_Dict_Dict outdict=Cyc_CfFlowInfo_assign_place(_T32,_T34,_T35,_T36,_T37);{struct _tuple14 _T3DC;
# 861
({__typeof__(Cyc_CfFlowInfo_ReachableFL(outdict))_T3DD=Cyc_CfFlowInfo_ReachableFL(outdict);_T3DC.f0= _T3DD;});_T3DC.f1= old_rval;_T38= _T3DC;}return _T38;}}}_TLC7: goto _LLB;_TLC5: _LLB: goto _LL8;_LL8:;}}}goto _TLC4;_TLC3: _TLC4: _T39= e;{
# 869
void*_T3D6=_T39->r;struct Cyc_Absyn_Stmt*_T3D7;enum Cyc_Absyn_AggrKind _T3D8;struct _fat_ptr*_T3D9;struct Cyc_Absyn_Exp*_T3DA;void**_T3DB;enum Cyc_Absyn_MallocKind _T3DC;struct Cyc_List_List*_T3DD;struct Cyc_Absyn_Exp*_T3DE;enum Cyc_Absyn_Primop _T3DF;struct Cyc_Absyn_Datatypedecl*_T3E0;long _T3E1;struct _fat_ptr _T3E2;void*_T3E3;_T3A= (int*)_T3D6;_T3B= *_T3A;switch(_T3B){case 14: _T3C= (struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T3D6;_T3D= _T3C->f4;if(_T3D!=Cyc_Absyn_Null_to_NonNull)goto _TLCE;{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T3E4=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T3D6;_T3E3= _T3E4->f2;}{struct Cyc_Absyn_Exp*e1=_T3E3;
# 873
struct _tuple14 _T3E4=Cyc_NewControlFlow_anal_Rexp(env,copy_ctxt,inflow,e1,local_alias);void*_T3E5;union Cyc_CfFlowInfo_FlowInfo _T3E6;_T3E6= _T3E4.f0;_T3E5= _T3E4.f1;{union Cyc_CfFlowInfo_FlowInfo f1=_T3E6;void*r1=_T3E5;
struct _tuple14 _T3E7=Cyc_NewControlFlow_anal_derefR(env,inflow,f1,e1,r1,0);void*_T3E8;union Cyc_CfFlowInfo_FlowInfo _T3E9;_T3E9= _T3E7.f0;_T3E8= _T3E7.f1;{union Cyc_CfFlowInfo_FlowInfo f2=_T3E9;void*r2=_T3E8;{struct _tuple14 _T3EA;
_T3EA.f0= f2;_T3EA.f1= r1;_T3E= _T3EA;}return _T3E;}}}_TLCE:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T3E4=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T3D6;_T3E3= _T3E4->f2;}{struct Cyc_Absyn_Exp*e1=_T3E3;_T3E3= e1;goto _LL13;}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T3E4=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T3D6;_T3E3= _T3E4->f1;}_LL13: {struct Cyc_Absyn_Exp*e1=_T3E3;_T3E3= e1;goto _LL15;}case 40:{struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*_T3E4=(struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*)_T3D6;_T3E3= _T3E4->f1;}_LL15: {struct Cyc_Absyn_Exp*e1=_T3E3;_T3E3= e1;goto _LL17;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T3E4=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T3D6;_T3E3= _T3E4->f1;}_LL17: {struct Cyc_Absyn_Exp*e1=_T3E3;_T3F= 
# 886
Cyc_NewControlFlow_anal_Rexp(env,copy_ctxt,inflow,e1,local_alias);return _T3F;}case 2:{struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct*_T3E4=(struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct*)_T3D6;_T3E2= _T3E4->f1;}{struct _fat_ptr p=_T3E2;_T40= p;_T41= 
# 889
_tag_fat("print_flow",sizeof(char),11U);_T42= Cyc_strcmp(_T40,_T41);if(_T42)goto _TLD0;else{goto _TLD2;}
_TLD2: _T43= e;_T44= _T43->loc;{struct _fat_ptr seg_str=Cyc_Position_string_of_segment(_T44);{struct Cyc_String_pa_PrintArg_struct _T3E4;_T3E4.tag= 0;
_T3E4.f1= seg_str;_T45= _T3E4;}{struct Cyc_String_pa_PrintArg_struct _T3E4=_T45;void*_T3E5[1];_T3E5[0]= & _T3E4;_T46= Cyc_stderr;_T47= _tag_fat("%s: current flow is\n",sizeof(char),21U);_T48= _tag_fat(_T3E5,sizeof(void*),1);Cyc_fprintf(_T46,_T47,_T48);}
Cyc_CfFlowInfo_print_flow(inflow);_T49= Cyc_stderr;_T4A= 
_tag_fat("\n",sizeof(char),2U);_T4B= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T49,_T4A,_T4B);}goto _TLD1;
_TLD0: _T4C= p;_T4D= _tag_fat("debug_on",sizeof(char),9U);_T4E= Cyc_strcmp(_T4C,_T4D);if(_T4E)goto _TLD3;else{goto _TLD5;}_TLD5: goto _TLD4;
# 898
_TLD3: _T4F= p;_T50= _tag_fat("debug_off",sizeof(char),10U);_T51= Cyc_strcmp(_T4F,_T50);if(_T51)goto _TLD6;else{goto _TLD8;}_TLD8: goto _TLD7;_TLD6: _TLD7: _TLD4: _TLD1:{struct _tuple14 _T3E4;
# 908
_T3E4.f0= inflow;_T53= fenv;_T3E4.f1= _T53->zero;_T52= _T3E4;}return _T52;}case 39: goto _LL1D;case 0: _T54= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T3D6;_T55= _T54->f1;_T56= _T55.Wstring_c;_T57= _T56.tag;switch(_T57){case 1: _LL1D: goto _LL1F;case 5: _T58= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T3D6;_T59= _T58->f1;_T5A= _T59.Int_c;_T5B= _T5A.val;_T5C= _T5B.f1;if(_T5C!=0)goto _TLDA;_LL1F:{struct _tuple14 _T3E4;
# 913
_T3E4.f0= inflow;_T5E= fenv;_T3E4.f1= _T5E->zero;_T5D= _T3E4;}return _T5D;_TLDA: goto _LL23;case 9: _LL23: goto _LL25;case 10: _LL25: goto _LL27;default: _LL2D: goto _LL2F;};case 1: _T5F= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T3D6;_T60= _T5F->f1;_T61= (int*)_T60;_T62= *_T61;switch(_T62){case 2: _LL27:{struct _tuple14 _T3E4;
# 918
_T3E4.f0= inflow;_T64= fenv;_T3E4.f1= _T64->notzeroall;_T63= _T3E4;}return _T63;case 1:{struct _tuple14 _T3E4;
# 937
_T3E4.f0= inflow;_T66= fenv;_T67= e;_T68= _T67->topt;_T69= _check_null(_T68);_T6A= fenv;_T6B= _T6A->unknown_all;({__typeof__(Cyc_CfFlowInfo_typ_to_absrval(_T66,_T69,0,_T6B))_T3E5=Cyc_CfFlowInfo_typ_to_absrval(_T66,_T69,0,_T6B);_T3E4.f1= _T3E5;});_T65= _T3E4;}return _T65;case 4:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T3E4=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T3D6;_T6C= _T3E4->f1;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T3E5=(struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T6C;_T3E3= _T3E5->f1;}}{struct Cyc_Absyn_Vardecl*vd=_T3E3;_T6D= vd;_T6E= _T6D->sc;_T6F= (int)_T6E;
# 941
if(_T6F!=0)goto _TLDD;{struct _tuple14 _T3E4;
_T3E4.f0= inflow;_T71= fenv;_T72= e;_T73= _T72->topt;_T74= _check_null(_T73);_T75= fenv;_T76= _T75->unknown_all;({__typeof__(Cyc_CfFlowInfo_typ_to_absrval(_T71,_T74,0,_T76))_T3E5=Cyc_CfFlowInfo_typ_to_absrval(_T71,_T74,0,_T76);_T3E4.f1= _T3E5;});_T70= _T3E4;}return _T70;_TLDD: _T3E3= vd;goto _LL3F;}case 3:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T3E4=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T3D6;_T77= _T3E4->f1;{struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_T3E5=(struct Cyc_Absyn_Param_b_Absyn_Binding_struct*)_T77;_T3E3= _T3E5->f1;}}_LL3F: {struct Cyc_Absyn_Vardecl*vd=_T3E3;_T3E3= vd;goto _LL41;}case 5:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T3E4=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T3D6;_T78= _T3E4->f1;{struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_T3E5=(struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*)_T78;_T3E3= _T3E5->f1;}}_LL41: {struct Cyc_Absyn_Vardecl*vd=_T3E3;{struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct _T3E4;_T3E4.tag= 0;
# 948
_T3E4.f1= vd;_T79= _T3E4;}{struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct vdroot=_T79;{struct _tuple14 _T3E4;
_T3E4.f0= inflow;_T7B= d;_T7C= & Cyc_CfFlowInfo_root_cmp__fn;{struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T3E5=_cycalloc(sizeof(struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct));*_T3E5= vdroot;_T7D= (struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*)_T3E5;}_T7E= (void*)_T7D;({__typeof__(Cyc_Dict_lookup_other(_T7B,_T7C,_T7E))_T3E5=Cyc_Dict_lookup_other(_T7B,_T7C,_T7E);_T3E4.f1= _T3E5;});_T7A= _T3E4;}return _T7A;}}default: goto _LL7B;};case 41:{struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*_T3E4=(struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*)_T3D6;_T3E3= _T3E4->f1;_T3E1= _T3E4->f2;}{struct Cyc_Absyn_Exp*e1=_T3E3;long static_only=_T3E1;_T7F= static_only;
# 921
if(!_T7F)goto _TLDF;goto _LL2B;_TLDF: {
# 923
struct _tuple19 _T3E4=Cyc_NewControlFlow_anal_test(env,inflow,e1);union Cyc_CfFlowInfo_FlowInfo _T3E5;union Cyc_CfFlowInfo_FlowInfo _T3E6;_T3E6= _T3E4.f0;_T3E5= _T3E4.f1;{union Cyc_CfFlowInfo_FlowInfo f1t=_T3E6;union Cyc_CfFlowInfo_FlowInfo f1f=_T3E5;{struct _tuple14 _T3E7;
_T3E7.f0= f1t;_T81= fenv;_T3E7.f1= _T81->notzeroall;_T80= _T3E7;}return _T80;}}}case 30: _T82= (struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*)_T3D6;_T83= _T82->f1;if(_T83!=0)goto _TLE1;_LL2B: goto _LL2D;_TLE1:{struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_T3E4=(struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*)_T3D6;_T3E3= _T3E4->f1;_T3E0= _T3E4->f2;}{struct Cyc_List_List*es=_T3E3;struct Cyc_Absyn_Datatypedecl*tud=_T3E0;
# 1434
struct _tuple23 _T3E4=Cyc_NewControlFlow_anal_Rexps(env,inflow,es,1,1);struct Cyc_List_List*_T3E5;union Cyc_CfFlowInfo_FlowInfo _T3E6;_T3E6= _T3E4.f0;_T3E5= _T3E4.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T3E6;struct Cyc_List_List*rvals=_T3E5;_T84= 
Cyc_List_length(es);_T85= _T84 + 1;{unsigned sz=(unsigned)_T85;{unsigned _T3E7=sz;_T88= _check_times(_T3E7,sizeof(void*));{void**_T3E8=_cycalloc(_T88);{unsigned _T3E9=_T3E7;unsigned i;i= 0;_TLE6: if(i < _T3E9)goto _TLE4;else{goto _TLE5;}_TLE4: _T89= i;_T8A= fenv;
# 1437
_T3E8[_T89]= _T8A->unknown_none;i= i + 1;goto _TLE6;_TLE5:;}_T87= (void**)_T3E8;}_T86= 
# 1436
_tag_fat(_T87,sizeof(void*),_T3E7);}{struct _fat_ptr aggrdict=_T86;_T8B= aggrdict;_T8C= _check_fat_subscript(_T8B,sizeof(void*),0);_T8D= (void**)_T8C;_T8E= fenv;
# 1439
*_T8D= _T8E->unknown_all;{
unsigned i=1U;_TLEA: if(i < sz)goto _TLE8;else{goto _TLE9;}
_TLE8: _T8F= aggrdict;_T90= _T8F.curr;_T91= (void**)_T90;_T92= i;_T93= (int)_T92;_T94= _check_null(rvals);_T91[_T93]= _T94->hd;
# 1440
i= i + 1;_T95= rvals;rvals= _T95->tl;goto _TLEA;_TLE9:;}{struct _tuple14 _T3E7;
# 1442
_T3E7.f0= f;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T3E8=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct));_T3E8->tag= 6;_T3E8->f1.is_union= 0;_T3E8->f1.fieldnum= - 1;_T3E8->f2= aggrdict;_T97= (struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T3E8;}_T3E7.f1= (void*)_T97;_T96= _T3E7;}return _T96;}}}}case 42: _LL2F: goto _LL31;case 18: _LL31: goto _LL33;case 17: _LL33: goto _LL35;case 19: _LL35: goto _LL37;case 32: _LL37: goto _LL39;case 31: _LL39:{struct _tuple14 _T3E4;
# 934
_T3E4.f0= inflow;_T99= fenv;_T3E4.f1= _T99->unknown_all;_T98= _T3E4;}return _T98;case 3:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T3E4=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T3D6;_T3DF= _T3E4->f1;_T3E3= _T3E4->f2;}{enum Cyc_Absyn_Primop p=_T3DF;struct Cyc_List_List*es=_T3E3;_T9A= p;_T9B= (int)_T9A;
# 955
if(_T9B!=19)goto _TLEB;_T9C= env;_T9D= inflow;_T9E= 
# 958
_check_null(es);_T9F= _T9E->hd;_TA0= (struct Cyc_Absyn_Exp*)_T9F;_TA1= local_alias;{struct _tuple14 _T3E4=Cyc_NewControlFlow_anal_Rexp(_T9C,0,_T9D,_TA0,_TA1);void*_T3E5;union Cyc_CfFlowInfo_FlowInfo _T3E6;_T3E6= _T3E4.f0;_T3E5= _T3E4.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T3E6;void*r=_T3E5;_TA2= env;_TA3= inflow;_TA4= f;_TA5= es;_TA6= _TA5->hd;_TA7= (struct Cyc_Absyn_Exp*)_TA6;_TA8= r;{
struct _tuple14 _T3E7=Cyc_NewControlFlow_anal_derefR(_TA2,_TA3,_TA4,_TA7,_TA8,0);void*_T3E8;union Cyc_CfFlowInfo_FlowInfo _T3E9;_T3E9= _T3E7.f0;_T3E8= _T3E7.f1;{union Cyc_CfFlowInfo_FlowInfo f2=_T3E9;void*r2=_T3E8;_TA9= env;_TAA= es;_TAB= _TAA->hd;_TAC= (struct Cyc_Absyn_Exp*)_TAB;_TAD= _TAC->loc;_TAE= f2;_TAF= r;
f2= Cyc_NewControlFlow_use_Rval(_TA9,_TAD,_TAE,_TAF);{struct _tuple14 _T3EA;
_T3EA.f0= f2;_TB1= env;_TB2= _TB1->fenv;_T3EA.f1= _TB2->unknown_all;_TB0= _T3EA;}return _TB0;}}}}
# 963
_TLEB: {struct _tuple14 _T3E4=Cyc_NewControlFlow_anal_use_ints(env,inflow,es);void*_T3E5;union Cyc_CfFlowInfo_FlowInfo _T3E6;_T3E6= _T3E4.f0;_T3E5= _T3E4.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T3E6;void*r=_T3E5;{struct _tuple14 _T3E7;
_T3E7.f0= f;_T3E7.f1= r;_TB3= _T3E7;}return _TB3;}}}case 5:{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_T3E4=(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_T3D6;_T3E3= _T3E4->f1;}{struct Cyc_Absyn_Exp*e1=_T3E3;{struct Cyc_List_List _T3E4;
# 967
_T3E4.hd= e1;_T3E4.tl= 0;_TB4= _T3E4;}{struct Cyc_List_List arg=_TB4;_TB5= env;_TB6= inflow;_TB7= & arg;_TB8= (struct Cyc_List_List*)_TB7;{
struct _tuple14 _T3E4=Cyc_NewControlFlow_anal_use_ints(_TB5,_TB6,_TB8);union Cyc_CfFlowInfo_FlowInfo _T3E5;_T3E5= _T3E4.f0;{union Cyc_CfFlowInfo_FlowInfo f=_T3E5;
struct _tuple18 _T3E6=Cyc_NewControlFlow_anal_Lexp(env,f,0,0,e1);union Cyc_CfFlowInfo_AbsLVal _T3E7;_T3E7= _T3E6.f1;{union Cyc_CfFlowInfo_AbsLVal lval=_T3E7;_TB9= e1;_TBA= _TB9->topt;_TBB= 
_check_null(_TBA);{long iszt=Cyc_Tcutil_is_zeroterm_pointer_type(_TBB);_TBC= iszt;
if(!_TBC)goto _TLED;{
# 974
struct _tuple14 _T3E8=Cyc_NewControlFlow_anal_Rexp(env,0,inflow,e1,local_alias);void*_T3E9;union Cyc_CfFlowInfo_FlowInfo _T3EA;_T3EA= _T3E8.f0;_T3E9= _T3E8.f1;{union Cyc_CfFlowInfo_FlowInfo g=_T3EA;void*r=_T3E9;
Cyc_NewControlFlow_anal_derefR(env,inflow,g,e1,r,0);}}goto _TLEE;_TLED: _TLEE:{struct _tuple25 _T3E8;
# 977
_T3E8.f0= lval;_T3E8.f1= f;_TBD= _T3E8;}{struct _tuple25 _T3E8=_TBD;struct Cyc_Dict_Dict _T3E9;struct Cyc_CfFlowInfo_Place*_T3EA;_TBE= _T3E8.f0;_TBF= _TBE.PlaceL;_TC0= _TBF.tag;if(_TC0!=1)goto _TLEF;_TC1= _T3E8.f1;_TC2= _TC1.ReachableFL;_TC3= _TC2.tag;if(_TC3!=2)goto _TLF1;_TC4= _T3E8.f0;_TC5= _TC4.PlaceL;_T3EA= _TC5.val;_TC6= _T3E8.f1;_TC7= _TC6.ReachableFL;_T3E9= _TC7.val;{struct Cyc_CfFlowInfo_Place*p=_T3EA;struct Cyc_Dict_Dict outdict=_T3E9;_TC8= fenv;_TC9= e1;_TCA= _TC9->loc;_TCB= outdict;_TCC= p;_TCD= fenv;_TCE= _TCD->unknown_all;_TCF= 
# 979
Cyc_CfFlowInfo_assign_place(_TC8,_TCA,_TCB,_TCC,_TCE);f= Cyc_CfFlowInfo_ReachableFL(_TCF);goto _LL9B;}_TLF1: goto _LL9E;_TLEF: _LL9E: goto _LL9B;_LL9B:;}_TD0= iszt;
# 986
if(!_TD0)goto _TLF3;{struct _tuple14 _T3E8;
_T3E8.f0= f;_TD2= fenv;_T3E8.f1= _TD2->notzeroall;_TD1= _T3E8;}return _TD1;
# 989
_TLF3:{struct _tuple14 _T3E8;_T3E8.f0= f;_TD4= fenv;_T3E8.f1= _TD4->unknown_all;_TD3= _T3E8;}return _TD3;}}}}}}case 4: _TD5= (struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*)_T3D6;_TD6= _TD5->f2;if(_TD6==0)goto _TLF5;{struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_T3E4=(struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*)_T3D6;_T3E3= _T3E4->f1;_T3DE= _T3E4->f3;}{struct Cyc_Absyn_Exp*l=_T3E3;struct Cyc_Absyn_Exp*r=_T3DE;_TD7= copy_ctxt;
# 992
if(!_TD7)goto _TLF7;_TD8= env;_TD9= _TD8->aquals_bounds;_TDA= e;_TDB= _TDA->topt;_TDC= _check_null(_TDB);_TDD= Cyc_Tcutil_is_noalias_pointer_or_aggr(_TD9,_TDC);if(!_TDD)goto _TLF7;_TDE= e;_TDF= _TDE->loc;_TE0= 
_tag_fat("cannot track alias-free pointers through multiple assignments",sizeof(char),62U);_TE1= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_TDF,_TE0,_TE1);{struct _tuple14 _T3E4;
({__typeof__(Cyc_CfFlowInfo_BottomFL())_T3E5=Cyc_CfFlowInfo_BottomFL();_T3E4.f0= _T3E5;});_TE3= fenv;_T3E4.f1= _TE3->unknown_all;_TE2= _T3E4;}return _TE2;_TLF7: {
# 996
struct _tuple14 _T3E4=Cyc_NewControlFlow_anal_Rexp(env,1,inflow,r,local_alias);void*_T3E5;union Cyc_CfFlowInfo_FlowInfo _T3E6;_T3E6= _T3E4.f0;_T3E5= _T3E4.f1;{union Cyc_CfFlowInfo_FlowInfo right_out=_T3E6;void*rval=_T3E5;
struct _tuple18 _T3E7=Cyc_NewControlFlow_anal_Lexp(env,right_out,0,0,l);union Cyc_CfFlowInfo_AbsLVal _T3E8;union Cyc_CfFlowInfo_FlowInfo _T3E9;_T3E9= _T3E7.f0;_T3E8= _T3E7.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T3E9;union Cyc_CfFlowInfo_AbsLVal lval=_T3E8;{struct Cyc_Dict_Dict _T3EA;_TE4= f;_TE5= _TE4.ReachableFL;_TE6= _TE5.tag;if(_TE6!=2)goto _TLF9;_TE7= f;_TE8= _TE7.ReachableFL;_T3EA= _TE8.val;{struct Cyc_Dict_Dict outdict=_T3EA;{struct Cyc_CfFlowInfo_Place*_T3EB;_TE9= lval;_TEA= _TE9.PlaceL;_TEB= _TEA.tag;if(_TEB!=1)goto _TLFB;_TEC= lval;_TED= _TEC.PlaceL;_T3EB= _TED.val;{struct Cyc_CfFlowInfo_Place*p=_T3EB;_TEE= fenv;_TEF= l;_TF0= _TEF->loc;_TF1= outdict;_TF2= p;_TF3= fenv;_TF4= _TF3->unknown_all;
# 1004
outdict= Cyc_CfFlowInfo_assign_place(_TEE,_TF0,_TF1,_TF2,_TF4);
f= Cyc_CfFlowInfo_ReachableFL(outdict);goto _LLAB;}_TLFB: goto _LLAB;_LLAB:;}goto _LLA6;}_TLF9: goto _LLA6;_LLA6:;}{struct _tuple14 _T3EA;
# 1018
_T3EA.f0= f;_TF6= fenv;_T3EA.f1= _TF6->unknown_all;_TF5= _T3EA;}return _TF5;}}}}_TLF5:{struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_T3E4=(struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*)_T3D6;_T3E3= _T3E4->f1;_T3DE= _T3E4->f3;}{struct Cyc_Absyn_Exp*e1=_T3E3;struct Cyc_Absyn_Exp*e2=_T3DE;_TF7= copy_ctxt;
# 1021
if(!_TF7)goto _TLFD;_TF8= env;_TF9= _TF8->aquals_bounds;_TFA= e;_TFB= _TFA->topt;_TFC= _check_null(_TFB);_TFD= Cyc_Tcutil_is_noalias_pointer_or_aggr(_TF9,_TFC);if(!_TFD)goto _TLFD;_TFE= e;_TFF= _TFE->loc;_T100= 
_tag_fat("cannot track alias-free pointers through multiple assignments",sizeof(char),62U);_T101= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_TFF,_T100,_T101);{struct _tuple14 _T3E4;
({__typeof__(Cyc_CfFlowInfo_BottomFL())_T3E5=Cyc_CfFlowInfo_BottomFL();_T3E4.f0= _T3E5;});_T103= fenv;_T3E4.f1= _T103->unknown_all;_T102= _T3E4;}return _T102;_TLFD: _T104= env;_T105= inflow;{void*_T3E4[2];_T107= e1;_T3E4[0]= (void*)_T107;_T108= e2;_T3E4[1]= (void*)_T108;_T109= _tag_fat(_T3E4,sizeof(void*),2);_T106= Cyc_List_list(_T109);}
# 1027
inflow= Cyc_NewControlFlow_expand_unique_places(_T104,_T105,_T106);{
# 1029
struct _tuple14 _T3E4=Cyc_NewControlFlow_anal_Rexp(env,1,inflow,e2,local_alias);void*_T3E5;union Cyc_CfFlowInfo_FlowInfo _T3E6;_T3E6= _T3E4.f0;_T3E5= _T3E4.f1;{union Cyc_CfFlowInfo_FlowInfo right_out=_T3E6;void*rval=_T3E5;
struct _tuple18 _T3E7=Cyc_NewControlFlow_anal_Lexp(env,right_out,0,0,e1);union Cyc_CfFlowInfo_AbsLVal _T3E8;union Cyc_CfFlowInfo_FlowInfo _T3E9;_T3E9= _T3E7.f0;_T3E8= _T3E7.f1;{union Cyc_CfFlowInfo_FlowInfo outflow=_T3E9;union Cyc_CfFlowInfo_AbsLVal lval=_T3E8;_T10A= fenv;_T10B= env;_T10C= outflow;_T10D= e1;_T10E= lval;_T10F= e2;_T110= rval;_T111= e;_T112= _T111->loc;{
struct _tuple14 _T3EA=Cyc_NewControlFlow_do_assign(_T10A,_T10B,_T10C,_T10D,_T10E,_T10F,_T110,_T112);void*_T3EB;union Cyc_CfFlowInfo_FlowInfo _T3EC;_T3EC= _T3EA.f0;_T3EB= _T3EA.f1;{union Cyc_CfFlowInfo_FlowInfo outflow=_T3EC;void*rval=_T3EB;{struct _tuple14 _T3ED;
# 1035
_T3ED.f0= outflow;_T3ED.f1= rval;_T113= _T3ED;}return _T113;}}}}}}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T3E4=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T3D6;_T3E3= _T3E4->f1;_T3DE= _T3E4->f2;}{struct Cyc_Absyn_Exp*e1=_T3E3;struct Cyc_Absyn_Exp*e2=_T3DE;
# 1038
struct _tuple14 _T3E4=Cyc_NewControlFlow_anal_Rexp(env,0,inflow,e1,local_alias);void*_T3E5;union Cyc_CfFlowInfo_FlowInfo _T3E6;_T3E6= _T3E4.f0;_T3E5= _T3E4.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T3E6;void*r=_T3E5;_T114= 
Cyc_NewControlFlow_anal_Rexp(env,copy_ctxt,f,e2,local_alias);return _T114;}}case 11:{struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*_T3E4=(struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*)_T3D6;_T3E3= _T3E4->f1;}{struct Cyc_Absyn_Exp*e1=_T3E3;
# 1042
struct _tuple14 _T3E4=Cyc_NewControlFlow_anal_Rexp(env,1,inflow,e1,local_alias);void*_T3E5;union Cyc_CfFlowInfo_FlowInfo _T3E6;_T3E6= _T3E4.f0;_T3E5= _T3E4.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T3E6;void*r=_T3E5;_T115= env;_T116= e1;_T117= _T116->loc;_T118= f;_T119= r;
Cyc_NewControlFlow_use_Rval(_T115,_T117,_T118,_T119);{struct _tuple14 _T3E7;
({__typeof__(Cyc_CfFlowInfo_BottomFL())_T3E8=Cyc_CfFlowInfo_BottomFL();_T3E7.f0= _T3E8;});_T11B= fenv;_T11C= e;_T11D= _T11C->topt;_T11E= _check_null(_T11D);_T11F= fenv;_T120= _T11F->unknown_all;({__typeof__(Cyc_CfFlowInfo_typ_to_absrval(_T11B,_T11E,0,_T120))_T3E8=Cyc_CfFlowInfo_typ_to_absrval(_T11B,_T11E,0,_T120);_T3E7.f1= _T3E8;});_T11A= _T3E7;}return _T11A;}}case 10:{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T3E4=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T3D6;_T3E3= _T3E4->f1;_T3DD= _T3E4->f2;}{struct Cyc_Absyn_Exp*e1=_T3E3;struct Cyc_List_List*es=_T3DD;
# 1047
struct Cyc_List_List*orig_es=es;
struct _tuple14 _T3E4=Cyc_NewControlFlow_anal_Rexp(env,0,inflow,e1,local_alias);void*_T3E5;union Cyc_CfFlowInfo_FlowInfo _T3E6;_T3E6= _T3E4.f0;_T3E5= _T3E4.f1;{union Cyc_CfFlowInfo_FlowInfo f1=_T3E6;void*r1=_T3E5;
# 1050
Cyc_NewControlFlow_anal_derefR(env,inflow,f1,e1,r1,0);_T121= env;_T122= f1;_T123= 
# 1055
Cyc_List_copy(es);{struct _tuple23 _T3E7=Cyc_NewControlFlow_anal_Rexps(_T121,_T122,_T123,1,1);struct Cyc_List_List*_T3E8;union Cyc_CfFlowInfo_FlowInfo _T3E9;_T3E9= _T3E7.f0;_T3E8= _T3E7.f1;{union Cyc_CfFlowInfo_FlowInfo fst_outflow=_T3E9;struct Cyc_List_List*rvals=_T3E8;_T124= env;_T125= e1;_T126= _T125->loc;_T127= fst_outflow;_T128= r1;{
# 1057
union Cyc_CfFlowInfo_FlowInfo outflow=Cyc_NewControlFlow_use_Rval(_T124,_T126,_T127,_T128);
# 1059
struct Cyc_List_List*init_params=0;
struct Cyc_List_List*nolive_unique_params=0;
struct Cyc_List_List*consume_params=0;_T129= e1;_T12A= _T129->topt;_T12B= 
_check_null(_T12A);{void*_T3EA=Cyc_Absyn_compress(_T12B);void*_T3EB;_T12C= (int*)_T3EA;_T12D= *_T12C;if(_T12D!=4)goto _TLFF;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T3EC=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T3EA;_T12E= _T3EC->f1;_T3EB= _T12E.elt_type;}{void*t=_T3EB;{
# 1064
void*_T3EC=Cyc_Absyn_compress(t);struct Cyc_List_List*_T3ED;_T12F= (int*)_T3EC;_T130= *_T12F;if(_T130!=6)goto _TL101;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T3EE=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T3EC;_T131= _T3EE->f1;_T3ED= _T131.attributes;}{struct Cyc_List_List*atts=_T3ED;
# 1066
_TL106: if(atts!=0)goto _TL104;else{goto _TL105;}
# 1068
_TL104: _T132= atts;{void*_T3EE=_T132->hd;int _T3EF;_T133= (int*)_T3EE;_T134= *_T133;switch(_T134){case 21:{struct Cyc_Absyn_Initializes_att_Absyn_Attribute_struct*_T3F0=(struct Cyc_Absyn_Initializes_att_Absyn_Attribute_struct*)_T3EE;_T3EF= _T3F0->f1;}{int i=_T3EF;{struct Cyc_List_List*_T3F0=_cycalloc(sizeof(struct Cyc_List_List));_T136= i;
# 1070
_T3F0->hd= (void*)_T136;_T3F0->tl= init_params;_T135= (struct Cyc_List_List*)_T3F0;}init_params= _T135;goto _LLCF;}case 22:{struct Cyc_Absyn_Noliveunique_att_Absyn_Attribute_struct*_T3F0=(struct Cyc_Absyn_Noliveunique_att_Absyn_Attribute_struct*)_T3EE;_T3EF= _T3F0->f1;}{int i=_T3EF;{struct Cyc_List_List*_T3F0=_cycalloc(sizeof(struct Cyc_List_List));_T138= i;
# 1073
_T3F0->hd= (void*)_T138;_T3F0->tl= nolive_unique_params;_T137= (struct Cyc_List_List*)_T3F0;}nolive_unique_params= _T137;{struct Cyc_List_List*_T3F0=_cycalloc(sizeof(struct Cyc_List_List));_T13A= i;
_T3F0->hd= (void*)_T13A;_T3F0->tl= consume_params;_T139= (struct Cyc_List_List*)_T3F0;}consume_params= _T139;goto _LLCF;}case 23:{struct Cyc_Absyn_Consume_att_Absyn_Attribute_struct*_T3F0=(struct Cyc_Absyn_Consume_att_Absyn_Attribute_struct*)_T3EE;_T3EF= _T3F0->f1;}{int i=_T3EF;{struct Cyc_List_List*_T3F0=_cycalloc(sizeof(struct Cyc_List_List));_T13C= i;
# 1077
_T3F0->hd= (void*)_T13C;_T3F0->tl= consume_params;_T13B= (struct Cyc_List_List*)_T3F0;}consume_params= _T13B;goto _LLCF;}default: goto _LLCF;}_LLCF:;}_T13D= atts;
# 1066
atts= _T13D->tl;goto _TL106;_TL105: goto _LLCA;}_TL101: _T13E= 
# 1084
_tag_fat("anal_Rexp: bad function type",sizeof(char),29U);_T13F= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T13E,_T13F);_LLCA:;}goto _LLC5;}_TLFF: _T140= 
# 1088
_tag_fat("anal_Rexp: bad function type",sizeof(char),29U);_T141= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T140,_T141);_LLC5:;}{
# 1090
int i=1;_TL10B: if(rvals!=0)goto _TL109;else{goto _TL10A;}
_TL109: _T142= init_params;_T143= i;_T144= (long)_T143;_T145= (void*)_T144;_T146= Cyc_List_memq(_T142,_T145);if(!_T146)goto _TL10C;{struct Cyc_Dict_Dict _T3EA;_T147= fst_outflow;_T148= _T147.BottomFL;_T149= _T148.tag;if(_T149!=1)goto _TL10E;goto _LLD8;_TL10E: _T14A= fst_outflow;_T14B= _T14A.ReachableFL;_T3EA= _T14B.val;{struct Cyc_Dict_Dict fst_d=_T3EA;_T14C= rvals;_T14D= _T14C->hd;{
# 1096
struct _tuple13 _T3EB=Cyc_CfFlowInfo_unname_rval(_T14D);void*_T3EC;_T3EC= _T3EB.f0;{void*r=_T3EC;_T14E= env;_T14F= _T14E->fenv;_T150= fst_d;_T151= rvals;_T152= _T151->hd;_T153= 
Cyc_CfFlowInfo_initlevel(_T14F,_T150,_T152);_T154= (int)_T153;if(_T154!=0)goto _TL110;_T155= rvals;_T156= _T155->hd;_T157= Cyc_CfFlowInfo_is_init_pointer(_T156);if(_T157)goto _TL110;else{goto _TL112;}
_TL112: _T158= es;_T159= _T158->hd;_T15A= (struct Cyc_Absyn_Exp*)_T159;_T15B= _T15A->loc;_T15C= _tag_fat("expression may not be initialized",sizeof(char),34U);_T15D= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T15B,_T15C,_T15D);goto _TL111;_TL110: _TL111:{struct Cyc_Dict_Dict _T3ED;_T15E= outflow;_T15F= _T15E.BottomFL;_T160= _T15F.tag;if(_T160!=1)goto _TL113;goto _LLE0;_TL113: _T161= outflow;_T162= _T161.ReachableFL;_T3ED= _T162.val;{struct Cyc_Dict_Dict d=_T3ED;_T163= fenv;_T164= d;_T165= rvals;_T166= _T165->hd;{
# 1105
struct Cyc_Dict_Dict ans_d=Cyc_CfFlowInfo_escape_deref(_T163,_T164,_T166);_T167= rvals;{
void*_T3EE=_T167->hd;struct Cyc_CfFlowInfo_Place*_T3EF;_T168= (int*)_T3EE;_T169= *_T168;switch(_T169){case 4:{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T3F0=(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_T3EE;_T3EF= _T3F0->f1;}{struct Cyc_CfFlowInfo_Place*p=_T3EF;_T16A= es;_T16B= _T16A->hd;_T16C= (struct Cyc_Absyn_Exp*)_T16B;_T16D= _T16C->topt;{
# 1108
void*_T3F0=Cyc_Absyn_compress(_T16D);void*_T3F1;_T16E= (int*)_T3F0;_T16F= *_T16E;if(_T16F!=4)goto _TL116;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T3F2=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T3F0;_T170= _T3F2->f1;_T3F1= _T170.elt_type;}{void*t=_T3F1;_T171= fenv;_T172= es;_T173= _T172->hd;_T174= (struct Cyc_Absyn_Exp*)_T173;_T175= _T174->loc;_T176= ans_d;_T177= p;_T178= fenv;_T179= t;_T17A= fenv;_T17B= _T17A->esc_all;_T17C= 
# 1111
Cyc_CfFlowInfo_typ_to_absrval(_T178,_T179,0,_T17B);
# 1110
ans_d= Cyc_CfFlowInfo_assign_place(_T171,_T175,_T176,_T177,_T17C);goto _LLEC;}_TL116: _T17D= 
# 1115
_tag_fat("anal_Rexp:bad type for initialized arg",sizeof(char),39U);_T17E= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T17D,_T17E);_LLEC:;}goto _LLE5;}case 5: _T17F= 
# 1121
_tag_fat("anal_Rexp:initialize attribute on unique pointers not yet supported",sizeof(char),68U);_T180= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T17F,_T180);default: goto _LLE5;}_LLE5:;}
# 1125
outflow= Cyc_CfFlowInfo_ReachableFL(ans_d);goto _LLE0;}}_LLE0:;}goto _LLD8;}}}_LLD8:;}goto _TL10D;
# 1130
_TL10C: _T181= nolive_unique_params;_T182= i;_T183= (long)_T182;_T184= (void*)_T183;_T185= Cyc_List_memq(_T181,_T184);if(!_T185)goto _TL118;_T186= env;_T187= 
# 1135
_check_null(es);_T188= _T187->hd;_T189= (struct Cyc_Absyn_Exp*)_T188;_T18A= _T189->loc;_T18B= es;_T18C= _T18B->hd;_T18D= (struct Cyc_Absyn_Exp*)_T18C;_T18E= _T18D->topt;_T18F= _check_null(_T18E);_T190= outflow;_T191= rvals;_T192= _T191->hd;outflow= Cyc_NewControlFlow_use_nounique_Rval(_T186,_T18A,_T18F,_T190,_T192);goto _TL119;
# 1143
_TL118: _T193= env;_T194= _check_null(es);_T195= _T194->hd;_T196= (struct Cyc_Absyn_Exp*)_T195;_T197= _T196->loc;_T198= outflow;_T199= rvals;_T19A= _T199->hd;outflow= Cyc_NewControlFlow_use_Rval(_T193,_T197,_T198,_T19A);_T19B= consume_params;_T19C= i;_T19D= (long)_T19C;_T19E= (void*)_T19D;_T19F= 
Cyc_List_memq(_T19B,_T19E);if(_T19F)goto _TL11A;else{goto _TL11C;}_TL11C: _T1A0= env;_T1A1= _T1A0->aquals_bounds;_T1A2= es;_T1A3= _T1A2->hd;_T1A4= (struct Cyc_Absyn_Exp*)_T1A3;_T1A5= _T1A4->topt;_T1A6= 
_check_null(_T1A5);_T1A7= Cyc_Tcutil_is_noalias_pointer(_T1A1,_T1A6,0);
# 1144
if(!_T1A7)goto _TL11A;_T1A8= env;_T1A9= outflow;_T1AA= es;_T1AB= _T1AA->hd;_T1AC= (struct Cyc_Absyn_Exp*)_T1AB;_T1AD= es;_T1AE= _T1AD->hd;_T1AF= (struct Cyc_Absyn_Exp*)_T1AE;_T1B0= _T1AF->loc;_T1B1= rvals;_T1B2= _T1B1->hd;
# 1146
outflow= Cyc_NewControlFlow_restore_noconsume_arg(_T1A8,_T1A9,_T1AC,_T1B0,_T1B2);goto _TL11B;_TL11A: _TL11B: _TL119: _TL10D: _T1B3= rvals;
# 1090
rvals= _T1B3->tl;_T1B4= es;es= _T1B4->tl;i= i + 1;goto _TL10B;_TL10A:;}_T1B5= e1;_T1B6= _T1B5->topt;_T1B7= 
# 1155
_check_null(_T1B6);_T1B8= Cyc_Atts_is_noreturn_fn_type(_T1B7);if(!_T1B8)goto _TL11D;
outflow= Cyc_CfFlowInfo_BottomFL();goto _TL11E;_TL11D: _TL11E:{struct _tuple14 _T3EA;
_T3EA.f0= outflow;_T1BA= fenv;_T1BB= e;_T1BC= _T1BB->topt;_T1BD= _check_null(_T1BC);_T1BE= fenv;_T1BF= _T1BE->unknown_all;({__typeof__(Cyc_CfFlowInfo_typ_to_absrval(_T1BA,_T1BD,0,_T1BF))_T3EB=Cyc_CfFlowInfo_typ_to_absrval(_T1BA,_T1BD,0,_T1BF);_T3EA.f1= _T3EB;});_T1B9= _T3EA;}return _T1B9;}}}}}case 33:{struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*_T3E4=(struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*)_T3D6;_T1C0= _T3E4->f1;_T3DC= _T1C0.mknd;_T1C1= _T3E4->f1;_T3E3= _T1C1.rgn;_T1C2= _T3E4->f1;_T3DE= _T1C2.aqual;_T1C3= _T3E4->f1;_T3DB= _T1C3.elt_type;_T1C4= _T3E4->f1;_T3DA= _T1C4.num_elts;_T1C5= _T3E4->f1;_T3E1= _T1C5.fat_result;}{enum Cyc_Absyn_MallocKind mknd=_T3DC;struct Cyc_Absyn_Exp*ropt=_T3E3;struct Cyc_Absyn_Exp*aqopt=_T3DE;void**topt=_T3DB;struct Cyc_Absyn_Exp*exp=_T3DA;long isfat=_T3E1;
# 1160
void*place_val;_T1C6= isfat;
if(!_T1C6)goto _TL11F;_T1C7= fenv;
place_val= _T1C7->notzeroall;goto _TL120;
_TL11F: _T1C8= mknd;_T1C9= (int)_T1C8;if(_T1C9!=1)goto _TL121;_T1CA= fenv;_T1CB= 
_check_null(topt);_T1CC= *_T1CB;_T1CD= fenv;_T1CE= _T1CD->zero;place_val= Cyc_CfFlowInfo_typ_to_absrval(_T1CA,_T1CC,0,_T1CE);goto _TL122;
# 1166
_TL121: _T1CF= fenv;_T1D0= _check_null(topt);_T1D1= *_T1D0;_T1D2= fenv;_T1D3= _T1D2->unknown_none;place_val= Cyc_CfFlowInfo_typ_to_absrval(_T1CF,_T1D1,0,_T1D3);_TL122: _TL120: {
union Cyc_CfFlowInfo_FlowInfo outflow;
if(ropt!=0)goto _TL123;if(aqopt!=0)goto _TL123;{
struct _tuple14 _T3E4=Cyc_NewControlFlow_anal_Rexp(env,1,inflow,exp,local_alias);union Cyc_CfFlowInfo_FlowInfo _T3E5;_T3E5= _T3E4.f0;{union Cyc_CfFlowInfo_FlowInfo f=_T3E5;
outflow= f;}}goto _TL124;
# 1172
_TL123:{struct Cyc_List_List*expl;expl= _cycalloc(sizeof(struct Cyc_List_List));_T1D4= expl;_T1D4->hd= exp;_T1D5= expl;_T1D5->tl= 0;_T1D6= aqopt;_T1D7= (unsigned long long)_T1D6;
if(!_T1D7)goto _TL125;{struct Cyc_List_List*_T3E4=_cycalloc(sizeof(struct Cyc_List_List));
_T3E4->hd= aqopt;_T3E4->tl= expl;_T1D8= (struct Cyc_List_List*)_T3E4;}expl= _T1D8;goto _TL126;_TL125: _TL126: _T1D9= ropt;_T1DA= (unsigned long long)_T1D9;
if(!_T1DA)goto _TL127;{struct Cyc_List_List*_T3E4=_cycalloc(sizeof(struct Cyc_List_List));
_T3E4->hd= ropt;_T3E4->tl= expl;_T1DB= (struct Cyc_List_List*)_T3E4;}expl= _T1DB;goto _TL128;_TL127: _TL128: {
struct _tuple23 _T3E4=Cyc_NewControlFlow_anal_Rexps(env,inflow,expl,1,1);struct Cyc_List_List*_T3E5;union Cyc_CfFlowInfo_FlowInfo _T3E6;_T3E6= _T3E4.f0;_T3E5= _T3E4.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T3E6;struct Cyc_List_List*rvals=_T3E5;
outflow= f;}}}_TL124: _T1DC= env;_T1DD= _T1DC->aquals_bounds;_T1DE= e;_T1DF= _T1DE->topt;_T1E0= 
# 1182
_check_null(_T1DF);_T1E1= Cyc_Tcutil_is_noalias_pointer(_T1DD,_T1E0,1);if(!_T1E1)goto _TL129;{struct _tuple14 _T3E4;
_T3E4.f0= outflow;{struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T3E5=_cycalloc(sizeof(struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct));_T3E5->tag= 5;_T3E5->f1= place_val;_T1E3= (struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*)_T3E5;}_T3E4.f1= (void*)_T1E3;_T1E2= _T3E4;}return _T1E2;
# 1185
_TL129:{struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct*_T3E4=_cycalloc(sizeof(struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct));_T3E4->tag= 1;_T3E4->f1= exp;_T1E5= e;_T1E6= _T1E5->topt;({__typeof__(_check_null(_T1E6))_T3E5=_check_null(_T1E6);_T3E4->f2= _T3E5;});_T1E4= (struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct*)_T3E4;}{void*root=(void*)_T1E4;
struct Cyc_CfFlowInfo_Place*place;place= _cycalloc(sizeof(struct Cyc_CfFlowInfo_Place));_T1E7= place;_T1E7->root= root;_T1E8= place;_T1E8->path= 0;{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T3E4=_cycalloc(sizeof(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct));_T3E4->tag= 4;
_T3E4->f1= place;_T1E9= (struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_T3E4;}{void*rval=(void*)_T1E9;struct Cyc_Dict_Dict _T3E4;_T1EA= outflow;_T1EB= _T1EA.BottomFL;_T1EC= _T1EB.tag;if(_T1EC!=1)goto _TL12B;{struct _tuple14 _T3E5;
# 1190
_T3E5.f0= outflow;_T3E5.f1= rval;_T1ED= _T3E5;}return _T1ED;_TL12B: _T1EE= outflow;_T1EF= _T1EE.ReachableFL;_T3E4= _T1EF.val;{struct Cyc_Dict_Dict d2=_T3E4;{struct _tuple14 _T3E5;_T1F1= 
# 1192
Cyc_Dict_insert(d2,root,place_val);({__typeof__(Cyc_CfFlowInfo_ReachableFL(_T1F1))_T3E6=Cyc_CfFlowInfo_ReachableFL(_T1F1);_T3E5.f0= _T3E6;});_T3E5.f1= rval;_T1F0= _T3E5;}return _T1F0;};}};}}case 34:{struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*_T3E4=(struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*)_T3D6;_T3E3= _T3E4->f1;_T3DE= _T3E4->f2;}{struct Cyc_Absyn_Exp*e1=_T3E3;struct Cyc_Absyn_Exp*e2=_T3DE;
# 1197
void*left_rval;
void*right_rval;
union Cyc_CfFlowInfo_FlowInfo outflow;_T1F2= env;_T1F3= inflow;{void*_T3E4[2];_T1F5= e1;_T3E4[0]= (void*)_T1F5;_T1F6= e2;_T3E4[1]= (void*)_T1F6;_T1F7= _tag_fat(_T3E4,sizeof(void*),2);_T1F4= Cyc_List_list(_T1F7);}{
# 1203
struct _tuple23 _T3E4=Cyc_NewControlFlow_anal_Rexps(_T1F2,_T1F3,_T1F4,0,0);struct Cyc_List_List*_T3E5;union Cyc_CfFlowInfo_FlowInfo _T3E6;_T3E6= _T3E4.f0;_T3E5= _T3E4.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T3E6;struct Cyc_List_List*rvals=_T3E5;_T1F8= 
_check_null(rvals);left_rval= _T1F8->hd;_T1F9= rvals;_T1FA= _T1F9->tl;_T1FB= 
_check_null(_T1FA);right_rval= _T1FB->hd;
outflow= f;{
# 1209
void*t_ign1=Cyc_Absyn_void_type;void*t_ign2=Cyc_Absyn_void_type;
long b_ign1=0;_T1FC= e1;_T1FD= & t_ign1;_T1FE= & b_ign1;_T1FF= & t_ign2;_T200= 
Cyc_Tcutil_is_zero_ptr_deref(_T1FC,_T1FD,_T1FE,_T1FF);if(!_T200)goto _TL12D;_T201= right_rval;_T202= (int*)_T201;_T203= *_T202;if(_T203!=0)goto _TL12F;goto _LLFF;_TL12F: _T204= e1;_T205= _T204->loc;_T206= 
# 1216
_tag_fat("cannot swap value into zeroterm array not known to be 0",sizeof(char),56U);_T207= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T205,_T206,_T207);_LLFF: goto _TL12E;
# 1221
_TL12D: _T208= e2;_T209= & t_ign1;_T20A= & b_ign1;_T20B= & t_ign2;_T20C= Cyc_Tcutil_is_zero_ptr_deref(_T208,_T209,_T20A,_T20B);if(!_T20C)goto _TL131;_T20D= left_rval;_T20E= (int*)_T20D;_T20F= *_T20E;if(_T20F!=0)goto _TL133;goto _LL104;_TL133: _T210= e2;_T211= _T210->loc;_T212= 
# 1226
_tag_fat("cannot swap value into zeroterm array not known to be 0",sizeof(char),56U);_T213= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T211,_T212,_T213);_LL104: goto _TL132;_TL131: _TL132: _TL12E: {
# 1230
struct _tuple18 _T3E7=Cyc_NewControlFlow_anal_Lexp(env,outflow,0,0,e1);union Cyc_CfFlowInfo_AbsLVal _T3E8;_T3E8= _T3E7.f1;{union Cyc_CfFlowInfo_AbsLVal left_lval=_T3E8;
struct _tuple18 _T3E9=Cyc_NewControlFlow_anal_Lexp(env,outflow,0,0,e2);union Cyc_CfFlowInfo_AbsLVal _T3EA;_T3EA= _T3E9.f1;{union Cyc_CfFlowInfo_AbsLVal right_lval=_T3EA;{struct Cyc_Dict_Dict _T3EB;_T214= outflow;_T215= _T214.ReachableFL;_T216= _T215.tag;if(_T216!=2)goto _TL135;_T217= outflow;_T218= _T217.ReachableFL;_T3EB= _T218.val;{struct Cyc_Dict_Dict outdict=_T3EB;{struct Cyc_CfFlowInfo_Place*_T3EC;_T219= left_lval;_T21A= _T219.PlaceL;_T21B= _T21A.tag;if(_T21B!=1)goto _TL137;_T21C= left_lval;_T21D= _T21C.PlaceL;_T3EC= _T21D.val;{struct Cyc_CfFlowInfo_Place*lp=_T3EC;_T21E= fenv;_T21F= e1;_T220= _T21F->loc;_T221= outdict;_T222= lp;_T223= right_rval;
# 1236
outdict= Cyc_CfFlowInfo_assign_place(_T21E,_T220,_T221,_T222,_T223);goto _LL114;}_TL137: _T224= 
# 1242
Cyc_CfFlowInfo_initlevel(fenv,outdict,right_rval);_T225= (int)_T224;if(_T225==1)goto _TL139;_T226= e2;_T227= _T226->loc;_T228= 
_tag_fat("expression may not be fully initialized",sizeof(char),40U);_T229= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T227,_T228,_T229);goto _TL13A;_TL139: _TL13A: goto _LL114;_LL114:;}{struct Cyc_CfFlowInfo_Place*_T3EC;_T22A= right_lval;_T22B= _T22A.PlaceL;_T22C= _T22B.tag;if(_T22C!=1)goto _TL13B;_T22D= right_lval;_T22E= _T22D.PlaceL;_T3EC= _T22E.val;{struct Cyc_CfFlowInfo_Place*rp=_T3EC;_T22F= fenv;_T230= e2;_T231= _T230->loc;_T232= outdict;_T233= rp;_T234= left_rval;
# 1248
outdict= Cyc_CfFlowInfo_assign_place(_T22F,_T231,_T232,_T233,_T234);goto _LL119;}_TL13B: _T235= 
# 1251
Cyc_CfFlowInfo_initlevel(fenv,outdict,left_rval);_T236= (int)_T235;if(_T236==1)goto _TL13D;_T237= e1;_T238= _T237->loc;_T239= 
_tag_fat("expression may not be fully initialized",sizeof(char),40U);_T23A= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T238,_T239,_T23A);goto _TL13E;_TL13D: _TL13E: goto _LL119;_LL119:;}
# 1257
outflow= Cyc_CfFlowInfo_ReachableFL(outdict);
Cyc_NewControlFlow_update_tryflow(env,outflow);goto _LL10F;}_TL135: goto _LL10F;_LL10F:;}{struct _tuple14 _T3EB;
# 1265
_T3EB.f0= outflow;_T23C= fenv;_T3EB.f1= _T23C->unknown_all;_T23B= _T3EB;}return _T23B;}}}}}}}case 16:{struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*_T3E4=(struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*)_T3D6;_T3E3= _T3E4->f1;_T3DE= _T3E4->f2;_T3DA= _T3E4->f3;}{struct Cyc_Absyn_Exp*eopt=_T3E3;struct Cyc_Absyn_Exp*e2=_T3DE;struct Cyc_Absyn_Exp*qopt=_T3DA;
# 1268
union Cyc_CfFlowInfo_FlowInfo outflow;
void*place_val;
if(eopt!=0)goto _TL13F;if(qopt!=0)goto _TL13F;{
struct _tuple14 _T3E4=Cyc_NewControlFlow_anal_Rexp(env,1,inflow,e2,local_alias);void*_T3E5;union Cyc_CfFlowInfo_FlowInfo _T3E6;_T3E6= _T3E4.f0;_T3E5= _T3E4.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T3E6;void*r=_T3E5;
outflow= f;
place_val= r;}}goto _TL140;
# 1275
_TL13F:{struct Cyc_List_List*expl;expl= _cycalloc(sizeof(struct Cyc_List_List));_T23D= expl;_T23D->hd= e2;_T23E= expl;_T23E->tl= 0;{
int depth=0;_T23F= qopt;_T240= (unsigned long long)_T23F;
if(!_T240)goto _TL141;{struct Cyc_List_List*_T3E4=_cycalloc(sizeof(struct Cyc_List_List));
_T3E4->hd= qopt;_T3E4->tl= expl;_T241= (struct Cyc_List_List*)_T3E4;}expl= _T241;
depth= depth + 1;goto _TL142;_TL141: _TL142: _T242= eopt;_T243= (unsigned long long)_T242;
# 1281
if(!_T243)goto _TL143;{struct Cyc_List_List*_T3E4=_cycalloc(sizeof(struct Cyc_List_List));
_T3E4->hd= eopt;_T3E4->tl= expl;_T244= (struct Cyc_List_List*)_T3E4;}expl= _T244;
depth= depth + 1;goto _TL144;_TL143: _TL144: {
# 1285
struct _tuple23 _T3E4=Cyc_NewControlFlow_anal_Rexps(env,inflow,expl,1,1);struct Cyc_List_List*_T3E5;union Cyc_CfFlowInfo_FlowInfo _T3E6;_T3E6= _T3E4.f0;_T3E5= _T3E4.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T3E6;struct Cyc_List_List*rvals=_T3E5;
outflow= f;
if(depth!=1)goto _TL145;_T246= _check_null(rvals);_T247= _T246->tl;_T248= _check_null(_T247);_T245= _T248->hd;goto _TL146;_TL145: _T249= _check_null(rvals);_T24A= _T249->tl;_T24B= _check_null(_T24A);_T24C= _T24B->tl;_T24D= _check_null(_T24C);_T245= _T24D->hd;_TL146: place_val= _T245;}}}}_TL140: _T24E= env;_T24F= _T24E->aquals_bounds;_T250= e;_T251= _T250->topt;_T252= 
# 1290
_check_null(_T251);_T253= Cyc_Tcutil_is_noalias_pointer(_T24F,_T252,1);if(!_T253)goto _TL147;{struct _tuple14 _T3E4;
_T3E4.f0= outflow;{struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T3E5=_cycalloc(sizeof(struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct));_T3E5->tag= 5;_T3E5->f1= place_val;_T255= (struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*)_T3E5;}_T3E4.f1= (void*)_T255;_T254= _T3E4;}return _T254;
# 1293
_TL147:{struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct*_T3E4=_cycalloc(sizeof(struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct));_T3E4->tag= 1;_T3E4->f1= e2;_T257= e;_T258= _T257->topt;({__typeof__(_check_null(_T258))_T3E5=_check_null(_T258);_T3E4->f2= _T3E5;});_T256= (struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct*)_T3E4;}{void*root=(void*)_T256;
struct Cyc_CfFlowInfo_Place*place;place= _cycalloc(sizeof(struct Cyc_CfFlowInfo_Place));_T259= place;_T259->root= root;_T25A= place;_T25A->path= 0;{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T3E4=_cycalloc(sizeof(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct));_T3E4->tag= 4;
_T3E4->f1= place;_T25B= (struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_T3E4;}{void*rval=(void*)_T25B;struct Cyc_Dict_Dict _T3E4;_T25C= outflow;_T25D= _T25C.BottomFL;_T25E= _T25D.tag;if(_T25E!=1)goto _TL149;{struct _tuple14 _T3E5;
# 1298
_T3E5.f0= outflow;_T3E5.f1= rval;_T25F= _T3E5;}return _T25F;_TL149: _T260= outflow;_T261= _T260.ReachableFL;_T3E4= _T261.val;{struct Cyc_Dict_Dict d2=_T3E4;{struct _tuple14 _T3E5;_T263= 
# 1300
Cyc_Dict_insert(d2,root,place_val);({__typeof__(Cyc_CfFlowInfo_ReachableFL(_T263))_T3E6=Cyc_CfFlowInfo_ReachableFL(_T263);_T3E5.f0= _T3E6;});_T3E5.f1= rval;_T262= _T3E5;}return _T262;};}};}case 15:{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T3E4=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_T3D6;_T3E3= _T3E4->f1;}{struct Cyc_Absyn_Exp*e1=_T3E3;
# 1305
struct _tuple18 _T3E4=Cyc_NewControlFlow_anal_Lexp(env,inflow,0,0,e1);union Cyc_CfFlowInfo_AbsLVal _T3E5;union Cyc_CfFlowInfo_FlowInfo _T3E6;_T3E6= _T3E4.f0;_T3E5= _T3E4.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T3E6;union Cyc_CfFlowInfo_AbsLVal l=_T3E5;struct Cyc_CfFlowInfo_Place*_T3E7;_T264= l;_T265= _T264.UnknownL;_T266= _T265.tag;if(_T266!=2)goto _TL14B;{struct _tuple14 _T3E8;
# 1308
_T3E8.f0= f;_T268= fenv;_T3E8.f1= _T268->notzeroall;_T267= _T3E8;}return _T267;_TL14B: _T269= l;_T26A= _T269.PlaceL;_T3E7= _T26A.val;{struct Cyc_CfFlowInfo_Place*p=_T3E7;{struct _tuple14 _T3E8;
# 1310
_T3E8.f0= f;{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T3E9=_cycalloc(sizeof(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct));_T3E9->tag= 4;_T3E9->f1= p;_T26C= (struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_T3E9;}_T3E8.f1= (void*)_T26C;_T26B= _T3E8;}return _T26B;};}}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T3E4=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T3D6;_T3E3= _T3E4->f1;}{struct Cyc_Absyn_Exp*e1=_T3E3;
# 1314
struct _tuple14 _T3E4=Cyc_NewControlFlow_anal_Rexp(env,0,inflow,e1,local_alias);void*_T3E5;union Cyc_CfFlowInfo_FlowInfo _T3E6;_T3E6= _T3E4.f0;_T3E5= _T3E4.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T3E6;void*r=_T3E5;_T26D= 
Cyc_NewControlFlow_anal_derefR(env,inflow,f,e1,r,0);return _T26D;}}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T3E4=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T3D6;_T3E3= _T3E4->f1;_T3D9= _T3E4->f2;}{struct Cyc_Absyn_Exp*e1=_T3E3;struct _fat_ptr*field=_T3D9;
# 1318
struct _tuple14 _T3E4=Cyc_NewControlFlow_anal_Rexp(env,0,inflow,e1,local_alias);void*_T3E5;union Cyc_CfFlowInfo_FlowInfo _T3E6;_T3E6= _T3E4.f0;_T3E5= _T3E4.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T3E6;void*r=_T3E5;_T26E= e1;_T26F= _T26E->topt;{
void*e1_type=_check_null(_T26F);_T270= 
# 1321
Cyc_Absyn_is_nontagged_nonrequire_union_type(e1_type);if(!_T270)goto _TL14D;{struct _tuple14 _T3E7;
_T3E7.f0= f;_T272= fenv;_T273= e;_T274= _T273->topt;_T275= _check_null(_T274);_T276= fenv;_T277= _T276->unknown_all;({__typeof__(Cyc_CfFlowInfo_typ_to_absrval(_T272,_T275,0,_T277))_T3E8=Cyc_CfFlowInfo_typ_to_absrval(_T272,_T275,0,_T277);_T3E7.f1= _T3E8;});_T271= _T3E7;}return _T271;_TL14D: _T278= 
Cyc_Absyn_is_require_union_type(e1_type);if(!_T278)goto _TL14F;_T279= e1;_T27A= _T279->loc;_T27B= e1_type;_T27C= field;_T27D= f;
Cyc_NewControlFlow_check_union_requires(_T27A,_T27B,_T27C,_T27D);goto _TL150;_TL14F: _TL150: {
struct _tuple13 _T3E7=Cyc_CfFlowInfo_unname_rval(r);void*_T3E8;_T3E8= _T3E7.f0;{void*r=_T3E8;struct _fat_ptr _T3E9;int _T3EA;long _T3EB;_T27E= r;_T27F= (int*)_T27E;_T280= *_T27F;if(_T280!=6)goto _TL151;_T281= r;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T3EC=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T281;_T282= _T3EC->f1;_T3EB= _T282.is_union;_T283= _T3EC->f1;_T3EA= _T283.fieldnum;_T3E9= _T3EC->f2;}{long is_union=_T3EB;int fnum=_T3EA;struct _fat_ptr rdict=_T3E9;_T284= e1;_T285= _T284->topt;_T286= 
# 1328
_check_null(_T285);_T287= field;{int field_no=Cyc_CfFlowInfo_get_field_index(_T286,_T287);_T288= is_union;
if(!_T288)goto _TL153;_T289= fnum;_T28A= - 1;if(_T289==_T28A)goto _TL153;if(fnum==field_no)goto _TL153;{struct _tuple14 _T3EC;
_T3EC.f0= f;_T28C= fenv;_T28D= e;_T28E= _T28D->topt;_T28F= _check_null(_T28E);_T290= fenv;_T291= _T290->unknown_none;({__typeof__(Cyc_CfFlowInfo_typ_to_absrval(_T28C,_T28F,1,_T291))_T3ED=Cyc_CfFlowInfo_typ_to_absrval(_T28C,_T28F,1,_T291);_T3EC.f1= _T3ED;});_T28B= _T3EC;}return _T28B;_TL153:{struct _tuple14 _T3EC;
_T3EC.f0= f;_T293= rdict;_T294= field_no;_T295= _check_fat_subscript(_T293,sizeof(void*),_T294);_T296= (void**)_T295;_T3EC.f1= *_T296;_T292= _T3EC;}return _T292;}}_TL151: _T297= Cyc_stderr;_T298= 
# 1333
_tag_fat("the bad rexp is :",sizeof(char),18U);_T299= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T297,_T298,_T299);
Cyc_CfFlowInfo_print_absrval(r);{struct Cyc_String_pa_PrintArg_struct _T3EC;_T3EC.tag= 0;
({__typeof__(Cyc_Absynpp_exp2string(e))_T3ED=Cyc_Absynpp_exp2string(e);_T3EC.f1= _T3ED;});_T29A= _T3EC;}{struct Cyc_String_pa_PrintArg_struct _T3EC=_T29A;void*_T3ED[1];_T3ED[0]= & _T3EC;_T29B= _tag_fat("\nanal_Rexp: AggrMember: %s",sizeof(char),27U);_T29C= _tag_fat(_T3ED,sizeof(void*),1);Cyc_Warn_impos(_T29B,_T29C);};}}}}}case 37:{struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*_T3E4=(struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*)_T3D6;_T3E3= _T3E4->f1;_T3D9= _T3E4->f2;}{struct Cyc_Absyn_Exp*e1=_T3E3;struct _fat_ptr*field=_T3D9;
# 1341
struct _tuple14 _T3E4=Cyc_NewControlFlow_anal_Rexp(env,0,inflow,e1,local_alias);void*_T3E5;union Cyc_CfFlowInfo_FlowInfo _T3E6;_T3E6= _T3E4.f0;_T3E5= _T3E4.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T3E6;void*r=_T3E5;_T29D= e1;_T29E= _T29D->topt;_T29F= 
# 1343
_check_null(_T29E);_T2A0= Cyc_Absyn_is_nontagged_nonrequire_union_type(_T29F);if(!_T2A0)goto _TL155;{struct _tuple14 _T3E7;
_T3E7.f0= f;_T2A2= fenv;_T3E7.f1= _T2A2->unknown_all;_T2A1= _T3E7;}return _T2A1;_TL155: {
struct _tuple13 _T3E7=Cyc_CfFlowInfo_unname_rval(r);void*_T3E8;_T3E8= _T3E7.f0;{void*r=_T3E8;struct _fat_ptr _T3E9;int _T3EA;long _T3EB;_T2A3= r;_T2A4= (int*)_T2A3;_T2A5= *_T2A4;if(_T2A5!=6)goto _TL157;_T2A6= r;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T3EC=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T2A6;_T2A7= _T3EC->f1;_T3EB= _T2A7.is_union;_T2A8= _T3EC->f1;_T3EA= _T2A8.fieldnum;_T3E9= _T3EC->f2;}{long is_union=_T3EB;int fnum=_T3EA;struct _fat_ptr rdict=_T3E9;_T2A9= e1;_T2AA= _T2A9->topt;_T2AB= 
# 1348
_check_null(_T2AA);_T2AC= field;{int field_no=Cyc_CfFlowInfo_get_field_index(_T2AB,_T2AC);_T2AD= is_union;
if(!_T2AD)goto _TL159;_T2AE= fnum;_T2AF= - 1;if(_T2AE==_T2AF)goto _TL159;
if(fnum==field_no)goto _TL15B;{struct _tuple14 _T3EC;
_T3EC.f0= f;_T2B1= fenv;_T3EC.f1= _T2B1->zero;_T2B0= _T3EC;}return _T2B0;
# 1353
_TL15B:{struct _tuple14 _T3EC;_T3EC.f0= f;_T2B3= fenv;_T3EC.f1= _T2B3->notzeroall;_T2B2= _T3EC;}return _T2B2;
# 1355
_TL159:{struct _tuple14 _T3EC;_T3EC.f0= f;_T2B5= fenv;_T3EC.f1= _T2B5->unknown_all;_T2B4= _T3EC;}return _T2B4;}}_TL157:{struct Cyc_String_pa_PrintArg_struct _T3EC;_T3EC.tag= 0;
# 1357
({__typeof__(Cyc_Absynpp_exp2string(e))_T3ED=Cyc_Absynpp_exp2string(e);_T3EC.f1= _T3ED;});_T2B6= _T3EC;}{struct Cyc_String_pa_PrintArg_struct _T3EC=_T2B6;void*_T3ED[1];_T3ED[0]= & _T3EC;_T2B7= _tag_fat("anal_Rexp: TagCheck_e: %s",sizeof(char),26U);_T2B8= _tag_fat(_T3ED,sizeof(void*),1);Cyc_Warn_impos(_T2B7,_T2B8);};}}}}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T3E4=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T3D6;_T3E3= _T3E4->f1;_T3D9= _T3E4->f2;}{struct Cyc_Absyn_Exp*e1=_T3E3;struct _fat_ptr*field=_T3D9;
# 1361
struct _tuple14 _T3E4=Cyc_NewControlFlow_anal_Rexp(env,0,inflow,e1,local_alias);void*_T3E5;union Cyc_CfFlowInfo_FlowInfo _T3E6;_T3E6= _T3E4.f0;_T3E5= _T3E4.f1;{union Cyc_CfFlowInfo_FlowInfo f1=_T3E6;void*r1=_T3E5;
# 1364
struct _tuple14 _T3E7=Cyc_NewControlFlow_anal_derefR(env,inflow,f1,e1,r1,0);void*_T3E8;union Cyc_CfFlowInfo_FlowInfo _T3E9;_T3E9= _T3E7.f0;_T3E8= _T3E7.f1;{union Cyc_CfFlowInfo_FlowInfo f2=_T3E9;void*r2=_T3E8;_T2B9= e1;_T2BA= _T2B9->topt;_T2BB= 
# 1367
_check_null(_T2BA);{void*_T3EA=Cyc_Absyn_compress(_T2BB);void*_T3EB;_T2BC= (int*)_T3EA;_T2BD= *_T2BC;if(_T2BD!=4)goto _TL15D;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T3EC=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T3EA;_T2BE= _T3EC->f1;_T3EB= _T2BE.elt_type;}{void*t2=_T3EB;_T2BF= 
# 1369
Cyc_Absyn_is_nontagged_nonrequire_union_type(t2);if(!_T2BF)goto _TL15F;{struct _tuple14 _T3EC;
# 1371
_T3EC.f0= f2;_T2C1= fenv;_T2C2= e;_T2C3= _T2C2->topt;_T2C4= _check_null(_T2C3);_T2C5= fenv;_T2C6= _T2C5->unknown_all;({__typeof__(Cyc_CfFlowInfo_typ_to_absrval(_T2C1,_T2C4,0,_T2C6))_T3ED=Cyc_CfFlowInfo_typ_to_absrval(_T2C1,_T2C4,0,_T2C6);_T3EC.f1= _T3ED;});_T2C0= _T3EC;}return _T2C0;_TL15F: _T2C7= 
Cyc_Absyn_is_require_union_type(t2);if(!_T2C7)goto _TL161;_T2C8= e1;_T2C9= _T2C8->loc;_T2CA= t2;_T2CB= field;_T2CC= f1;
Cyc_NewControlFlow_check_union_requires(_T2C9,_T2CA,_T2CB,_T2CC);goto _TL162;_TL161: _TL162: {
struct _tuple13 _T3EC=Cyc_CfFlowInfo_unname_rval(r2);void*_T3ED;_T3ED= _T3EC.f0;{void*r2=_T3ED;struct _fat_ptr _T3EE;int _T3EF;long _T3F0;_T2CD= r2;_T2CE= (int*)_T2CD;_T2CF= *_T2CE;if(_T2CF!=6)goto _TL163;_T2D0= r2;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T3F1=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T2D0;_T2D1= _T3F1->f1;_T3F0= _T2D1.is_union;_T2D2= _T3F1->f1;_T3EF= _T2D2.fieldnum;_T3EE= _T3F1->f2;}{long is_union=_T3F0;int fnum=_T3EF;struct _fat_ptr rdict=_T3EE;
# 1377
int field_no=Cyc_CfFlowInfo_get_field_index(t2,field);_T2D3= is_union;
if(!_T2D3)goto _TL165;_T2D4= fnum;_T2D5= - 1;if(_T2D4==_T2D5)goto _TL165;if(fnum==field_no)goto _TL165;{struct _tuple14 _T3F1;
_T3F1.f0= f2;_T2D7= fenv;_T2D8= e;_T2D9= _T2D8->topt;_T2DA= _check_null(_T2D9);_T2DB= fenv;_T2DC= _T2DB->unknown_none;({__typeof__(Cyc_CfFlowInfo_typ_to_absrval(_T2D7,_T2DA,1,_T2DC))_T3F2=Cyc_CfFlowInfo_typ_to_absrval(_T2D7,_T2DA,1,_T2DC);_T3F1.f1= _T3F2;});_T2D6= _T3F1;}return _T2D6;_TL165:{struct _tuple14 _T3F1;
_T3F1.f0= f2;_T2DE= rdict;_T2DF= field_no;_T2E0= _check_fat_subscript(_T2DE,sizeof(void*),_T2DF);_T2E1= (void**)_T2E0;_T3F1.f1= *_T2E1;_T2DD= _T3F1;}return _T2DD;}_TL163: _T2E2= 
# 1382
_tag_fat("anal_Rexp: AggrArrow",sizeof(char),21U);_T2E3= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T2E2,_T2E3);;}}}goto _TL15E;_TL15D: _T2E4= 
# 1385
_tag_fat("anal_Rexp: AggrArrow ptr",sizeof(char),25U);_T2E5= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T2E4,_T2E5);_TL15E:;}}}}case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T3E4=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T3D6;_T3E3= _T3E4->f1;_T3DE= _T3E4->f2;_T3DA= _T3E4->f3;}{struct Cyc_Absyn_Exp*e1=_T3E3;struct Cyc_Absyn_Exp*e2=_T3DE;struct Cyc_Absyn_Exp*e3=_T3DA;
# 1389
struct _tuple19 _T3E4=Cyc_NewControlFlow_anal_test(env,inflow,e1);union Cyc_CfFlowInfo_FlowInfo _T3E5;union Cyc_CfFlowInfo_FlowInfo _T3E6;_T3E6= _T3E4.f0;_T3E5= _T3E4.f1;{union Cyc_CfFlowInfo_FlowInfo f1t=_T3E6;union Cyc_CfFlowInfo_FlowInfo f1f=_T3E5;
struct _tuple14 pr2=Cyc_NewControlFlow_anal_Rexp(env,copy_ctxt,f1t,e2,local_alias);
struct _tuple14 pr3=Cyc_NewControlFlow_anal_Rexp(env,copy_ctxt,f1f,e3,local_alias);_T2E6= 
Cyc_CfFlowInfo_join_flow_and_rval(fenv,pr2,pr3);return _T2E6;}}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T3E4=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T3D6;_T3E3= _T3E4->f1;_T3DE= _T3E4->f2;}{struct Cyc_Absyn_Exp*e1=_T3E3;struct Cyc_Absyn_Exp*e2=_T3DE;
# 1395
struct _tuple19 _T3E4=Cyc_NewControlFlow_anal_test(env,inflow,e1);union Cyc_CfFlowInfo_FlowInfo _T3E5;union Cyc_CfFlowInfo_FlowInfo _T3E6;_T3E6= _T3E4.f0;_T3E5= _T3E4.f1;{union Cyc_CfFlowInfo_FlowInfo f1t=_T3E6;union Cyc_CfFlowInfo_FlowInfo f1f=_T3E5;
struct _tuple14 _T3E7=Cyc_NewControlFlow_anal_Rexp(env,copy_ctxt,f1t,e2,local_alias);void*_T3E8;union Cyc_CfFlowInfo_FlowInfo _T3E9;_T3E9= _T3E7.f0;_T3E8= _T3E7.f1;{union Cyc_CfFlowInfo_FlowInfo f2t=_T3E9;void*f2r=_T3E8;{struct _tuple14 _T3EA;
_T3EA.f0= f2t;_T3EA.f1= f2r;_T2E7= _T3EA;}{struct _tuple14 pr2=_T2E7;{struct _tuple14 _T3EA;
_T3EA.f0= f1f;_T2E9= fenv;_T3EA.f1= _T2E9->zero;_T2E8= _T3EA;}{struct _tuple14 pr3=_T2E8;_T2EA= 
Cyc_CfFlowInfo_join_flow_and_rval(fenv,pr2,pr3);return _T2EA;}}}}}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T3E4=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T3D6;_T3E3= _T3E4->f1;_T3DE= _T3E4->f2;}{struct Cyc_Absyn_Exp*e1=_T3E3;struct Cyc_Absyn_Exp*e2=_T3DE;
# 1402
struct _tuple19 _T3E4=Cyc_NewControlFlow_anal_test(env,inflow,e1);union Cyc_CfFlowInfo_FlowInfo _T3E5;union Cyc_CfFlowInfo_FlowInfo _T3E6;_T3E6= _T3E4.f0;_T3E5= _T3E4.f1;{union Cyc_CfFlowInfo_FlowInfo f1t=_T3E6;union Cyc_CfFlowInfo_FlowInfo f1f=_T3E5;
struct _tuple14 _T3E7=Cyc_NewControlFlow_anal_Rexp(env,copy_ctxt,f1f,e2,local_alias);void*_T3E8;union Cyc_CfFlowInfo_FlowInfo _T3E9;_T3E9= _T3E7.f0;_T3E8= _T3E7.f1;{union Cyc_CfFlowInfo_FlowInfo f2t=_T3E9;void*f2r=_T3E8;{struct _tuple14 _T3EA;
_T3EA.f0= f2t;_T3EA.f1= f2r;_T2EB= _T3EA;}{struct _tuple14 pr2=_T2EB;{struct _tuple14 _T3EA;
_T3EA.f0= f1t;_T2ED= fenv;_T3EA.f1= _T2ED->notzeroall;_T2EC= _T3EA;}{struct _tuple14 pr3=_T2EC;_T2EE= 
Cyc_CfFlowInfo_join_flow_and_rval(fenv,pr2,pr3);return _T2EE;}}}}}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T3E4=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T3D6;_T3E3= _T3E4->f1;_T3DE= _T3E4->f2;}{struct Cyc_Absyn_Exp*e1=_T3E3;struct Cyc_Absyn_Exp*e2=_T3DE;_T2EF= env;_T2F0= inflow;{void*_T3E4[2];_T2F2= e1;_T3E4[0]= (void*)_T2F2;_T2F3= e2;_T3E4[1]= (void*)_T2F3;_T2F4= _tag_fat(_T3E4,sizeof(void*),2);_T2F1= Cyc_List_list(_T2F4);}{
# 1409
struct _tuple23 _T3E4=Cyc_NewControlFlow_anal_Rexps(_T2EF,_T2F0,_T2F1,0,1);struct Cyc_List_List*_T3E5;union Cyc_CfFlowInfo_FlowInfo _T3E6;_T3E6= _T3E4.f0;_T3E5= _T3E4.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T3E6;struct Cyc_List_List*rvals=_T3E5;
# 1412
union Cyc_CfFlowInfo_FlowInfo f2=f;{struct Cyc_Dict_Dict _T3E7;_T2F5= f;_T2F6= _T2F5.ReachableFL;_T2F7= _T2F6.tag;if(_T2F7!=2)goto _TL167;_T2F8= f;_T2F9= _T2F8.ReachableFL;_T3E7= _T2F9.val;{struct Cyc_Dict_Dict d2=_T3E7;_T2FA= env;_T2FB= _T2FA->fenv;_T2FC= d2;_T2FD= 
# 1418
_check_null(rvals);_T2FE= _T2FD->tl;_T2FF= _check_null(_T2FE);_T300= _T2FF->hd;_T301= Cyc_CfFlowInfo_initlevel(_T2FB,_T2FC,_T300);_T302= (int)_T301;if(_T302!=0)goto _TL169;_T303= e2;_T304= _T303->loc;_T305= 
_tag_fat("expression may not be initialized",sizeof(char),34U);_T306= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T304,_T305,_T306);goto _TL16A;_TL169: _TL16A:
 f2= Cyc_CfFlowInfo_ReachableFL(d2);goto _LL16F;}_TL167: goto _LL16F;_LL16F:;}_T307= env;_T308= inflow;_T309= f;_T30A= e1;_T30B= 
# 1425
_check_null(rvals);_T30C= _T30B->hd;_T30D= e2;{struct _tuple14 _T3E7=Cyc_NewControlFlow_anal_derefR(_T307,_T308,_T309,_T30A,_T30C,_T30D);void*_T3E8;union Cyc_CfFlowInfo_FlowInfo _T3E9;_T3E9= _T3E7.f0;_T3E8= _T3E7.f1;{union Cyc_CfFlowInfo_FlowInfo f3=_T3E9;void*r=_T3E8;_T30E= f3;_T30F= _T30E.BottomFL;_T310= _T30F.tag;if(_T310!=1)goto _TL16B;{struct _tuple14 _T3EA;
# 1428
_T3EA.f0= f3;_T3EA.f1= r;_T311= _T3EA;}return _T311;_TL16B:{struct _tuple14 _T3EA;
# 1430
_T3EA.f0= f2;_T3EA.f1= r;_T312= _T3EA;}return _T312;;}}}}}case 29:{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T3E4=(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_T3D6;_T3E3= _T3E4->f3;}{struct Cyc_List_List*des=_T3E3;
# 1445
struct Cyc_List_List*fs;_T313= e;_T314= _T313->topt;_T315= 
_check_null(_T314);{void*_T3E4=Cyc_Absyn_compress(_T315);struct Cyc_List_List*_T3E5;_T316= (int*)_T3E4;_T317= *_T316;if(_T317!=7)goto _TL16D;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T3E6=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T3E4;_T3E5= _T3E6->f3;}{struct Cyc_List_List*f=_T3E5;
# 1448
fs= f;goto _LL17F;}_TL16D: _T318= 
# 1451
_tag_fat("anal_Rexp:anon struct has bad type",sizeof(char),35U);_T319= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T318,_T319);_LL17F:;}_T3E3= des;_T3D8= 0U;_T3DD= fs;goto _LL6D;}case 28: _T31A= (struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T3D6;_T31B= _T31A->f4;if(_T31B==0)goto _TL16F;_T31C= (struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T3D6;_T31D= _T31C->f4;_T31E= (struct Cyc_Absyn_Aggrdecl*)_T31D;_T31F= _T31E->impl;if(_T31F==0)goto _TL171;{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T3E4=(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T3D6;_T3E3= _T3E4->f3;_T320= _T3E4->f4;{struct Cyc_Absyn_Aggrdecl _T3E5=*_T320;_T3D8= _T3E5.kind;_T321= _T3E5.impl;{struct Cyc_Absyn_AggrdeclImpl _T3E6=*_T321;_T3DD= _T3E6.fields;}}}_LL6D:{struct Cyc_List_List*des=_T3E3;enum Cyc_Absyn_AggrKind kind=_T3D8;struct Cyc_List_List*fs=_T3DD;_T322= e;_T323= _T322->topt;{
# 1456
void*exp_type=_check_null(_T323);_T324= env;_T325= inflow;_T326= & Cyc_Core_snd__fn;_T327= des;_T328= 
Cyc_List_map(_T326,_T327);{struct _tuple23 _T3E4=Cyc_NewControlFlow_anal_Rexps(_T324,_T325,_T328,1,1);struct Cyc_List_List*_T3E5;union Cyc_CfFlowInfo_FlowInfo _T3E6;_T3E6= _T3E4.f0;_T3E5= _T3E4.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T3E6;struct Cyc_List_List*rvals=_T3E5;_T329= fenv;_T32A= fs;_T32B= kind;_T32C= (int)_T32B;_T32D= _T32C==1;_T32E= fenv;_T32F= _T32E->unknown_all;{
struct _fat_ptr aggrdict=Cyc_CfFlowInfo_aggrfields_to_aggrdict(_T329,_T32A,_T32D,_T32F);
# 1460
int field_no=- 1;{
int i=0;_TL176: if(rvals!=0)goto _TL174;else{goto _TL175;}
_TL174: _T330= _check_null(des);_T331= _T330->hd;_T332= (struct _tuple26*)_T331;_T333= *_T332;{struct Cyc_List_List*ds=_T333.f0;_TL17A: if(ds!=0)goto _TL178;else{goto _TL179;}
_TL178: _T334= ds;{void*_T3E7=_T334->hd;struct _fat_ptr*_T3E8;_T335= (int*)_T3E7;_T336= *_T335;if(_T336!=0)goto _TL17B;_T337= 
# 1465
_tag_fat("anal_Rexp:Aggregate_e",sizeof(char),22U);_T338= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T337,_T338);goto _TL17C;_TL17B:{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T3E9=(struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_T3E7;_T3E8= _T3E9->f1;}{struct _fat_ptr*fld=_T3E8;
# 1468
field_no= Cyc_CfFlowInfo_get_field_index_fs(fs,fld);_T339= aggrdict;_T33A= field_no;_T33B= _check_fat_subscript(_T339,sizeof(void*),_T33A);_T33C= (void**)_T33B;_T33D= rvals;
*_T33C= _T33D->hd;_T33E= kind;_T33F= (int)_T33E;
# 1471
if(_T33F!=1)goto _TL17D;_T340= des;_T341= _T340->hd;_T342= (struct _tuple26*)_T341;_T343= *_T342;{
struct Cyc_Absyn_Exp*e=_T343.f1;_T344= env;_T345= e;_T346= _T345->loc;_T347= f;_T348= rvals;_T349= _T348->hd;
f= Cyc_NewControlFlow_use_Rval(_T344,_T346,_T347,_T349);_T34A= 
# 1475
Cyc_Absyn_is_require_union_type(exp_type);if(!_T34A)goto _TL17F;_T34B= e;_T34C= _T34B->loc;_T34D= exp_type;_T34E= fld;_T34F= f;
Cyc_NewControlFlow_check_union_requires(_T34C,_T34D,_T34E,_T34F);goto _TL180;_TL17F: _TL180:;}goto _TL17E;_TL17D: _TL17E:;}_TL17C:;}_T350= ds;
# 1462
ds= _T350->tl;goto _TL17A;_TL179:;}_T351= rvals;
# 1461
rvals= _T351->tl;_T352= des;des= _T352->tl;i= i + 1;goto _TL176;_TL175:;}{
# 1479
struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*res;res= _cycalloc(sizeof(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct));_T353= res;_T353->tag= 6;_T354= res;_T355= kind;_T356= (int)_T355;_T354->f1.is_union= _T356==1;_T357= res;_T357->f1.fieldnum= field_no;_T358= res;_T358->f2= aggrdict;{struct _tuple14 _T3E7;
_T3E7.f0= f;_T35A= res;_T3E7.f1= (void*)_T35A;_T359= _T3E7;}return _T359;}}}}}}_TL171: goto _LL6E;_TL16F: _LL6E:{struct Cyc_String_pa_PrintArg_struct _T3E4;_T3E4.tag= 0;
# 1483
({__typeof__(Cyc_Absynpp_exp2string(e))_T3E5=Cyc_Absynpp_exp2string(e);_T3E4.f1= _T3E5;});_T35B= _T3E4;}{struct Cyc_String_pa_PrintArg_struct _T3E4=_T35B;void*_T3E5[1];_T3E5[0]= & _T3E4;_T35C= _tag_fat("anal_Rexp:missing aggrdeclimpl in %s",sizeof(char),37U);_T35D= _tag_fat(_T3E5,sizeof(void*),1);Cyc_Warn_impos(_T35C,_T35D);};case 25:{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T3E4=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T3D6;_T3E3= _T3E4->f1;}{struct Cyc_List_List*dles=_T3E3;_T35E= & Cyc_Core_snd__fn;_T35F= dles;{
# 1485
struct Cyc_List_List*es=Cyc_List_map(_T35E,_T35F);
struct _tuple23 _T3E4=Cyc_NewControlFlow_anal_Rexps(env,inflow,es,1,1);struct Cyc_List_List*_T3E5;union Cyc_CfFlowInfo_FlowInfo _T3E6;_T3E6= _T3E4.f0;_T3E5= _T3E4.f1;{union Cyc_CfFlowInfo_FlowInfo outflow=_T3E6;struct Cyc_List_List*rvals=_T3E5;
_TL184: if(rvals!=0)goto _TL182;else{goto _TL183;}
_TL182: _T360= env;_T361= _check_null(es);_T362= _T361->hd;_T363= (struct Cyc_Absyn_Exp*)_T362;_T364= _T363->loc;_T365= outflow;_T366= rvals;_T367= _T366->hd;outflow= Cyc_NewControlFlow_use_Rval(_T360,_T364,_T365,_T367);_T368= rvals;
# 1487
rvals= _T368->tl;_T369= es;es= _T369->tl;goto _TL184;_TL183:{struct _tuple14 _T3E7;
# 1490
_T3E7.f0= outflow;_T36B= fenv;_T36C= e;_T36D= _T36C->topt;_T36E= _check_null(_T36D);_T36F= fenv;_T370= _T36F->notzeroall;({__typeof__(Cyc_CfFlowInfo_typ_to_absrval(_T36B,_T36E,0,_T370))_T3E8=Cyc_CfFlowInfo_typ_to_absrval(_T36B,_T36E,0,_T370);_T3E7.f1= _T3E8;});_T36A= _T3E7;}return _T36A;}}}case 26:{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T3E4=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T3D6;_T3E3= _T3E4->f1;_T3DE= _T3E4->f2;_T3DA= _T3E4->f3;_T3E1= _T3E4->f4;}{struct Cyc_Absyn_Vardecl*vd=_T3E3;struct Cyc_Absyn_Exp*e1=_T3DE;struct Cyc_Absyn_Exp*e2=_T3DA;long zt=_T3E1;
# 1494
struct _tuple14 _T3E4=Cyc_NewControlFlow_anal_Rexp(env,1,inflow,e1,local_alias);void*_T3E5;union Cyc_CfFlowInfo_FlowInfo _T3E6;_T3E6= _T3E4.f0;_T3E5= _T3E4.f1;{union Cyc_CfFlowInfo_FlowInfo f1=_T3E6;void*r1=_T3E5;struct Cyc_Dict_Dict _T3E7;_T371= f1;_T372= _T371.BottomFL;_T373= _T372.tag;if(_T373!=1)goto _TL185;{struct _tuple14 _T3E8;
# 1497
_T3E8.f0= f1;_T375= fenv;_T3E8.f1= _T375->unknown_all;_T374= _T3E8;}return _T374;_TL185: _T376= f1;_T377= _T376.ReachableFL;_T3E7= _T377.val;{struct Cyc_Dict_Dict d1=_T3E7;_T378= env;_T379= _T378->fenv;_T37A= d1;_T37B= r1;_T37C= 
# 1499
Cyc_CfFlowInfo_initlevel(_T379,_T37A,_T37B);_T37D= (int)_T37C;if(_T37D!=0)goto _TL187;_T37E= e1;_T37F= _T37E->loc;_T380= 
_tag_fat("expression may not be initialized",sizeof(char),34U);_T381= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T37F,_T380,_T381);goto _TL188;_TL187: _TL188:
# 1503
 f1= Cyc_CfFlowInfo_ReachableFL(d1);_T382= r1;_T383= (int*)_T382;_T384= *_T383;switch(_T384){case 0:{struct _tuple14 _T3E8;
# 1508
_T3E8.f0= f1;_T386= fenv;_T3E8.f1= _T386->unknown_all;_T385= _T3E8;}return _T385;case 1: goto _LL19D;case 4: _LL19D:{struct Cyc_List_List _T3E8;
# 1511
_T3E8.hd= vd;_T3E8.tl= 0;_T387= _T3E8;}{struct Cyc_List_List l=_T387;_T388= fenv;_T389= f1;_T38A= & l;_T38B= (struct Cyc_List_List*)_T38A;_T38C= fenv;_T38D= _T38C->unknown_all;_T38E= e;_T38F= _T38E->loc;
f1= Cyc_NewControlFlow_add_vars(_T388,_T389,_T38B,_T38D,_T38F,0);{
# 1514
struct _tuple14 _T3E8=Cyc_NewControlFlow_anal_Rexp(env,1,f1,e2,local_alias);void*_T3E9;union Cyc_CfFlowInfo_FlowInfo _T3EA;_T3EA= _T3E8.f0;_T3E9= _T3E8.f1;{union Cyc_CfFlowInfo_FlowInfo f2=_T3EA;void*r2=_T3E9;{struct Cyc_Dict_Dict _T3EB;_T390= f2;_T391= _T390.BottomFL;_T392= _T391.tag;if(_T392!=1)goto _TL18A;{struct _tuple14 _T3EC;
# 1517
_T3EC.f0= f2;_T394= fenv;_T3EC.f1= _T394->unknown_all;_T393= _T3EC;}return _T393;_TL18A: _T395= f2;_T396= _T395.ReachableFL;_T3EB= _T396.val;{struct Cyc_Dict_Dict d2=_T3EB;_T397= 
# 1519
Cyc_CfFlowInfo_initlevel(fenv,d2,r2);_T398= (int)_T397;if(_T398==1)goto _TL18C;_T399= e1;_T39A= _T399->loc;_T39B= 
_tag_fat("expression may not be initialized",sizeof(char),34U);_T39C= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T39A,_T39B,_T39C);{struct _tuple14 _T3EC;
({__typeof__(Cyc_CfFlowInfo_BottomFL())_T3ED=Cyc_CfFlowInfo_BottomFL();_T3EC.f0= _T3ED;});_T39E= fenv;_T3EC.f1= _T39E->unknown_all;_T39D= _T3EC;}return _T39D;_TL18C:;};}
# 1524
f1= f2;goto _LL19F;}}}default: _LL19F:
# 1527
 _TL18E: if(1)goto _TL18F;else{goto _TL190;}
_TL18F:{struct Cyc_List_List _T3E8;_T3E8.hd= vd;_T3E8.tl= 0;_T39F= _T3E8;}{struct Cyc_List_List l=_T39F;_T3A0= fenv;_T3A1= f1;_T3A2= & l;_T3A3= (struct Cyc_List_List*)_T3A2;_T3A4= fenv;_T3A5= _T3A4->unknown_all;_T3A6= e;_T3A7= _T3A6->loc;
f1= Cyc_NewControlFlow_add_vars(_T3A0,_T3A1,_T3A3,_T3A5,_T3A7,0);{
struct _tuple14 _T3E8=Cyc_NewControlFlow_anal_Rexp(env,1,f1,e2,local_alias);void*_T3E9;union Cyc_CfFlowInfo_FlowInfo _T3EA;_T3EA= _T3E8.f0;_T3E9= _T3E8.f1;{union Cyc_CfFlowInfo_FlowInfo f2=_T3EA;void*r2=_T3E9;{struct Cyc_Dict_Dict _T3EB;_T3A8= f2;_T3A9= _T3A8.BottomFL;_T3AA= _T3A9.tag;if(_T3AA!=1)goto _TL191;goto _LL1AB;_TL191: _T3AB= f2;_T3AC= _T3AB.ReachableFL;_T3EB= _T3AC.val;{struct Cyc_Dict_Dict d2=_T3EB;_T3AD= 
# 1535
Cyc_CfFlowInfo_initlevel(fenv,d2,r2);_T3AE= (int)_T3AD;if(_T3AE==1)goto _TL193;_T3AF= e1;_T3B0= _T3AF->loc;_T3B1= 
_tag_fat("expression may not be initialized",sizeof(char),34U);_T3B2= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T3B0,_T3B1,_T3B2);{struct _tuple14 _T3EC;
({__typeof__(Cyc_CfFlowInfo_BottomFL())_T3ED=Cyc_CfFlowInfo_BottomFL();_T3EC.f0= _T3ED;});_T3B4= fenv;_T3EC.f1= _T3B4->unknown_all;_T3B3= _T3EC;}return _T3B3;_TL193:;}_LL1AB:;}{
# 1540
union Cyc_CfFlowInfo_FlowInfo newflow=Cyc_CfFlowInfo_join_flow(fenv,f1,f2);_T3B5= 
Cyc_CfFlowInfo_flow_lessthan_approx(newflow,f1);if(!_T3B5)goto _TL195;goto _TL190;_TL195:
# 1543
 f1= newflow;}}}}goto _TL18E;_TL190:{struct _tuple14 _T3E8;
# 1545
_T3E8.f0= f1;_T3B7= fenv;_T3E8.f1= _T3B7->notzeroall;_T3B6= _T3E8;}return _T3B6;};};}}case 27:{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T3E4=(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_T3D6;_T3DE= _T3E4->f1;_T3B8= _T3E4->f2;_T3E3= (void*)_T3B8;_T3E1= _T3E4->f3;}{struct Cyc_Absyn_Exp*exp=_T3DE;void*typ=_T3E3;long iszeroterm=_T3E1;{struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct*_T3E4=_cycalloc(sizeof(struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct));_T3E4->tag= 1;
# 1551
_T3E4->f1= exp;_T3BA= e;_T3BB= _T3BA->topt;({__typeof__(_check_null(_T3BB))_T3E5=_check_null(_T3BB);_T3E4->f2= _T3E5;});_T3B9= (struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct*)_T3E4;}{void*root=(void*)_T3B9;
struct Cyc_CfFlowInfo_Place*place;place= _cycalloc(sizeof(struct Cyc_CfFlowInfo_Place));_T3BC= place;_T3BC->root= root;_T3BD= place;_T3BD->path= 0;{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T3E4=_cycalloc(sizeof(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct));_T3E4->tag= 4;
_T3E4->f1= place;_T3BE= (struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_T3E4;}{void*rval=(void*)_T3BE;
void*place_val;_T3BF= fenv;_T3C0= typ;_T3C1= fenv;_T3C2= _T3C1->unknown_none;
# 1561
place_val= Cyc_CfFlowInfo_typ_to_absrval(_T3BF,_T3C0,0,_T3C2);{
union Cyc_CfFlowInfo_FlowInfo outflow;
struct _tuple14 _T3E4=Cyc_NewControlFlow_anal_Rexp(env,1,inflow,exp,local_alias);union Cyc_CfFlowInfo_FlowInfo _T3E5;_T3E5= _T3E4.f0;{union Cyc_CfFlowInfo_FlowInfo f=_T3E5;
outflow= f;{struct Cyc_Dict_Dict _T3E6;_T3C3= outflow;_T3C4= _T3C3.BottomFL;_T3C5= _T3C4.tag;if(_T3C5!=1)goto _TL197;{struct _tuple14 _T3E7;
# 1567
_T3E7.f0= outflow;_T3E7.f1= rval;_T3C6= _T3E7;}return _T3C6;_TL197: _T3C7= outflow;_T3C8= _T3C7.ReachableFL;_T3E6= _T3C8.val;{struct Cyc_Dict_Dict d2=_T3E6;{struct _tuple14 _T3E7;_T3CA= 
# 1569
Cyc_Dict_insert(d2,root,place_val);({__typeof__(Cyc_CfFlowInfo_ReachableFL(_T3CA))_T3E8=Cyc_CfFlowInfo_ReachableFL(_T3CA);_T3E7.f0= _T3E8;});_T3E7.f1= rval;_T3C9= _T3E7;}return _T3C9;};}}}}}}case 36:{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T3E4=(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T3D6;_T3D7= _T3E4->f1;}{struct Cyc_Absyn_Stmt*s=_T3D7;{struct _tuple17 _T3E4;_T3CC= env;_T3CD= _T3CC->fenv;
# 1573
_T3E4.f0= _T3CD->unknown_all;_T3E4.f1= copy_ctxt;_T3CB= _T3E4;}{struct _tuple17 rval_opt=_T3CB;_T3CE= env;_T3CF= inflow;_T3D0= s;_T3D1= & rval_opt;{
union Cyc_CfFlowInfo_FlowInfo f=Cyc_NewControlFlow_anal_stmt(_T3CE,_T3CF,_T3D0,_T3D1);{struct _tuple14 _T3E4;
_T3E4.f0= f;_T3D3= rval_opt;_T3E4.f1= _T3D3.f0;_T3D2= _T3E4;}return _T3D2;}}}case 35: _LL7B: goto _LL7D;case 24: _LL7D: goto _LL7F;default: _LL7F: _T3D4= 
# 1581
_tag_fat("anal_Rexp, unexpected exp form",sizeof(char),31U);_T3D5= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T3D4,_T3D5);};}}}
# 1593
static struct _tuple18 Cyc_NewControlFlow_anal_derefL(struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo inflow,struct Cyc_Absyn_Exp*e,union Cyc_CfFlowInfo_FlowInfo f,void*r,long passthrough_consumes,long expanded_place_possibly_null,struct Cyc_List_List*path){struct Cyc_NewControlFlow_AnalEnv*_T0;struct Cyc_Absyn_Exp*_T1;void*_T2;void*_T3;int*_T4;int _T5;struct Cyc_Absyn_PtrInfo _T6;struct Cyc_Absyn_PtrAtts _T7;union Cyc_CfFlowInfo_FlowInfo _T8;struct _union_FlowInfo_BottomFL _T9;unsigned _TA;struct _tuple18 _TB;union Cyc_CfFlowInfo_FlowInfo _TC;struct _union_FlowInfo_ReachableFL _TD;void*_TE;int*_TF;unsigned _T10;struct _fat_ptr _T11;struct _fat_ptr _T12;struct Cyc_Absyn_Exp*_T13;struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct*_T14;struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct*_T15;void*_T16;void*_T17;long _T18;struct Cyc_Absyn_Exp*_T19;struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*_T1A;struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*_T1B;struct Cyc_Absyn_Exp*_T1C;struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*_T1D;char*_T1E;char*_T1F;struct Cyc_Absyn_Exp*_T20;struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*_T21;struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*_T22;struct Cyc_Absyn_Exp*_T23;struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct*_T24;struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct*_T25;long _T26;struct _tuple18 _T27;void*_T28;struct Cyc_CfFlowInfo_Place*_T29;struct Cyc_Absyn_Exp*_T2A;struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct*_T2B;struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct*_T2C;long _T2D;struct _tuple18 _T2E;struct Cyc_CfFlowInfo_Place*_T2F;struct Cyc_Absyn_Exp*_T30;struct Cyc_CfFlowInfo_IsZero_Absyn_AbsynAnnot_struct*_T31;struct Cyc_CfFlowInfo_IsZero_Absyn_AbsynAnnot_struct*_T32;struct _tuple18 _T33;void*_T34;long _T35;struct Cyc_Absyn_Exp*_T36;struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*_T37;struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*_T38;void*_T39;void*_T3A;long _T3B;struct Cyc_Absyn_Exp*_T3C;struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*_T3D;struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*_T3E;enum Cyc_CfFlowInfo_InitLevel _T3F;int _T40;void*_T41;int*_T42;int _T43;struct Cyc_Absyn_Exp*_T44;unsigned _T45;struct _fat_ptr _T46;struct _fat_ptr _T47;struct Cyc_Absyn_Exp*_T48;unsigned _T49;struct _fat_ptr _T4A;struct _fat_ptr _T4B;struct _tuple18 _T4C;struct _fat_ptr _T4D;struct _fat_ptr _T4E;_T0= env;{
# 1599
struct Cyc_CfFlowInfo_FlowEnv*fenv=_T0->fenv;_T1= e;_T2= _T1->topt;_T3= 
_check_null(_T2);{void*_T4F=Cyc_Absyn_compress(_T3);void*_T50;_T4= (int*)_T4F;_T5= *_T4;if(_T5!=4)goto _TL199;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T51=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T4F;_T6= _T51->f1;_T7= _T6.ptr_atts;_T50= _T7.bounds;}{void*bd=_T50;struct Cyc_Dict_Dict _T51;_T8= f;_T9= _T8.BottomFL;_TA= _T9.tag;if(_TA!=1)goto _TL19B;{struct _tuple18 _T52;
# 1604
_T52.f0= f;({__typeof__(Cyc_CfFlowInfo_UnknownL())_T53=Cyc_CfFlowInfo_UnknownL();_T52.f1= _T53;});_TB= _T52;}return _TB;_TL19B: _TC= f;_TD= _TC.ReachableFL;_T51= _TD.val;{struct Cyc_Dict_Dict outdict=_T51;
# 1607
struct _tuple13 _T52=Cyc_CfFlowInfo_unname_rval(r);struct Cyc_List_List*_T53;void*_T54;_T54= _T52.f0;_T53= _T52.f1;{void*r=_T54;struct Cyc_List_List*names=_T53;
retry:{enum Cyc_CfFlowInfo_InitLevel _T55;struct Cyc_List_List*_T56;void*_T57;_TE= r;_TF= (int*)_TE;_T10= *_TF;switch(_T10){case 8: _T11= 
# 1611
_tag_fat("named location in anal_derefL",sizeof(char),30U);_T12= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T11,_T12);case 1: _T13= e;_T14= & Cyc_CfFlowInfo_NotZero_val;_T15= (struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct*)_T14;
# 1613
_T13->annot= (void*)_T15;goto _LLD;case 5: _T16= r;{struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T58=(struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*)_T16;_T17= _T58->f1;_T57= (void*)_T17;}{void*rv=_T57;_T18= expanded_place_possibly_null;
# 1618
if(!_T18)goto _TL19E;_T19= e;_T1A= & Cyc_CfFlowInfo_UnknownZ_val;_T1B= (struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*)_T1A;
# 1620
_T19->annot= (void*)_T1B;goto _TL19F;
# 1622
_TL19E: _T1C= e;{void*_T58=_T1C->annot;_T1D= (struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*)_T58;_T1E= _T1D->tag;_T1F= Cyc_CfFlowInfo_UnknownZ;if(_T1E!=_T1F)goto _TL1A0;_T20= e;_T21= & Cyc_CfFlowInfo_UnknownZ_val;_T22= (struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*)_T21;
# 1626
_T20->annot= (void*)_T22;goto _LL1E;_TL1A0: _T23= e;_T24= & Cyc_CfFlowInfo_NotZero_val;_T25= (struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct*)_T24;
# 1629
_T23->annot= (void*)_T25;goto _LL1E;_LL1E:;}_TL19F: _T26= 
# 1634
Cyc_Tcutil_is_bound_one(bd,1);if(!_T26)goto _TL1A2;{struct _tuple18 _T58;
_T58.f0= f;({__typeof__(Cyc_CfFlowInfo_UnknownL())_T59=Cyc_CfFlowInfo_UnknownL();_T58.f1= _T59;});_T27= _T58;}return _T27;_TL1A2: goto _LLD;}case 4: _T28= r;{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T58=(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_T28;_T29= _T58->f1;{struct Cyc_CfFlowInfo_Place _T59=*_T29;_T57= _T59.root;_T56= _T59.path;}}{void*root=_T57;struct Cyc_List_List*path2=_T56;_T2A= e;_T2B= & Cyc_CfFlowInfo_NotZero_val;_T2C= (struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct*)_T2B;
# 1639
_T2A->annot= (void*)_T2C;_T2D= 
Cyc_Tcutil_is_bound_one(bd,0);if(!_T2D)goto _TL1A4;{struct _tuple18 _T58;
_T58.f0= f;{struct Cyc_CfFlowInfo_Place*_T59=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Place));_T59->root= root;({__typeof__(Cyc_List_append(path2,path))_T5A=Cyc_List_append(path2,path);_T59->path= _T5A;});_T2F= (struct Cyc_CfFlowInfo_Place*)_T59;}({__typeof__(Cyc_CfFlowInfo_PlaceL(_T2F))_T59=Cyc_CfFlowInfo_PlaceL(_T2F);_T58.f1= _T59;});_T2E= _T58;}return _T2E;_TL1A4: goto _LLD;}case 0: _T30= e;_T31= & Cyc_CfFlowInfo_IsZero_val;_T32= (struct Cyc_CfFlowInfo_IsZero_Absyn_AbsynAnnot_struct*)_T31;
# 1644
_T30->annot= (void*)_T32;{struct _tuple18 _T58;
({__typeof__(Cyc_CfFlowInfo_BottomFL())_T59=Cyc_CfFlowInfo_BottomFL();_T58.f0= _T59;});({__typeof__(Cyc_CfFlowInfo_UnknownL())_T59=Cyc_CfFlowInfo_UnknownL();_T58.f1= _T59;});_T33= _T58;}return _T33;case 2: _T34= r;{struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*_T58=(struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*)_T34;_T55= _T58->f1;}{enum Cyc_CfFlowInfo_InitLevel il=_T55;_T35= 
# 1652
Cyc_Tcutil_is_bound_one(bd,0);if(!_T35)goto _TL1A6;
f= Cyc_NewControlFlow_notzero(env,inflow,f,e,il,names);goto _TL1A7;_TL1A6: _TL1A7: _T36= e;_T37= & Cyc_CfFlowInfo_UnknownZ_val;_T38= (struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*)_T37;
_T36->annot= (void*)_T38;goto _LLD;}case 7: _T39= r;{struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_T58=(struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*)_T39;_T3A= _T58->f3;_T57= (void*)_T3A;}{void*r2=_T57;_T3B= passthrough_consumes;
# 1657
if(!_T3B)goto _TL1A8;
r= r2;goto retry;_TL1A8: goto _LL1D;}default: _LL1D: _T3C= e;_T3D= & Cyc_CfFlowInfo_UnknownZ_val;_T3E= (struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*)_T3D;
# 1663
_T3C->annot= (void*)_T3E;goto _LLD;}_LLD:;}_T3F= 
# 1666
Cyc_CfFlowInfo_initlevel(fenv,outdict,r);_T40= (int)_T3F;if(_T40!=0)goto _TL1AA;{
struct _tuple13 _T55=Cyc_CfFlowInfo_unname_rval(r);void*_T56;_T56= _T55.f0;{void*r=_T56;_T41= r;_T42= (int*)_T41;_T43= *_T42;if(_T43!=7)goto _TL1AC;_T44= e;_T45= _T44->loc;_T46= 
# 1672
_tag_fat("attempt to dereference an alias-free that has already been copied",sizeof(char),66U);_T47= _tag_fat(0U,sizeof(void*),0);
# 1670
Cyc_CfFlowInfo_aerr(_T45,_T46,_T47);goto _LL26;_TL1AC: _T48= e;_T49= _T48->loc;_T4A= 
# 1675
_tag_fat("dereference of possibly uninitialized pointer",sizeof(char),46U);_T4B= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T49,_T4A,_T4B);goto _LL26;_LL26:;}}goto _TL1AB;_TL1AA: _TL1AB:{struct _tuple18 _T55;
# 1679
_T55.f0= f;({__typeof__(Cyc_CfFlowInfo_UnknownL())_T56=Cyc_CfFlowInfo_UnknownL();_T55.f1= _T56;});_T4C= _T55;}return _T4C;}};}goto _TL19A;_TL199: _T4D= 
# 1682
_tag_fat("left deref of non-pointer-type",sizeof(char),31U);_T4E= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T4D,_T4E);_TL19A:;}}}
# 1688
static struct Cyc_CfFlowInfo_Place*Cyc_NewControlFlow_make_expanded_place(struct Cyc_CfFlowInfo_Place*p,struct Cyc_List_List*path){struct Cyc_CfFlowInfo_Place*_T0;struct Cyc_List_List*_T1;struct Cyc_CfFlowInfo_Star_CfFlowInfo_PathCon_struct*_T2;struct Cyc_CfFlowInfo_Place*_T3;struct Cyc_List_List*_T4;void*_T5;_T0= p;{struct Cyc_CfFlowInfo_Place _T6=*_T0;_T5= _T6.root;_T4= _T6.path;}{void*proot=_T5;struct Cyc_List_List*ppath=_T4;{struct Cyc_List_List*_T6=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_CfFlowInfo_Star_CfFlowInfo_PathCon_struct*_T7=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Star_CfFlowInfo_PathCon_struct));
# 1690
_T7->tag= 1;_T2= (struct Cyc_CfFlowInfo_Star_CfFlowInfo_PathCon_struct*)_T7;}_T6->hd= (void*)_T2;_T6->tl= path;_T1= (struct Cyc_List_List*)_T6;}path= _T1;{struct Cyc_CfFlowInfo_Place*_T6=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Place));
_T6->root= proot;({__typeof__(Cyc_List_append(ppath,path))_T7=Cyc_List_append(ppath,path);_T6->path= _T7;});_T3= (struct Cyc_CfFlowInfo_Place*)_T6;}return _T3;}}
# 1698
static struct _tuple18 Cyc_NewControlFlow_anal_Lexp_rec(struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo inflow,long expand_unique,long passthrough_consumes,struct Cyc_Absyn_Exp*e,struct Cyc_List_List*path){struct Cyc_NewControlFlow_AnalEnv*_T0;union Cyc_CfFlowInfo_FlowInfo _T1;struct _union_FlowInfo_BottomFL _T2;unsigned _T3;struct _tuple18 _T4;union Cyc_CfFlowInfo_FlowInfo _T5;struct _union_FlowInfo_ReachableFL _T6;struct Cyc_Absyn_Exp*_T7;int*_T8;unsigned _T9;struct _tuple18 _TA;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_TB;void*_TC;int*_TD;unsigned _TE;void*_TF;struct Cyc_Absyn_Vardecl*_T10;enum Cyc_Absyn_Scope _T11;int _T12;struct _tuple18 _T13;void*_T14;void*_T15;struct _tuple18 _T16;struct Cyc_CfFlowInfo_Place*_T17;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T18;void*_T19;struct _tuple18 _T1A;struct Cyc_Absyn_Exp*_T1B;void*_T1C;void*_T1D;int*_T1E;int _T1F;struct Cyc_Absyn_PtrInfo _T20;long _T21;long _T22;struct Cyc_Absyn_Exp*_T23;unsigned _T24;void*_T25;struct _fat_ptr*_T26;union Cyc_CfFlowInfo_FlowInfo _T27;struct Cyc_List_List*_T28;struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct*_T29;struct _fat_ptr _T2A;struct _fat_ptr _T2B;struct Cyc_NewControlFlow_AnalEnv*_T2C;struct Cyc_List_List*_T2D;struct Cyc_Absyn_Exp*_T2E;void*_T2F;void*_T30;long _T31;struct _tuple18 _T32;union Cyc_CfFlowInfo_FlowInfo _T33;struct _union_FlowInfo_ReachableFL _T34;unsigned _T35;union Cyc_CfFlowInfo_AbsLVal _T36;struct _union_AbsLVal_PlaceL _T37;unsigned _T38;union Cyc_CfFlowInfo_FlowInfo _T39;struct _union_FlowInfo_ReachableFL _T3A;union Cyc_CfFlowInfo_AbsLVal _T3B;struct _union_AbsLVal_PlaceL _T3C;long _T3D;void*_T3E;int*_T3F;unsigned _T40;void*_T41;void*_T42;struct _fat_ptr _T43;struct _fat_ptr _T44;void*_T45;struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_T46;void*_T47;int*_T48;unsigned _T49;struct _tuple18 _T4A;struct _tuple18 _T4B;struct Cyc_CfFlowInfo_Place*_T4C;void*_T4D;enum Cyc_CfFlowInfo_InitLevel _T4E;int _T4F;struct Cyc_CfFlowInfo_FlowEnv*_T50;struct Cyc_CfFlowInfo_FlowEnv*_T51;struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T52;struct Cyc_CfFlowInfo_FlowEnv*_T53;struct Cyc_Absyn_Exp*_T54;void*_T55;void*_T56;void*_T57;void*_T58;struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T59;struct Cyc_List_List*_T5A;void*_T5B;struct Cyc_List_List*_T5C;struct Cyc_CfFlowInfo_FlowEnv*_T5D;struct Cyc_Absyn_Exp*_T5E;unsigned _T5F;struct Cyc_Dict_Dict _T60;struct Cyc_CfFlowInfo_Place*_T61;void*_T62;struct _tuple18 _T63;struct Cyc_CfFlowInfo_Place*_T64;void*_T65;int*_T66;unsigned _T67;void*_T68;struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_T69;void*_T6A;int*_T6B;int _T6C;struct _tuple18 _T6D;struct Cyc_CfFlowInfo_Place*_T6E;struct _tuple18 _T6F;struct Cyc_NewControlFlow_AnalEnv*_T70;union Cyc_CfFlowInfo_FlowInfo _T71;struct Cyc_List_List*_T72;struct Cyc_Absyn_Exp*_T73;struct Cyc_Absyn_Exp*_T74;struct _fat_ptr _T75;union Cyc_CfFlowInfo_FlowInfo _T76;struct _union_FlowInfo_ReachableFL _T77;unsigned _T78;union Cyc_CfFlowInfo_FlowInfo _T79;struct _union_FlowInfo_ReachableFL _T7A;struct Cyc_CfFlowInfo_FlowEnv*_T7B;struct Cyc_Dict_Dict _T7C;struct Cyc_List_List*_T7D;struct Cyc_List_List*_T7E;struct Cyc_List_List*_T7F;void*_T80;enum Cyc_CfFlowInfo_InitLevel _T81;int _T82;struct Cyc_Absyn_Exp*_T83;unsigned _T84;struct _fat_ptr _T85;struct _fat_ptr _T86;struct Cyc_NewControlFlow_AnalEnv*_T87;union Cyc_CfFlowInfo_FlowInfo _T88;struct Cyc_Absyn_Exp*_T89;union Cyc_CfFlowInfo_FlowInfo _T8A;struct Cyc_List_List*_T8B;void*_T8C;long _T8D;struct Cyc_List_List*_T8E;union Cyc_CfFlowInfo_FlowInfo _T8F;struct _union_FlowInfo_BottomFL _T90;unsigned _T91;struct _tuple18 _T92;struct _tuple18 _T93;struct Cyc_Absyn_Exp*_T94;void*_T95;long _T96;struct Cyc_Absyn_Exp*_T97;unsigned _T98;void*_T99;struct _fat_ptr*_T9A;union Cyc_CfFlowInfo_FlowInfo _T9B;long _T9C;struct _tuple18 _T9D;struct Cyc_NewControlFlow_AnalEnv*_T9E;union Cyc_CfFlowInfo_FlowInfo _T9F;long _TA0;long _TA1;struct Cyc_Absyn_Exp*_TA2;struct Cyc_List_List*_TA3;struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct*_TA4;struct _tuple18 _TA5;struct _tuple18 _TA6;
# 1700
struct Cyc_Dict_Dict d;_T0= env;{
struct Cyc_CfFlowInfo_FlowEnv*fenv=_T0->fenv;{struct Cyc_Dict_Dict _TA7;_T1= inflow;_T2= _T1.BottomFL;_T3= _T2.tag;if(_T3!=1)goto _TL1AE;{struct _tuple18 _TA8;
# 1705
({__typeof__(Cyc_CfFlowInfo_BottomFL())_TA9=Cyc_CfFlowInfo_BottomFL();_TA8.f0= _TA9;});({__typeof__(Cyc_CfFlowInfo_UnknownL())_TA9=Cyc_CfFlowInfo_UnknownL();_TA8.f1= _TA9;});_T4= _TA8;}return _T4;_TL1AE: _T5= inflow;_T6= _T5.ReachableFL;_TA7= _T6.val;{struct Cyc_Dict_Dict d2=_TA7;
# 1707
d= d2;};}_T7= e;{
# 1713
void*_TA7=_T7->r;struct Cyc_Absyn_Exp*_TA8;struct _fat_ptr*_TA9;struct Cyc_Absyn_Vardecl*_TAA;struct Cyc_Absyn_Exp*_TAB;_T8= (int*)_TA7;_T9= *_T8;switch(_T9){case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_TAC=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_TA7;_TAB= _TAC->f2;}{struct Cyc_Absyn_Exp*e1=_TAB;_TAB= e1;goto _LL9;}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_TAC=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_TA7;_TAB= _TAC->f1;}_LL9: {struct Cyc_Absyn_Exp*e1=_TAB;_TAB= e1;goto _LLB;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_TAC=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_TA7;_TAB= _TAC->f1;}_LLB: {struct Cyc_Absyn_Exp*e1=_TAB;_TA= 
# 1719
Cyc_NewControlFlow_anal_Lexp_rec(env,inflow,expand_unique,passthrough_consumes,e1,path);return _TA;}case 1: _TB= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_TA7;_TC= _TB->f1;_TD= (int*)_TC;_TE= *_TD;switch(_TE){case 4:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_TAC=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_TA7;_TF= _TAC->f1;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_TAD=(struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_TF;_TAA= _TAD->f1;}}{struct Cyc_Absyn_Vardecl*vd=_TAA;_T10= vd;_T11= _T10->sc;_T12= (int)_T11;
# 1722
if(_T12!=0)goto _TL1B2;{struct _tuple18 _TAC;
_TAC.f0= inflow;({__typeof__(Cyc_CfFlowInfo_UnknownL())_TAD=Cyc_CfFlowInfo_UnknownL();_TAC.f1= _TAD;});_T13= _TAC;}return _T13;_TL1B2: _TAA= vd;goto _LLF;}case 3:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_TAC=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_TA7;_T14= _TAC->f1;{struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_TAD=(struct Cyc_Absyn_Param_b_Absyn_Binding_struct*)_T14;_TAA= _TAD->f1;}}_LLF: {struct Cyc_Absyn_Vardecl*vd=_TAA;_TAA= vd;goto _LL11;}case 5:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_TAC=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_TA7;_T15= _TAC->f1;{struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_TAD=(struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*)_T15;_TAA= _TAD->f1;}}_LL11: {struct Cyc_Absyn_Vardecl*vd=_TAA;{struct _tuple18 _TAC;
# 1728
_TAC.f0= inflow;{struct Cyc_CfFlowInfo_Place*_TAD=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Place));{struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_TAE=_cycalloc(sizeof(struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct));_TAE->tag= 0;_TAE->f1= vd;_T18= (struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*)_TAE;}_TAD->root= (void*)_T18;_TAD->path= path;_T17= (struct Cyc_CfFlowInfo_Place*)_TAD;}({__typeof__(Cyc_CfFlowInfo_PlaceL(_T17))_TAD=Cyc_CfFlowInfo_PlaceL(_T17);_TAC.f1= _TAD;});_T16= _TAC;}return _T16;}case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_TAC=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_TA7;_T19= _TAC->f1;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_TAD=(struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_T19;_TAA= _TAD->f1;}}{struct Cyc_Absyn_Vardecl*vd=_TAA;{struct _tuple18 _TAC;
# 1731
_TAC.f0= inflow;({__typeof__(Cyc_CfFlowInfo_UnknownL())_TAD=Cyc_CfFlowInfo_UnknownL();_TAC.f1= _TAD;});_T1A= _TAC;}return _T1A;}default: goto _LL1C;};case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_TAC=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_TA7;_TAB= _TAC->f1;_TA9= _TAC->f2;}{struct Cyc_Absyn_Exp*e1=_TAB;struct _fat_ptr*f=_TA9;_T1B= e1;_T1C= _T1B->topt;_T1D= 
# 1734
_check_null(_T1C);{void*_TAC=Cyc_Absyn_compress(_T1D);void*_TAD;_T1E= (int*)_TAC;_T1F= *_T1E;if(_T1F!=4)goto _TL1B4;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TAE=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TAC;_T20= _TAE->f1;_TAD= _T20.elt_type;}{void*t2=_TAD;_T21= 
# 1736
Cyc_Absyn_is_nontagged_nonrequire_union_type(t2);if(_T21)goto _TL1B6;else{goto _TL1B8;}
_TL1B8: _T22= Cyc_Absyn_is_require_union_type(t2);if(!_T22)goto _TL1B9;_T23= e1;_T24= _T23->loc;_T25= t2;_T26= f;_T27= inflow;
Cyc_NewControlFlow_check_union_requires(_T24,_T25,_T26,_T27);goto _TL1BA;_TL1B9: _TL1BA:{struct Cyc_List_List*_TAE=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct*_TAF=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct));_TAF->tag= 0;
({__typeof__(Cyc_CfFlowInfo_get_field_index(t2,f))_TB0=Cyc_CfFlowInfo_get_field_index(t2,f);_TAF->f1= _TB0;});_T29= (struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct*)_TAF;}_TAE->hd= (void*)_T29;_TAE->tl= path;_T28= (struct Cyc_List_List*)_TAE;}path= _T28;goto _TL1B7;_TL1B6: _TL1B7: goto _LL1E;}_TL1B4: _T2A= 
# 1743
_tag_fat("anal_Lexp: AggrArrow ptr",sizeof(char),25U);_T2B= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T2A,_T2B);_LL1E:;}_TAB= e1;goto _LL17;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_TAC=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_TA7;_TAB= _TAC->f1;}_LL17: {struct Cyc_Absyn_Exp*e1=_TAB;_T2C= env;_T2D= _T2C->aquals_bounds;_T2E= e1;_T2F= _T2E->topt;_T30= 
# 1750
_check_null(_T2F);_T31= Cyc_Tcutil_is_noalias_pointer(_T2D,_T30,1);if(!_T31)goto _TL1BB;{
# 1752
struct _tuple18 _TAC=Cyc_NewControlFlow_anal_Lexp(env,inflow,expand_unique,passthrough_consumes,e1);union Cyc_CfFlowInfo_AbsLVal _TAD;union Cyc_CfFlowInfo_FlowInfo _TAE;_TAE= _TAC.f0;_TAD= _TAC.f1;{union Cyc_CfFlowInfo_FlowInfo f=_TAE;union Cyc_CfFlowInfo_AbsLVal lval=_TAD;{struct _tuple18 _TAF;
_TAF.f0= f;_TAF.f1= lval;_T32= _TAF;}{struct _tuple18 _TAF=_T32;struct Cyc_CfFlowInfo_Place*_TB0;struct Cyc_Dict_Dict _TB1;_T33= _TAF.f0;_T34= _T33.ReachableFL;_T35= _T34.tag;if(_T35!=2)goto _TL1BD;_T36= _TAF.f1;_T37= _T36.PlaceL;_T38= _T37.tag;if(_T38!=1)goto _TL1BF;_T39= _TAF.f0;_T3A= _T39.ReachableFL;_TB1= _T3A.val;_T3B= _TAF.f1;_T3C= _T3B.PlaceL;_TB0= _T3C.val;{struct Cyc_Dict_Dict fd=_TB1;struct Cyc_CfFlowInfo_Place*p=_TB0;
# 1755
void*old_rval=Cyc_CfFlowInfo_lookup_place(fd,p);
struct _tuple13 _TB2=Cyc_CfFlowInfo_unname_rval(old_rval);struct Cyc_List_List*_TB3;void*_TB4;_TB4= _TB2.f0;_TB3= _TB2.f1;{void*rval=_TB4;struct Cyc_List_List*names=_TB3;_T3D= expand_unique;
if(!_T3D)goto _TL1C1;{
long possibly_null=1;void*_TB5;struct Cyc_Absyn_Vardecl*_TB6;_T3E= rval;_T3F= (int*)_T3E;_T40= *_T3F;switch(_T40){case 8: _T41= rval;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_TB7=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T41;_TB6= _TB7->f1;_T42= _TB7->f2;_TB5= (void*)_T42;}{struct Cyc_Absyn_Vardecl*n=_TB6;void*r=_TB5;_T43= 
# 1761
_tag_fat("bad named location in anal_Lexp:deref",sizeof(char),38U);_T44= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T43,_T44);}case 7: _T45= rval;_T46= (struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*)_T45;_T47= _T46->f3;_T48= (int*)_T47;_T49= *_T48;switch(_T49){case 4: goto _LL34;case 5: goto _LL38;default: goto _LL3B;};case 4: _LL34: _T4A= 
# 1765
Cyc_NewControlFlow_anal_derefL(env,f,e1,f,old_rval,passthrough_consumes,0,path);return _T4A;case 5: _LL38: {
# 1771
struct _tuple18 _TB7=
Cyc_NewControlFlow_anal_derefL(env,f,e1,f,old_rval,passthrough_consumes,0,path);union Cyc_CfFlowInfo_FlowInfo _TB8;_TB8= _TB7.f0;{union Cyc_CfFlowInfo_FlowInfo f=_TB8;{struct _tuple18 _TB9;
_TB9.f0= f;_T4C= Cyc_NewControlFlow_make_expanded_place(p,path);({__typeof__(Cyc_CfFlowInfo_PlaceL(_T4C))_TBA=Cyc_CfFlowInfo_PlaceL(_T4C);_TB9.f1= _TBA;});_T4B= _TB9;}return _T4B;}}case 1:
# 1775
 possibly_null= 0;goto _LL3C;default: _LL3B: _LL3C: {
# 1783
enum Cyc_CfFlowInfo_InitLevel il=Cyc_CfFlowInfo_initlevel(fenv,fd,rval);_T4E= il;_T4F= (int)_T4E;
if(_T4F!=1)goto _TL1C5;_T50= fenv;_T4D= _T50->unknown_all;goto _TL1C6;_TL1C5: _T51= fenv;_T4D= _T51->unknown_none;_TL1C6: {void*leaf=_T4D;{struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_TB7=_cycalloc(sizeof(struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct));_TB7->tag= 5;_T53= fenv;_T54= e1;_T55= _T54->topt;_T56= 
# 1786
_check_null(_T55);_T57= Cyc_Tcutil_pointer_elt_type(_T56);_T58= leaf;
# 1785
({__typeof__(Cyc_CfFlowInfo_typ_to_absrval(_T53,_T57,0,_T58))_TB8=Cyc_CfFlowInfo_typ_to_absrval(_T53,_T57,0,_T58);_TB7->f1= _TB8;});_T52= (struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*)_TB7;}{void*res=(void*)_T52;
# 1787
_TL1CA: if(names!=0)goto _TL1C8;else{goto _TL1C9;}
_TL1C8:{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_TB7=_cycalloc(sizeof(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct));_TB7->tag= 8;_T5A= names;_T5B= _T5A->hd;_TB7->f1= (struct Cyc_Absyn_Vardecl*)_T5B;_TB7->f2= res;_T59= (struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_TB7;}res= (void*)_T59;_T5C= names;
# 1787
names= _T5C->tl;goto _TL1CA;_TL1C9: _T5D= fenv;_T5E= e;_T5F= _T5E->loc;_T60= fd;_T61= p;_T62= res;
# 1789
fd= Cyc_CfFlowInfo_assign_place(_T5D,_T5F,_T60,_T61,_T62);{
union Cyc_CfFlowInfo_FlowInfo outflow=Cyc_CfFlowInfo_ReachableFL(fd);
# 1797
struct _tuple18 _TB7=Cyc_NewControlFlow_anal_derefL(env,outflow,e1,outflow,res,passthrough_consumes,possibly_null,path);union Cyc_CfFlowInfo_FlowInfo _TB8;_TB8= _TB7.f0;{union Cyc_CfFlowInfo_FlowInfo f=_TB8;{struct _tuple18 _TB9;
# 1799
_TB9.f0= f;_T64= Cyc_NewControlFlow_make_expanded_place(p,path);({__typeof__(Cyc_CfFlowInfo_PlaceL(_T64))_TBA=Cyc_CfFlowInfo_PlaceL(_T64);_TB9.f1= _TBA;});_T63= _TB9;}return _T63;}}}}}};}goto _TL1C2;
# 1802
_TL1C1: _T65= rval;_T66= (int*)_T65;_T67= *_T66;switch(_T67){case 7: _T68= rval;_T69= (struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*)_T68;_T6A= _T69->f3;_T6B= (int*)_T6A;_T6C= *_T6B;if(_T6C!=5)goto _TL1CC;goto _LL47;_TL1CC: goto _LL48;case 5: _LL47: {
# 1808
struct _tuple18 _TB5=
Cyc_NewControlFlow_anal_derefL(env,f,e1,f,old_rval,passthrough_consumes,0,path);union Cyc_CfFlowInfo_FlowInfo _TB6;_TB6= _TB5.f0;{union Cyc_CfFlowInfo_FlowInfo f=_TB6;{struct _tuple18 _TB7;
_TB7.f0= f;_T6E= Cyc_NewControlFlow_make_expanded_place(p,path);({__typeof__(Cyc_CfFlowInfo_PlaceL(_T6E))_TB8=Cyc_CfFlowInfo_PlaceL(_T6E);_TB7.f1= _TB8;});_T6D= _TB7;}return _T6D;}}default: _LL48: goto _LL43;}_LL43: _TL1C2: goto _LL26;}}_TL1BF: goto _LL29;_TL1BD: _LL29: goto _LL26;_LL26:;}}}goto _TL1BC;_TL1BB: _TL1BC: {
# 1822
struct _tuple14 _TAC=Cyc_NewControlFlow_anal_Rexp(env,0,inflow,e1,0);void*_TAD;union Cyc_CfFlowInfo_FlowInfo _TAE;_TAE= _TAC.f0;_TAD= _TAC.f1;{union Cyc_CfFlowInfo_FlowInfo f=_TAE;void*r=_TAD;_T6F= 
# 1824
Cyc_NewControlFlow_anal_derefL(env,inflow,e1,f,r,passthrough_consumes,0,path);return _T6F;}}}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_TAC=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_TA7;_TAB= _TAC->f1;_TA8= _TAC->f2;}{struct Cyc_Absyn_Exp*e1=_TAB;struct Cyc_Absyn_Exp*e2=_TA8;_T70= env;_T71= inflow;{void*_TAC[2];_T73= e1;_TAC[0]= (void*)_T73;_T74= e2;_TAC[1]= (void*)_T74;_T75= _tag_fat(_TAC,sizeof(void*),2);_T72= Cyc_List_list(_T75);}{
# 1826
struct _tuple23 _TAC=Cyc_NewControlFlow_anal_Rexps(_T70,_T71,_T72,0,1);struct Cyc_List_List*_TAD;union Cyc_CfFlowInfo_FlowInfo _TAE;_TAE= _TAC.f0;_TAD= _TAC.f1;{union Cyc_CfFlowInfo_FlowInfo f=_TAE;struct Cyc_List_List*rvals=_TAD;
union Cyc_CfFlowInfo_FlowInfo f2=f;{struct Cyc_Dict_Dict _TAF;_T76= f;_T77= _T76.ReachableFL;_T78= _T77.tag;if(_T78!=2)goto _TL1CE;_T79= f;_T7A= _T79.ReachableFL;_TAF= _T7A.val;{struct Cyc_Dict_Dict d2=_TAF;_T7B= fenv;_T7C= d2;_T7D= 
# 1830
_check_null(rvals);_T7E= _T7D->tl;_T7F= _check_null(_T7E);_T80= _T7F->hd;_T81= Cyc_CfFlowInfo_initlevel(_T7B,_T7C,_T80);_T82= (int)_T81;if(_T82!=0)goto _TL1D0;_T83= e2;_T84= _T83->loc;_T85= 
_tag_fat("expression may not be initialized",sizeof(char),34U);_T86= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T84,_T85,_T86);goto _TL1D1;_TL1D0: _TL1D1:
 f2= Cyc_CfFlowInfo_ReachableFL(d2);goto _LL53;}_TL1CE: goto _LL53;_LL53:;}_T87= env;_T88= inflow;_T89= e1;_T8A= f;_T8B= 
# 1838
_check_null(rvals);_T8C= _T8B->hd;_T8D= passthrough_consumes;_T8E= path;{struct _tuple18 _TAF=Cyc_NewControlFlow_anal_derefL(_T87,_T88,_T89,_T8A,_T8C,_T8D,0,_T8E);union Cyc_CfFlowInfo_AbsLVal _TB0;union Cyc_CfFlowInfo_FlowInfo _TB1;_TB1= _TAF.f0;_TB0= _TAF.f1;{union Cyc_CfFlowInfo_FlowInfo f3=_TB1;union Cyc_CfFlowInfo_AbsLVal r=_TB0;_T8F= f3;_T90= _T8F.BottomFL;_T91= _T90.tag;if(_T91!=1)goto _TL1D2;{struct _tuple18 _TB2;
# 1841
_TB2.f0= f3;_TB2.f1= r;_T92= _TB2;}return _T92;_TL1D2:{struct _tuple18 _TB2;
# 1843
_TB2.f0= f2;_TB2.f1= r;_T93= _TB2;}return _T93;;}}}}}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_TAC=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_TA7;_TAB= _TAC->f1;_TA9= _TAC->f2;}{struct Cyc_Absyn_Exp*e1=_TAB;struct _fat_ptr*fld=_TA9;_T94= e1;_T95= _T94->topt;{
# 1847
void*e1_type=_check_null(_T95);_T96= 
Cyc_Absyn_is_require_union_type(e1_type);if(!_T96)goto _TL1D4;_T97= e1;_T98= _T97->loc;_T99= e1_type;_T9A= fld;_T9B= inflow;
Cyc_NewControlFlow_check_union_requires(_T98,_T99,_T9A,_T9B);goto _TL1D5;_TL1D4: _TL1D5: _T9C= 
Cyc_Absyn_is_nontagged_nonrequire_union_type(e1_type);if(!_T9C)goto _TL1D6;{struct _tuple18 _TAC;
_TAC.f0= inflow;({__typeof__(Cyc_CfFlowInfo_UnknownL())_TAD=Cyc_CfFlowInfo_UnknownL();_TAC.f1= _TAD;});_T9D= _TAC;}return _T9D;_TL1D6: _T9E= env;_T9F= inflow;_TA0= expand_unique;_TA1= passthrough_consumes;_TA2= e1;{struct Cyc_List_List*_TAC=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct*_TAD=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct));_TAD->tag= 0;
# 1853
({__typeof__(Cyc_CfFlowInfo_get_field_index(e1_type,fld))_TAE=Cyc_CfFlowInfo_get_field_index(e1_type,fld);_TAD->f1= _TAE;});_TA4= (struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct*)_TAD;}_TAC->hd= (void*)_TA4;_TAC->tl= path;_TA3= (struct Cyc_List_List*)_TAC;}_TA5= 
# 1852
Cyc_NewControlFlow_anal_Lexp_rec(_T9E,_T9F,_TA0,_TA1,_TA2,_TA3);return _TA5;}}default: _LL1C:{struct _tuple18 _TAC;
# 1856
({__typeof__(Cyc_CfFlowInfo_BottomFL())_TAD=Cyc_CfFlowInfo_BottomFL();_TAC.f0= _TAD;});({__typeof__(Cyc_CfFlowInfo_UnknownL())_TAD=Cyc_CfFlowInfo_UnknownL();_TAC.f1= _TAD;});_TA6= _TAC;}return _TA6;};}}}
# 1860
static struct _tuple18 Cyc_NewControlFlow_anal_Lexp(struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo inflow,long expand_unique,long passthrough_consumes,struct Cyc_Absyn_Exp*e){struct _tuple18 _T0;
# 1862
struct _tuple18 _T1=Cyc_NewControlFlow_anal_Lexp_rec(env,inflow,expand_unique,passthrough_consumes,e,0);union Cyc_CfFlowInfo_AbsLVal _T2;union Cyc_CfFlowInfo_FlowInfo _T3;_T3= _T1.f0;_T2= _T1.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T3;union Cyc_CfFlowInfo_AbsLVal r=_T2;{struct _tuple18 _T4;
_T4.f0= f;_T4.f1= r;_T0= _T4;}return _T0;}}
# 1869
static union Cyc_CfFlowInfo_FlowInfo Cyc_NewControlFlow_expand_unique_places(struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo inflow,struct Cyc_List_List*es){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Exp*_T2;long _T3;struct Cyc_NewControlFlow_AnalEnv*_T4;struct Cyc_List_List*_T5;struct Cyc_List_List*_T6;void*_T7;struct Cyc_Absyn_Exp*_T8;void*_T9;void*_TA;long _TB;struct Cyc_NewControlFlow_AnalEnv*_TC;union Cyc_CfFlowInfo_FlowInfo _TD;struct Cyc_List_List*_TE;void*_TF;struct Cyc_Absyn_Exp*_T10;struct Cyc_List_List*_T11;union Cyc_CfFlowInfo_FlowInfo _T12;{
# 1871
struct Cyc_List_List*x=es;_TL1DB: if(x!=0)goto _TL1D9;else{goto _TL1DA;}
# 1874
_TL1D9: _T0= x;_T1= _T0->hd;_T2= (struct Cyc_Absyn_Exp*)_T1;_T3= Cyc_NewControlFlow_is_local_var_rooted_path(_T2,1);if(!_T3)goto _TL1DC;_T4= env;_T5= _T4->aquals_bounds;_T6= x;_T7= _T6->hd;_T8= (struct Cyc_Absyn_Exp*)_T7;_T9= _T8->topt;_TA= 
_check_null(_T9);_TB= Cyc_Tcutil_is_noalias_pointer_or_aggr(_T5,_TA);
# 1874
if(!_TB)goto _TL1DC;_TC= env;_TD= inflow;_TE= x;_TF= _TE->hd;_T10= (struct Cyc_Absyn_Exp*)_TF;{
# 1877
struct _tuple18 _T13=Cyc_NewControlFlow_anal_Lexp(_TC,_TD,1,0,_T10);union Cyc_CfFlowInfo_FlowInfo _T14;_T14= _T13.f0;{union Cyc_CfFlowInfo_FlowInfo f=_T14;
inflow= f;}}goto _TL1DD;_TL1DC: _TL1DD: _T11= x;
# 1871
x= _T11->tl;goto _TL1DB;_TL1DA:;}_T12= inflow;
# 1882
return _T12;}
# 1888
static struct _tuple19 Cyc_NewControlFlow_anal_primop_test(struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo inflow,enum Cyc_Absyn_Primop p,struct Cyc_List_List*es){struct Cyc_NewControlFlow_AnalEnv*_T0;struct Cyc_NewControlFlow_AnalEnv*_T1;union Cyc_CfFlowInfo_FlowInfo _T2;struct Cyc_List_List*_T3;void*_T4;struct Cyc_Absyn_Exp*_T5;struct Cyc_NewControlFlow_AnalEnv*_T6;union Cyc_CfFlowInfo_FlowInfo _T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;struct Cyc_List_List*_TA;void*_TB;struct Cyc_Absyn_Exp*_TC;union Cyc_CfFlowInfo_FlowInfo _TD;struct _union_FlowInfo_BottomFL _TE;unsigned _TF;struct _tuple19 _T10;union Cyc_CfFlowInfo_FlowInfo _T11;struct _union_FlowInfo_ReachableFL _T12;struct Cyc_List_List*_T13;void*_T14;struct Cyc_List_List*_T15;struct Cyc_List_List*_T16;void*_T17;struct Cyc_NewControlFlow_AnalEnv*_T18;struct Cyc_CfFlowInfo_FlowEnv*_T19;struct Cyc_Dict_Dict _T1A;void*_T1B;enum Cyc_CfFlowInfo_InitLevel _T1C;int _T1D;long _T1E;struct Cyc_List_List*_T1F;void*_T20;struct Cyc_Absyn_Exp*_T21;unsigned _T22;struct _fat_ptr _T23;struct _fat_ptr _T24;struct Cyc_NewControlFlow_AnalEnv*_T25;struct Cyc_CfFlowInfo_FlowEnv*_T26;struct Cyc_Dict_Dict _T27;void*_T28;enum Cyc_CfFlowInfo_InitLevel _T29;int _T2A;long _T2B;struct Cyc_List_List*_T2C;struct Cyc_List_List*_T2D;void*_T2E;struct Cyc_Absyn_Exp*_T2F;unsigned _T30;struct _fat_ptr _T31;struct _fat_ptr _T32;enum Cyc_Absyn_Primop _T33;int _T34;enum Cyc_Absyn_Primop _T35;int _T36;struct _tuple0 _T37;void*_T38;int*_T39;unsigned _T3A;void*_T3B;int*_T3C;int _T3D;void*_T3E;enum Cyc_Absyn_Primop _T3F;int _T40;struct _fat_ptr _T41;struct _fat_ptr _T42;void*_T43;int*_T44;unsigned _T45;void*_T46;enum Cyc_Absyn_Primop _T47;int _T48;struct _fat_ptr _T49;struct _fat_ptr _T4A;enum Cyc_Absyn_Primop _T4B;int _T4C;void*_T4D;int*_T4E;int _T4F;void*_T50;int*_T51;int _T52;enum Cyc_Absyn_Primop _T53;int _T54;struct _tuple19 _T55;_T0= env;{
# 1890
struct Cyc_CfFlowInfo_FlowEnv*fenv=_T0->fenv;_T1= env;_T2= inflow;_T3= 
# 1894
_check_null(es);_T4= _T3->hd;_T5= (struct Cyc_Absyn_Exp*)_T4;{struct _tuple14 _T56=Cyc_NewControlFlow_anal_Rexp(_T1,0,_T2,_T5,0);void*_T57;union Cyc_CfFlowInfo_FlowInfo _T58;_T58= _T56.f0;_T57= _T56.f1;{union Cyc_CfFlowInfo_FlowInfo f1=_T58;void*r1=_T57;_T6= env;_T7= f1;_T8= es;_T9= _T8->tl;_TA= 
_check_null(_T9);_TB= _TA->hd;_TC= (struct Cyc_Absyn_Exp*)_TB;{struct _tuple14 _T59=Cyc_NewControlFlow_anal_Rexp(_T6,0,_T7,_TC,0);void*_T5A;union Cyc_CfFlowInfo_FlowInfo _T5B;_T5B= _T59.f0;_T5A= _T59.f1;{union Cyc_CfFlowInfo_FlowInfo f2=_T5B;void*r2=_T5A;
union Cyc_CfFlowInfo_FlowInfo f=f2;struct Cyc_Dict_Dict _T5C;_TD= f;_TE= _TD.BottomFL;_TF= _TE.tag;if(_TF!=1)goto _TL1DE;{struct _tuple19 _T5D;
# 1901
_T5D.f0= f;_T5D.f1= f;_T10= _T5D;}return _T10;_TL1DE: _T11= f;_T12= _T11.ReachableFL;_T5C= _T12.val;{struct Cyc_Dict_Dict d=_T5C;_T13= es;_T14= _T13->hd;{
# 1903
struct Cyc_Absyn_Exp*e1=(struct Cyc_Absyn_Exp*)_T14;_T15= es;_T16= _T15->tl;_T17= _T16->hd;{
struct Cyc_Absyn_Exp*e2=(struct Cyc_Absyn_Exp*)_T17;_T18= env;_T19= _T18->fenv;_T1A= d;_T1B= r1;_T1C= 
Cyc_CfFlowInfo_initlevel(_T19,_T1A,_T1B);_T1D= (int)_T1C;if(_T1D!=0)goto _TL1E0;_T1E= Cyc_CfFlowInfo_is_init_pointer(r1);if(_T1E)goto _TL1E0;else{goto _TL1E2;}
_TL1E2: _T1F= es;_T20= _T1F->hd;_T21= (struct Cyc_Absyn_Exp*)_T20;_T22= _T21->loc;_T23= _tag_fat("expression may not be initialized",sizeof(char),34U);_T24= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T22,_T23,_T24);goto _TL1E1;_TL1E0: _TL1E1: _T25= env;_T26= _T25->fenv;_T27= d;_T28= r2;_T29= 
Cyc_CfFlowInfo_initlevel(_T26,_T27,_T28);_T2A= (int)_T29;if(_T2A!=0)goto _TL1E3;_T2B= Cyc_CfFlowInfo_is_init_pointer(r1);if(_T2B)goto _TL1E3;else{goto _TL1E5;}
_TL1E5: _T2C= es;_T2D= _T2C->tl;_T2E= _T2D->hd;_T2F= (struct Cyc_Absyn_Exp*)_T2E;_T30= _T2F->loc;_T31= _tag_fat("expression may not be initialized",sizeof(char),34U);_T32= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T30,_T31,_T32);goto _TL1E4;_TL1E3: _TL1E4: {
# 1910
union Cyc_CfFlowInfo_FlowInfo ft=f;
union Cyc_CfFlowInfo_FlowInfo ff=f;_T33= p;_T34= (int)_T33;
# 1915
if(_T34==5)goto _TL1E8;else{goto _TL1E9;}_TL1E9: _T35= p;_T36= (int)_T35;if(_T36==6)goto _TL1E8;else{goto _TL1E6;}
_TL1E8:{struct _tuple13 _T5D=Cyc_CfFlowInfo_unname_rval(r1);struct Cyc_List_List*_T5E;void*_T5F;_T5F= _T5D.f0;_T5E= _T5D.f1;{void*r1=_T5F;struct Cyc_List_List*r1n=_T5E;
struct _tuple13 _T60=Cyc_CfFlowInfo_unname_rval(r2);struct Cyc_List_List*_T61;void*_T62;_T62= _T60.f0;_T61= _T60.f1;{void*r2=_T62;struct Cyc_List_List*r2n=_T61;{struct _tuple0 _T63;
_T63.f0= r1;_T63.f1= r2;_T37= _T63;}{struct _tuple0 _T63=_T37;enum Cyc_CfFlowInfo_InitLevel _T64;_T38= _T63.f0;_T39= (int*)_T38;_T3A= *_T39;switch(_T3A){case 2: _T3B= _T63.f1;_T3C= (int*)_T3B;_T3D= *_T3C;if(_T3D!=0)goto _TL1EB;_T3E= _T63.f0;{struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*_T65=(struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*)_T3E;_T64= _T65->f1;}{enum Cyc_CfFlowInfo_InitLevel il=_T64;
# 1920
struct _tuple19 _T65=Cyc_NewControlFlow_splitzero(env,inflow,f,e1,il,r1n);union Cyc_CfFlowInfo_FlowInfo _T66;union Cyc_CfFlowInfo_FlowInfo _T67;_T67= _T65.f0;_T66= _T65.f1;{union Cyc_CfFlowInfo_FlowInfo f1=_T67;union Cyc_CfFlowInfo_FlowInfo f2=_T66;_T3F= p;_T40= (int)_T3F;switch(_T40){case Cyc_Absyn_Eq:
# 1923
 ft= f2;
ff= f1;goto _LL25;case Cyc_Absyn_Neq:
# 1927
 ft= f1;
ff= f2;goto _LL25;default: _T41= 
# 1931
_tag_fat("anal_test, zero-split",sizeof(char),22U);_T42= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T41,_T42);}_LL25: goto _LL11;}}_TL1EB: goto _LL20;case 0: _T43= _T63.f1;_T44= (int*)_T43;_T45= *_T44;switch(_T45){case 2: _T46= _T63.f1;{struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*_T65=(struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*)_T46;_T64= _T65->f1;}{enum Cyc_CfFlowInfo_InitLevel il=_T64;
# 1935
struct _tuple19 _T65=Cyc_NewControlFlow_splitzero(env,f2,f,e2,il,r2n);union Cyc_CfFlowInfo_FlowInfo _T66;union Cyc_CfFlowInfo_FlowInfo _T67;_T67= _T65.f0;_T66= _T65.f1;{union Cyc_CfFlowInfo_FlowInfo f1=_T67;union Cyc_CfFlowInfo_FlowInfo f2=_T66;_T47= p;_T48= (int)_T47;switch(_T48){case Cyc_Absyn_Eq:
# 1938
 ft= f2;
ff= f1;goto _LL2F;case Cyc_Absyn_Neq:
# 1942
 ft= f1;
ff= f2;goto _LL2F;default: _T49= 
# 1946
_tag_fat("anal_test, zero-split",sizeof(char),22U);_T4A= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T49,_T4A);}_LL2F: goto _LL11;}}case 0: _T4B= p;_T4C= (int)_T4B;
# 1950
if(_T4C!=5)goto _TL1F0;
ff= Cyc_CfFlowInfo_BottomFL();goto _TL1F1;
# 1953
_TL1F0: ft= Cyc_CfFlowInfo_BottomFL();_TL1F1: goto _LL11;case 1: goto _LL1B;case 4: _LL1B: goto _LL1D;default: goto _LL20;};case 1: _T4D= _T63.f1;_T4E= (int*)_T4D;_T4F= *_T4E;if(_T4F!=0)goto _TL1F2;_LL1D: goto _LL1F;_TL1F2: goto _LL20;case 4: _T50= _T63.f1;_T51= (int*)_T50;_T52= *_T51;if(_T52!=0)goto _TL1F4;_LL1F: _T53= p;_T54= (int)_T53;
# 1962
if(_T54!=6)goto _TL1F6;
ff= Cyc_CfFlowInfo_BottomFL();goto _TL1F7;
# 1965
_TL1F6: ft= Cyc_CfFlowInfo_BottomFL();_TL1F7: goto _LL11;_TL1F4: goto _LL20;default: _LL20: goto _LL11;}_LL11:;}}}}goto _TL1E7;_TL1E6: _TL1E7:{struct _tuple19 _T5D;
# 1972
_T5D.f0= ft;_T5D.f1= ff;_T55= _T5D;}return _T55;}}}};}}}}}}
# 1978
static struct _tuple19 Cyc_NewControlFlow_anal_test(struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo inflow,struct Cyc_Absyn_Exp*e){struct Cyc_NewControlFlow_AnalEnv*_T0;struct Cyc_Absyn_Exp*_T1;int*_T2;unsigned _T3;struct _tuple19 _T4;struct _tuple19 _T5;struct _tuple19 _T6;struct _tuple19 _T7;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T8;enum Cyc_Absyn_Primop _T9;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_TA;struct Cyc_List_List*_TB;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_TC;struct Cyc_List_List*_TD;struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;struct Cyc_List_List*_T10;void*_T11;struct _tuple19 _T12;struct _tuple19 _T13;union Cyc_CfFlowInfo_FlowInfo _T14;struct _union_FlowInfo_BottomFL _T15;unsigned _T16;struct _tuple19 _T17;union Cyc_CfFlowInfo_FlowInfo _T18;struct _union_FlowInfo_ReachableFL _T19;void*_T1A;int*_T1B;unsigned _T1C;void*_T1D;void*_T1E;struct _fat_ptr _T1F;struct _fat_ptr _T20;struct _tuple19 _T21;struct _tuple19 _T22;void*_T23;struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*_T24;enum Cyc_CfFlowInfo_InitLevel _T25;void*_T26;struct _tuple19 _T27;void*_T28;struct Cyc_CfFlowInfo_Esc_CfFlowInfo_AbsRVal_struct*_T29;enum Cyc_CfFlowInfo_InitLevel _T2A;struct _tuple19 _T2B;struct Cyc_Absyn_Exp*_T2C;unsigned _T2D;struct _fat_ptr _T2E;struct _fat_ptr _T2F;struct _tuple19 _T30;struct _fat_ptr _T31;struct _fat_ptr _T32;_T0= env;{
struct Cyc_CfFlowInfo_FlowEnv*fenv=_T0->fenv;_T1= e;{
# 1981
void*_T33=_T1->r;struct Cyc_List_List*_T34;enum Cyc_Absyn_Primop _T35;struct Cyc_Absyn_Exp*_T36;struct Cyc_Absyn_Exp*_T37;struct Cyc_Absyn_Exp*_T38;_T2= (int*)_T33;_T3= *_T2;switch(_T3){case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T39=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T33;_T38= _T39->f1;_T37= _T39->f2;_T36= _T39->f3;}{struct Cyc_Absyn_Exp*e1=_T38;struct Cyc_Absyn_Exp*e2=_T37;struct Cyc_Absyn_Exp*e3=_T36;
# 1983
struct _tuple19 _T39=Cyc_NewControlFlow_anal_test(env,inflow,e1);union Cyc_CfFlowInfo_FlowInfo _T3A;union Cyc_CfFlowInfo_FlowInfo _T3B;_T3B= _T39.f0;_T3A= _T39.f1;{union Cyc_CfFlowInfo_FlowInfo f1t=_T3B;union Cyc_CfFlowInfo_FlowInfo f1f=_T3A;
struct _tuple19 _T3C=Cyc_NewControlFlow_anal_test(env,f1t,e2);union Cyc_CfFlowInfo_FlowInfo _T3D;union Cyc_CfFlowInfo_FlowInfo _T3E;_T3E= _T3C.f0;_T3D= _T3C.f1;{union Cyc_CfFlowInfo_FlowInfo f2t=_T3E;union Cyc_CfFlowInfo_FlowInfo f2f=_T3D;
struct _tuple19 _T3F=Cyc_NewControlFlow_anal_test(env,f1f,e3);union Cyc_CfFlowInfo_FlowInfo _T40;union Cyc_CfFlowInfo_FlowInfo _T41;_T41= _T3F.f0;_T40= _T3F.f1;{union Cyc_CfFlowInfo_FlowInfo f3t=_T41;union Cyc_CfFlowInfo_FlowInfo f3f=_T40;{struct _tuple19 _T42;
({__typeof__(Cyc_CfFlowInfo_join_flow(fenv,f2t,f3t))_T43=Cyc_CfFlowInfo_join_flow(fenv,f2t,f3t);_T42.f0= _T43;});({__typeof__(Cyc_CfFlowInfo_join_flow(fenv,f2f,f3f))_T43=Cyc_CfFlowInfo_join_flow(fenv,f2f,f3f);_T42.f1= _T43;});_T4= _T42;}return _T4;}}}}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T39=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T33;_T38= _T39->f1;_T37= _T39->f2;}{struct Cyc_Absyn_Exp*e1=_T38;struct Cyc_Absyn_Exp*e2=_T37;
# 1988
struct _tuple19 _T39=Cyc_NewControlFlow_anal_test(env,inflow,e1);union Cyc_CfFlowInfo_FlowInfo _T3A;union Cyc_CfFlowInfo_FlowInfo _T3B;_T3B= _T39.f0;_T3A= _T39.f1;{union Cyc_CfFlowInfo_FlowInfo f1t=_T3B;union Cyc_CfFlowInfo_FlowInfo f1f=_T3A;
struct _tuple19 _T3C=Cyc_NewControlFlow_anal_test(env,f1t,e2);union Cyc_CfFlowInfo_FlowInfo _T3D;union Cyc_CfFlowInfo_FlowInfo _T3E;_T3E= _T3C.f0;_T3D= _T3C.f1;{union Cyc_CfFlowInfo_FlowInfo f2t=_T3E;union Cyc_CfFlowInfo_FlowInfo f2f=_T3D;{struct _tuple19 _T3F;
_T3F.f0= f2t;({__typeof__(Cyc_CfFlowInfo_join_flow(fenv,f1f,f2f))_T40=Cyc_CfFlowInfo_join_flow(fenv,f1f,f2f);_T3F.f1= _T40;});_T5= _T3F;}return _T5;}}}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T39=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T33;_T38= _T39->f1;_T37= _T39->f2;}{struct Cyc_Absyn_Exp*e1=_T38;struct Cyc_Absyn_Exp*e2=_T37;
# 1992
struct _tuple19 _T39=Cyc_NewControlFlow_anal_test(env,inflow,e1);union Cyc_CfFlowInfo_FlowInfo _T3A;union Cyc_CfFlowInfo_FlowInfo _T3B;_T3B= _T39.f0;_T3A= _T39.f1;{union Cyc_CfFlowInfo_FlowInfo f1t=_T3B;union Cyc_CfFlowInfo_FlowInfo f1f=_T3A;
struct _tuple19 _T3C=Cyc_NewControlFlow_anal_test(env,f1f,e2);union Cyc_CfFlowInfo_FlowInfo _T3D;union Cyc_CfFlowInfo_FlowInfo _T3E;_T3E= _T3C.f0;_T3D= _T3C.f1;{union Cyc_CfFlowInfo_FlowInfo f2t=_T3E;union Cyc_CfFlowInfo_FlowInfo f2f=_T3D;{struct _tuple19 _T3F;
({__typeof__(Cyc_CfFlowInfo_join_flow(fenv,f1t,f2t))_T40=Cyc_CfFlowInfo_join_flow(fenv,f1t,f2t);_T3F.f0= _T40;});_T3F.f1= f2f;_T6= _T3F;}return _T6;}}}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T39=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T33;_T38= _T39->f1;_T37= _T39->f2;}{struct Cyc_Absyn_Exp*e1=_T38;struct Cyc_Absyn_Exp*e2=_T37;
# 1996
struct _tuple14 _T39=Cyc_NewControlFlow_anal_Rexp(env,0,inflow,e1,0);void*_T3A;union Cyc_CfFlowInfo_FlowInfo _T3B;_T3B= _T39.f0;_T3A= _T39.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T3B;void*r=_T3A;_T7= 
Cyc_NewControlFlow_anal_test(env,f,e2);return _T7;}}case 3: _T8= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T33;_T9= _T8->f1;if(_T9!=Cyc_Absyn_Not)goto _TL1F9;_TA= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T33;_TB= _TA->f2;if(_TB==0)goto _TL1FB;_TC= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T33;_TD= _TC->f2;_TE= (struct Cyc_List_List*)_TD;_TF= _TE->tl;if(_TF!=0)goto _TL1FD;{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T39=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T33;_T10= _T39->f2;{struct Cyc_List_List _T3A=*_T10;_T11= _T3A.hd;_T38= (struct Cyc_Absyn_Exp*)_T11;}}{struct Cyc_Absyn_Exp*e1=_T38;
# 1999
struct _tuple19 _T39=Cyc_NewControlFlow_anal_test(env,inflow,e1);union Cyc_CfFlowInfo_FlowInfo _T3A;union Cyc_CfFlowInfo_FlowInfo _T3B;_T3B= _T39.f0;_T3A= _T39.f1;{union Cyc_CfFlowInfo_FlowInfo f1=_T3B;union Cyc_CfFlowInfo_FlowInfo f2=_T3A;{struct _tuple19 _T3C;
_T3C.f0= f2;_T3C.f1= f1;_T12= _T3C;}return _T12;}}_TL1FD: goto _LLB;_TL1FB: goto _LLB;_TL1F9: _LLB:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T39=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T33;_T35= _T39->f1;_T34= _T39->f2;}{enum Cyc_Absyn_Primop p=_T35;struct Cyc_List_List*es=_T34;_T13= 
# 2002
Cyc_NewControlFlow_anal_primop_test(env,inflow,p,es);return _T13;}default:  {
# 2006
struct _tuple14 _T39=Cyc_NewControlFlow_anal_Rexp(env,0,inflow,e,0);void*_T3A;union Cyc_CfFlowInfo_FlowInfo _T3B;_T3B= _T39.f0;_T3A= _T39.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T3B;void*r=_T3A;struct Cyc_Dict_Dict _T3C;_T14= f;_T15= _T14.BottomFL;_T16= _T15.tag;if(_T16!=1)goto _TL1FF;{struct _tuple19 _T3D;
# 2009
_T3D.f0= f;_T3D.f1= f;_T17= _T3D;}return _T17;_TL1FF: _T18= f;_T19= _T18.ReachableFL;_T3C= _T19.val;{struct Cyc_Dict_Dict d=_T3C;
# 2011
struct _tuple13 _T3D=Cyc_CfFlowInfo_unname_rval(r);struct Cyc_List_List*_T3E;void*_T3F;_T3F= _T3D.f0;_T3E= _T3D.f1;{void*r=_T3F;struct Cyc_List_List*names=_T3E;enum Cyc_CfFlowInfo_InitLevel _T40;void*_T41;struct Cyc_Absyn_Vardecl*_T42;_T1A= r;_T1B= (int*)_T1A;_T1C= *_T1B;switch(_T1C){case 8: _T1D= r;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T43=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T1D;_T42= _T43->f1;_T1E= _T43->f2;_T41= (void*)_T1E;}{struct Cyc_Absyn_Vardecl*n=_T42;void*r2=_T41;_T1F= 
# 2014
_tag_fat("anal_test: bad namedlocation",sizeof(char),29U);_T20= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T1F,_T20);}case 0:{struct _tuple19 _T43;
# 2016
({__typeof__(Cyc_CfFlowInfo_BottomFL())_T44=Cyc_CfFlowInfo_BottomFL();_T43.f0= _T44;});_T43.f1= f;_T21= _T43;}return _T21;case 1: goto _LL3D;case 5: _LL3D: goto _LL3F;case 4: _LL3F:{struct _tuple19 _T43;
# 2020
_T43.f0= f;({__typeof__(Cyc_CfFlowInfo_BottomFL())_T44=Cyc_CfFlowInfo_BottomFL();_T43.f1= _T44;});_T22= _T43;}return _T22;case 2: _T23= r;_T24= (struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*)_T23;_T25= _T24->f1;if(_T25!=Cyc_CfFlowInfo_NoneIL)goto _TL202;goto _LL43;_TL202: _T26= r;{struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*_T43=(struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*)_T26;_T40= _T43->f1;}{enum Cyc_CfFlowInfo_InitLevel il=_T40;_T27= 
# 2027
Cyc_NewControlFlow_splitzero(env,inflow,f,e,il,names);return _T27;}case 3: _T28= r;_T29= (struct Cyc_CfFlowInfo_Esc_CfFlowInfo_AbsRVal_struct*)_T28;_T2A= _T29->f1;if(_T2A!=Cyc_CfFlowInfo_NoneIL)goto _TL204;_LL43: goto _LL45;_TL204:{struct _tuple19 _T43;
# 2029
_T43.f0= f;_T43.f1= f;_T2B= _T43;}return _T2B;case 7: _LL45: _T2C= e;_T2D= _T2C->loc;_T2E= 
# 2024
_tag_fat("expression may not be initialized",sizeof(char),34U);_T2F= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T2D,_T2E,_T2F);{struct _tuple19 _T43;
({__typeof__(Cyc_CfFlowInfo_BottomFL())_T44=Cyc_CfFlowInfo_BottomFL();_T43.f0= _T44;});({__typeof__(Cyc_CfFlowInfo_BottomFL())_T44=Cyc_CfFlowInfo_BottomFL();_T43.f1= _T44;});_T30= _T43;}return _T30;default: _T31= 
# 2031
_tag_fat("anal_test",sizeof(char),10U);_T32= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T31,_T32);};}};}}};}}}struct _tuple27{unsigned f0;struct Cyc_NewControlFlow_AnalEnv*f1;struct Cyc_Dict_Dict f2;};
# 2037
static void Cyc_NewControlFlow_check_for_unused_unique(struct _tuple27*ckenv,void*root,void*rval){struct _tuple27*_T0;void*_T1;int*_T2;int _T3;void*_T4;struct Cyc_NewControlFlow_AnalEnv*_T5;struct Cyc_List_List*_T6;struct Cyc_Absyn_Vardecl*_T7;void*_T8;long _T9;void*_TA;int*_TB;unsigned _TC;void*_TD;struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*_TE;enum Cyc_CfFlowInfo_InitLevel _TF;struct Cyc_String_pa_PrintArg_struct _T10;struct Cyc_Absyn_Vardecl*_T11;struct _tuple2*_T12;unsigned _T13;struct _fat_ptr _T14;struct _fat_ptr _T15;struct Cyc_Dict_Dict _T16;struct Cyc_NewControlFlow_AnalEnv*_T17;unsigned _T18;_T0= ckenv;{struct _tuple27 _T19=*_T0;_T18= _T19.f0;_T17= _T19.f1;_T16= _T19.f2;}{unsigned loc=_T18;struct Cyc_NewControlFlow_AnalEnv*env=_T17;struct Cyc_Dict_Dict fd=_T16;struct Cyc_Absyn_Vardecl*_T19;_T1= root;_T2= (int*)_T1;_T3= *_T2;if(_T3!=0)goto _TL206;_T4= root;{struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T1A=(struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*)_T4;_T19= _T1A->f1;}{struct Cyc_Absyn_Vardecl*vd=_T19;_T5= env;_T6= _T5->aquals_bounds;_T7= vd;_T8= _T7->type;_T9= 
# 2042
Cyc_Tcutil_is_noalias_pointer_or_aggr(_T6,_T8);if(!_T9)goto _TL208;{
struct _tuple13 _T1A=Cyc_CfFlowInfo_unname_rval(rval);void*_T1B;_T1B= _T1A.f0;{void*rval=_T1B;_TA= rval;_TB= (int*)_TA;_TC= *_TB;switch(_TC){case 7: goto _LLF;case 0: _LLF: goto _LL11;case 2: _TD= rval;_TE= (struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*)_TD;_TF= _TE->f1;if(_TF!=Cyc_CfFlowInfo_NoneIL)goto _TL20B;_LL11: goto _LLB;_TL20B: goto _LL12;default: _LL12:{struct Cyc_String_pa_PrintArg_struct _T1C;_T1C.tag= 0;_T11= vd;_T12= _T11->name;
# 2051
({__typeof__(Cyc_Absynpp_qvar2string(_T12))_T1D=Cyc_Absynpp_qvar2string(_T12);_T1C.f1= _T1D;});_T10= _T1C;}{struct Cyc_String_pa_PrintArg_struct _T1C=_T10;void*_T1D[1];_T1D[0]= & _T1C;_T13= loc;_T14= 
# 2050
_tag_fat("unique pointers reachable from %s may become unreachable",sizeof(char),57U);_T15= _tag_fat(_T1D,sizeof(void*),1);Cyc_Warn_warn(_T13,_T14,_T15);}goto _LLB;}_LLB:;}}goto _TL209;_TL208: _TL209: goto _LL3;}_TL206: goto _LL3;_LL3:;}}static void Cyc_NewControlFlow_check_for_unused_unique(struct _tuple27*,void*,void*);static void Cyc_NewControlFlow_check_for_unused_unique__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){Cyc_NewControlFlow_check_for_unused_unique((struct _tuple27*)a0,a1,a2);}static const struct _CycFn Cyc_NewControlFlow_check_for_unused_unique__fn={(void(*)(void))Cyc_NewControlFlow_check_for_unused_unique__entry,(void(*)(void))Cyc_NewControlFlow_check_for_unused_unique};
# 2061
static void Cyc_NewControlFlow_check_init_params(unsigned loc,struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo flow){union Cyc_CfFlowInfo_FlowInfo _T0;struct _union_FlowInfo_BottomFL _T1;unsigned _T2;union Cyc_CfFlowInfo_FlowInfo _T3;struct _union_FlowInfo_ReachableFL _T4;struct Cyc_NewControlFlow_AnalEnv*_T5;struct Cyc_NewControlFlow_AnalEnv*_T6;struct Cyc_CfFlowInfo_FlowEnv*_T7;struct Cyc_Dict_Dict _T8;struct Cyc_Dict_Dict _T9;struct Cyc_List_List*_TA;void*_TB;struct Cyc_CfFlowInfo_Place*_TC;void*_TD;enum Cyc_CfFlowInfo_InitLevel _TE;int _TF;unsigned _T10;struct _fat_ptr _T11;struct _fat_ptr _T12;struct Cyc_List_List*_T13;long _T14;struct _tuple27 _T15;const struct _CycFn*_T16;struct _tuple27*_T17;struct _tuple27*_T18;void*_T19;struct Cyc_Dict_Dict _T1A;struct Cyc_Dict_Dict _T1B;_T0= flow;_T1= _T0.BottomFL;_T2= _T1.tag;if(_T2!=1)goto _TL20D;goto _LL0;_TL20D: _T3= flow;_T4= _T3.ReachableFL;_T1B= _T4.val;{struct Cyc_Dict_Dict d=_T1B;_T5= env;{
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
static struct _tuple1 Cyc_NewControlFlow_get_unconsume_pat_vars(struct Cyc_NewControlFlow_AnalEnv*env,struct Cyc_List_List*vds){struct Cyc_List_List*_T0;void*_T1;struct Cyc_NewControlFlow_AnalEnv*_T2;struct Cyc_List_List*_T3;struct Cyc_Absyn_Exp*_T4;void*_T5;void*_T6;long _T7;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T8;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T9;struct Cyc_Absyn_Vardecl**_TA;struct Cyc_CfFlowInfo_Place*_TB;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_TC;struct Cyc_CfFlowInfo_Place*_TD;struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;struct Cyc_List_List*_T10;struct _tuple1 _T11;
# 2085
struct Cyc_List_List*roots=0;
struct Cyc_List_List*es=0;{
# 2088
struct Cyc_List_List*x=vds;_TL21A: if(x!=0)goto _TL218;else{goto _TL219;}
_TL218: _T0= x;_T1= _T0->hd;{struct _tuple24*_T12=(struct _tuple24*)_T1;struct Cyc_Absyn_Exp*_T13;struct Cyc_Absyn_Vardecl**_T14;{struct _tuple24 _T15=*_T12;_T14= _T15.f0;_T13= _T15.f1;}{struct Cyc_Absyn_Vardecl**vopt=_T14;struct Cyc_Absyn_Exp*eopt=_T13;
if(vopt==0)goto _TL21B;if(eopt==0)goto _TL21B;_T2= env;_T3= _T2->aquals_bounds;_T4= eopt;_T5= _T4->topt;_T6= 
_check_null(_T5);_T7= Cyc_Tcutil_is_noalias_pointer(_T3,_T6,0);
# 2090
if(!_T7)goto _TL21B;{
# 2092
struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*root;root= _cycalloc(sizeof(struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct));_T8= root;_T8->tag= 0;_T9= root;_TA= vopt;_T9->f1= *_TA;{
struct Cyc_CfFlowInfo_Place*rp;rp= _cycalloc(sizeof(struct Cyc_CfFlowInfo_Place));_TB= rp;_TC= root;_TB->root= (void*)_TC;_TD= rp;_TD->path= 0;{struct Cyc_List_List*_T15=_cycalloc(sizeof(struct Cyc_List_List));
_T15->hd= rp;_T15->tl= roots;_TE= (struct Cyc_List_List*)_T15;}roots= _TE;{struct Cyc_List_List*_T15=_cycalloc(sizeof(struct Cyc_List_List));
_T15->hd= eopt;_T15->tl= es;_TF= (struct Cyc_List_List*)_T15;}es= _TF;}}goto _TL21C;_TL21B: _TL21C:;}}_T10= x;
# 2088
x= _T10->tl;goto _TL21A;_TL219:;}{struct _tuple1 _T12;
# 2098
_T12.f0= roots;_T12.f1= es;_T11= _T12;}return _T11;}struct _tuple28{long f0;void*f1;};
# 2104
static struct _tuple28 Cyc_NewControlFlow_noconsume_place_ok(struct Cyc_NewControlFlow_AnalEnv*env,struct Cyc_CfFlowInfo_Place*place,long do_unconsume,struct Cyc_Absyn_Vardecl*vd,union Cyc_CfFlowInfo_FlowInfo flow,unsigned loc){union Cyc_CfFlowInfo_FlowInfo _T0;struct _union_FlowInfo_BottomFL _T1;unsigned _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;union Cyc_CfFlowInfo_FlowInfo _T5;struct _union_FlowInfo_ReachableFL _T6;void*_T7;int*_T8;int _T9;void*_TA;void*_TB;struct Cyc_NewControlFlow_AnalEnv*_TC;struct Cyc_List_List*_TD;struct Cyc_Absyn_Vardecl*_TE;void*_TF;long _T10;struct Cyc_Absyn_Exp*_T11;int _T12;void*_T13;long*_T14;long _T15;long _T16;struct Cyc_String_pa_PrintArg_struct _T17;struct Cyc_Absyn_Vardecl*_T18;struct _tuple2*_T19;unsigned _T1A;struct _fat_ptr _T1B;struct _fat_ptr _T1C;struct Cyc_NewControlFlow_AnalEnv*_T1D;struct Cyc_CfFlowInfo_FlowEnv*_T1E;struct Cyc_Dict_Dict _T1F;void*_T20;enum Cyc_CfFlowInfo_InitLevel _T21;int _T22;long _T23;struct Cyc_String_pa_PrintArg_struct _T24;struct Cyc_Absyn_Vardecl*_T25;struct _tuple2*_T26;unsigned _T27;struct _fat_ptr _T28;struct _fat_ptr _T29;struct Cyc_NewControlFlow_AnalEnv*_T2A;struct Cyc_List_List*_T2B;struct Cyc_Absyn_Vardecl*_T2C;void*_T2D;long _T2E;long _T2F;struct Cyc_String_pa_PrintArg_struct _T30;struct Cyc_Absyn_Vardecl*_T31;struct _tuple2*_T32;unsigned _T33;struct _fat_ptr _T34;struct _fat_ptr _T35;struct _tuple28 _T36;struct Cyc_Dict_Dict _T37;_T0= flow;_T1= _T0.BottomFL;_T2= _T1.tag;if(_T2!=1)goto _TL21D;_T3= 
# 2108
_tag_fat("noconsume_place_ok: flow became Bottom!",sizeof(char),40U);_T4= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T3,_T4);goto _TL21E;_TL21D: _T5= flow;_T6= _T5.ReachableFL;_T37= _T6.val;{struct Cyc_Dict_Dict d=_T37;
# 2115
struct Cyc_Absyn_Exp*bogus_exp=Cyc_Absyn_uint_exp(1U,0U);
long bogus_bool=0;
int bogus_int=1;
void*curr_rval=Cyc_CfFlowInfo_lookup_place(d,place);
void*rval=curr_rval;
# 2127
long varok=0;{void*_T38;struct Cyc_Absyn_Vardecl*_T39;_T7= curr_rval;_T8= (int*)_T7;_T9= *_T8;if(_T9!=8)goto _TL21F;_TA= curr_rval;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T3A=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_TA;_T39= _T3A->f1;_TB= _T3A->f2;_T38= (void*)_TB;}{struct Cyc_Absyn_Vardecl*n=_T39;void*r=_T38;
# 2130
if(vd!=n)goto _TL221;
rval= r;_TC= env;_TD= _TC->aquals_bounds;_TE= vd;_TF= _TE->type;_T10= 
# 2133
Cyc_Tcutil_is_noalias_pointer_or_aggr(_TD,_TF);if(!_T10)goto _TL223;_T11= bogus_exp;_T12= bogus_int;_T13= rval;_T14= & bogus_bool;_T15= 
# 2135
Cyc_CfFlowInfo_is_unique_consumed(_T11,_T12,_T13,_T14);if(!_T15)goto _TL225;_T16= do_unconsume;
if(_T16)goto _TL227;else{goto _TL229;}
_TL229:{struct Cyc_String_pa_PrintArg_struct _T3A;_T3A.tag= 0;_T18= vd;_T19= _T18->name;
# 2140
({__typeof__(Cyc_Absynpp_qvar2string(_T19))_T3B=Cyc_Absynpp_qvar2string(_T19);_T3A.f1= _T3B;});_T17= _T3A;}{struct Cyc_String_pa_PrintArg_struct _T3A=_T17;void*_T3B[1];_T3B[0]= & _T3A;_T1A= loc;_T1B= 
# 2139
_tag_fat("function consumes parameter %s which is does not have the 'consume' attribute",sizeof(char),78U);_T1C= _tag_fat(_T3B,sizeof(void*),1);Cyc_CfFlowInfo_aerr(_T1A,_T1B,_T1C);}goto _TL228;_TL227: _TL228: goto _TL226;
# 2143
_TL225: _T1D= env;_T1E= _T1D->fenv;_T1F= d;_T20= rval;_T21= Cyc_CfFlowInfo_initlevel(_T1E,_T1F,_T20);_T22= (int)_T21;if(_T22==1)goto _TL22A;_T23= do_unconsume;if(_T23)goto _TL22A;else{goto _TL22C;}
_TL22C:{struct Cyc_String_pa_PrintArg_struct _T3A;_T3A.tag= 0;_T25= vd;_T26= _T25->name;
# 2147
({__typeof__(Cyc_Absynpp_qvar2string(_T26))_T3B=Cyc_Absynpp_qvar2string(_T26);_T3A.f1= _T3B;});_T24= _T3A;}{struct Cyc_String_pa_PrintArg_struct _T3A=_T24;void*_T3B[1];_T3B[0]= & _T3A;_T27= loc;_T28= 
# 2146
_tag_fat("function consumes value pointed to by parameter %s, which does not have the 'consume' attribute",sizeof(char),96U);_T29= _tag_fat(_T3B,sizeof(void*),1);Cyc_CfFlowInfo_aerr(_T27,_T28,_T29);}goto _TL22B;
# 2150
_TL22A: varok= 1;_TL22B: _TL226: goto _TL224;
# 2154
_TL223: varok= 1;_TL224: goto _TL222;
# 2158
_TL221: goto _LL9;_TL222: goto _LL5;}_TL21F: _LL9: _T2A= env;_T2B= _T2A->aquals_bounds;_T2C= vd;_T2D= _T2C->type;_T2E= 
# 2162
Cyc_Tcutil_is_noalias_pointer_or_aggr(_T2B,_T2D);if(_T2E)goto _TL22D;else{goto _TL22F;}
_TL22F: varok= 1;goto _TL22E;
_TL22D: _T2F= do_unconsume;if(_T2F)goto _TL230;else{goto _TL232;}
_TL232:{struct Cyc_String_pa_PrintArg_struct _T3A;_T3A.tag= 0;_T31= vd;_T32= _T31->name;
# 2168
({__typeof__(Cyc_Absynpp_qvar2string(_T32))_T3B=Cyc_Absynpp_qvar2string(_T32);_T3A.f1= _T3B;});_T30= _T3A;}{struct Cyc_String_pa_PrintArg_struct _T3A=_T30;void*_T3B[1];_T3B[0]= & _T3A;_T33= loc;_T34= 
# 2167
_tag_fat("function parameter %s without 'consume' attribute no longer set to its original value",sizeof(char),86U);_T35= _tag_fat(_T3B,sizeof(void*),1);Cyc_CfFlowInfo_aerr(_T33,_T34,_T35);}goto _TL231;_TL230: _TL231: _TL22E: goto _LL5;_LL5:;}{struct _tuple28 _T38;
# 2175
_T38.f0= varok;_T38.f1= rval;_T36= _T38;}return _T36;}_TL21E:;}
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
static union Cyc_CfFlowInfo_FlowInfo Cyc_NewControlFlow_unconsume_exp(struct Cyc_NewControlFlow_AnalEnv*env,struct Cyc_Absyn_Exp*unconsume_exp,struct Cyc_Absyn_Vardecl*vd,long varok,void*ropt,union Cyc_CfFlowInfo_FlowInfo flow,unsigned loc){union Cyc_CfFlowInfo_FlowInfo _T0;struct _union_FlowInfo_BottomFL _T1;unsigned _T2;union Cyc_CfFlowInfo_FlowInfo _T3;union Cyc_CfFlowInfo_FlowInfo _T4;struct _union_FlowInfo_ReachableFL _T5;union Cyc_CfFlowInfo_AbsLVal _T6;struct _union_AbsLVal_PlaceL _T7;unsigned _T8;union Cyc_CfFlowInfo_AbsLVal _T9;struct _union_AbsLVal_PlaceL _TA;void*_TB;int*_TC;int _TD;void*_TE;void*_TF;long _T10;struct Cyc_NewControlFlow_AnalEnv*_T11;struct Cyc_CfFlowInfo_FlowEnv*_T12;void*_T13;struct Cyc_NewControlFlow_AnalEnv*_T14;struct Cyc_CfFlowInfo_FlowEnv*_T15;struct _tuple14 _T16;struct _tuple14 _T17;union Cyc_CfFlowInfo_FlowInfo _T18;struct _union_FlowInfo_ReachableFL _T19;unsigned _T1A;union Cyc_CfFlowInfo_FlowInfo _T1B;struct _union_FlowInfo_ReachableFL _T1C;struct Cyc_NewControlFlow_AnalEnv*_T1D;struct Cyc_CfFlowInfo_FlowEnv*_T1E;unsigned _T1F;struct Cyc_Dict_Dict _T20;struct Cyc_CfFlowInfo_Place*_T21;void*_T22;struct Cyc_Dict_Dict _T23;struct _fat_ptr _T24;struct _fat_ptr _T25;struct Cyc_NewControlFlow_AnalEnv*_T26;struct Cyc_List_List*_T27;struct Cyc_Absyn_Vardecl*_T28;void*_T29;long _T2A;struct Cyc_String_pa_PrintArg_struct _T2B;unsigned _T2C;struct _fat_ptr _T2D;struct _fat_ptr _T2E;union Cyc_CfFlowInfo_FlowInfo _T2F;{struct Cyc_Dict_Dict _T30;_T0= flow;_T1= _T0.BottomFL;_T2= _T1.tag;if(_T2!=1)goto _TL237;_T3= flow;
# 2207
return _T3;_TL237: _T4= flow;_T5= _T4.ReachableFL;_T30= _T5.val;{struct Cyc_Dict_Dict d=_T30;
# 2213
struct _tuple18 _T31=Cyc_NewControlFlow_anal_Lexp(env,flow,0,1,unconsume_exp);union Cyc_CfFlowInfo_AbsLVal _T32;union Cyc_CfFlowInfo_FlowInfo _T33;_T33= _T31.f0;_T32= _T31.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T33;union Cyc_CfFlowInfo_AbsLVal lval=_T32;{struct Cyc_CfFlowInfo_Place*_T34;_T6= lval;_T7= _T6.PlaceL;_T8= _T7.tag;if(_T8!=1)goto _TL239;_T9= lval;_TA= _T9.PlaceL;_T34= _TA.val;{struct Cyc_CfFlowInfo_Place*p=_T34;
# 2220
void*old_rval=Cyc_CfFlowInfo_lookup_place(d,p);{void*_T35;struct Cyc_Absyn_Vardecl*_T36;_TB= old_rval;_TC= (int*)_TB;_TD= *_TC;if(_TD!=8)goto _TL23B;_TE= old_rval;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T37=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_TE;_T36= _T37->f1;_TF= _T37->f2;_T35= (void*)_TF;}{struct Cyc_Absyn_Vardecl*old_vd=_T36;void*r=_T35;
# 2226
void*new_rval;
if(old_vd!=vd)goto _TL23D;_T10= varok;
# 2230
if(!_T10)goto _TL23F;_T11= env;_T12= _T11->fenv;_T13= r;
# 2232
old_rval= Cyc_CfFlowInfo_make_unique_unconsumed(_T12,_T13);
# 2237
if(ropt==0)goto _TL241;_T14= env;_T15= _T14->fenv;{struct _tuple14 _T37;
# 2244
_T37.f0= f;_T37.f1= old_rval;_T16= _T37;}{struct _tuple14 _T37;_T37.f0= f;_T37.f1= ropt;_T17= _T37;}{
# 2243
struct _tuple14 _T37=
Cyc_CfFlowInfo_join_flow_and_rval(_T15,_T16,_T17);void*_T38;union Cyc_CfFlowInfo_FlowInfo _T39;_T39= _T37.f0;_T38= _T37.f1;{union Cyc_CfFlowInfo_FlowInfo f2=_T39;void*new_rval2=_T38;
f= f2;
new_rval= new_rval2;}}goto _TL242;
# 2251
_TL241: new_rval= old_rval;_TL242: goto _TL240;
# 2254
_TL23F: new_rval= r;_TL240:{struct Cyc_Dict_Dict _T37;_T18= f;_T19= _T18.ReachableFL;_T1A= _T19.tag;if(_T1A!=2)goto _TL243;_T1B= f;_T1C= _T1B.ReachableFL;_T37= _T1C.val;{struct Cyc_Dict_Dict d2=_T37;_T1D= env;_T1E= _T1D->fenv;_T1F= loc;_T20= d2;_T21= p;_T22= new_rval;_T23= 
# 2258
Cyc_CfFlowInfo_assign_place(_T1E,_T1F,_T20,_T21,_T22);flow= Cyc_CfFlowInfo_ReachableFL(_T23);goto _LL15;}_TL243: _T24= 
# 2264
_tag_fat("unconsume_params: joined flow became bot!",sizeof(char),42U);_T25= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T24,_T25);_LL15:;}goto _LLD;
# 2268
_TL23D: goto _LL11;goto _LLD;}_TL23B: _LL11:
# 2275
 if(ropt==0)goto _TL245;_T26= env;_T27= _T26->aquals_bounds;_T28= vd;_T29= _T28->type;_T2A= 
Cyc_Tcutil_is_noalias_pointer_or_aggr(_T27,_T29);
# 2275
if(_T2A)goto _TL245;else{goto _TL247;}
# 2277
_TL247:{struct Cyc_String_pa_PrintArg_struct _T37;_T37.tag= 0;({__typeof__(Cyc_Absynpp_exp2string(unconsume_exp))_T38=Cyc_Absynpp_exp2string(unconsume_exp);_T37.f1= _T38;});_T2B= _T37;}{struct Cyc_String_pa_PrintArg_struct _T37=_T2B;void*_T38[1];_T38[0]= & _T37;_T2C= loc;_T2D= _tag_fat("aliased expression %s was overwritten",sizeof(char),38U);_T2E= _tag_fat(_T38,sizeof(void*),1);Cyc_CfFlowInfo_aerr(_T2C,_T2D,_T2E);}goto _TL246;_TL245: _TL246: goto _LLD;_LLD:;}goto _LL8;}_TL239: goto _LL8;_LL8:;}goto _LL0;}}_LL0:;}_T2F= flow;
# 2312 "cyclone/library/compiler/new_control_flow.cyc"
return _T2F;}
# 2325
static union Cyc_CfFlowInfo_FlowInfo Cyc_NewControlFlow_unconsume_params(struct Cyc_NewControlFlow_AnalEnv*env,struct Cyc_List_List*consumed_vals,struct Cyc_List_List*unconsume_exps,long is_region_open,union Cyc_CfFlowInfo_FlowInfo flow,unsigned loc){union Cyc_CfFlowInfo_FlowInfo _T0;struct _union_FlowInfo_BottomFL _T1;unsigned _T2;union Cyc_CfFlowInfo_FlowInfo _T3;struct Cyc_List_List*_T4;void*_T5;struct Cyc_CfFlowInfo_Place*_T6;struct _tuple28 _T7;long _T8;struct _tuple28 _T9;struct Cyc_NewControlFlow_AnalEnv*_TA;struct Cyc_List_List*_TB;void*_TC;struct Cyc_CfFlowInfo_Place*_TD;int _TE;struct Cyc_Absyn_Vardecl*_TF;union Cyc_CfFlowInfo_FlowInfo _T10;unsigned _T11;int _T12;struct Cyc_NewControlFlow_AnalEnv*_T13;struct Cyc_List_List*_T14;void*_T15;struct Cyc_Absyn_Exp*_T16;struct Cyc_Absyn_Vardecl*_T17;long _T18;void*_T19;union Cyc_CfFlowInfo_FlowInfo _T1A;unsigned _T1B;struct Cyc_List_List*_T1C;struct Cyc_List_List*_T1D;union Cyc_CfFlowInfo_FlowInfo _T1E;_T0= flow;_T1= _T0.BottomFL;_T2= _T1.tag;if(_T2!=1)goto _TL248;_T3= flow;
# 2330
return _T3;_TL248: goto _LL0;_LL0: {
# 2334
int do_unconsume=unconsume_exps!=0;
struct Cyc_List_List*_T1F=Cyc_List_rev(consumed_vals);struct Cyc_List_List*consumed_vals=_T1F;
struct Cyc_List_List*_T20=Cyc_List_rev(unconsume_exps);struct Cyc_List_List*unconsume_exps=_T20;{
struct Cyc_List_List*params=consumed_vals;_TL24D: if(params!=0)goto _TL24B;else{goto _TL24C;}
# 2341
_TL24B: _T4= params;_T5= _T4->hd;_T6= (struct Cyc_CfFlowInfo_Place*)_T5;{struct Cyc_Absyn_Vardecl*vd=Cyc_NewControlFlow_get_vd_from_place(_T6);_T8= is_region_open;
if(!_T8)goto _TL24E;{struct _tuple28 _T21;
_T21.f0= 1;_T21.f1= 0;_T9= _T21;}_T7= _T9;goto _TL24F;_TL24E: _TA= env;_TB= params;_TC= _TB->hd;_TD= (struct Cyc_CfFlowInfo_Place*)_TC;_TE= do_unconsume;_TF= vd;_T10= flow;_T11= loc;_T7= 
Cyc_NewControlFlow_noconsume_place_ok(_TA,_TD,_TE,_TF,_T10,_T11);_TL24F: {
# 2342
struct _tuple28 _T21=_T7;void*_T22;long _T23;_T23= _T21.f0;_T22= _T21.f1;{long varok=_T23;void*rval=_T22;_T12= do_unconsume;
# 2348
if(!_T12)goto _TL250;_T13= env;_T14= unconsume_exps;_T15= _T14->hd;_T16= (struct Cyc_Absyn_Exp*)_T15;_T17= vd;_T18= varok;_T19= rval;_T1A= flow;_T1B= loc;
flow= Cyc_NewControlFlow_unconsume_exp(_T13,_T16,_T17,_T18,_T19,_T1A,_T1B);goto _TL251;_TL250: _TL251:;}}}_T1C= params;
# 2338
params= _T1C->tl;if(unconsume_exps==0)goto _TL252;_T1D= unconsume_exps;unconsume_exps= _T1D->tl;goto _TL253;_TL252: _TL253: goto _TL24D;_TL24C:;}
# 2351
Cyc_NewControlFlow_update_tryflow(env,flow);_T1E= flow;
return _T1E;}}struct _tuple29{long f0;struct Cyc_Absyn_Stmt*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;};
# 2355
static union Cyc_CfFlowInfo_FlowInfo Cyc_NewControlFlow_anal_scs(struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo inflow,struct Cyc_List_List*scs,unsigned exp_loc){struct Cyc_NewControlFlow_AnalEnv*_T0;struct Cyc_List_List*_T1;void*_T2;struct Cyc_NewControlFlow_AnalEnv*_T3;struct Cyc_Core_Opt*_T4;void*_T5;struct Cyc_List_List*_T6;struct Cyc_NewControlFlow_AnalEnv*_T7;struct Cyc_CfFlowInfo_FlowEnv*_T8;struct Cyc_NewControlFlow_AnalEnv*_T9;union Cyc_CfFlowInfo_FlowInfo _TA;struct Cyc_Core_Opt*_TB;void*_TC;struct Cyc_List_List*_TD;int _TE;unsigned _TF;unsigned _T10;struct Cyc_NewControlFlow_AnalEnv*_T11;long _T12;struct Cyc_NewControlFlow_AnalEnv*_T13;struct Cyc_List_List*_T14;struct _tuple29*_T15;struct Cyc_NewControlFlow_AnalEnv*_T16;union Cyc_CfFlowInfo_FlowInfo _T17;struct _union_FlowInfo_BottomFL _T18;unsigned _T19;struct Cyc_List_List*_T1A;struct Cyc_List_List*_T1B;union Cyc_CfFlowInfo_FlowInfo _T1C;struct Cyc_List_List*_T1D;struct Cyc_List_List*_T1E;void*_T1F;struct Cyc_Absyn_Switch_clause*_T20;struct Cyc_Core_Opt*_T21;void*_T22;struct Cyc_List_List*_T23;struct Cyc_Absyn_Stmt*_T24;unsigned _T25;struct _fat_ptr _T26;struct _fat_ptr _T27;struct Cyc_Absyn_Stmt*_T28;unsigned _T29;struct _fat_ptr _T2A;struct _fat_ptr _T2B;struct Cyc_NewControlFlow_AnalEnv*_T2C;struct Cyc_List_List*_T2D;struct Cyc_List_List*_T2E;void*_T2F;struct Cyc_Absyn_Switch_clause*_T30;struct Cyc_Absyn_Stmt*_T31;union Cyc_CfFlowInfo_FlowInfo _T32;struct Cyc_List_List*_T33;union Cyc_CfFlowInfo_FlowInfo _T34;_T0= env;{
# 2357
struct Cyc_CfFlowInfo_FlowEnv*fenv=_T0->fenv;
# 2359
_TL257: if(scs!=0)goto _TL255;else{goto _TL256;}
_TL255: _T1= scs;_T2= _T1->hd;{struct Cyc_Absyn_Switch_clause*_T35=(struct Cyc_Absyn_Switch_clause*)_T2;unsigned _T36;struct Cyc_Absyn_Stmt*_T37;struct Cyc_Absyn_Exp*_T38;struct Cyc_Core_Opt*_T39;{struct Cyc_Absyn_Switch_clause _T3A=*_T35;_T39= _T3A.pat_vars;_T38= _T3A.where_clause;_T37= _T3A.body;_T36= _T3A.loc;}{struct Cyc_Core_Opt*vds_opt=_T39;struct Cyc_Absyn_Exp*where_opt=_T38;struct Cyc_Absyn_Stmt*body=_T37;unsigned loc=_T36;_T3= env;_T4= 
_check_null(vds_opt);_T5= _T4->v;_T6= (struct Cyc_List_List*)_T5;{struct _tuple1 _T3A=Cyc_NewControlFlow_get_unconsume_pat_vars(_T3,_T6);struct Cyc_List_List*_T3B;struct Cyc_List_List*_T3C;_T3C= _T3A.f0;_T3B= _T3A.f1;{struct Cyc_List_List*roots=_T3C;struct Cyc_List_List*es=_T3B;_T7= env;_T8= _T7->fenv;_T9= env;_TA= inflow;_TB= vds_opt;_TC= _TB->v;_TD= (struct Cyc_List_List*)_TC;_TE= roots!=0;_TF= loc;_T10= exp_loc;{
union Cyc_CfFlowInfo_FlowInfo clause_inflow=
Cyc_NewControlFlow_initialize_pat_vars(_T8,_T9,_TA,_TD,_TE,_TF,_T10,0);
union Cyc_CfFlowInfo_FlowInfo clause_outflow;_T11= env;{
struct Cyc_List_List*old_unique_pat_vars=_T11->unique_pat_vars;_T12= 
# 2367
Cyc_Tcpat_has_vars(vds_opt);if(!_T12)goto _TL258;_T13= env;{struct Cyc_List_List*_T3D=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple29*_T3E=_cycalloc(sizeof(struct _tuple29));
_T3E->f0= 0;_T3E->f1= body;_T3E->f2= roots;_T3E->f3= es;_T15= (struct _tuple29*)_T3E;}_T3D->hd= _T15;_T3D->tl= old_unique_pat_vars;_T14= (struct Cyc_List_List*)_T3D;}_T13->unique_pat_vars= _T14;goto _TL259;_TL258: _TL259:
 if(where_opt==0)goto _TL25A;{
struct Cyc_Absyn_Exp*wexp=where_opt;
struct _tuple19 _T3D=Cyc_NewControlFlow_anal_test(env,clause_inflow,wexp);union Cyc_CfFlowInfo_FlowInfo _T3E;union Cyc_CfFlowInfo_FlowInfo _T3F;_T3F= _T3D.f0;_T3E= _T3D.f1;{union Cyc_CfFlowInfo_FlowInfo ft=_T3F;union Cyc_CfFlowInfo_FlowInfo ff=_T3E;
inflow= ff;
clause_outflow= Cyc_NewControlFlow_anal_stmt(env,ft,body,0);}}goto _TL25B;
# 2375
_TL25A: clause_outflow= Cyc_NewControlFlow_anal_stmt(env,clause_inflow,body,0);_TL25B: _T16= env;
_T16->unique_pat_vars= old_unique_pat_vars;_T17= clause_outflow;_T18= _T17.BottomFL;_T19= _T18.tag;if(_T19!=1)goto _TL25C;goto _LL9;_TL25C:
# 2382
 clause_outflow= Cyc_NewControlFlow_unconsume_params(env,roots,es,0,clause_outflow,loc);_T1A= scs;_T1B= _T1A->tl;
# 2384
if(_T1B!=0)goto _TL25E;_T1C= clause_outflow;
return _T1C;
# 2389
_TL25E: _T1D= scs;_T1E= _T1D->tl;_T1F= _T1E->hd;_T20= (struct Cyc_Absyn_Switch_clause*)_T1F;_T21= _T20->pat_vars;_T22= _T21->v;_T23= (struct Cyc_List_List*)_T22;if(_T23==0)goto _TL260;_T24= body;_T25= _T24->loc;_T26= 
_tag_fat("switch clause may implicitly fallthru",sizeof(char),38U);_T27= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T25,_T26,_T27);goto _TL261;
# 2392
_TL260: _T28= body;_T29= _T28->loc;_T2A= _tag_fat("switch clause may implicitly fallthru",sizeof(char),38U);_T2B= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_warn(_T29,_T2A,_T2B);_TL261: _T2C= env;_T2D= scs;_T2E= _T2D->tl;_T2F= _T2E->hd;_T30= (struct Cyc_Absyn_Switch_clause*)_T2F;_T31= _T30->body;_T32= clause_outflow;
# 2394
Cyc_NewControlFlow_update_flow(_T2C,_T31,_T32);goto _LL9;_LL9:;}}}}}}_T33= scs;
# 2359
scs= _T33->tl;goto _TL257;_TL256: _T34= 
# 2399
Cyc_CfFlowInfo_BottomFL();return _T34;}}struct _tuple30{struct Cyc_NewControlFlow_AnalEnv*f0;struct Cyc_Dict_Dict f1;unsigned f2;};
# 2404
static void Cyc_NewControlFlow_check_dropped_unique_vd(struct _tuple30*vdenv,struct Cyc_Absyn_Vardecl*vd){struct _tuple30*_T0;struct Cyc_NewControlFlow_AnalEnv*_T1;struct Cyc_List_List*_T2;struct Cyc_Absyn_Vardecl*_T3;void*_T4;long _T5;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct _T6;struct Cyc_Dict_Dict _T7;const struct _CycFn*_T8;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T9;void*_TA;void*_TB;void*_TC;int*_TD;unsigned _TE;void*_TF;struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*_T10;enum Cyc_CfFlowInfo_InitLevel _T11;struct Cyc_String_pa_PrintArg_struct _T12;struct Cyc_Absyn_Vardecl*_T13;struct _tuple2*_T14;unsigned _T15;struct _fat_ptr _T16;struct _fat_ptr _T17;unsigned _T18;struct Cyc_Dict_Dict _T19;struct Cyc_NewControlFlow_AnalEnv*_T1A;_T0= vdenv;{struct _tuple30 _T1B=*_T0;_T1A= _T1B.f0;_T19= _T1B.f1;_T18= _T1B.f2;}{struct Cyc_NewControlFlow_AnalEnv*env=_T1A;struct Cyc_Dict_Dict fd=_T19;unsigned loc=_T18;_T1= env;_T2= _T1->aquals_bounds;_T3= vd;_T4= _T3->type;_T5= 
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
static union Cyc_CfFlowInfo_FlowInfo Cyc_NewControlFlow_unconsume_pat_vars(struct Cyc_NewControlFlow_AnalEnv*env,struct Cyc_Absyn_Stmt*src,union Cyc_CfFlowInfo_FlowInfo inflow,struct Cyc_Absyn_Stmt*dest){struct Cyc_NewControlFlow_AnalEnv*_T0;struct Cyc_Hashtable_Table*_T1;struct Cyc_Absyn_Stmt*_T2;void*_T3;void*_T4;long _T5;struct Cyc_NewControlFlow_AnalEnv*_T6;struct Cyc_List_List*_T7;void*_T8;struct Cyc_NewControlFlow_AnalEnv*_T9;struct Cyc_List_List*_TA;struct Cyc_List_List*_TB;long _TC;union Cyc_CfFlowInfo_FlowInfo _TD;struct Cyc_Absyn_Stmt*_TE;unsigned _TF;struct Cyc_List_List*_T10;union Cyc_CfFlowInfo_FlowInfo _T11;_T0= env;_T1= _T0->pat_pop_table;_T2= src;_T3= (void*)_T2;_T4= Cyc_Hashtable_lookup(_T1,_T3);_T5= (long)_T4;{
int num_pop=(int)_T5;_T6= env;{
# 2458
struct Cyc_List_List*x=_T6->unique_pat_vars;_TL26F: if(num_pop > 0)goto _TL26D;else{goto _TL26E;}
_TL26D: _T7= _check_null(x);_T8= _T7->hd;{struct _tuple29*_T12=(struct _tuple29*)_T8;struct Cyc_List_List*_T13;struct Cyc_List_List*_T14;struct Cyc_Absyn_Stmt*_T15;long _T16;{struct _tuple29 _T17=*_T12;_T16= _T17.f0;_T15= _T17.f1;_T14= _T17.f2;_T13= _T17.f3;}{long is_open=_T16;struct Cyc_Absyn_Stmt*pat_stmt=_T15;struct Cyc_List_List*roots=_T14;struct Cyc_List_List*es=_T13;_T9= env;_TA= roots;_TB= es;_TC= is_open;_TD= inflow;_TE= dest;_TF= _TE->loc;
inflow= Cyc_NewControlFlow_unconsume_params(_T9,_TA,_TB,_TC,_TD,_TF);}}_T10= x;
# 2458
x= _T10->tl;num_pop= num_pop + -1;goto _TL26F;_TL26E:;}_T11= inflow;
# 2462
return _T11;}}
# 2468
static union Cyc_CfFlowInfo_FlowInfo Cyc_NewControlFlow_anal_stmt(struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo inflow,struct Cyc_Absyn_Stmt*s,struct _tuple17*rval_opt){union Cyc_CfFlowInfo_FlowInfo*_T0;struct Cyc_NewControlFlow_AnalEnv*_T1;struct Cyc_Absyn_Stmt*_T2;int*_T3;unsigned _T4;union Cyc_CfFlowInfo_FlowInfo _T5;struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T6;struct Cyc_Absyn_Exp*_T7;struct Cyc_NewControlFlow_AnalEnv*_T8;long _T9;struct Cyc_Absyn_Stmt*_TA;unsigned _TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct Cyc_Absyn_Stmt*_TE;unsigned _TF;struct Cyc_NewControlFlow_AnalEnv*_T10;union Cyc_CfFlowInfo_FlowInfo _T11;struct Cyc_NewControlFlow_AnalEnv*_T12;struct Cyc_NewControlFlow_AnalEnv*_T13;struct Cyc_List_List*_T14;union Cyc_CfFlowInfo_FlowInfo _T15;struct Cyc_Absyn_Stmt*_T16;unsigned _T17;union Cyc_CfFlowInfo_FlowInfo _T18;struct Cyc_NewControlFlow_AnalEnv*_T19;long _T1A;struct Cyc_Absyn_Stmt*_T1B;unsigned _T1C;struct _fat_ptr _T1D;struct _fat_ptr _T1E;struct Cyc_NewControlFlow_AnalEnv*_T1F;struct Cyc_Absyn_Exp*_T20;unsigned _T21;union Cyc_CfFlowInfo_FlowInfo _T22;void*_T23;struct Cyc_Absyn_Stmt*_T24;unsigned _T25;struct Cyc_NewControlFlow_AnalEnv*_T26;union Cyc_CfFlowInfo_FlowInfo _T27;struct Cyc_NewControlFlow_AnalEnv*_T28;struct Cyc_NewControlFlow_AnalEnv*_T29;struct Cyc_List_List*_T2A;union Cyc_CfFlowInfo_FlowInfo _T2B;struct Cyc_Absyn_Stmt*_T2C;unsigned _T2D;union Cyc_CfFlowInfo_FlowInfo _T2E;struct _tuple17*_T2F;struct _tuple17*_T30;void**_T31;void**_T32;union Cyc_CfFlowInfo_FlowInfo _T33;struct _tuple14 _T34;union Cyc_CfFlowInfo_FlowInfo _T35;struct Cyc_NewControlFlow_AnalEnv*_T36;union Cyc_CfFlowInfo_FlowInfo _T37;struct Cyc_Absyn_Stmt*_T38;struct _tuple17*_T39;union Cyc_CfFlowInfo_FlowInfo _T3A;union Cyc_CfFlowInfo_FlowInfo _T3B;struct _tuple11 _T3C;struct _tuple11 _T3D;union Cyc_CfFlowInfo_FlowInfo*_T3E;union Cyc_CfFlowInfo_FlowInfo _T3F;struct _tuple11 _T40;struct _tuple11 _T41;union Cyc_CfFlowInfo_FlowInfo*_T42;union Cyc_CfFlowInfo_FlowInfo _T43;struct _tuple11 _T44;struct _tuple11 _T45;struct _tuple11 _T46;struct _tuple11 _T47;struct _tuple14 _T48;union Cyc_CfFlowInfo_FlowInfo*_T49;union Cyc_CfFlowInfo_FlowInfo*_T4A;struct _tuple14 _T4B;union Cyc_CfFlowInfo_FlowInfo _T4C;struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*_T4D;struct Cyc_Absyn_Switch_clause**_T4E;struct Cyc_Absyn_Switch_clause**_T4F;struct Cyc_NewControlFlow_AnalEnv*_T50;struct Cyc_Absyn_Stmt*_T51;union Cyc_CfFlowInfo_FlowInfo _T52;struct Cyc_Absyn_Switch_clause*_T53;struct Cyc_Absyn_Stmt*_T54;struct Cyc_Absyn_Switch_clause*_T55;struct Cyc_Core_Opt*_T56;struct Cyc_Core_Opt*_T57;void*_T58;struct Cyc_List_List*_T59;struct _tuple1 _T5A;struct Cyc_List_List*_T5B;struct Cyc_CfFlowInfo_FlowEnv*_T5C;union Cyc_CfFlowInfo_FlowInfo _T5D;struct Cyc_List_List*_T5E;struct Cyc_CfFlowInfo_FlowEnv*_T5F;void*_T60;struct Cyc_Absyn_Stmt*_T61;unsigned _T62;struct Cyc_Absyn_Switch_clause*_T63;struct Cyc_Core_Opt*_T64;struct Cyc_Core_Opt*_T65;void*_T66;struct Cyc_List_List*_T67;void*_T68;struct Cyc_CfFlowInfo_FlowEnv*_T69;struct Cyc_NewControlFlow_AnalEnv*_T6A;union Cyc_CfFlowInfo_FlowInfo _T6B;struct Cyc_Absyn_Vardecl**_T6C;struct Cyc_Absyn_Vardecl*_T6D;struct Cyc_List_List*_T6E;void*_T6F;struct Cyc_Absyn_Exp*_T70;struct Cyc_List_List*_T71;void*_T72;struct Cyc_Absyn_Stmt*_T73;unsigned _T74;struct Cyc_List_List*_T75;struct Cyc_List_List*_T76;struct Cyc_List_List*_T77;struct Cyc_NewControlFlow_AnalEnv*_T78;struct Cyc_Absyn_Switch_clause*_T79;struct Cyc_Absyn_Stmt*_T7A;union Cyc_CfFlowInfo_FlowInfo _T7B;union Cyc_CfFlowInfo_FlowInfo _T7C;struct _fat_ptr _T7D;struct _fat_ptr _T7E;struct Cyc_NewControlFlow_AnalEnv*_T7F;struct Cyc_Hashtable_Table*_T80;struct Cyc_Absyn_Stmt*_T81;void*_T82;void*_T83;struct Cyc_Absyn_Stmt*_T84;union Cyc_CfFlowInfo_FlowInfo _T85;struct _union_FlowInfo_ReachableFL _T86;unsigned _T87;struct Cyc_NewControlFlow_AnalEnv*_T88;void*_T89;long _T8A;struct Cyc_NewControlFlow_AnalEnv*_T8B;void*_T8C;long _T8D;struct Cyc_NewControlFlow_AnalEnv*_T8E;void*_T8F;long _T90;struct Cyc_Absyn_Stmt*_T91;unsigned _T92;struct _fat_ptr _T93;struct _fat_ptr _T94;struct Cyc_Absyn_Stmt*_T95;unsigned _T96;struct _fat_ptr _T97;struct _fat_ptr _T98;struct Cyc_NewControlFlow_AnalEnv*_T99;long _T9A;struct Cyc_Absyn_Stmt*_T9B;unsigned _T9C;struct _fat_ptr _T9D;struct _fat_ptr _T9E;struct Cyc_Absyn_Stmt*_T9F;unsigned _TA0;struct Cyc_NewControlFlow_AnalEnv*_TA1;union Cyc_CfFlowInfo_FlowInfo _TA2;struct Cyc_NewControlFlow_AnalEnv*_TA3;struct Cyc_NewControlFlow_AnalEnv*_TA4;struct Cyc_List_List*_TA5;union Cyc_CfFlowInfo_FlowInfo _TA6;struct Cyc_Absyn_Stmt*_TA7;unsigned _TA8;union Cyc_CfFlowInfo_FlowInfo _TA9;struct Cyc_NewControlFlow_AnalEnv*_TAA;struct Cyc_Hashtable_Table*_TAB;struct Cyc_Absyn_Stmt*_TAC;void*_TAD;void*_TAE;struct Cyc_Absyn_Stmt*_TAF;unsigned _TB0;struct _fat_ptr _TB1;struct _fat_ptr _TB2;struct Cyc_NewControlFlow_AnalEnv*_TB3;struct Cyc_Absyn_Stmt*_TB4;union Cyc_CfFlowInfo_FlowInfo _TB5;struct Cyc_Absyn_Stmt*_TB6;union Cyc_CfFlowInfo_FlowInfo _TB7;void*_TB8;struct Cyc_NewControlFlow_AnalEnv*_TB9;union Cyc_CfFlowInfo_FlowInfo _TBA;struct Cyc_List_List*_TBB;struct Cyc_Absyn_Exp*_TBC;unsigned _TBD;union Cyc_CfFlowInfo_FlowInfo _TBE;void*_TBF;struct Cyc_NewControlFlow_AnalEnv*_TC0;struct Cyc_NewControlFlow_AnalEnv*_TC1;struct Cyc_NewControlFlow_AnalEnv*_TC2;struct Cyc_NewControlFlow_AnalEnv*_TC3;struct Cyc_NewControlFlow_AnalEnv*_TC4;struct Cyc_NewControlFlow_AnalEnv*_TC5;struct Cyc_NewControlFlow_AnalEnv*_TC6;union Cyc_CfFlowInfo_FlowInfo _TC7;struct _union_FlowInfo_BottomFL _TC8;unsigned _TC9;struct Cyc_Absyn_Stmt*_TCA;unsigned _TCB;struct _fat_ptr _TCC;struct _fat_ptr _TCD;union Cyc_CfFlowInfo_FlowInfo _TCE;struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_TCF;struct Cyc_Absyn_Decl*_TD0;struct Cyc_Absyn_Decl*_TD1;void*_TD2;int*_TD3;unsigned _TD4;struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_TD5;struct Cyc_Absyn_Decl*_TD6;struct Cyc_Absyn_Decl*_TD7;void*_TD8;struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_TD9;struct Cyc_Core_Opt*_TDA;struct Cyc_Absyn_Decl*_TDB;void*_TDC;struct Cyc_Core_Opt*_TDD;void*_TDE;struct Cyc___cycFILE*_TDF;struct _fat_ptr _TE0;struct _fat_ptr _TE1;struct Cyc_Absyn_Pat*_TE2;int*_TE3;int _TE4;struct Cyc_CfFlowInfo_FlowEnv*_TE5;struct Cyc_NewControlFlow_AnalEnv*_TE6;union Cyc_CfFlowInfo_FlowInfo _TE7;struct Cyc_List_List*_TE8;int _TE9;unsigned _TEA;struct Cyc_Absyn_Exp*_TEB;unsigned _TEC;long _TED;struct Cyc_NewControlFlow_AnalEnv*_TEE;struct Cyc_NewControlFlow_AnalEnv*_TEF;struct Cyc_List_List*_TF0;struct _tuple29*_TF1;struct Cyc_NewControlFlow_AnalEnv*_TF2;union Cyc_CfFlowInfo_FlowInfo _TF3;struct Cyc_Absyn_Decl*_TF4;void*_TF5;struct Cyc_Absyn_Exp*_TF6;struct Cyc_List_List _TF7;struct Cyc_NewControlFlow_AnalEnv*_TF8;union Cyc_CfFlowInfo_FlowInfo _TF9;struct Cyc_List_List*_TFA;struct Cyc_List_List*_TFB;union Cyc_CfFlowInfo_FlowInfo _TFC;struct _union_FlowInfo_ReachableFL _TFD;unsigned _TFE;union Cyc_CfFlowInfo_FlowInfo _TFF;struct _union_FlowInfo_ReachableFL _T100;union Cyc_CfFlowInfo_AbsLVal _T101;struct _union_AbsLVal_PlaceL _T102;unsigned _T103;union Cyc_CfFlowInfo_AbsLVal _T104;struct _union_AbsLVal_PlaceL _T105;struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T106;struct Cyc_CfFlowInfo_FlowEnv*_T107;struct Cyc_Absyn_Exp*_T108;unsigned _T109;struct Cyc_Dict_Dict _T10A;struct Cyc_CfFlowInfo_Place*_T10B;void*_T10C;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T10D;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T10E;struct Cyc_CfFlowInfo_Place*_T10F;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T110;struct Cyc_CfFlowInfo_Place*_T111;struct Cyc_List_List*_T112;struct Cyc_List_List*_T113;struct Cyc_List_List _T114;struct Cyc_CfFlowInfo_FlowEnv*_T115;union Cyc_CfFlowInfo_FlowInfo _T116;struct Cyc_List_List*_T117;struct Cyc_List_List*_T118;struct Cyc_CfFlowInfo_FlowEnv*_T119;void*_T11A;unsigned _T11B;struct Cyc_NewControlFlow_AnalEnv*_T11C;struct Cyc_NewControlFlow_AnalEnv*_T11D;struct Cyc_List_List*_T11E;struct _tuple29*_T11F;struct Cyc_NewControlFlow_AnalEnv*_T120;union Cyc_CfFlowInfo_FlowInfo _T121;struct Cyc_NewControlFlow_AnalEnv*_T122;union Cyc_CfFlowInfo_FlowInfo _T123;struct Cyc_Absyn_Stmt*_T124;struct _tuple17*_T125;long _T126;union Cyc_CfFlowInfo_FlowInfo _T127;union Cyc_CfFlowInfo_FlowInfo _T128;
union Cyc_CfFlowInfo_FlowInfo outflow;
# 2471
struct _tuple20 _T129=Cyc_NewControlFlow_pre_stmt_check(env,inflow,s);union Cyc_CfFlowInfo_FlowInfo*_T12A;struct Cyc_NewControlFlow_CFStmtAnnot*_T12B;_T12B= _T129.f0;_T12A= _T129.f1;{struct Cyc_NewControlFlow_CFStmtAnnot*annot=_T12B;union Cyc_CfFlowInfo_FlowInfo*sflow=_T12A;_T0= sflow;
inflow= *_T0;_T1= env;{
struct Cyc_CfFlowInfo_FlowEnv*fenv=_T1->fenv;_T2= s;{
# 2479
void*_T12C=_T2->r;struct Cyc_Absyn_Decl*_T12D;struct Cyc_Absyn_Vardecl*_T12E;unsigned _T12F;struct Cyc_Absyn_Pat*_T130;struct Cyc_List_List*_T131;struct Cyc_Absyn_Stmt*_T132;struct Cyc_Absyn_Stmt*_T133;struct Cyc_Absyn_Exp*_T134;struct Cyc_Absyn_Stmt*_T135;void*_T136;void*_T137;_T3= (int*)_T12C;_T4= *_T3;switch(_T4){case 0: _T5= inflow;
# 2481
return _T5;case 3: _T6= (struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_T12C;_T7= _T6->f1;if(_T7!=0)goto _TL271;_T8= env;_T9= _T8->noreturn;
# 2484
if(!_T9)goto _TL273;_TA= s;_TB= _TA->loc;_TC= 
_tag_fat("`noreturn' function might return",sizeof(char),33U);_TD= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_TB,_TC,_TD);goto _TL274;_TL273: _TL274: _TE= s;_TF= _TE->loc;_T10= env;_T11= inflow;
Cyc_NewControlFlow_check_init_params(_TF,_T10,_T11);_T12= env;_T13= env;_T14= _T13->noconsume_params;_T15= inflow;_T16= s;_T17= _T16->loc;
Cyc_NewControlFlow_unconsume_params(_T12,_T14,0,0,_T15,_T17);_T18= 
Cyc_CfFlowInfo_BottomFL();return _T18;_TL271:{struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T138=(struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_T12C;_T137= _T138->f1;}{struct Cyc_Absyn_Exp*e=_T137;_T19= env;_T1A= _T19->noreturn;
# 2490
if(!_T1A)goto _TL275;_T1B= s;_T1C= _T1B->loc;_T1D= 
_tag_fat("`noreturn' function might return",sizeof(char),33U);_T1E= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T1C,_T1D,_T1E);goto _TL276;_TL275: _TL276: {
struct _tuple14 _T138=Cyc_NewControlFlow_anal_Rexp(env,1,inflow,e,0);void*_T139;union Cyc_CfFlowInfo_FlowInfo _T13A;_T13A= _T138.f0;_T139= _T138.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T13A;void*r=_T139;_T1F= env;_T20= e;_T21= _T20->loc;_T22= f;_T23= r;
f= Cyc_NewControlFlow_use_Rval(_T1F,_T21,_T22,_T23);_T24= s;_T25= _T24->loc;_T26= env;_T27= f;
Cyc_NewControlFlow_check_init_params(_T25,_T26,_T27);_T28= env;_T29= env;_T2A= _T29->noconsume_params;_T2B= f;_T2C= s;_T2D= _T2C->loc;
Cyc_NewControlFlow_unconsume_params(_T28,_T2A,0,0,_T2B,_T2D);_T2E= 
Cyc_CfFlowInfo_BottomFL();return _T2E;}}}case 1:{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_T138=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_T12C;_T137= _T138->f1;}{struct Cyc_Absyn_Exp*e=_T137;long _T138;void*_T139;if(rval_opt==0)goto _TL277;_T2F= rval_opt;{struct _tuple17 _T13A=*_T2F;_T30= rval_opt;_T31= & _T30->f0;_T139= (void**)_T31;_T138= _T13A.f1;}{void**rval=(void**)_T139;long copy_ctxt=_T138;
# 2501
struct _tuple14 _T13A=Cyc_NewControlFlow_anal_Rexp(env,copy_ctxt,inflow,e,0);void*_T13B;union Cyc_CfFlowInfo_FlowInfo _T13C;_T13C= _T13A.f0;_T13B= _T13A.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T13C;void*r=_T13B;_T32= rval;
*_T32= r;_T33= f;
return _T33;}}_TL277: _T34= 
# 2505
Cyc_NewControlFlow_anal_Rexp(env,0,inflow,e,0);_T35= _T34.f0;return _T35;;}case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T138=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T12C;_T137= _T138->f1;_T136= _T138->f2;}{struct Cyc_Absyn_Stmt*s1=_T137;struct Cyc_Absyn_Stmt*s2=_T136;_T36= env;_T37= 
# 2509
Cyc_NewControlFlow_anal_stmt(env,inflow,s1,0);_T38= s2;_T39= rval_opt;_T3A= Cyc_NewControlFlow_anal_stmt(_T36,_T37,_T38,_T39);return _T3A;}case 4:{struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*_T138=(struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*)_T12C;_T137= _T138->f1;_T136= _T138->f2;_T135= _T138->f3;}{struct Cyc_Absyn_Exp*e=_T137;struct Cyc_Absyn_Stmt*s1=_T136;struct Cyc_Absyn_Stmt*s2=_T135;
# 2512
struct _tuple19 _T138=Cyc_NewControlFlow_anal_test(env,inflow,e);union Cyc_CfFlowInfo_FlowInfo _T139;union Cyc_CfFlowInfo_FlowInfo _T13A;_T13A= _T138.f0;_T139= _T138.f1;{union Cyc_CfFlowInfo_FlowInfo f1t=_T13A;union Cyc_CfFlowInfo_FlowInfo f1f=_T139;
# 2519
union Cyc_CfFlowInfo_FlowInfo ff=Cyc_NewControlFlow_anal_stmt(env,f1f,s2,0);
union Cyc_CfFlowInfo_FlowInfo ft=Cyc_NewControlFlow_anal_stmt(env,f1t,s1,0);_T3B= 
Cyc_CfFlowInfo_join_flow(fenv,ft,ff);return _T3B;}}case 5:{struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*_T138=(struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*)_T12C;_T3C= _T138->f1;_T137= _T3C.f0;_T3D= _T138->f1;_T136= _T3D.f1;_T135= _T138->f2;}{struct Cyc_Absyn_Exp*e=_T137;struct Cyc_Absyn_Stmt*cont=_T136;struct Cyc_Absyn_Stmt*body=_T135;
# 2526
struct _tuple20 _T138=Cyc_NewControlFlow_pre_stmt_check(env,inflow,cont);union Cyc_CfFlowInfo_FlowInfo*_T139;_T139= _T138.f1;{union Cyc_CfFlowInfo_FlowInfo*eflow_ptr=_T139;_T3E= eflow_ptr;{
union Cyc_CfFlowInfo_FlowInfo e_inflow=*_T3E;
struct _tuple19 _T13A=Cyc_NewControlFlow_anal_test(env,e_inflow,e);union Cyc_CfFlowInfo_FlowInfo _T13B;union Cyc_CfFlowInfo_FlowInfo _T13C;_T13C= _T13A.f0;_T13B= _T13A.f1;{union Cyc_CfFlowInfo_FlowInfo f1t=_T13C;union Cyc_CfFlowInfo_FlowInfo f1f=_T13B;
union Cyc_CfFlowInfo_FlowInfo body_outflow=Cyc_NewControlFlow_anal_stmt(env,f1t,body,0);
Cyc_NewControlFlow_update_flow(env,cont,body_outflow);_T3F= f1f;
return _T3F;}}}}case 14:{struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*_T138=(struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*)_T12C;_T137= _T138->f1;_T40= _T138->f2;_T136= _T40.f0;_T41= _T138->f2;_T135= _T41.f1;}{struct Cyc_Absyn_Stmt*body=_T137;struct Cyc_Absyn_Exp*e=_T136;struct Cyc_Absyn_Stmt*cont=_T135;
# 2535
union Cyc_CfFlowInfo_FlowInfo body_outflow=Cyc_NewControlFlow_anal_stmt(env,inflow,body,0);
struct _tuple20 _T138=Cyc_NewControlFlow_pre_stmt_check(env,body_outflow,cont);union Cyc_CfFlowInfo_FlowInfo*_T139;_T139= _T138.f1;{union Cyc_CfFlowInfo_FlowInfo*eflow_ptr=_T139;_T42= eflow_ptr;{
union Cyc_CfFlowInfo_FlowInfo e_inflow=*_T42;
struct _tuple19 _T13A=Cyc_NewControlFlow_anal_test(env,e_inflow,e);union Cyc_CfFlowInfo_FlowInfo _T13B;union Cyc_CfFlowInfo_FlowInfo _T13C;_T13C= _T13A.f0;_T13B= _T13A.f1;{union Cyc_CfFlowInfo_FlowInfo f1t=_T13C;union Cyc_CfFlowInfo_FlowInfo f1f=_T13B;
Cyc_NewControlFlow_update_flow(env,body,f1t);_T43= f1f;
return _T43;}}}}case 9:{struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*_T138=(struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*)_T12C;_T137= _T138->f1;_T44= _T138->f2;_T136= _T44.f0;_T45= _T138->f2;_T135= _T45.f1;_T46= _T138->f3;_T134= _T46.f0;_T47= _T138->f3;_T133= _T47.f1;_T132= _T138->f4;}{struct Cyc_Absyn_Exp*e1=_T137;struct Cyc_Absyn_Exp*e2=_T136;struct Cyc_Absyn_Stmt*guard=_T135;struct Cyc_Absyn_Exp*e3=_T134;struct Cyc_Absyn_Stmt*cont=_T133;struct Cyc_Absyn_Stmt*body=_T132;_T48= 
# 2544
Cyc_NewControlFlow_anal_Rexp(env,0,inflow,e1,0);{union Cyc_CfFlowInfo_FlowInfo e1_outflow=_T48.f0;
struct _tuple20 _T138=Cyc_NewControlFlow_pre_stmt_check(env,e1_outflow,guard);union Cyc_CfFlowInfo_FlowInfo*_T139;_T139= _T138.f1;{union Cyc_CfFlowInfo_FlowInfo*e2flow_ptr=_T139;_T49= e2flow_ptr;{
union Cyc_CfFlowInfo_FlowInfo e2_inflow=*_T49;
struct _tuple19 _T13A=Cyc_NewControlFlow_anal_test(env,e2_inflow,e2);union Cyc_CfFlowInfo_FlowInfo _T13B;union Cyc_CfFlowInfo_FlowInfo _T13C;_T13C= _T13A.f0;_T13B= _T13A.f1;{union Cyc_CfFlowInfo_FlowInfo f2t=_T13C;union Cyc_CfFlowInfo_FlowInfo f2f=_T13B;
union Cyc_CfFlowInfo_FlowInfo body_outflow=Cyc_NewControlFlow_anal_stmt(env,f2t,body,0);
struct _tuple20 _T13D=Cyc_NewControlFlow_pre_stmt_check(env,body_outflow,cont);union Cyc_CfFlowInfo_FlowInfo*_T13E;_T13E= _T13D.f1;{union Cyc_CfFlowInfo_FlowInfo*e3flow_ptr=_T13E;_T4A= e3flow_ptr;{
union Cyc_CfFlowInfo_FlowInfo e3_inflow=*_T4A;_T4B= 
Cyc_NewControlFlow_anal_Rexp(env,0,e3_inflow,e3,0);{union Cyc_CfFlowInfo_FlowInfo e3_outflow=_T4B.f0;
Cyc_NewControlFlow_update_flow(env,guard,e3_outflow);_T4C= f2f;
return _T4C;}}}}}}}}case 11: _T4D= (struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*)_T12C;_T4E= _T4D->f2;if(_T4E==0)goto _TL279;{struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*_T138=(struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*)_T12C;_T137= _T138->f1;_T4F= _T138->f2;{struct Cyc_Absyn_Switch_clause*_T139=*_T4F;_T136= _T139;}}{struct Cyc_List_List*es=_T137;struct Cyc_Absyn_Switch_clause*destclause=_T136;
# 2556
struct _tuple23 _T138=Cyc_NewControlFlow_anal_Rexps(env,inflow,es,1,1);struct Cyc_List_List*_T139;union Cyc_CfFlowInfo_FlowInfo _T13A;_T13A= _T138.f0;_T139= _T138.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T13A;struct Cyc_List_List*rvals=_T139;_T50= env;_T51= s;_T52= inflow;_T53= destclause;_T54= _T53->body;
# 2558
inflow= Cyc_NewControlFlow_unconsume_pat_vars(_T50,_T51,_T52,_T54);_T55= destclause;_T56= _T55->pat_vars;_T57= 
# 2560
_check_null(_T56);_T58= _T57->v;_T59= (struct Cyc_List_List*)_T58;_T5A= Cyc_List_split(_T59);_T5B= _T5A.f0;{struct Cyc_List_List*vds=Cyc_Tcutil_filter_nulls(_T5B);_T5C= fenv;_T5D= f;_T5E= vds;_T5F= fenv;_T60= _T5F->unknown_all;_T61= s;_T62= _T61->loc;
f= Cyc_NewControlFlow_add_vars(_T5C,_T5D,_T5E,_T60,_T62,0);_T63= destclause;_T64= _T63->pat_vars;_T65= 
# 2563
_check_null(_T64);_T66= _T65->v;{struct Cyc_List_List*x=(struct Cyc_List_List*)_T66;_TL27E: if(x!=0)goto _TL27C;else{goto _TL27D;}
_TL27C: _T67= x;_T68= _T67->hd;{struct _tuple24*_T13B=(struct _tuple24*)_T68;struct Cyc_Absyn_Exp*_T13C;struct Cyc_Absyn_Vardecl**_T13D;{struct _tuple24 _T13E=*_T13B;_T13D= _T13E.f0;_T13C= _T13E.f1;}{struct Cyc_Absyn_Vardecl**vd=_T13D;struct Cyc_Absyn_Exp*ve=_T13C;
if(vd==0)goto _TL27F;_T69= fenv;_T6A= env;_T6B= f;_T6C= vd;_T6D= *_T6C;_T6E= 
_check_null(es);_T6F= _T6E->hd;_T70= (struct Cyc_Absyn_Exp*)_T6F;_T71= _check_null(rvals);_T72= _T71->hd;_T73= s;_T74= _T73->loc;f= Cyc_NewControlFlow_do_initialize_var(_T69,_T6A,_T6B,_T6D,_T70,_T72,_T74);_T75= rvals;
rvals= _T75->tl;_T76= es;
es= _T76->tl;goto _TL280;_TL27F: _TL280:;}}_T77= x;
# 2563
x= _T77->tl;goto _TL27E;_TL27D:;}_T78= env;_T79= destclause;_T7A= _T79->body;_T7B= f;
# 2571
Cyc_NewControlFlow_update_flow(_T78,_T7A,_T7B);_T7C= 
Cyc_CfFlowInfo_BottomFL();return _T7C;}}}_TL279: _T7D= 
# 2754
_tag_fat("anal_stmt: bad stmt syntax or unimplemented stmt form",sizeof(char),54U);_T7E= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T7D,_T7E);;case 6: _T7F= env;_T80= _T7F->succ_table;_T81= s;_T82= (void*)_T81;_T83= Cyc_Hashtable_lookup(_T80,_T82);_T84= (struct Cyc_Absyn_Stmt*)_T83;
# 2577
if(_T84!=0)goto _TL281;_T85= inflow;_T86= _T85.ReachableFL;_T87= _T86.tag;if(_T87!=2)goto _TL283;_T88= env;_T89= _T88->return_type;_T8A= 
# 2580
Cyc_Tcutil_is_void_type(_T89);if(_T8A)goto _TL285;else{goto _TL287;}
_TL287: _T8B= env;_T8C= _T8B->return_type;_T8D= Cyc_Tcutil_is_any_float_type(_T8C);if(_T8D)goto _TL28A;else{goto _TL28B;}_TL28B: _T8E= env;_T8F= _T8E->return_type;_T90= 
Cyc_Tcutil_is_any_int_type(_T8F);
# 2581
if(_T90)goto _TL28A;else{goto _TL288;}
# 2583
_TL28A: _T91= s;_T92= _T91->loc;_T93= _tag_fat("break may cause function not to return a value",sizeof(char),47U);_T94= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_warn(_T92,_T93,_T94);goto _TL289;
# 2585
_TL288: _T95= s;_T96= _T95->loc;_T97= _tag_fat("break may cause function not to return a value",sizeof(char),47U);_T98= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T96,_T97,_T98);_TL289: goto _TL286;_TL285: _TL286: goto _LL55;_TL283: goto _LL55;_LL55: _T99= env;_T9A= _T99->noreturn;
# 2591
if(!_T9A)goto _TL28C;_T9B= s;_T9C= _T9B->loc;_T9D= 
_tag_fat("`noreturn' function might return",sizeof(char),33U);_T9E= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T9C,_T9D,_T9E);goto _TL28D;_TL28C: _TL28D: _T9F= s;_TA0= _T9F->loc;_TA1= env;_TA2= inflow;
Cyc_NewControlFlow_check_init_params(_TA0,_TA1,_TA2);_TA3= env;_TA4= env;_TA5= _TA4->noconsume_params;_TA6= inflow;_TA7= s;_TA8= _TA7->loc;
Cyc_NewControlFlow_unconsume_params(_TA3,_TA5,0,0,_TA6,_TA8);_TA9= 
Cyc_CfFlowInfo_BottomFL();return _TA9;_TL281: goto _LL1B;case 7: _LL1B: goto _LL1D;case 8: _LL1D: _TAA= env;_TAB= _TAA->succ_table;_TAC= s;_TAD= (void*)_TAC;_TAE= Cyc_Hashtable_lookup(_TAB,_TAD);{
# 2602
struct Cyc_Absyn_Stmt*dest=(struct Cyc_Absyn_Stmt*)_TAE;
if(dest!=0)goto _TL28E;_TAF= s;_TB0= _TAF->loc;_TB1= 
_tag_fat("jump has no target (should be impossible)",sizeof(char),42U);_TB2= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_TB0,_TB1,_TB2);goto _TL28F;_TL28E: _TL28F: _TB3= env;_TB4= s;_TB5= inflow;_TB6= 
_check_null(dest);inflow= Cyc_NewControlFlow_unconsume_pat_vars(_TB3,_TB4,_TB5,_TB6);
# 2607
Cyc_NewControlFlow_update_flow(env,dest,inflow);_TB7= 
Cyc_CfFlowInfo_BottomFL();return _TB7;}case 10:{struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_T138=(struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*)_T12C;_T137= _T138->f1;_T131= _T138->f2;_TB8= _T138->f3;_T136= (void*)_TB8;}{struct Cyc_Absyn_Exp*e=_T137;struct Cyc_List_List*scs=_T131;void*dec_tree=_T136;_TB9= env;_TBA= inflow;_TBB= scs;_TBC= e;_TBD= _TBC->loc;_TBE= 
# 2613
Cyc_NewControlFlow_anal_scs(_TB9,_TBA,_TBB,_TBD);return _TBE;}case 15:{struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*_T138=(struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*)_T12C;_T135= _T138->f1;_T131= _T138->f2;_TBF= _T138->f3;_T137= (void*)_TBF;}{struct Cyc_Absyn_Stmt*s1=_T135;struct Cyc_List_List*scs=_T131;void*dec_tree=_T137;_TC0= env;{
# 2618
long old_in_try=_TC0->in_try;_TC1= env;{
union Cyc_CfFlowInfo_FlowInfo old_tryflow=_TC1->tryflow;_TC2= env;
_TC2->in_try= 1;_TC3= env;
_TC3->tryflow= inflow;{
union Cyc_CfFlowInfo_FlowInfo s1_outflow=Cyc_NewControlFlow_anal_stmt(env,inflow,s1,0);_TC4= env;{
union Cyc_CfFlowInfo_FlowInfo scs_inflow=_TC4->tryflow;_TC5= env;
# 2626
_TC5->in_try= old_in_try;_TC6= env;
_TC6->tryflow= old_tryflow;
# 2629
Cyc_NewControlFlow_update_tryflow(env,scs_inflow);{
# 2632
union Cyc_CfFlowInfo_FlowInfo scs_outflow=Cyc_NewControlFlow_anal_scs(env,scs_inflow,scs,0U);_TC7= scs_outflow;_TC8= _TC7.BottomFL;_TC9= _TC8.tag;if(_TC9!=1)goto _TL290;goto _LL5A;_TL290: _TCA= s;_TCB= _TCA->loc;_TCC= 
# 2637
_tag_fat("last catch clause may implicitly fallthru",sizeof(char),42U);_TCD= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_TCB,_TCC,_TCD);_LL5A:
# 2639
 outflow= s1_outflow;_TCE= outflow;
# 2641
return _TCE;}}}}}}case 12: _TCF= (struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T12C;_TD0= _TCF->f1;_TD1= (struct Cyc_Absyn_Decl*)_TD0;_TD2= _TD1->r;_TD3= (int*)_TD2;_TD4= *_TD3;switch(_TD4){case 2: _TD5= (struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T12C;_TD6= _TD5->f1;_TD7= (struct Cyc_Absyn_Decl*)_TD6;_TD8= _TD7->r;_TD9= (struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*)_TD8;_TDA= _TD9->f2;if(_TDA==0)goto _TL293;{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T138=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T12C;_TDB= _T138->f1;{struct Cyc_Absyn_Decl _T139=*_TDB;_TDC= _T139.r;{struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_T13A=(struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*)_TDC;_T130= _T13A->f1;_TDD= _T13A->f2;{struct Cyc_Core_Opt _T13B=*_TDD;_TDE= _T13B.v;_T131= (struct Cyc_List_List*)_TDE;}_T134= _T13A->f3;}_T12F= _T139.loc;}_T135= _T138->f2;}{struct Cyc_Absyn_Pat*letpat=_T130;struct Cyc_List_List*vds=_T131;struct Cyc_Absyn_Exp*e=_T134;unsigned loc=_T12F;struct Cyc_Absyn_Stmt*s1=_T135;_TDF= Cyc_stderr;_TE0= 
# 2646
_tag_fat("",sizeof(char),1U);_TE1= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TDF,_TE0,_TE1);{
# 2652
long isAliasPat=0;_TE2= letpat;{
void*_T138=_TE2->r;_TE3= (int*)_T138;_TE4= *_TE3;if(_TE4!=2)goto _TL295;
# 2655
isAliasPat= 1;goto _LL5F;_TL295: goto _LL5F;_LL5F:;}{
# 2660
struct _tuple1 _T138=Cyc_NewControlFlow_get_unconsume_pat_vars(env,vds);struct Cyc_List_List*_T139;struct Cyc_List_List*_T13A;_T13A= _T138.f0;_T139= _T138.f1;{struct Cyc_List_List*roots=_T13A;struct Cyc_List_List*es=_T139;_TE5= fenv;_TE6= env;_TE7= inflow;_TE8= vds;_TE9= roots!=0;_TEA= loc;_TEB= e;_TEC= _TEB->loc;_TED= isAliasPat;
inflow= Cyc_NewControlFlow_initialize_pat_vars(_TE5,_TE6,_TE7,_TE8,_TE9,_TEA,_TEC,_TED);_TEE= env;{
struct Cyc_List_List*old_unique_pat_vars=_TEE->unique_pat_vars;_TEF= env;{struct Cyc_List_List*_T13B=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple29*_T13C=_cycalloc(sizeof(struct _tuple29));
# 2664
_T13C->f0= 0;_T13C->f1= s;_T13C->f2= roots;_T13C->f3= es;_TF1= (struct _tuple29*)_T13C;}_T13B->hd= _TF1;_T13B->tl= old_unique_pat_vars;_TF0= (struct Cyc_List_List*)_T13B;}_TEF->unique_pat_vars= _TF0;
# 2668
inflow= Cyc_NewControlFlow_anal_stmt(env,inflow,s1,rval_opt);_TF2= env;
_TF2->unique_pat_vars= old_unique_pat_vars;
# 2672
inflow= Cyc_NewControlFlow_unconsume_params(env,roots,es,0,inflow,loc);_TF3= inflow;
# 2676
return _TF3;}}}}}_TL293: goto _LL26;case 4:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T138=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T12C;_TF4= _T138->f1;{struct Cyc_Absyn_Decl _T139=*_TF4;_TF5= _T139.r;{struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*_T13A=(struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*)_TF5;_T12E= _T13A->f2;_T134= _T13A->f3;}_T12F= _T139.loc;}_T135= _T138->f2;}_TF6= (struct Cyc_Absyn_Exp*)_T134;if(_TF6==0)goto _TL297;{struct Cyc_Absyn_Vardecl*vd=_T12E;struct Cyc_Absyn_Exp*open_exp_opt=_T134;unsigned loc=_T12F;struct Cyc_Absyn_Stmt*s1=_T135;{struct Cyc_List_List _T138;
# 2689
_T138.hd= open_exp_opt;_T138.tl= 0;_TF7= _T138;}{
# 2688
struct Cyc_List_List l=_TF7;_TF8= env;_TF9= inflow;_TFA= & l;_TFB= (struct Cyc_List_List*)_TFA;{
# 2691
union Cyc_CfFlowInfo_FlowInfo f=Cyc_NewControlFlow_expand_unique_places(_TF8,_TF9,_TFB);
struct _tuple18 _T138=Cyc_NewControlFlow_anal_Lexp(env,f,0,0,open_exp_opt);union Cyc_CfFlowInfo_AbsLVal _T139;_T139= _T138.f1;{union Cyc_CfFlowInfo_AbsLVal lval=_T139;
struct _tuple14 _T13A=Cyc_NewControlFlow_anal_Rexp(env,1,f,open_exp_opt,0);union Cyc_CfFlowInfo_FlowInfo _T13B;_T13B= _T13A.f0;{union Cyc_CfFlowInfo_FlowInfo f=_T13B;
struct Cyc_List_List*roots=0;
struct Cyc_List_List*es=0;{struct Cyc_Dict_Dict _T13C;_TFC= f;_TFD= _TFC.ReachableFL;_TFE= _TFD.tag;if(_TFE!=2)goto _TL299;_TFF= f;_T100= _TFF.ReachableFL;_T13C= _T100.val;{struct Cyc_Dict_Dict fd=_T13C;{struct Cyc_CfFlowInfo_Place*_T13D;_T101= lval;_T102= _T101.PlaceL;_T103= _T102.tag;if(_T103!=1)goto _TL29B;_T104= lval;_T105= _T104.PlaceL;_T13D= _T105.val;{struct Cyc_CfFlowInfo_Place*p=_T13D;
# 2702
void*new_rval=Cyc_CfFlowInfo_lookup_place(fd,p);{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T13E=_cycalloc(sizeof(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct));_T13E->tag= 8;
_T13E->f1= vd;_T13E->f2= new_rval;_T106= (struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T13E;}new_rval= (void*)_T106;_T107= fenv;_T108= open_exp_opt;_T109= _T108->loc;_T10A= fd;_T10B= p;_T10C= new_rval;
fd= Cyc_CfFlowInfo_assign_place(_T107,_T109,_T10A,_T10B,_T10C);
f= Cyc_CfFlowInfo_ReachableFL(fd);{
struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*root;root= _cycalloc(sizeof(struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct));_T10D= root;_T10D->tag= 0;_T10E= root;_T10E->f1= vd;{
struct Cyc_CfFlowInfo_Place*rp;rp= _cycalloc(sizeof(struct Cyc_CfFlowInfo_Place));_T10F= rp;_T110= root;_T10F->root= (void*)_T110;_T111= rp;_T111->path= 0;{struct Cyc_List_List*_T13E=_cycalloc(sizeof(struct Cyc_List_List));
_T13E->hd= rp;_T13E->tl= roots;_T112= (struct Cyc_List_List*)_T13E;}roots= _T112;{struct Cyc_List_List*_T13E=_cycalloc(sizeof(struct Cyc_List_List));
_T13E->hd= open_exp_opt;_T13E->tl= es;_T113= (struct Cyc_List_List*)_T13E;}es= _T113;goto _LL72;}}}_TL29B: goto _LL72;_LL72:;}goto _LL6D;}_TL299: goto _LL6D;_LL6D:;}{struct Cyc_List_List _T13C;
# 2725
_T13C.hd= vd;_T13C.tl= 0;_T114= _T13C;}{struct Cyc_List_List vds=_T114;_T115= fenv;_T116= f;_T117= & vds;_T118= (struct Cyc_List_List*)_T117;_T119= fenv;_T11A= _T119->unknown_all;_T11B= loc;
f= Cyc_NewControlFlow_add_vars(_T115,_T116,_T118,_T11A,_T11B,0);_T11C= env;{
# 2729
struct Cyc_List_List*old_unique_pat_vars=_T11C->unique_pat_vars;_T11D= env;{struct Cyc_List_List*_T13C=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple29*_T13D=_cycalloc(sizeof(struct _tuple29));
_T13D->f0= 1;_T13D->f1= s;_T13D->f2= roots;_T13D->f3= es;_T11F= (struct _tuple29*)_T13D;}_T13C->hd= _T11F;_T13C->tl= old_unique_pat_vars;_T11E= (struct Cyc_List_List*)_T13C;}_T11D->unique_pat_vars= _T11E;
# 2734
f= Cyc_NewControlFlow_anal_stmt(env,f,s1,rval_opt);_T120= env;
_T120->unique_pat_vars= old_unique_pat_vars;
# 2738
f= Cyc_NewControlFlow_unconsume_params(env,roots,es,1,f,loc);_T121= f;
# 2742
return _T121;}}}}}}}_TL297: goto _LL26;default: _LL26:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T138=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T12C;_T12D= _T138->f1;_T135= _T138->f2;}{struct Cyc_Absyn_Decl*d=_T12D;struct Cyc_Absyn_Stmt*s=_T135;_T122= env;_T123= 
# 2745
Cyc_NewControlFlow_anal_decl(env,inflow,d);_T124= s;_T125= rval_opt;outflow= Cyc_NewControlFlow_anal_stmt(_T122,_T123,_T124,_T125);_T126= Cyc_Flags_warn_lose_unique;
if(!_T126)goto _TL29D;
Cyc_NewControlFlow_check_dropped_unique(env,outflow,d);goto _TL29E;_TL29D: _TL29E: _T127= outflow;
return _T127;}};default:{struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*_T138=(struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*)_T12C;_T135= _T138->f2;}{struct Cyc_Absyn_Stmt*s=_T135;_T128= 
# 2751
Cyc_NewControlFlow_anal_stmt(env,inflow,s,rval_opt);return _T128;}};}}}}
# 2758
static void Cyc_NewControlFlow_check_nested_fun(struct Cyc_JumpAnalysis_Jump_Anal_Result*,struct Cyc_CfFlowInfo_FlowEnv*,union Cyc_CfFlowInfo_FlowInfo,struct Cyc_Absyn_Fndecl*);
# 2762
static union Cyc_CfFlowInfo_FlowInfo Cyc_NewControlFlow_anal_decl(struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo inflow,struct Cyc_Absyn_Decl*decl){struct Cyc_NewControlFlow_AnalEnv*_T0;struct Cyc_Absyn_Decl*_T1;int*_T2;unsigned _T3;struct Cyc_Absyn_Vardecl*_T4;enum Cyc_Absyn_Scope _T5;int _T6;union Cyc_CfFlowInfo_FlowInfo _T7;struct Cyc_List_List _T8;struct Cyc_CfFlowInfo_FlowEnv*_T9;union Cyc_CfFlowInfo_FlowInfo _TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;struct Cyc_CfFlowInfo_FlowEnv*_TD;void*_TE;struct Cyc_Absyn_Decl*_TF;unsigned _T10;struct Cyc_Absyn_Vardecl*_T11;union Cyc_CfFlowInfo_FlowInfo _T12;struct Cyc_CfFlowInfo_FlowEnv*_T13;struct Cyc_NewControlFlow_AnalEnv*_T14;union Cyc_CfFlowInfo_FlowInfo _T15;struct Cyc_Absyn_Vardecl*_T16;struct Cyc_Absyn_Exp*_T17;void*_T18;struct Cyc_Absyn_Decl*_T19;unsigned _T1A;union Cyc_CfFlowInfo_FlowInfo _T1B;struct Cyc_CfFlowInfo_FlowEnv*_T1C;union Cyc_CfFlowInfo_FlowInfo _T1D;struct Cyc_List_List*_T1E;struct Cyc_CfFlowInfo_FlowEnv*_T1F;void*_T20;struct Cyc_Absyn_Decl*_T21;unsigned _T22;union Cyc_CfFlowInfo_FlowInfo _T23;struct Cyc_NewControlFlow_AnalEnv*_T24;struct Cyc_JumpAnalysis_Jump_Anal_Result*_T25;struct Cyc_CfFlowInfo_FlowEnv*_T26;union Cyc_CfFlowInfo_FlowInfo _T27;struct Cyc_Absyn_Fndecl*_T28;struct Cyc_Absyn_Fndecl*_T29;struct Cyc_CfFlowInfo_FlowEnv*_T2A;union Cyc_CfFlowInfo_FlowInfo _T2B;struct Cyc_List_List*_T2C;struct Cyc_CfFlowInfo_FlowEnv*_T2D;void*_T2E;struct Cyc_Absyn_Decl*_T2F;unsigned _T30;union Cyc_CfFlowInfo_FlowInfo _T31;struct _fat_ptr _T32;struct _fat_ptr _T33;struct Cyc_List_List _T34;struct Cyc_CfFlowInfo_FlowEnv*_T35;union Cyc_CfFlowInfo_FlowInfo _T36;struct Cyc_List_List*_T37;struct Cyc_List_List*_T38;struct Cyc_CfFlowInfo_FlowEnv*_T39;void*_T3A;struct Cyc_Absyn_Decl*_T3B;unsigned _T3C;union Cyc_CfFlowInfo_FlowInfo _T3D;struct _fat_ptr _T3E;struct _fat_ptr _T3F;_T0= env;{
struct Cyc_CfFlowInfo_FlowEnv*fenv=_T0->fenv;_T1= decl;{
# 2765
void*_T40=_T1->r;struct Cyc_Absyn_Exp*_T41;struct Cyc_Absyn_Tvar*_T42;struct Cyc_Absyn_Fndecl*_T43;struct Cyc_List_List*_T44;struct Cyc_Absyn_Vardecl*_T45;_T2= (int*)_T40;_T3= *_T2;switch(_T3){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T46=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T40;_T45= _T46->f1;}{struct Cyc_Absyn_Vardecl*vd=_T45;_T4= vd;_T5= _T4->sc;_T6= (int)_T5;
# 2771
if(_T6!=0)goto _TL2A0;_T7= inflow;
return _T7;_TL2A0:{struct Cyc_List_List _T46;
# 2776
_T46.hd= vd;_T46.tl= 0;_T8= _T46;}{struct Cyc_List_List vds=_T8;_T9= fenv;_TA= inflow;_TB= & vds;_TC= (struct Cyc_List_List*)_TB;_TD= fenv;_TE= _TD->unknown_none;_TF= decl;_T10= _TF->loc;
inflow= Cyc_NewControlFlow_add_vars(_T9,_TA,_TC,_TE,_T10,0);_T11= vd;{
struct Cyc_Absyn_Exp*e=_T11->initializer;
if(e!=0)goto _TL2A2;_T12= inflow;
return _T12;_TL2A2: {
struct _tuple14 _T46=Cyc_NewControlFlow_anal_Rexp(env,1,inflow,e,0);void*_T47;union Cyc_CfFlowInfo_FlowInfo _T48;_T48= _T46.f0;_T47= _T46.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T48;void*r=_T47;_T13= fenv;_T14= env;_T15= f;_T16= vd;_T17= e;_T18= r;_T19= decl;_T1A= _T19->loc;_T1B= 
Cyc_NewControlFlow_do_initialize_var(_T13,_T14,_T15,_T16,_T17,_T18,_T1A);return _T1B;}}}}}case 3:{struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*_T46=(struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*)_T40;_T44= _T46->f1;}{struct Cyc_List_List*vds=_T44;_T1C= fenv;_T1D= inflow;_T1E= vds;_T1F= fenv;_T20= _T1F->unknown_none;_T21= decl;_T22= _T21->loc;_T23= 
# 2785
Cyc_NewControlFlow_add_vars(_T1C,_T1D,_T1E,_T20,_T22,0);return _T23;}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T46=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T40;_T43= _T46->f1;}{struct Cyc_Absyn_Fndecl*fd=_T43;_T24= env;_T25= _T24->all_tables;_T26= fenv;_T27= inflow;_T28= fd;
# 2788
Cyc_NewControlFlow_check_nested_fun(_T25,_T26,_T27,_T28);_T29= fd;{
struct Cyc_Absyn_Vardecl*vd=_T29->fn_vardecl;_T2A= fenv;_T2B= inflow;{struct Cyc_List_List*_T46=_cycalloc(sizeof(struct Cyc_List_List));
# 2793
({__typeof__(_check_null(vd))_T47=_check_null(vd);_T46->hd= _T47;});_T46->tl= 0;_T2C= (struct Cyc_List_List*)_T46;}_T2D= fenv;_T2E= _T2D->unknown_all;_T2F= decl;_T30= _T2F->loc;_T31= Cyc_NewControlFlow_add_vars(_T2A,_T2B,_T2C,_T2E,_T30,0);return _T31;}}case 4:{struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*_T46=(struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*)_T40;_T42= _T46->f1;_T45= _T46->f2;_T41= _T46->f3;}{struct Cyc_Absyn_Tvar*tv=_T42;struct Cyc_Absyn_Vardecl*vd=_T45;struct Cyc_Absyn_Exp*open_exp_opt=_T41;
# 2797
if(open_exp_opt==0)goto _TL2A4;_T32= 
_tag_fat("found open expression in declaration!",sizeof(char),38U);_T33= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T32,_T33);goto _TL2A5;_TL2A4: _TL2A5:{struct Cyc_List_List _T46;
_T46.hd= vd;_T46.tl= 0;_T34= _T46;}{struct Cyc_List_List vds=_T34;_T35= fenv;_T36= inflow;_T37= & vds;_T38= (struct Cyc_List_List*)_T37;_T39= fenv;_T3A= _T39->unknown_all;_T3B= decl;_T3C= _T3B->loc;_T3D= 
Cyc_NewControlFlow_add_vars(_T35,_T36,_T38,_T3A,_T3C,0);return _T3D;}}default: _T3E= 
# 2804
_tag_fat("anal_decl: unexpected decl variant",sizeof(char),35U);_T3F= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T3E,_T3F);};}}}
# 2812
static void Cyc_NewControlFlow_check_fun(struct Cyc_JumpAnalysis_Jump_Anal_Result*tables,struct Cyc_Absyn_Fndecl*fd){struct _handler_cons*_T0;int _T1;struct Cyc_JumpAnalysis_Jump_Anal_Result*_T2;struct Cyc_CfFlowInfo_FlowEnv*_T3;struct Cyc_CfFlowInfo_FlowEnv*_T4;struct Cyc_Dict_Dict _T5;union Cyc_CfFlowInfo_FlowInfo _T6;struct Cyc_Absyn_Fndecl*_T7;void*_T8;struct Cyc_Dict_Absent_exn_struct*_T9;char*_TA;char*_TB;struct Cyc_Dict_Absent_exn_struct*_TC;void*_TD;struct _handler_cons _TE;_T0= & _TE;_push_handler(_T0);{int _TF=0;_T1= setjmp(_TE.handler);if(!_T1)goto _TL2A6;_TF= 1;goto _TL2A7;_TL2A6: _TL2A7: if(_TF)goto _TL2A8;else{goto _TL2AA;}_TL2AA:{
# 2814
struct Cyc_CfFlowInfo_FlowEnv*fenv=Cyc_CfFlowInfo_new_flow_env();_T2= tables;_T3= fenv;_T4= fenv;_T5= _T4->mt_flowdict;_T6= 
Cyc_CfFlowInfo_ReachableFL(_T5);_T7= fd;Cyc_NewControlFlow_check_nested_fun(_T2,_T3,_T6,_T7);}_pop_handler();goto _TL2A9;_TL2A8: _T8= Cyc_Core_get_exn_thrown();{void*_T10=(void*)_T8;void*_T11;_T9= (struct Cyc_Dict_Absent_exn_struct*)_T10;_TA= _T9->tag;_TB= Cyc_Dict_Absent;if(_TA!=_TB)goto _TL2AB;
# 2820
if(Cyc_Warn_num_errors <= 0)goto _TL2AD;goto _LL0;
# 2823
_TL2AD:{struct Cyc_Dict_Absent_exn_struct*_T12=_cycalloc(sizeof(struct Cyc_Dict_Absent_exn_struct));_T12->tag= Cyc_Dict_Absent;_TC= (struct Cyc_Dict_Absent_exn_struct*)_T12;}_TD= (void*)_TC;Cyc_Core_rethrow(_TD);goto _TL2AC;_TL2AB: _T11= _T10;{void*exn=_T11;_rethrow(exn);}_TL2AC: _LL0:;}_TL2A9:;}}
# 2827
static int Cyc_NewControlFlow_hash_ptr(void*s){void*_T0;int _T1;_T0= s;_T1= (int)_T0;return _T1;}
# 2832
static struct Cyc_List_List*Cyc_NewControlFlow_get_noconsume_params(struct Cyc_List_List*aqb,struct Cyc_List_List*param_vardecls,struct Cyc_List_List*atts){struct _fat_ptr _T0;int _T1;long*_T2;struct _RegionHandle*_T3;unsigned _T4;unsigned _T5;struct Cyc_List_List*_T6;int*_T7;unsigned _T8;struct _fat_ptr _T9;int _TA;unsigned char*_TB;long*_TC;struct Cyc_List_List*_TD;struct Cyc_List_List*_TE;void*_TF;struct Cyc_List_List*_T10;struct Cyc_Absyn_Vardecl*_T11;void*_T12;long _T13;struct _fat_ptr _T14;int _T15;unsigned char*_T16;long*_T17;long _T18;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T19;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T1A;struct Cyc_CfFlowInfo_Place*_T1B;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T1C;struct Cyc_CfFlowInfo_Place*_T1D;struct Cyc_List_List*_T1E;struct Cyc_List_List*_T1F;struct _RegionHandle _T20=_new_region(0U,"r");struct _RegionHandle*r=& _T20;_push_region(r);{
# 2835
int len=Cyc_List_length(param_vardecls);_T1= len;{unsigned _T21=(unsigned)_T1;_T3= r;_T4= _check_times(_T21,sizeof(long));{long*_T22=_region_malloc(_T3,0U,_T4);{unsigned _T23=_T21;unsigned i;i= 0;_TL2B2: if(i < _T23)goto _TL2B0;else{goto _TL2B1;}_TL2B0: _T5= i;
# 2837
_T22[_T5]= 0;i= i + 1;goto _TL2B2;_TL2B1:;}_T2= (long*)_T22;}_T0= 
# 2836
_tag_fat(_T2,sizeof(long),_T21);}{struct _fat_ptr cons=_T0;
# 2840
_TL2B6: if(atts!=0)goto _TL2B4;else{goto _TL2B5;}
_TL2B4: _T6= atts;{void*_T21=_T6->hd;int _T22;_T7= (int*)_T21;_T8= *_T7;switch(_T8){case 23:{struct Cyc_Absyn_Consume_att_Absyn_Attribute_struct*_T23=(struct Cyc_Absyn_Consume_att_Absyn_Attribute_struct*)_T21;_T22= _T23->f1;}{int i=_T22;_T22= i;goto _LL4;}case 22:{struct Cyc_Absyn_Noliveunique_att_Absyn_Attribute_struct*_T23=(struct Cyc_Absyn_Noliveunique_att_Absyn_Attribute_struct*)_T21;_T22= _T23->f1;}_LL4: {int i=_T22;_T9= cons;_TA= i - 1;_TB= _check_fat_subscript(_T9,sizeof(long),_TA);_TC= (long*)_TB;
# 2845
*_TC= 1;goto _LL0;}default: goto _LL0;}_LL0:;}_TD= atts;
# 2840
atts= _TD->tl;goto _TL2B6;_TL2B5: {
# 2851
struct Cyc_List_List*noconsume_roots=0;{
int i=0;_TL2BB: if(param_vardecls!=0)goto _TL2B9;else{goto _TL2BA;}
_TL2B9: _TE= param_vardecls;_TF= _TE->hd;{struct Cyc_Absyn_Vardecl*vd=(struct Cyc_Absyn_Vardecl*)_TF;_T10= aqb;_T11= vd;_T12= _T11->type;_T13= 
Cyc_Tcutil_is_noalias_pointer(_T10,_T12,0);if(!_T13)goto _TL2BC;_T14= cons;_T15= i;_T16= _check_fat_subscript(_T14,sizeof(long),_T15);_T17= (long*)_T16;_T18= *_T17;if(_T18)goto _TL2BC;else{goto _TL2BE;}
_TL2BE:{struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*root;root= _cycalloc(sizeof(struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct));_T19= root;_T19->tag= 0;_T1A= root;_T1A->f1= vd;{
struct Cyc_CfFlowInfo_Place*rp;rp= _cycalloc(sizeof(struct Cyc_CfFlowInfo_Place));_T1B= rp;_T1C= root;_T1B->root= (void*)_T1C;_T1D= rp;_T1D->path= 0;{struct Cyc_List_List*_T21=_cycalloc(sizeof(struct Cyc_List_List));
_T21->hd= rp;_T21->tl= noconsume_roots;_T1E= (struct Cyc_List_List*)_T21;}noconsume_roots= _T1E;}}goto _TL2BD;_TL2BC: _TL2BD:;}_T1F= param_vardecls;
# 2852
param_vardecls= _T1F->tl;i= i + 1;goto _TL2BB;_TL2BA:;}{struct Cyc_List_List*_T21=noconsume_roots;_npop_handler(0);return _T21;}}}}_pop_region();}extern int Cyc_Core_ptrcmp(void*,void*);void* __attribute__((weak )) Cyc_Core_ptrcmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Core_ptrcmp(a0,a1));}const struct _CycFn Cyc_Core_ptrcmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Core_ptrcmp__entry,(void(*)(void))Cyc_Core_ptrcmp};static int Cyc_NewControlFlow_hash_ptr(void*);static void*Cyc_NewControlFlow_hash_ptr__entry(const struct _CycFn*self,void*a0){return(void*)((long)Cyc_NewControlFlow_hash_ptr(a0));}static const struct _CycFn Cyc_NewControlFlow_hash_ptr__fn={(void(*)(void))Cyc_NewControlFlow_hash_ptr__entry,(void(*)(void))Cyc_NewControlFlow_hash_ptr};
# 2863
static void Cyc_NewControlFlow_check_nested_fun(struct Cyc_JumpAnalysis_Jump_Anal_Result*tables,struct Cyc_CfFlowInfo_FlowEnv*fenv,union Cyc_CfFlowInfo_FlowInfo inflow,struct Cyc_Absyn_Fndecl*fd){struct Cyc_Absyn_Fndecl*_T0;struct Cyc_Absyn_Stmt*_T1;struct Cyc_CfFlowInfo_FlowEnv*_T2;union Cyc_CfFlowInfo_FlowInfo _T3;struct Cyc_Absyn_Fndecl*_T4;struct Cyc_Core_Opt*_T5;struct Cyc_Core_Opt*_T6;void*_T7;struct Cyc_List_List*_T8;struct Cyc_CfFlowInfo_FlowEnv*_T9;void*_TA;unsigned _TB;struct Cyc_Dict_Dict _TC;struct _union_FlowInfo_ReachableFL _TD;unsigned _TE;struct _union_FlowInfo_ReachableFL _TF;struct Cyc_Absyn_Fndecl*_T10;void*_T11;void*_T12;int*_T13;int _T14;struct Cyc_Absyn_FnInfo _T15;struct _fat_ptr _T16;struct _fat_ptr _T17;struct Cyc_List_List*_T18;struct Cyc_Absyn_Fndecl*_T19;struct Cyc_Core_Opt*_T1A;struct Cyc_Core_Opt*_T1B;void*_T1C;struct Cyc_List_List*_T1D;struct Cyc_List_List*_T1E;struct Cyc_List_List*_T1F;int*_T20;unsigned _T21;int _T22;struct Cyc_Absyn_Fndecl*_T23;struct Cyc_Core_Opt*_T24;void*_T25;struct Cyc_List_List*_T26;int _T27;void*_T28;struct Cyc_Absyn_Vardecl*_T29;void*_T2A;struct Cyc_CfFlowInfo_FlowEnv*_T2B;struct Cyc_List_List*_T2C;void*_T2D;struct Cyc_Absyn_Exp*_T2E;int _T2F;struct Cyc_CfFlowInfo_FlowEnv*_T30;void*_T31;struct Cyc_CfFlowInfo_FlowEnv*_T32;void*_T33;void*_T34;struct Cyc_CfFlowInfo_InitParam_CfFlowInfo_Root_struct*_T35;struct Cyc_CfFlowInfo_InitParam_CfFlowInfo_Root_struct*_T36;struct Cyc_CfFlowInfo_InitParam_CfFlowInfo_Root_struct*_T37;struct Cyc_CfFlowInfo_Place*_T38;struct Cyc_CfFlowInfo_InitParam_CfFlowInfo_Root_struct*_T39;struct Cyc_CfFlowInfo_Place*_T3A;struct Cyc_Dict_Dict _T3B;struct Cyc_CfFlowInfo_InitParam_CfFlowInfo_Root_struct*_T3C;void*_T3D;void*_T3E;struct Cyc_Dict_Dict _T3F;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T40;void*_T41;struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T42;void*_T43;struct Cyc_Absyn_Fndecl*_T44;struct Cyc_Core_Opt*_T45;struct Cyc_Core_Opt*_T46;void*_T47;struct Cyc_List_List*_T48;int _T49;void*_T4A;struct Cyc_Absyn_Vardecl*_T4B;void*_T4C;struct Cyc_CfFlowInfo_InitParam_CfFlowInfo_Root_struct*_T4D;struct Cyc_CfFlowInfo_InitParam_CfFlowInfo_Root_struct*_T4E;struct Cyc_CfFlowInfo_InitParam_CfFlowInfo_Root_struct*_T4F;struct Cyc_CfFlowInfo_Place*_T50;struct Cyc_CfFlowInfo_InitParam_CfFlowInfo_Root_struct*_T51;struct Cyc_CfFlowInfo_Place*_T52;struct Cyc_Dict_Dict _T53;struct Cyc_CfFlowInfo_InitParam_CfFlowInfo_Root_struct*_T54;void*_T55;struct Cyc_CfFlowInfo_FlowEnv*_T56;void*_T57;struct Cyc_CfFlowInfo_FlowEnv*_T58;void*_T59;void*_T5A;struct Cyc_Dict_Dict _T5B;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T5C;void*_T5D;struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T5E;void*_T5F;struct Cyc_List_List*_T60;struct Cyc_List_List*_T61;void*_T62;const struct _CycFn*_T63;const struct _CycFn*_T64;struct Cyc_NewControlFlow_AnalEnv*_T65;struct Cyc_NewControlFlow_AnalEnv*_T66;struct Cyc_JumpAnalysis_Jump_Anal_Result*_T67;struct Cyc_Hashtable_Table*_T68;struct Cyc_Absyn_Fndecl*_T69;void*_T6A;void*_T6B;struct Cyc_NewControlFlow_AnalEnv*_T6C;struct Cyc_JumpAnalysis_Jump_Anal_Result*_T6D;struct Cyc_Hashtable_Table*_T6E;struct Cyc_Absyn_Fndecl*_T6F;void*_T70;void*_T71;struct Cyc_NewControlFlow_AnalEnv*_T72;struct Cyc_NewControlFlow_AnalEnv*_T73;struct Cyc_NewControlFlow_AnalEnv*_T74;struct Cyc_NewControlFlow_AnalEnv*_T75;struct Cyc_NewControlFlow_AnalEnv*_T76;struct Cyc_NewControlFlow_AnalEnv*_T77;struct Cyc_NewControlFlow_AnalEnv*_T78;struct Cyc_Absyn_Fndecl*_T79;struct Cyc_Absyn_FnInfo _T7A;struct Cyc_NewControlFlow_AnalEnv*_T7B;struct Cyc_NewControlFlow_AnalEnv*_T7C;struct Cyc_NewControlFlow_AnalEnv*_T7D;struct Cyc_NewControlFlow_AnalEnv*_T7E;struct Cyc_NewControlFlow_AnalEnv*_T7F;struct Cyc_NewControlFlow_AnalEnv*_T80;long _T81;long _T82;struct Cyc_NewControlFlow_AnalEnv*_T83;struct Cyc_NewControlFlow_AnalEnv*_T84;struct Cyc_NewControlFlow_AnalEnv*_T85;union Cyc_CfFlowInfo_FlowInfo _T86;struct Cyc_Absyn_Fndecl*_T87;struct Cyc_Absyn_Stmt*_T88;union Cyc_CfFlowInfo_FlowInfo _T89;struct _union_FlowInfo_BottomFL _T8A;unsigned _T8B;struct Cyc_NewControlFlow_AnalEnv*_T8C;struct Cyc_NewControlFlow_AnalEnv*_T8D;struct Cyc_List_List*_T8E;union Cyc_CfFlowInfo_FlowInfo _T8F;unsigned _T90;long _T91;unsigned _T92;struct _fat_ptr _T93;struct _fat_ptr _T94;struct Cyc_Absyn_Fndecl*_T95;struct Cyc_Absyn_FnInfo _T96;void*_T97;long _T98;struct Cyc_Absyn_Fndecl*_T99;struct Cyc_Absyn_FnInfo _T9A;void*_T9B;long _T9C;struct Cyc_Absyn_Fndecl*_T9D;struct Cyc_Absyn_FnInfo _T9E;void*_T9F;long _TA0;unsigned _TA1;struct _fat_ptr _TA2;struct _fat_ptr _TA3;unsigned _TA4;struct _fat_ptr _TA5;struct _fat_ptr _TA6;_T0= fd;_T1= _T0->body;{
# 2869
unsigned loc=_T1->loc;_T2= fenv;_T3= inflow;_T4= fd;_T5= _T4->param_vardecls;_T6= 
_check_null(_T5);_T7= _T6->v;_T8= (struct Cyc_List_List*)_T7;_T9= fenv;_TA= _T9->unknown_all;_TB= loc;inflow= Cyc_NewControlFlow_add_vars(_T2,_T3,_T8,_TA,_TB,1);{
# 2874
struct Cyc_List_List*param_roots=0;{union Cyc_CfFlowInfo_FlowInfo _TA7=inflow;_TD= _TA7.ReachableFL;_TE= _TD.tag;if(_TE==2)goto _TL2BF;_throw_match();goto _TL2C0;_TL2BF: _TL2C0: _TF= _TA7.ReachableFL;_TC= _TF.val;}{
struct Cyc_Dict_Dict d=_TC;
# 2884
struct Cyc_List_List*aquals_bounds=Cyc_Tcutil_get_aquals_bounds(fd);
# 2887
struct Cyc_List_List*atts;_T10= fd;_T11= _T10->cached_type;_T12= 
_check_null(_T11);{void*_TA7=Cyc_Absyn_compress(_T12);struct Cyc_List_List*_TA8;_T13= (int*)_TA7;_T14= *_T13;if(_T14!=6)goto _TL2C1;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_TA9=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_TA7;_T15= _TA9->f1;_TA8= _T15.attributes;}{struct Cyc_List_List*as=_TA8;
# 2890
atts= as;goto _LL0;}_TL2C1: _T16= 
# 2893
_tag_fat("check_fun: non-function type cached with fndecl_t",sizeof(char),50U);_T17= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T16,_T17);_LL0:;}_T18= aquals_bounds;_T19= fd;_T1A= _T19->param_vardecls;_T1B= 
# 2896
_check_null(_T1A);_T1C= _T1B->v;_T1D= (struct Cyc_List_List*)_T1C;_T1E= atts;{
# 2895
struct Cyc_List_List*noconsume_roots=
Cyc_NewControlFlow_get_noconsume_params(_T18,_T1D,_T1E);
# 2899
_TL2C6: if(atts!=0)goto _TL2C4;else{goto _TL2C5;}
_TL2C4: _T1F= atts;{void*_TA7=_T1F->hd;int _TA8;_T20= (int*)_TA7;_T21= *_T20;switch(_T21){case 22:{struct Cyc_Absyn_Noliveunique_att_Absyn_Attribute_struct*_TA9=(struct Cyc_Absyn_Noliveunique_att_Absyn_Attribute_struct*)_TA7;_TA8= _TA9->f1;}{int i=_TA8;_T22= - 1;{
# 2902
struct Cyc_Absyn_Exp*bogus_exp=Cyc_Absyn_signed_int_exp(_T22,0U);_T23= fd;_T24= _T23->param_vardecls;_T25= _T24->v;_T26= (struct Cyc_List_List*)_T25;_T27= i - 1;_T28= Cyc_List_nth(_T26,_T27);{
struct Cyc_Absyn_Vardecl*vd=(struct Cyc_Absyn_Vardecl*)_T28;_T29= vd;_T2A= _T29->type;{
void*t=Cyc_Absyn_compress(_T2A);
void*elttype=Cyc_Tcutil_pointer_elt_type(t);_T2B= fenv;_T2C= aquals_bounds;_T2D= elttype;_T2E= bogus_exp;_T2F= - 1;_T30= fenv;_T31= elttype;_T32= fenv;_T33= _T32->unknown_all;_T34= 
# 2908
Cyc_CfFlowInfo_typ_to_absrval(_T30,_T31,0,_T33);{
# 2906
void*rval=
Cyc_CfFlowInfo_make_unique_consumed(_T2B,_T2C,_T2D,_T2E,_T2F,_T34,0);
# 2909
struct Cyc_CfFlowInfo_InitParam_CfFlowInfo_Root_struct*r;r= _cycalloc(sizeof(struct Cyc_CfFlowInfo_InitParam_CfFlowInfo_Root_struct));_T35= r;_T35->tag= 2;_T36= r;_T36->f1= i;_T37= r;_T37->f2= t;{
struct Cyc_CfFlowInfo_Place*rp;rp= _cycalloc(sizeof(struct Cyc_CfFlowInfo_Place));_T38= rp;_T39= r;_T38->root= (void*)_T39;_T3A= rp;_T3A->path= 0;_T3B= d;_T3C= r;_T3D= (void*)_T3C;_T3E= rval;
d= Cyc_Dict_insert(_T3B,_T3D,_T3E);_T3F= d;{struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_TA9=_cycalloc(sizeof(struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct));_TA9->tag= 0;
_TA9->f1= vd;_T40= (struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*)_TA9;}_T41= (void*)_T40;{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_TA9=_cycalloc(sizeof(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct));_TA9->tag= 4;_TA9->f1= rp;_T42= (struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_TA9;}_T43= (void*)_T42;d= Cyc_Dict_insert(_T3F,_T41,_T43);goto _LL5;}}}}}}case 21:{struct Cyc_Absyn_Initializes_att_Absyn_Attribute_struct*_TA9=(struct Cyc_Absyn_Initializes_att_Absyn_Attribute_struct*)_TA7;_TA8= _TA9->f1;}{int i=_TA8;_T44= fd;_T45= _T44->param_vardecls;_T46= 
# 2915
_check_null(_T45);_T47= _T46->v;_T48= (struct Cyc_List_List*)_T47;_T49= i - 1;_T4A= Cyc_List_nth(_T48,_T49);{struct Cyc_Absyn_Vardecl*vd=(struct Cyc_Absyn_Vardecl*)_T4A;_T4B= vd;_T4C= _T4B->type;{
void*elttype=Cyc_Tcutil_pointer_elt_type(_T4C);
struct Cyc_CfFlowInfo_InitParam_CfFlowInfo_Root_struct*r;r= _cycalloc(sizeof(struct Cyc_CfFlowInfo_InitParam_CfFlowInfo_Root_struct));_T4D= r;_T4D->tag= 2;_T4E= r;_T4E->f1= i;_T4F= r;_T4F->f2= elttype;{
struct Cyc_CfFlowInfo_Place*rp;rp= _cycalloc(sizeof(struct Cyc_CfFlowInfo_Place));_T50= rp;_T51= r;_T50->root= (void*)_T51;_T52= rp;_T52->path= 0;_T53= d;_T54= r;_T55= (void*)_T54;_T56= fenv;_T57= elttype;_T58= fenv;_T59= _T58->esc_none;_T5A= 
Cyc_CfFlowInfo_typ_to_absrval(_T56,_T57,0,_T59);d= Cyc_Dict_insert(_T53,_T55,_T5A);_T5B= d;{struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_TA9=_cycalloc(sizeof(struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct));_TA9->tag= 0;
_TA9->f1= vd;_T5C= (struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*)_TA9;}_T5D= (void*)_T5C;{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_TA9=_cycalloc(sizeof(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct));_TA9->tag= 4;_TA9->f1= rp;_T5E= (struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_TA9;}_T5F= (void*)_T5E;d= Cyc_Dict_insert(_T5B,_T5D,_T5F);{struct Cyc_List_List*_TA9=_cycalloc(sizeof(struct Cyc_List_List));
_TA9->hd= rp;_TA9->tl= param_roots;_T60= (struct Cyc_List_List*)_TA9;}param_roots= _T60;goto _LL5;}}}}default: goto _LL5;}_LL5:;}_T61= atts;
# 2899
atts= _T61->tl;goto _TL2C6;_TL2C5:
# 2927
 inflow= Cyc_CfFlowInfo_ReachableFL(d);_T62= 
# 2929
Cyc_Tcutil_fndecl2type(fd);{long noreturn=Cyc_Atts_is_noreturn_fn_type(_T62);_T63= & Cyc_Core_ptrcmp__fn;_T64= & Cyc_NewControlFlow_hash_ptr__fn;{
struct Cyc_Hashtable_Table*flow_table=Cyc_Hashtable_create(33,_T63,_T64);
struct Cyc_NewControlFlow_AnalEnv*env;env= _cycalloc(sizeof(struct Cyc_NewControlFlow_AnalEnv));_T65= env;_T65->all_tables= tables;_T66= env;_T67= tables;_T68= _T67->succ_tables;_T69= fd;_T6A= (void*)_T69;_T6B= Cyc_Hashtable_lookup(_T68,_T6A);_T66->succ_table= (struct Cyc_Hashtable_Table*)_T6B;_T6C= env;_T6D= tables;_T6E= _T6D->pat_pop_tables;_T6F= fd;_T70= (void*)_T6F;_T71= Cyc_Hashtable_lookup(_T6E,_T70);
_T6C->pat_pop_table= (struct Cyc_Hashtable_Table*)_T71;_T72= env;_T72->fenv= fenv;_T73= env;_T73->iterate_again= 1;_T74= env;_T74->iteration_num= 0;_T75= env;_T75->in_try= 0;_T76= env;
_T76->tryflow= inflow;_T77= env;_T77->noreturn= noreturn;_T78= env;_T79= fd;_T7A= _T79->i;_T78->return_type= _T7A.ret_type;_T7B= env;_T7B->unique_pat_vars= 0;_T7C= env;_T7C->param_roots= param_roots;_T7D= env;_T7D->noconsume_params= noconsume_roots;_T7E= env;
_T7E->flow_table= flow_table;_T7F= env;_T7F->aquals_bounds= aquals_bounds;{
union Cyc_CfFlowInfo_FlowInfo outflow=inflow;
_TL2C8: _T80= env;_T81= _T80->iterate_again;if(_T81)goto _TL2CB;else{goto _TL2CA;}_TL2CB: _T82= Cyc_CfFlowInfo_anal_error;if(_T82)goto _TL2CA;else{goto _TL2C9;}
_TL2C9: _T83= env;_T83->iteration_num= _T83->iteration_num + 1;_T84= env;
# 2941
_T84->iterate_again= 0;_T85= env;_T86= inflow;_T87= fd;_T88= _T87->body;
outflow= Cyc_NewControlFlow_anal_stmt(_T85,_T86,_T88,0);goto _TL2C8;_TL2CA: _T89= outflow;_T8A= _T89.BottomFL;_T8B= _T8A.tag;if(_T8B!=1)goto _TL2CC;goto _LLC;_TL2CC:
# 2948
 Cyc_NewControlFlow_check_init_params(loc,env,outflow);_T8C= env;_T8D= env;_T8E= _T8D->noconsume_params;_T8F= outflow;_T90= loc;
Cyc_NewControlFlow_unconsume_params(_T8C,_T8E,0,0,_T8F,_T90);_T91= noreturn;
# 2952
if(!_T91)goto _TL2CE;_T92= loc;_T93= 
_tag_fat("`noreturn' function might (implicitly) return",sizeof(char),46U);_T94= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T92,_T93,_T94);goto _TL2CF;
_TL2CE: _T95= fd;_T96= _T95->i;_T97= _T96.ret_type;_T98= Cyc_Tcutil_is_void_type(_T97);if(_T98)goto _TL2D0;else{goto _TL2D2;}
_TL2D2: _T99= fd;_T9A= _T99->i;_T9B= _T9A.ret_type;_T9C= Cyc_Tcutil_is_any_float_type(_T9B);if(_T9C)goto _TL2D5;else{goto _TL2D6;}_TL2D6: _T9D= fd;_T9E= _T9D->i;_T9F= _T9E.ret_type;_TA0= Cyc_Tcutil_is_any_int_type(_T9F);if(_TA0)goto _TL2D5;else{goto _TL2D3;}
_TL2D5: _TA1= loc;_TA2= _tag_fat("function may not return a value",sizeof(char),32U);_TA3= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_warn(_TA1,_TA2,_TA3);goto _TL2D4;
# 2958
_TL2D3: _TA4= loc;_TA5= _tag_fat("function may not return a value",sizeof(char),32U);_TA6= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_TA4,_TA5,_TA6);_TL2D4: goto _LLC;_TL2D0: _TL2CF: goto _LLC;_LLC:;}}}}}}}}
# 2965
void Cyc_NewControlFlow_cf_check(struct Cyc_JumpAnalysis_Jump_Anal_Result*tables,struct Cyc_List_List*ds){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Decl*_T2;int*_T3;unsigned _T4;struct Cyc_List_List*_T5;
_TL2DA: if(ds!=0)goto _TL2D8;else{goto _TL2D9;}
_TL2D8: Cyc_CfFlowInfo_anal_error= 0;_T0= ds;_T1= _T0->hd;_T2= (struct Cyc_Absyn_Decl*)_T1;{
void*_T6=_T2->r;struct Cyc_List_List*_T7;struct Cyc_Absyn_Fndecl*_T8;_T3= (int*)_T6;_T4= *_T3;switch(_T4){case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T9=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T6;_T8= _T9->f1;}{struct Cyc_Absyn_Fndecl*fd=_T8;
# 2970
Cyc_NewControlFlow_check_fun(tables,fd);goto _LL0;}case 11:{struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct*_T9=(struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct*)_T6;_T7= _T9->f1;}{struct Cyc_List_List*ds2=_T7;_T7= ds2;goto _LL6;}case 10:{struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*_T9=(struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*)_T6;_T7= _T9->f2;}_LL6: {struct Cyc_List_List*ds2=_T7;_T7= ds2;goto _LL8;}case 9:{struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*_T9=(struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*)_T6;_T7= _T9->f2;}_LL8: {struct Cyc_List_List*ds2=_T7;
# 2978
Cyc_NewControlFlow_cf_check(tables,ds2);goto _LL0;}case 12: goto _LL0;default: goto _LL0;}_LL0:;}_T5= ds;
# 2966
ds= _T5->tl;goto _TL2DA;_TL2D9:;}
