#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};struct _tuple0{void*f0;void*f1;};
# 108 "./cyclone/library/std/core.h"
void*Cyc_Core_snd(struct _tuple0*);
# 121
int Cyc_Core_ptrcmp(void*,void*);struct Cyc___cycFILE;
# 53 "./cyclone/library/std/cycboot.h"
extern struct Cyc___cycFILE*Cyc_stderr;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};
# 100
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 64 "./cyclone/library/std/list.h"
extern int Cyc_List_length(struct Cyc_List_List*);
# 79
extern struct Cyc_List_List*Cyc_List_map(const struct _CycFn*,struct Cyc_List_List*);
# 179
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);
# 219
extern struct Cyc_List_List*Cyc_List_rimp_merge_sort(const struct _CycFn*,struct Cyc_List_List*);struct _tuple1{struct Cyc_List_List*f0;struct Cyc_List_List*f1;};
# 291
extern struct _tuple1 Cyc_List_split(struct Cyc_List_List*);
# 51 "./cyclone/library/std/string.h"
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);
# 37 "./cyclone/library/std/position.h"
extern struct _fat_ptr Cyc_Position_string_of_segment(unsigned);struct Cyc_AssnDef_ExistAssnFn;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple2{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};
# 148 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{long print_const: 1;long q_volatile: 1;long q_restrict: 1;long real_const: 1;unsigned loc;};
# 170
enum Cyc_Absyn_Size_of{Cyc_Absyn_Char_sz =0U,Cyc_Absyn_Short_sz =1U,Cyc_Absyn_Int_sz =2U,Cyc_Absyn_Long_sz =3U,Cyc_Absyn_LongLong_sz =4U,Cyc_Absyn_Int128_sz =5U};
# 180
enum Cyc_Absyn_Sign{Cyc_Absyn_Signed =0U,Cyc_Absyn_Unsigned =1U,Cyc_Absyn_None =2U};
# 186
enum Cyc_Absyn_AggrKind{Cyc_Absyn_StructA =0U,Cyc_Absyn_UnionA =1U};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_PtrLoc{unsigned ptr_loc;unsigned rgn_loc;unsigned zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;long inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;long c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct _tuple4{enum Cyc_Absyn_AggrKind f0;struct _tuple2*f1;struct Cyc_Core_Opt*f2;};struct _union_AggrInfo_UnknownAggr{int tag;struct _tuple4 val;};struct _union_AggrInfo_KnownAggr{int tag;struct Cyc_Absyn_Aggrdecl**val;};union Cyc_Absyn_AggrInfo{struct _union_AggrInfo_UnknownAggr UnknownAggr;struct _union_AggrInfo_KnownAggr KnownAggr;};struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;unsigned zt_loc;};struct Cyc_Absyn_IntCon_Absyn_TyCon_struct{int tag;enum Cyc_Absyn_Sign f1;enum Cyc_Absyn_Size_of f2;};struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_AggrInfo f1;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};struct Cyc_Absyn_FnType_Absyn_Type_struct{int tag;struct Cyc_Absyn_FnInfo f1;};struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct{int tag;enum Cyc_Absyn_AggrKind f1;long f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_SubsetType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_AssnDef_ExistAssnFn*f3;};struct _union_Cnst_Null_c{int tag;int val;};struct _tuple5{enum Cyc_Absyn_Sign f0;char f1;};struct _union_Cnst_Char_c{int tag;struct _tuple5 val;};struct _union_Cnst_Wchar_c{int tag;struct _fat_ptr val;};struct _tuple6{enum Cyc_Absyn_Sign f0;short f1;};struct _union_Cnst_Short_c{int tag;struct _tuple6 val;};struct _tuple7{enum Cyc_Absyn_Sign f0;int f1;};struct _union_Cnst_Int_c{int tag;struct _tuple7 val;};struct _tuple8{enum Cyc_Absyn_Sign f0;long long f1;};struct _union_Cnst_LongLong_c{int tag;struct _tuple8 val;};struct _union_Cnst_Int128_c{int tag;struct _tuple8 val;};struct _tuple9{struct _fat_ptr f0;int f1;};struct _union_Cnst_Float_c{int tag;struct _tuple9 val;};struct _union_Cnst_String_c{int tag;struct _fat_ptr val;};struct _union_Cnst_Wstring_c{int tag;struct _fat_ptr val;};union Cyc_Absyn_Cnst{struct _union_Cnst_Null_c Null_c;struct _union_Cnst_Char_c Char_c;struct _union_Cnst_Wchar_c Wchar_c;struct _union_Cnst_Short_c Short_c;struct _union_Cnst_Int_c Int_c;struct _union_Cnst_LongLong_c LongLong_c;struct _union_Cnst_Int128_c Int128_c;struct _union_Cnst_Float_c Float_c;struct _union_Cnst_String_c String_c;struct _union_Cnst_Wstring_c Wstring_c;};
# 600 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Primop{Cyc_Absyn_Plus =0U,Cyc_Absyn_Times =1U,Cyc_Absyn_Minus =2U,Cyc_Absyn_Div =3U,Cyc_Absyn_Mod =4U,Cyc_Absyn_Eq =5U,Cyc_Absyn_Neq =6U,Cyc_Absyn_Gt =7U,Cyc_Absyn_Lt =8U,Cyc_Absyn_Gte =9U,Cyc_Absyn_Lte =10U,Cyc_Absyn_Not =11U,Cyc_Absyn_Bitnot =12U,Cyc_Absyn_Bitand =13U,Cyc_Absyn_Bitor =14U,Cyc_Absyn_Bitxor =15U,Cyc_Absyn_Bitlshift =16U,Cyc_Absyn_Bitlrshift =17U,Cyc_Absyn_Numelts =18U,Cyc_Absyn_Tagof =19U,Cyc_Absyn_UDiv =20U,Cyc_Absyn_UMod =21U,Cyc_Absyn_UGt =22U,Cyc_Absyn_ULt =23U,Cyc_Absyn_UGte =24U,Cyc_Absyn_ULte =25U};struct Cyc_Absyn_PrimopOpt{enum Cyc_Absyn_Primop v;};
# 635
enum Cyc_Absyn_Incrementor{Cyc_Absyn_PreInc =0U,Cyc_Absyn_PostInc =1U,Cyc_Absyn_PreDec =2U,Cyc_Absyn_PostDec =3U};struct Cyc_Absyn_VarargCallInfo{int num_varargs;struct Cyc_List_List*injectors;struct Cyc_Absyn_VarargInfo*vai;};
# 660
enum Cyc_Absyn_Coercion{Cyc_Absyn_Unknown_coercion =0U,Cyc_Absyn_No_coercion =1U,Cyc_Absyn_Null_to_NonNull =2U,Cyc_Absyn_Subset_coercion =3U,Cyc_Absyn_Other_coercion =4U};struct Cyc_Absyn_FieldName_Absyn_Designator_struct{int tag;struct _fat_ptr*f1;};
# 675
enum Cyc_Absyn_MallocKind{Cyc_Absyn_Malloc =0U,Cyc_Absyn_Calloc =1U,Cyc_Absyn_Vmalloc =2U};struct Cyc_Absyn_MallocInfo{enum Cyc_Absyn_MallocKind mknd;struct Cyc_Absyn_Exp*rgn;struct Cyc_Absyn_Exp*aqual;void**elt_type;struct Cyc_Absyn_Exp*num_elts;long fat_result;long inline_call;};struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct{int tag;union Cyc_Absyn_Cnst f1;};struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct{int tag;struct _fat_ptr f1;};struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct{int tag;enum Cyc_Absyn_Primop f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_PrimopOpt*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;enum Cyc_Absyn_Incrementor f2;};struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_VarargCallInfo*f3;long f4;};struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;long f2;};struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Exp*f2;long f3;enum Cyc_Absyn_Coercion f4;};struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;long f3;long f4;};struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;long f3;long f4;};struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct _tuple10{struct _fat_ptr*f0;struct Cyc_Absyn_Tqual f1;void*f2;};struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct{int tag;struct _tuple10*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;long f4;};struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;void*f2;long f3;};struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct{int tag;struct _tuple2*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;struct Cyc_Absyn_Aggrdecl*f4;};struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct{int tag;void*f1;long f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;struct Cyc_Absyn_Datatypedecl*f2;struct Cyc_Absyn_Datatypefield*f3;};struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_MallocInfo f1;};struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Core_Opt*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;};struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;long f2;long f3;};struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Exp{void*topt;void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Stmt*f2;struct Cyc_Absyn_Stmt*f3;};struct _tuple11{struct Cyc_Absyn_Exp*f0;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct{int tag;struct _tuple11 f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _tuple11 f2;struct _tuple11 f3;struct Cyc_Absyn_Stmt*f4;};struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_List_List*f1;struct Cyc_Absyn_Switch_clause**f2;};struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Decl*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct{int tag;struct _fat_ptr*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct _tuple11 f2;};struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Stmt{void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct{int tag;};struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Pat*f2;};struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;};struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Pat*f2;};struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;};struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Pat*f1;};struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct{int tag;void*f1;long f2;struct Cyc_List_List*f3;struct Cyc_List_List*f4;long f5;};struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;struct Cyc_Absyn_Datatypefield*f2;struct Cyc_List_List*f3;long f4;};struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct{int tag;enum Cyc_Absyn_Sign f1;int f2;};struct Cyc_Absyn_Char_p_Absyn_Raw_pat_struct{int tag;char f1;};struct Cyc_Absyn_Float_p_Absyn_Raw_pat_struct{int tag;struct _fat_ptr f1;int f2;};struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct{int tag;void*f1;struct Cyc_Absyn_Enumfield*f2;};
# 854
extern struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct Cyc_Absyn_Wild_p_val;struct Cyc_Absyn_Pat{void*r;void*topt;unsigned loc;};struct Cyc_Absyn_Switch_clause{struct Cyc_Absyn_Pat*pattern;struct Cyc_Core_Opt*pat_vars;struct Cyc_Absyn_Exp*where_clause;struct Cyc_Absyn_Stmt*body;unsigned loc;};struct Cyc_Absyn_Global_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Funname_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Param_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Local_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Pat_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple2*name;unsigned varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;long escapes;long is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;long is_inline;struct _tuple2*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;long escapes;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;long tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple2*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;long expected_mem_kind;};struct Cyc_Absyn_Datatypefield{struct _tuple2*name;struct Cyc_List_List*typs;unsigned loc;enum Cyc_Absyn_Scope sc;};struct Cyc_Absyn_Datatypedecl{enum Cyc_Absyn_Scope sc;struct _tuple2*name;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*fields;long is_extensible;};struct Cyc_Absyn_Enumfield{struct _tuple2*name;struct Cyc_Absyn_Exp*tag;unsigned loc;};struct Cyc_Absyn_Enumdecl{enum Cyc_Absyn_Scope sc;struct _tuple2*name;struct Cyc_Core_Opt*fields;};struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Pat*f1;struct Cyc_Core_Opt*f2;struct Cyc_Absyn_Exp*f3;void*f4;};struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Decl{void*r;unsigned loc;};
# 1049
int Cyc_Absyn_qvar_cmp(struct _tuple2*,struct _tuple2*);
int Cyc_Absyn_hash_qvar(struct _tuple2*);
# 1057
union Cyc_Absyn_Nmspace Cyc_Absyn_Loc_n (void);
# 1064
struct Cyc_Absyn_Tqual Cyc_Absyn_empty_tqual(unsigned);
# 1070
void*Cyc_Absyn_compress(void*);
# 1088
extern void*Cyc_Absyn_uint_type;
# 1090
extern void*Cyc_Absyn_sint_type;
# 1093
void*Cyc_Absyn_gen_float_type(unsigned);
# 1097
extern void*Cyc_Absyn_heap_rgn_type;
# 1099
extern void*Cyc_Absyn_al_qual_type;
# 1103
extern void*Cyc_Absyn_false_type;
# 1121
void*Cyc_Absyn_exn_type (void);
# 1133
void*Cyc_Absyn_bounds_one (void);
# 1149
void*Cyc_Absyn_at_type(void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*);
# 1182
struct Cyc_Absyn_Exp*Cyc_Absyn_new_exp(void*,unsigned);
# 1192
struct Cyc_Absyn_Exp*Cyc_Absyn_uint_exp(unsigned,unsigned);
# 1195
struct Cyc_Absyn_Exp*Cyc_Absyn_float_exp(struct _fat_ptr,int,unsigned);
# 1246
struct Cyc_Absyn_Exp*Cyc_Absyn_valueof_exp(void*,unsigned);
# 1293
struct Cyc_Absyn_Vardecl*Cyc_Absyn_new_vardecl(unsigned,struct _tuple2*,void*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);
# 1347
struct Cyc_Absyn_Aggrdecl*Cyc_Absyn_get_known_aggrdecl(union Cyc_Absyn_AggrInfo);
# 1356
struct _fat_ptr*Cyc_Absyn_designatorlist_to_fieldname(struct Cyc_List_List*);
# 1360
void Cyc_Absyn_visit_exp(const struct _CycFn*,const struct _CycFn*,void*,struct Cyc_Absyn_Exp*);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};
# 87 "./cyclone/library/std/dict.h"
extern struct Cyc_Dict_Dict Cyc_Dict_insert(struct Cyc_Dict_Dict,void*,void*);struct Cyc_Hashtable_Table;
# 42 "./cyclone/library/std/hashtable.h"
extern struct Cyc_Hashtable_Table*Cyc_Hashtable_create(int,const struct _CycFn*,const struct _CycFn*);
# 53
extern void Cyc_Hashtable_insert(struct Cyc_Hashtable_Table*,void*,void*);
# 55
extern void*Cyc_Hashtable_lookup(struct Cyc_Hashtable_Table*,void*);
# 59
extern void**Cyc_Hashtable_lookup_opt(struct Cyc_Hashtable_Table*,void*);struct Cyc_Set_Set;
# 76 "./cyclone/library/std/set.h"
extern struct Cyc_Set_Set*Cyc_Set_union_two(struct Cyc_Set_Set*,struct Cyc_Set_Set*);
# 95
extern int Cyc_Set_cardinality(struct Cyc_Set_Set*);struct Cyc_AssnDef_Uint_AssnDef_Term_struct{int tag;unsigned f1;void*f2;};struct Cyc_AssnDef_Addr_AssnDef_Term_struct{int tag;struct Cyc_Absyn_Vardecl*f1;void*f2;void*f3;};struct Cyc_AssnDef_Alloc_AssnDef_Term_struct{int tag;struct Cyc_Absyn_Exp*f1;int f2;void*f3;void*f4;void*f5;};struct Cyc_AssnDef_Offseti_AssnDef_Term_struct{int tag;void*f1;void*f2;void*f3;};
# 152 "cyclone/library/compiler/assndef.h"
extern struct Cyc_Absyn_Vardecl*Cyc_AssnDef_memory;
extern struct Cyc_Absyn_Vardecl*Cyc_AssnDef_pre_memory;
# 158
extern struct Cyc_Absyn_Vardecl*Cyc_AssnDef_exception_vardecl (void);
# 161
extern void*Cyc_AssnDef_zero (void);
extern void*Cyc_AssnDef_one (void);
# 165
extern void*Cyc_AssnDef_uint(unsigned);
extern void*Cyc_AssnDef_cnst(struct Cyc_Absyn_Exp*);
extern void*Cyc_AssnDef_select(void*,void*,void*);
extern void*Cyc_AssnDef_update(void*,void*,void*);
# 170
extern void*Cyc_AssnDef_unop(enum Cyc_Absyn_Primop,void*,void*);
extern void*Cyc_AssnDef_binop(enum Cyc_Absyn_Primop,void*,void*,void*);
extern void*Cyc_AssnDef_cast(void*,void*);
# 174
extern void*Cyc_AssnDef_tagof_tm(void*);
extern void*Cyc_AssnDef_proj(void*,unsigned,void*);
# 177
extern void*Cyc_AssnDef_addr(struct Cyc_Absyn_Vardecl*,void*);
extern void*Cyc_AssnDef_alloc(struct Cyc_Absyn_Exp*,void*,void*,void*);
# 180
extern void*Cyc_AssnDef_offsetf(void*,unsigned,void*);
extern void*Cyc_AssnDef_offseti(void*,void*,void*);
# 184
extern void*Cyc_AssnDef_numelts_term(void*);
extern void*Cyc_AssnDef_plus(void*,void*,void*);
# 187
extern void*Cyc_AssnDef_struct_aggr(struct Cyc_List_List*,void*);
extern void*Cyc_AssnDef_datatype_aggr(unsigned,struct Cyc_List_List*,void*);
extern void*Cyc_AssnDef_union_aggr(unsigned,struct Cyc_List_List*,void*);
extern void*Cyc_AssnDef_fresh_var(struct Cyc_Absyn_Vardecl*,void*);struct _tuple13{void*f0;struct Cyc_List_List*f1;};
# 195
extern struct _tuple13 Cyc_AssnDef_split_addr(void*);
# 203
extern void*Cyc_AssnDef_apply_aggr_update(void*,struct Cyc_List_List*,void*);
# 205
extern void*Cyc_AssnDef_get_term_type(void*);struct Cyc_AssnDef_True_AssnDef_Assn_struct{int tag;};struct Cyc_AssnDef_False_AssnDef_Assn_struct{int tag;};
# 242
extern struct _fat_ptr Cyc_AssnDef_assn2string(void*);
extern struct Cyc_AssnDef_True_AssnDef_Assn_struct Cyc_AssnDef_true_assn;
extern struct Cyc_AssnDef_False_AssnDef_Assn_struct Cyc_AssnDef_false_assn;
# 246
extern void*Cyc_AssnDef_and(void*,void*);
extern void*Cyc_AssnDef_or(void*,void*);
extern void*Cyc_AssnDef_not(void*);
# 250
extern void*Cyc_AssnDef_eq(void*,void*);
extern void*Cyc_AssnDef_neq(void*,void*);
extern void*Cyc_AssnDef_slt(void*,void*);
extern void*Cyc_AssnDef_slte(void*,void*);
extern void*Cyc_AssnDef_ult(void*,void*);
extern void*Cyc_AssnDef_ulte(void*,void*);struct Cyc_AssnDef_AssnFn{struct Cyc_List_List*actuals;void*assn;};struct Cyc_AssnDef_ExistAssnFn{struct Cyc_AssnDef_AssnFn*af;struct Cyc_Set_Set*existvars;};struct Cyc_AssnDef_AssnMap{void*assn;struct Cyc_Dict_Dict map;};
# 290
extern struct Cyc_AssnDef_ExistAssnFn*Cyc_AssnDef_bound_ts_in_assn(void*,struct Cyc_List_List*);
# 292
extern void*Cyc_AssnDef_existassnfn2assn(struct Cyc_AssnDef_ExistAssnFn*,struct Cyc_List_List*);
# 295
extern struct Cyc_AssnDef_AssnMap Cyc_AssnDef_false_assnmap (void);
extern struct Cyc_AssnDef_AssnMap Cyc_AssnDef_true_assnmap (void);
# 298
extern struct _fat_ptr Cyc_AssnDef_assnmap2dag(struct Cyc_AssnDef_AssnMap);
extern struct _fat_ptr Cyc_AssnDef_assnmap2string(struct Cyc_AssnDef_AssnMap);struct _tuple14{void*f0;struct Cyc_AssnDef_AssnMap f1;};
# 302
extern struct _tuple14 Cyc_AssnDef_lookup_var_map(struct Cyc_Absyn_Vardecl*,struct Cyc_AssnDef_AssnMap);
extern struct Cyc_AssnDef_AssnMap Cyc_AssnDef_update_var_map(struct Cyc_Absyn_Vardecl*,void*,struct Cyc_AssnDef_AssnMap);struct _tuple15{void*f0;void*f1;struct Cyc_Dict_Dict f2;};
# 306
extern struct _tuple15 Cyc_AssnDef_unify_var_maps_subst(struct Cyc_AssnDef_AssnMap,struct Cyc_AssnDef_AssnMap);
extern struct Cyc_AssnDef_AssnMap Cyc_AssnDef_canonical_assnmap(struct Cyc_AssnDef_AssnMap);
extern struct Cyc_AssnDef_AssnMap Cyc_AssnDef_force_canonical(struct Cyc_Set_Set*,struct Cyc_AssnDef_AssnMap);
# 312
extern struct Cyc_AssnDef_AssnMap Cyc_AssnDef_or_assnmap_assnmap(struct Cyc_AssnDef_AssnMap,struct Cyc_AssnDef_AssnMap);
# 314
extern struct Cyc_AssnDef_AssnMap Cyc_AssnDef_widen_assnmap(struct Cyc_AssnDef_AssnMap);
# 317
extern struct Cyc_AssnDef_AssnMap Cyc_AssnDef_or_assnmap_assn(struct Cyc_AssnDef_AssnMap,void*);
# 320
extern struct Cyc_AssnDef_AssnMap Cyc_AssnDef_and_assnmap_assn(struct Cyc_AssnDef_AssnMap,void*);
# 324
extern long Cyc_AssnDef_simple_prove(void*,void*);
extern long Cyc_AssnDef_better_prove(void*,void*);
# 360
extern void*Cyc_AssnDef_widen(void*);
# 375
extern struct Cyc_Set_Set*Cyc_AssnDef_assn_fr_logicvar(void*);
# 379
extern struct Cyc_Set_Set*Cyc_AssnDef_calc_changed_vars_stmt(struct Cyc_Absyn_Stmt*);
extern struct Cyc_Set_Set*Cyc_AssnDef_calc_changed_vars_exp(struct Cyc_Absyn_Exp*);
# 66 "cyclone/library/compiler/attributes.h"
long Cyc_Atts_is_noreturn_fn_type(void*);
# 160 "cyclone/library/compiler/cf_flowinfo.h"
extern int Cyc_CfFlowInfo_get_field_index(void*,struct _fat_ptr*);struct _tuple16{unsigned f0;long f1;};
# 29 "cyclone/library/compiler/evexp.h"
extern struct _tuple16 Cyc_Evexp_eval_const_uint_exp(struct Cyc_Absyn_Exp*);
# 77 "cyclone/library/compiler/flags.h"
extern long Cyc_Flags_warn_assert;
# 86
extern long Cyc_Flags_allpaths;
# 140
extern unsigned Cyc_Flags_max_vc_summary;
# 41 "cyclone/library/compiler/tcutil.h"
long Cyc_Tcutil_is_pointer_type(void*);
# 47
long Cyc_Tcutil_is_zeroterm_pointer_type(void*);
long Cyc_Tcutil_is_nullable_pointer_type(void*,long);
# 51
long Cyc_Tcutil_is_fat_pointer_type(void*);
# 59
void*Cyc_Tcutil_pointer_elt_type(void*);
# 70
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_bounds_exp_constrain(void*,void*,long);
# 73
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_type_bound(void*);
# 219
long Cyc_Tcutil_is_const_exp(struct Cyc_Absyn_Exp*);
# 235
struct Cyc_List_List*Cyc_Tcutil_filter_nulls(struct Cyc_List_List*);
# 239
void*Cyc_Tcutil_promote_array(void*,void*,void*,long);
# 246
long Cyc_Tcutil_force_type2bool(long,void*);
# 29 "cyclone/library/compiler/unify.h"
long Cyc_Unify_unify(void*,void*);struct Cyc_JumpAnalysis_Jump_Anal_Result{struct Cyc_Hashtable_Table*pop_tables;struct Cyc_Hashtable_Table*succ_tables;struct Cyc_Hashtable_Table*pat_pop_tables;};struct Cyc_Vcgen_ExpChecks{struct Cyc_AssnDef_AssnMap ctxt;void*bounds_check;void*null_check;};struct Cyc___cycFILE;
# 98 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct Cyc___cycFILE*Cyc_stderr;
# 161
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 46 "cyclone/library/compiler/warn.h"
void Cyc_Warn_err(unsigned,struct _fat_ptr,struct _fat_ptr);
# 51
void*Cyc_Warn_impos(struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Exp_Warn_Warg_struct{int tag;struct Cyc_Absyn_Exp*f1;};
# 80
void Cyc_Warn_warn2(unsigned,struct _fat_ptr);
# 75 "cyclone/library/compiler/vcgen.cyc"
static struct Cyc_Hashtable_Table*Cyc_Vcgen_fn_ens_info_table;extern int Cyc_Absyn_qvar_cmp(struct _tuple2*,struct _tuple2*);void* __attribute__((weak )) Cyc_Absyn_qvar_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Absyn_qvar_cmp((struct _tuple2*)a0,(struct _tuple2*)a1));}const struct _CycFn Cyc_Absyn_qvar_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_qvar_cmp__entry,(void(*)(void))Cyc_Absyn_qvar_cmp};extern int Cyc_Absyn_hash_qvar(struct _tuple2*);void* __attribute__((weak )) Cyc_Absyn_hash_qvar__entry(const struct _CycFn*self,void*a0){return(void*)((long)Cyc_Absyn_hash_qvar((struct _tuple2*)a0));}const struct _CycFn Cyc_Absyn_hash_qvar__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_hash_qvar__entry,(void(*)(void))Cyc_Absyn_hash_qvar};
# 77
static void Cyc_Vcgen_insert_fn_info(struct Cyc_Absyn_Fndecl*fd,struct Cyc_List_List*pre_memory_and_actuals,void*result_term,void*final_memory,void*a){int _T0;unsigned _T1;unsigned _T2;const struct _CycFn*_T3;const struct _CycFn*_T4;struct Cyc_Hashtable_Table*_T5;struct Cyc_Absyn_Fndecl*_T6;struct _tuple2*_T7;void*_T8;void*_T9;struct Cyc_List_List*_TA;struct Cyc_List_List*_TB;struct Cyc_AssnDef_ExistAssnFn*_TC;void*_TD;
# 79
struct Cyc_Set_Set*fvs=Cyc_AssnDef_assn_fr_logicvar(a);_T0= 
Cyc_Set_cardinality(fvs);_T1= (unsigned)_T0;_T2= Cyc_Flags_max_vc_summary;if(_T1 <= _T2)goto _TL0;
a= Cyc_AssnDef_widen(a);goto _TL1;_TL0: _TL1: {
# 83
struct Cyc_Hashtable_Table*h;
if(Cyc_Vcgen_fn_ens_info_table!=0)goto _TL2;_T3= & Cyc_Absyn_qvar_cmp__fn;_T4= & Cyc_Absyn_hash_qvar__fn;
h= Cyc_Hashtable_create(37,_T3,_T4);
Cyc_Vcgen_fn_ens_info_table= h;goto _TL3;
# 88
_TL2: h= Cyc_Vcgen_fn_ens_info_table;_TL3: _T5= h;_T6= fd;_T7= _T6->name;_T8= (void*)_T7;_T9= a;{struct Cyc_List_List*_TE=_cycalloc(sizeof(struct Cyc_List_List));
# 91
_TE->hd= result_term;{struct Cyc_List_List*_TF=_cycalloc(sizeof(struct Cyc_List_List));_TF->hd= final_memory;_TF->tl= pre_memory_and_actuals;_TB= (struct Cyc_List_List*)_TF;}_TE->tl= _TB;_TA= (struct Cyc_List_List*)_TE;}_TC= Cyc_AssnDef_bound_ts_in_assn(_T9,_TA);_TD= (void*)_TC;
# 89
Cyc_Hashtable_insert(_T5,_T8,_TD);}}
# 94
static void Cyc_Vcgen_insert_fn_precond_info(struct Cyc_Hashtable_Table*fn_precond_info,struct Cyc_Absyn_Exp*e,void*a,void*mem,struct Cyc_List_List*actuals){int _T0;unsigned _T1;unsigned _T2;void*_T3;struct Cyc_List_List*_T4;struct Cyc_Absyn_Exp*_T5;int*_T6;unsigned _T7;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T8;void*_T9;int*_TA;int _TB;void*_TC;struct Cyc_Absyn_Fndecl*_TD;long _TE;struct Cyc_Hashtable_Table*_TF;struct Cyc_Absyn_Fndecl*_T10;struct _tuple2*_T11;void*_T12;void**_T13;struct Cyc_Hashtable_Table*_T14;struct Cyc_Absyn_Fndecl*_T15;struct _tuple2*_T16;void*_T17;struct Cyc_List_List*_T18;void*_T19;struct Cyc_Hashtable_Table*_T1A;struct Cyc_Absyn_Fndecl*_T1B;struct _tuple2*_T1C;void*_T1D;struct Cyc_List_List*_T1E;struct Cyc_List_List**_T1F;void*_T20;
# 96
struct Cyc_Set_Set*fvs=Cyc_AssnDef_assn_fr_logicvar(a);_T0= 
Cyc_Set_cardinality(fvs);_T1= (unsigned)_T0;_T2= Cyc_Flags_max_vc_summary;if(_T1 <= _T2)goto _TL4;
a= Cyc_AssnDef_widen(a);goto _TL5;_TL4: _TL5: _T3= a;{struct Cyc_List_List*_T21=_cycalloc(sizeof(struct Cyc_List_List));
# 100
_T21->hd= mem;_T21->tl= actuals;_T4= (struct Cyc_List_List*)_T21;}{struct Cyc_AssnDef_ExistAssnFn*eaf=Cyc_AssnDef_bound_ts_in_assn(_T3,_T4);
struct Cyc_Hashtable_Table*h=fn_precond_info;_T5= e;{
void*_T21=_T5->r;struct Cyc_Absyn_Exp*_T22;struct Cyc_Absyn_Fndecl*_T23;_T6= (int*)_T21;_T7= *_T6;switch(_T7){case 1: _T8= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T21;_T9= _T8->f1;_TA= (int*)_T9;_TB= *_TA;if(_TB!=2)goto _TL7;{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T24=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T21;_TC= _T24->f1;{struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_T25=(struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*)_TC;_T23= _T25->f1;}}{struct Cyc_Absyn_Fndecl*fd=_T23;_TD= fd;_TE= _TD->escapes;
# 105
if(!_TE)goto _TL9;goto _LL0;_TL9: _TF= h;_T10= fd;_T11= _T10->name;_T12= (void*)_T11;_T13= Cyc_Hashtable_lookup_opt(_TF,_T12);{
# 107
struct Cyc_List_List**eafs_opt=(struct Cyc_List_List**)_T13;
if(eafs_opt!=0)goto _TLB;_T14= h;_T15= fd;_T16= _T15->name;_T17= (void*)_T16;{struct Cyc_List_List*_T24=_cycalloc(sizeof(struct Cyc_List_List));
_T24->hd= eaf;_T24->tl= 0;_T18= (struct Cyc_List_List*)_T24;}_T19= (void*)_T18;Cyc_Hashtable_insert(_T14,_T17,_T19);goto _TLC;
# 111
_TLB: _T1A= h;_T1B= fd;_T1C= _T1B->name;_T1D= (void*)_T1C;{struct Cyc_List_List*_T24=_cycalloc(sizeof(struct Cyc_List_List));_T24->hd= eaf;_T1F= eafs_opt;_T24->tl= *_T1F;_T1E= (struct Cyc_List_List*)_T24;}_T20= (void*)_T1E;Cyc_Hashtable_insert(_T1A,_T1D,_T20);_TLC: goto _LL0;}}_TL7: goto _LL7;case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T24=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T21;_T22= _T24->f1;}{struct Cyc_Absyn_Exp*e1=_T22;
# 114
Cyc_Vcgen_insert_fn_precond_info(h,e1,a,mem,actuals);goto _LL0;}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T24=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T21;_T22= _T24->f1;}{struct Cyc_Absyn_Exp*e1=_T22;
# 117
Cyc_Vcgen_insert_fn_precond_info(h,e1,a,mem,actuals);goto _LL0;}default: _LL7: goto _LL0;}_LL0:;}}}
# 125
static void Cyc_Vcgen_add_free_var(struct Cyc_Dict_Dict*S,void*x){struct Cyc_Dict_Dict*_T0;struct Cyc_Dict_Dict*_T1;struct Cyc_Dict_Dict _T2;void*_T3;void*_T4;void*_T5;_T0= S;_T1= S;_T2= *_T1;_T3= x;_T4= 
Cyc_AssnDef_get_term_type(x);_T5= Cyc_AssnDef_fresh_var(0,_T4);({__typeof__(Cyc_Dict_insert(_T2,_T3,_T5))_T6=Cyc_Dict_insert(_T2,_T3,_T5);*_T0= _T6;});}
# 129
static struct Cyc_AssnDef_ExistAssnFn*Cyc_Vcgen_lookup_fn_summary_info(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T3;void*_T4;int*_T5;unsigned _T6;void*_T7;struct Cyc_Hashtable_Table*_T8;struct Cyc_Absyn_Fndecl*_T9;struct _tuple2*_TA;void*_TB;void**_TC;struct Cyc_AssnDef_ExistAssnFn**_TD;struct Cyc_AssnDef_ExistAssnFn*_TE;void*_TF;struct Cyc_Hashtable_Table*_T10;struct Cyc_Absyn_Vardecl*_T11;struct _tuple2*_T12;void*_T13;void**_T14;struct Cyc_AssnDef_ExistAssnFn**_T15;struct Cyc_AssnDef_ExistAssnFn*_T16;struct Cyc_AssnDef_ExistAssnFn*_T17;
if(Cyc_Vcgen_fn_ens_info_table!=0)goto _TLD;
return 0;_TLD: {
struct Cyc_Hashtable_Table*h=Cyc_Vcgen_fn_ens_info_table;_T0= e;{
void*_T18=_T0->r;struct Cyc_Absyn_Exp*_T19;struct Cyc_Absyn_Vardecl*_T1A;struct Cyc_Absyn_Fndecl*_T1B;_T1= (int*)_T18;_T2= *_T1;switch(_T2){case 1: _T3= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T18;_T4= _T3->f1;_T5= (int*)_T4;_T6= *_T5;switch(_T6){case 2:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T1C=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T18;_T7= _T1C->f1;{struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_T1D=(struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*)_T7;_T1B= _T1D->f1;}}{struct Cyc_Absyn_Fndecl*fd=_T1B;_T8= h;_T9= fd;_TA= _T9->name;_TB= (void*)_TA;_TC= Cyc_Hashtable_lookup_opt(_T8,_TB);{
# 135
struct Cyc_AssnDef_ExistAssnFn**fensinfo_opt=(struct Cyc_AssnDef_ExistAssnFn**)_TC;
if(fensinfo_opt!=0)goto _TL11;
return 0;
# 139
_TL11: _TD= fensinfo_opt;_TE= *_TD;return _TE;}}case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T1C=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T18;_TF= _T1C->f1;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T1D=(struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_TF;_T1A= _T1D->f1;}}{struct Cyc_Absyn_Vardecl*vd=_T1A;_T10= h;_T11= vd;_T12= _T11->name;_T13= (void*)_T12;_T14= Cyc_Hashtable_lookup_opt(_T10,_T13);{
# 141
struct Cyc_AssnDef_ExistAssnFn**fensinfo_opt=(struct Cyc_AssnDef_ExistAssnFn**)_T14;
if(fensinfo_opt!=0)goto _TL13;
return 0;
# 145
_TL13: _T15= fensinfo_opt;_T16= *_T15;return _T16;}}default: goto _LL7;};case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T1C=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T18;_T19= _T1C->f1;}{struct Cyc_Absyn_Exp*e1=_T19;_T17= 
# 147
Cyc_Vcgen_lookup_fn_summary_info(e1);return _T17;}default: _LL7:
# 149
 return 0;};}}}struct Cyc_Vcgen_Env{struct Cyc_Hashtable_Table*assn_table;struct Cyc_Hashtable_Table*succ_table;struct Cyc_Hashtable_Table**assn_info;struct Cyc_Hashtable_Table*fn_precond_info;struct Cyc_AssnDef_AssnMap*try_assnmap;void**exp_stmt;struct Cyc_Absyn_Vardecl*result;struct Cyc_AssnDef_AssnMap*res_assnmap;struct Cyc_AssnDef_AssnMap*continue_assnmap;long widen_paths;long pure_exp;void*invoke;};
# 189
static int Cyc_Vcgen_hash_ptr(void*s){void*_T0;int _T1;_T0= s;_T1= (int)_T0;return _T1;}extern int Cyc_Core_ptrcmp(void*,void*);void* __attribute__((weak )) Cyc_Core_ptrcmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Core_ptrcmp(a0,a1));}const struct _CycFn Cyc_Core_ptrcmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Core_ptrcmp__entry,(void(*)(void))Cyc_Core_ptrcmp};static int Cyc_Vcgen_hash_ptr(void*);static void*Cyc_Vcgen_hash_ptr__entry(const struct _CycFn*self,void*a0){return(void*)((long)Cyc_Vcgen_hash_ptr(a0));}static const struct _CycFn Cyc_Vcgen_hash_ptr__fn={(void(*)(void))Cyc_Vcgen_hash_ptr__entry,(void(*)(void))Cyc_Vcgen_hash_ptr};
# 193
static struct Cyc_Vcgen_Env*Cyc_Vcgen_initial_env(struct Cyc_JumpAnalysis_Jump_Anal_Result*tables,struct Cyc_Absyn_Fndecl*fd,struct Cyc_Hashtable_Table**assn_info,struct Cyc_Hashtable_Table*fn_precond_info,struct Cyc_AssnDef_AssnMap*res_assnmap,struct Cyc_AssnDef_AssnMap*try_assnmap,struct Cyc_Absyn_Vardecl*result){struct Cyc_JumpAnalysis_Jump_Anal_Result*_T0;struct Cyc_Hashtable_Table*_T1;struct Cyc_Absyn_Fndecl*_T2;void*_T3;void*_T4;const struct _CycFn*_T5;const struct _CycFn*_T6;struct Cyc_Vcgen_Env*_T7;struct Cyc_Vcgen_Env*_T8;struct Cyc_Vcgen_Env*_T9;struct Cyc_Vcgen_Env*_TA;struct Cyc_Vcgen_Env*_TB;struct Cyc_Vcgen_Env*_TC;struct Cyc_Vcgen_Env*_TD;struct Cyc_Vcgen_Env*_TE;struct Cyc_Vcgen_Env*_TF;struct Cyc_Vcgen_Env*_T10;struct Cyc_Vcgen_Env*_T11;struct Cyc_Vcgen_Env*_T12;struct Cyc_Vcgen_Env*_T13;_T0= tables;_T1= _T0->succ_tables;_T2= fd;_T3= (void*)_T2;_T4= Cyc_Hashtable_lookup(_T1,_T3);{
# 197
struct Cyc_Hashtable_Table*succ_table=(struct Cyc_Hashtable_Table*)_T4;_T5= & Cyc_Core_ptrcmp__fn;_T6= & Cyc_Vcgen_hash_ptr__fn;{
struct Cyc_Hashtable_Table*assn_table=Cyc_Hashtable_create(57,_T5,_T6);
struct Cyc_Vcgen_Env*env;env= _cycalloc(sizeof(struct Cyc_Vcgen_Env));_T7= env;_T7->assn_table= assn_table;_T8= env;
_T8->succ_table= succ_table;_T9= env;
_T9->assn_info= assn_info;_TA= env;
_TA->fn_precond_info= fn_precond_info;_TB= env;
_TB->try_assnmap= try_assnmap;_TC= env;
_TC->exp_stmt= 0;_TD= env;
_TD->result= result;_TE= env;
_TE->res_assnmap= res_assnmap;_TF= env;
_TF->continue_assnmap= 0;_T10= env;
_T10->widen_paths= !Cyc_Flags_allpaths;_T11= env;
_T11->pure_exp= 0;_T12= env;
({__typeof__(Cyc_AssnDef_fresh_var(0,0))_T14=Cyc_AssnDef_fresh_var(0,0);_T12->invoke= _T14;});_T13= env;
return _T13;}}}
# 217
static struct Cyc_Vcgen_Env*Cyc_Vcgen_bogus_env (void){const struct _CycFn*_T0;const struct _CycFn*_T1;const struct _CycFn*_T2;const struct _CycFn*_T3;struct Cyc_Hashtable_Table**_T4;const struct _CycFn*_T5;const struct _CycFn*_T6;const struct _CycFn*_T7;const struct _CycFn*_T8;struct Cyc_Vcgen_Env*_T9;struct Cyc_Vcgen_Env*_TA;struct Cyc_Vcgen_Env*_TB;struct Cyc_Vcgen_Env*_TC;struct Cyc_Vcgen_Env*_TD;struct Cyc_Vcgen_Env*_TE;struct Cyc_Vcgen_Env*_TF;struct Cyc_Vcgen_Env*_T10;struct Cyc_Vcgen_Env*_T11;struct Cyc_Vcgen_Env*_T12;struct Cyc_Vcgen_Env*_T13;struct Cyc_Vcgen_Env*_T14;struct Cyc_Vcgen_Env*_T15;_T0= & Cyc_Core_ptrcmp__fn;_T1= & Cyc_Vcgen_hash_ptr__fn;{
struct Cyc_Hashtable_Table*succ_table=Cyc_Hashtable_create(1,_T0,_T1);_T2= & Cyc_Core_ptrcmp__fn;_T3= & Cyc_Vcgen_hash_ptr__fn;{
struct Cyc_Hashtable_Table*assn_table=Cyc_Hashtable_create(1,_T2,_T3);
struct Cyc_Hashtable_Table**assn_info;assn_info= _cycalloc(sizeof(struct Cyc_Hashtable_Table*));_T4= assn_info;_T5= & Cyc_Core_ptrcmp__fn;_T6= & Cyc_Vcgen_hash_ptr__fn;({__typeof__(Cyc_Hashtable_create(1,_T5,_T6))_T16=Cyc_Hashtable_create(1,_T5,_T6);*_T4= _T16;});_T7= & Cyc_Core_ptrcmp__fn;_T8= & Cyc_Vcgen_hash_ptr__fn;{
struct Cyc_Hashtable_Table*fn_precond_info=Cyc_Hashtable_create(1,_T7,_T8);
struct Cyc_Vcgen_Env*env;env= _cycalloc(sizeof(struct Cyc_Vcgen_Env));_T9= env;_T9->assn_table= assn_table;_TA= env;
_TA->succ_table= succ_table;_TB= env;
_TB->assn_info= assn_info;_TC= env;
_TC->fn_precond_info= fn_precond_info;_TD= env;
_TD->try_assnmap= 0;_TE= env;
_TE->exp_stmt= 0;_TF= env;
_TF->result= 0;_T10= env;
_T10->res_assnmap= 0;_T11= env;
_T11->continue_assnmap= 0;_T12= env;
_T12->widen_paths= 0;_T13= env;
_T13->pure_exp= 1;_T14= env;
({__typeof__(Cyc_AssnDef_fresh_var(0,0))_T16=Cyc_AssnDef_fresh_var(0,0);_T14->invoke= _T16;});_T15= env;
return _T15;}}}}
# 238
static void*Cyc_Vcgen_myaddr(struct Cyc_Vcgen_Env*env,struct Cyc_Absyn_Vardecl*vd){struct Cyc_Absyn_Vardecl*_T0;struct Cyc_Vcgen_Env*_T1;void*_T2;void*_T3;_T0= vd;_T1= env;_T2= _T1->invoke;_T3= Cyc_AssnDef_addr(_T0,_T2);return _T3;}
static void*Cyc_Vcgen_myalloc(struct Cyc_Vcgen_Env*env,struct Cyc_Absyn_Exp*e,void*nelts,void*tp){struct Cyc_Absyn_Exp*_T0;void*_T1;struct Cyc_Vcgen_Env*_T2;void*_T3;void*_T4;void*_T5;_T0= e;_T1= nelts;_T2= env;_T3= _T2->invoke;_T4= tp;_T5= 
Cyc_AssnDef_alloc(_T0,_T1,_T3,_T4);return _T5;}
# 244
static struct Cyc_AssnDef_AssnMap Cyc_Vcgen_may_widen(struct Cyc_Vcgen_Env*env,struct Cyc_AssnDef_AssnMap am){struct Cyc_Vcgen_Env*_T0;long _T1;struct Cyc_AssnDef_AssnMap _T2;struct Cyc_AssnDef_AssnMap _T3;_T0= env;_T1= _T0->widen_paths;
if(!_T1)goto _TL15;_T2= 
Cyc_AssnDef_widen_assnmap(am);return _T2;_TL15: _T3= am;
# 248
return _T3;}
# 255
static struct Cyc_AssnDef_AssnMap Cyc_Vcgen_lookup_stmt_assnmap(struct Cyc_Vcgen_Env*env,struct Cyc_Absyn_Stmt*s){struct Cyc_Vcgen_Env*_T0;struct Cyc_Hashtable_Table*_T1;struct Cyc_Absyn_Stmt*_T2;void*_T3;void**_T4;struct Cyc_AssnDef_AssnMap**_T5;struct Cyc_AssnDef_AssnMap*_T6;struct Cyc_AssnDef_AssnMap _T7;struct Cyc_AssnDef_AssnMap _T8;_T0= env;_T1= _T0->assn_table;_T2= s;_T3= (void*)_T2;_T4= Cyc_Hashtable_lookup_opt(_T1,_T3);{
struct Cyc_AssnDef_AssnMap**preconopt=(struct Cyc_AssnDef_AssnMap**)_T4;
if(preconopt==0)goto _TL17;_T5= preconopt;_T6= *_T5;_T7= *_T6;
return _T7;
# 260
_TL17: _T8= Cyc_AssnDef_false_assnmap();return _T8;}}
# 264
static void Cyc_Vcgen_update_stmt_assnmap(struct Cyc_Vcgen_Env*env,struct Cyc_Absyn_Stmt*s,struct Cyc_AssnDef_AssnMap newam){struct Cyc_Vcgen_Env*_T0;struct Cyc_Hashtable_Table*_T1;struct Cyc_Absyn_Stmt*_T2;void*_T3;void**_T4;struct Cyc_AssnDef_AssnMap**_T5;struct Cyc_AssnDef_AssnMap*_T6;struct Cyc_Vcgen_Env*_T7;struct Cyc_AssnDef_AssnMap**_T8;struct Cyc_AssnDef_AssnMap*_T9;struct Cyc_AssnDef_AssnMap _TA;struct Cyc_AssnDef_AssnMap _TB;struct Cyc_AssnDef_AssnMap _TC;struct Cyc_Vcgen_Env*_TD;struct Cyc_Hashtable_Table*_TE;struct Cyc_Absyn_Stmt*_TF;void*_T10;struct Cyc_AssnDef_AssnMap*_T11;void*_T12;_T0= env;_T1= _T0->assn_table;_T2= s;_T3= (void*)_T2;_T4= Cyc_Hashtable_lookup_opt(_T1,_T3);{
struct Cyc_AssnDef_AssnMap**preconopt=(struct Cyc_AssnDef_AssnMap**)_T4;
if(preconopt==0)goto _TL19;_T5= preconopt;_T6= *_T5;_T7= env;_T8= preconopt;_T9= *_T8;_TA= *_T9;_TB= newam;_TC= 
Cyc_AssnDef_or_assnmap_assnmap(_TA,_TB);({__typeof__(Cyc_Vcgen_may_widen(_T7,_TC))_T13=Cyc_Vcgen_may_widen(_T7,_TC);*_T6= _T13;});goto _TL1A;
# 269
_TL19: _TD= env;_TE= _TD->assn_table;_TF= s;_T10= (void*)_TF;{struct Cyc_AssnDef_AssnMap*_T13=_cycalloc(sizeof(struct Cyc_AssnDef_AssnMap));*_T13= newam;_T11= (struct Cyc_AssnDef_AssnMap*)_T13;}_T12= (void*)_T11;Cyc_Hashtable_insert(_TE,_T10,_T12);_TL1A:;}}
# 274
static void Cyc_Vcgen_replace_stmt_assnmap(struct Cyc_Vcgen_Env*env,struct Cyc_Absyn_Stmt*s,struct Cyc_AssnDef_AssnMap newam){struct Cyc_Vcgen_Env*_T0;struct Cyc_Hashtable_Table*_T1;struct Cyc_Absyn_Stmt*_T2;void*_T3;struct Cyc_AssnDef_AssnMap*_T4;void*_T5;_T0= env;_T1= _T0->assn_table;_T2= s;_T3= (void*)_T2;{struct Cyc_AssnDef_AssnMap*_T6=_cycalloc(sizeof(struct Cyc_AssnDef_AssnMap));
*_T6= newam;_T4= (struct Cyc_AssnDef_AssnMap*)_T6;}_T5= (void*)_T4;Cyc_Hashtable_insert(_T1,_T3,_T5);}
# 281
static struct Cyc_AssnDef_AssnMap Cyc_Vcgen_vcgen_stmt(struct Cyc_Vcgen_Env*,struct Cyc_Absyn_Stmt*,struct Cyc_AssnDef_AssnMap);
# 285
static struct _tuple14 Cyc_Vcgen_vcgen_rexp(struct Cyc_Vcgen_Env*,struct Cyc_Absyn_Exp*,struct Cyc_AssnDef_AssnMap);struct _tuple19{struct Cyc_List_List*f0;struct Cyc_AssnDef_AssnMap f1;};
# 288
static struct _tuple19 Cyc_Vcgen_vcgen_rexps(struct Cyc_Vcgen_Env*,struct Cyc_List_List*,struct Cyc_AssnDef_AssnMap);
# 291
static struct _tuple14 Cyc_Vcgen_vcgen_lexp(struct Cyc_Vcgen_Env*,struct Cyc_Absyn_Exp*,struct Cyc_AssnDef_AssnMap);struct _tuple20{struct Cyc_AssnDef_AssnMap f0;struct Cyc_AssnDef_AssnMap f1;};
# 295
static struct _tuple20 Cyc_Vcgen_vcgen_test(struct Cyc_Vcgen_Env*,struct Cyc_Absyn_Exp*,struct Cyc_AssnDef_AssnMap);
# 300
static struct _tuple20 Cyc_Vcgen_vcgen_pat(struct Cyc_Vcgen_Env*,struct Cyc_Absyn_Pat*,void*,void*,struct Cyc_AssnDef_AssnMap);
# 303
static struct Cyc_AssnDef_AssnMap Cyc_Vcgen_vcgen_switch(struct Cyc_Vcgen_Env*,void*,struct Cyc_List_List*,struct Cyc_AssnDef_AssnMap);
# 412 "cyclone/library/compiler/vcgen.cyc"
static long Cyc_Vcgen_implies(void*a1,void*a2){int _T0;long _T1;_T1= Cyc_AssnDef_simple_prove(a1,a2);if(!_T1)goto _TL1B;_T0= 1;goto _TL1C;_TL1B: _T0= Cyc_AssnDef_better_prove(a1,a2);_TL1C: return _T0;}
# 415
static struct Cyc_Absyn_Vardecl*Cyc_Vcgen_bind2vardecl(void*b){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyn_Vardecl*_T4;void*_T5;struct Cyc_Absyn_Fndecl*_T6;struct Cyc_Absyn_Vardecl*_T7;struct _fat_ptr _T8;struct _fat_ptr _T9;void*_TA;struct Cyc_Absyn_Vardecl*_TB;void*_TC;struct Cyc_Absyn_Vardecl*_TD;void*_TE;struct Cyc_Absyn_Vardecl*_TF;struct Cyc_Absyn_Fndecl*_T10;struct Cyc_Absyn_Vardecl*_T11;_T0= b;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 1: _T3= b;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T12=(struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_T3;_T11= _T12->f1;}{struct Cyc_Absyn_Vardecl*vd=_T11;_T4= vd;
# 418
return _T4;}case 2: _T5= b;{struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_T12=(struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*)_T5;_T10= _T12->f1;}{struct Cyc_Absyn_Fndecl*fd=_T10;_T6= fd;_T7= _T6->fn_vardecl;
# 420
return _T7;}case 0: _T8= 
# 422
_tag_fat("vcgen bind2vardecl",sizeof(char),19U);_T9= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T8,_T9);case 3: _TA= b;{struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_T12=(struct Cyc_Absyn_Param_b_Absyn_Binding_struct*)_TA;_T11= _T12->f1;}{struct Cyc_Absyn_Vardecl*vd=_T11;_TB= vd;
# 424
return _TB;}case 4: _TC= b;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T12=(struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_TC;_T11= _T12->f1;}{struct Cyc_Absyn_Vardecl*vd=_T11;_TD= vd;
# 426
return _TD;}default: _TE= b;{struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_T12=(struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*)_TE;_T11= _T12->f1;}{struct Cyc_Absyn_Vardecl*vd=_T11;_TF= vd;
# 428
return _TF;}};}
# 433
static long Cyc_Vcgen_is_unsigned_int_exp(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;void*_T1;int*_T2;int _T3;void*_T4;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5;void*_T6;int*_T7;int _T8;void*_T9;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TA;void*_TB;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TC;enum Cyc_Absyn_Sign _TD;void*_TE;void*_TF;enum Cyc_Absyn_Size_of _T10;int _T11;enum Cyc_Absyn_Size_of _T12;int _T13;_T0= e;{
void*t=_T0->topt;
if(t!=0)goto _TL1E;
return 0;_TL1E: {enum Cyc_Absyn_Size_of _T14;if(t==0)goto _TL20;_T1= t;_T2= (int*)_T1;_T3= *_T2;if(_T3!=0)goto _TL22;_T4= t;_T5= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4;_T6= _T5->f1;_T7= (int*)_T6;_T8= *_T7;if(_T8!=1)goto _TL24;_T9= t;_TA= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T9;_TB= _TA->f1;_TC= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_TB;_TD= _TC->f1;if(_TD!=Cyc_Absyn_Unsigned)goto _TL26;_TE= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T15=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TE;_TF= _T15->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T16=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_TF;_T14= _T16->f2;}}{enum Cyc_Absyn_Size_of sz=_T14;_T10= sz;_T11= (int)_T10;
# 440
if(_T11==3)goto _TL2A;else{goto _TL2B;}_TL2B: _T12= sz;_T13= (int)_T12;if(_T13==2)goto _TL2A;else{goto _TL28;}
_TL2A: return 1;
# 443
_TL28: return 0;}_TL26: goto _LL3;_TL24: goto _LL3;_TL22: goto _LL3;_TL20: _LL3:
# 445
 return 0;;}}}
# 453
static struct _tuple14 Cyc_Vcgen_deref_lterm(struct Cyc_Vcgen_Env*env,void*lt,struct Cyc_AssnDef_AssnMap am){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Absyn_Vardecl*_T4;long _T5;struct _tuple14 _T6;struct _tuple14 _T7;struct Cyc_Absyn_Vardecl*_T8;_T0= lt;_T1= (int*)_T0;_T2= *_T1;if(_T2!=11)goto _TL2C;_T3= lt;{struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_T9=(struct Cyc_AssnDef_Addr_AssnDef_Term_struct*)_T3;_T8= _T9->f1;}{struct Cyc_Absyn_Vardecl*vd=_T8;_T4= vd;_T5= _T4->escapes;
# 456
if(_T5)goto _TL2E;else{goto _TL30;}
_TL30: _T6= Cyc_AssnDef_lookup_var_map(vd,am);return _T6;_TL2E: goto _LL4;}_TL2C: _LL4:{
# 461
struct _tuple14 _T9=Cyc_AssnDef_lookup_var_map(Cyc_AssnDef_memory,am);struct Cyc_AssnDef_AssnMap _TA;void*_TB;_TB= _T9.f0;_TA= _T9.f1;{void*mem=_TB;struct Cyc_AssnDef_AssnMap am1=_TA;{struct _tuple14 _TC;
({__typeof__(Cyc_AssnDef_select(mem,lt,0))_TD=Cyc_AssnDef_select(mem,lt,0);_TC.f0= _TD;});_TC.f1= am1;_T7= _TC;}return _T7;}};}
# 469
static struct Cyc_AssnDef_AssnMap Cyc_Vcgen_do_assign(struct Cyc_Vcgen_Env*env,struct Cyc_AssnDef_AssnMap am,void*lt,void*t){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Absyn_Vardecl*_T4;long _T5;struct Cyc_Absyn_Vardecl*_T6;void*_T7;struct Cyc_AssnDef_AssnMap _T8;struct Cyc_AssnDef_AssnMap _T9;struct Cyc_Absyn_Vardecl*_TA;void*_TB;struct Cyc_AssnDef_AssnMap _TC;struct Cyc_AssnDef_AssnMap _TD;
struct _tuple13 _TE=Cyc_AssnDef_split_addr(lt);struct Cyc_List_List*_TF;void*_T10;_T10= _TE.f0;_TF= _TE.f1;{void*root=_T10;struct Cyc_List_List*fields=_TF;struct Cyc_Absyn_Vardecl*_T11;_T0= root;_T1= (int*)_T0;_T2= *_T1;if(_T2!=11)goto _TL31;_T3= root;{struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_T12=(struct Cyc_AssnDef_Addr_AssnDef_Term_struct*)_T3;_T11= _T12->f1;}_T4= (struct Cyc_Absyn_Vardecl*)_T11;_T5= _T4->escapes;if(_T5)goto _TL33;else{goto _TL35;}_TL35:{struct Cyc_Absyn_Vardecl*vd=_T11;
# 473
struct _tuple14 _T12=Cyc_AssnDef_lookup_var_map(vd,am);struct Cyc_AssnDef_AssnMap _T13;void*_T14;_T14= _T12.f0;_T13= _T12.f1;{void*oldv=_T14;struct Cyc_AssnDef_AssnMap am1=_T13;_T6= vd;_T7= 
Cyc_AssnDef_apply_aggr_update(oldv,fields,t);_T8= am1;_T9= Cyc_AssnDef_update_var_map(_T6,_T7,_T8);return _T9;}}_TL33: goto _LL6;_TL31: _LL6:{
# 476
struct _tuple14 _T12=Cyc_AssnDef_lookup_var_map(Cyc_AssnDef_memory,am);struct Cyc_AssnDef_AssnMap _T13;void*_T14;_T14= _T12.f0;_T13= _T12.f1;{void*mem=_T14;struct Cyc_AssnDef_AssnMap am1=_T13;_TA= Cyc_AssnDef_memory;_TB= 
Cyc_AssnDef_update(mem,lt,t);_TC= am1;_TD= Cyc_AssnDef_update_var_map(_TA,_TB,_TC);return _TD;}};}}
# 483
static void Cyc_Vcgen_update_try_assnmap(struct Cyc_Vcgen_Env*env,struct Cyc_AssnDef_AssnMap am,void*exn_value){struct Cyc_Vcgen_Env*_T0;struct Cyc_AssnDef_AssnMap*_T1;struct Cyc_Vcgen_Env*_T2;struct Cyc_AssnDef_AssnMap _T3;struct Cyc_Vcgen_Env*_T4;struct Cyc_Absyn_Vardecl*_T5;void*_T6;void*_T7;struct Cyc_Vcgen_Env*_T8;struct Cyc_Vcgen_Env*_T9;struct Cyc_AssnDef_AssnMap*_TA;struct Cyc_AssnDef_AssnMap*_TB;struct Cyc_AssnDef_AssnMap _TC;struct Cyc_AssnDef_AssnMap _TD;struct Cyc_AssnDef_AssnMap _TE;struct Cyc_Vcgen_Env*_TF;struct Cyc_AssnDef_AssnMap*_T10;struct Cyc_AssnDef_AssnMap*_T11;_T0= env;_T1= _T0->try_assnmap;
if(_T1!=0)goto _TL36;
return;_TL36: _T2= env;_T3= am;_T4= env;_T5= 
Cyc_AssnDef_exception_vardecl();_T6= Cyc_Vcgen_myaddr(_T4,_T5);_T7= exn_value;am= Cyc_Vcgen_do_assign(_T2,_T3,_T6,_T7);_T8= env;_T9= env;_TA= _T9->try_assnmap;_TB= 
_check_null(_TA);_TC= *_TB;_TD= am;_TE= Cyc_AssnDef_or_assnmap_assnmap(_TC,_TD);am= Cyc_Vcgen_may_widen(_T8,_TE);_TF= env;_T10= _TF->try_assnmap;_T11= 
_check_null(_T10);*_T11= am;}
# 491
static struct Cyc_AssnDef_AssnMap Cyc_Vcgen_vcgen_local_decl(struct Cyc_Vcgen_Env*env,struct Cyc_Absyn_Decl*d,struct Cyc_AssnDef_AssnMap amin){struct Cyc_Absyn_Decl*_T0;int*_T1;unsigned _T2;struct Cyc_Vcgen_Env*_T3;struct Cyc_AssnDef_AssnMap _T4;void*_T5;struct Cyc_Absyn_Vardecl*_T6;struct Cyc_Absyn_Vardecl*_T7;void*_T8;void*_T9;struct Cyc_Absyn_Vardecl*_TA;struct Cyc_Absyn_Exp*_TB;struct Cyc_Vcgen_Env*_TC;struct Cyc_Absyn_Vardecl*_TD;struct Cyc_Absyn_Exp*_TE;struct Cyc_AssnDef_AssnMap _TF;struct Cyc_Vcgen_Env*_T10;struct Cyc_AssnDef_AssnMap _T11;void*_T12;void*_T13;struct Cyc_AssnDef_AssnMap _T14;struct Cyc_AssnDef_AssnMap _T15;void*_T16;struct Cyc_AssnDef_AssnMap _T17;void*_T18;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T19;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T1A;void*_T1B;struct Cyc_Vcgen_Env*_T1C;struct Cyc_AssnDef_AssnMap _T1D;void*_T1E;void*_T1F;struct Cyc_AssnDef_AssnMap _T20;struct Cyc_AssnDef_AssnMap _T21;struct Cyc_Vcgen_Env*_T22;struct Cyc_AssnDef_AssnMap _T23;void*_T24;void*_T25;struct Cyc_AssnDef_AssnMap _T26;struct Cyc_AssnDef_AssnMap _T27;struct Cyc_AssnDef_AssnMap _T28;_T0= d;{
void*_T29=_T0->r;struct Cyc_Absyn_Vardecl*_T2A;struct Cyc_List_List*_T2B;struct Cyc_Absyn_Exp*_T2C;struct Cyc_Absyn_Pat*_T2D;void*_T2E;_T1= (int*)_T29;_T2= *_T1;switch(_T2){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T2F=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T29;_T2E= _T2F->f1;}{struct Cyc_Absyn_Vardecl*vd=_T2E;_T3= env;_T4= amin;_T5= 
# 496
Cyc_Vcgen_myaddr(env,vd);_T6= vd;_T7= vd;_T8= _T7->type;_T9= Cyc_AssnDef_fresh_var(_T6,_T8);amin= Cyc_Vcgen_do_assign(_T3,_T4,_T5,_T9);_TA= vd;_TB= _TA->initializer;
if(_TB==0)goto _TL39;_TC= env;_TD= vd;_TE= _TD->initializer;_TF= amin;{
struct _tuple14 _T2F=Cyc_Vcgen_vcgen_rexp(_TC,_TE,_TF);struct Cyc_AssnDef_AssnMap _T30;void*_T31;_T31= _T2F.f0;_T30= _T2F.f1;{void*t=_T31;struct Cyc_AssnDef_AssnMap am=_T30;_T10= env;_T11= am;_T12= 
Cyc_Vcgen_myaddr(env,vd);_T13= t;am= Cyc_Vcgen_do_assign(_T10,_T11,_T12,_T13);_T14= am;
return _T14;}}_TL39: _T15= amin;
# 502
return _T15;}case 2:{struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_T2F=(struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*)_T29;_T2D= _T2F->f1;_T2C= _T2F->f3;_T16= _T2F->f4;_T2E= (void*)_T16;}{struct Cyc_Absyn_Pat*p=_T2D;struct Cyc_Absyn_Exp*e=_T2C;void*dtree=_T2E;
# 504
struct _tuple14 _T2F=Cyc_Vcgen_vcgen_rexp(env,e,amin);struct Cyc_AssnDef_AssnMap _T30;void*_T31;_T31= _T2F.f0;_T30= _T2F.f1;{void*v=_T31;struct Cyc_AssnDef_AssnMap am=_T30;
struct _tuple20 _T32=Cyc_Vcgen_vcgen_pat(env,p,0,v,am);struct Cyc_AssnDef_AssnMap _T33;struct Cyc_AssnDef_AssnMap _T34;_T34= _T32.f0;_T33= _T32.f1;{struct Cyc_AssnDef_AssnMap amt=_T34;struct Cyc_AssnDef_AssnMap amf=_T33;_T17= amf;_T18= _T17.assn;_T19= & Cyc_AssnDef_false_assn;_T1A= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_T19;_T1B= (void*)_T1A;
# 509
if(_T18==_T1B)goto _TL3B;_T1C= env;_T1D= amf;_T1E= 
Cyc_Absyn_exn_type();_T1F= Cyc_AssnDef_fresh_var(0,_T1E);Cyc_Vcgen_update_try_assnmap(_T1C,_T1D,_T1F);goto _TL3C;_TL3B: _TL3C: _T20= amt;
return _T20;}}}case 3:{struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*_T2F=(struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*)_T29;_T2B= _T2F->f1;}{struct Cyc_List_List*vds=_T2B;_T21= amin;
# 515
return _T21;}case 4:{struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*_T2F=(struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*)_T29;_T2A= _T2F->f2;_T2C= _T2F->f3;}{struct Cyc_Absyn_Vardecl*vd=_T2A;struct Cyc_Absyn_Exp*eopt=_T2C;
# 517
if(eopt==0)goto _TL3D;{
struct _tuple14 _T2F=Cyc_Vcgen_vcgen_rexp(env,eopt,amin);struct Cyc_AssnDef_AssnMap _T30;void*_T31;_T31= _T2F.f0;_T30= _T2F.f1;{void*t=_T31;struct Cyc_AssnDef_AssnMap am=_T30;_T22= env;_T23= am;_T24= 
Cyc_Vcgen_myaddr(env,vd);_T25= t;am= Cyc_Vcgen_do_assign(_T22,_T23,_T24,_T25);_T26= am;
return _T26;}}_TL3D: _T27= amin;
# 522
return _T27;}default: _T28= amin;
# 524
return _T28;};}}struct _tuple21{struct Cyc_List_List*f0;struct Cyc_List_List*f1;struct Cyc_AssnDef_ExistAssnFn*f2;struct Cyc_AssnDef_ExistAssnFn*f3;struct Cyc_AssnDef_ExistAssnFn*f4;struct Cyc_AssnDef_ExistAssnFn*f5;struct Cyc_Absyn_Vardecl*f6;};
# 530
static struct _tuple21 Cyc_Vcgen_get_requires_and_ensures_info(struct Cyc_Absyn_FnInfo*fi){struct _tuple21 _T0;struct Cyc_Absyn_FnInfo*_T1;struct Cyc_Absyn_FnInfo*_T2;struct Cyc_Absyn_FnInfo*_T3;struct Cyc_Absyn_FnInfo*_T4;struct Cyc_Absyn_FnInfo*_T5;struct Cyc_Absyn_FnInfo*_T6;struct Cyc_Absyn_FnInfo*_T7;{struct _tuple21 _T8;_T1= fi;
# 534
_T8.f0= _T1->args;_T2= fi;_T8.f1= _T2->arg_vardecls;_T3= fi;_T8.f2= _T3->checks_assn;_T4= fi;_T8.f3= _T4->requires_assn;_T5= fi;_T8.f4= _T5->ensures_assn;_T6= fi;
_T8.f5= _T6->throws_assn;_T7= fi;_T8.f6= _T7->return_value;_T0= _T8;}
# 534
return _T0;}
# 538
static struct _tuple21 Cyc_Vcgen_get_requires_and_ensures(void*topt){void*_T0;int*_T1;int _T2;void*_T3;void*_T4;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T5;struct Cyc_Absyn_FnInfo*_T6;struct _tuple21 _T7;struct _tuple21 _T8;
# 542
if(topt==0)goto _TL3F;{
void*t=Cyc_Tcutil_pointer_elt_type(topt);void*_T9;_T0= t;_T1= (int*)_T0;_T2= *_T1;if(_T2!=6)goto _TL41;_T3= t;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_TA=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T3;_T4= t;_T5= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T4;_T6= & _T5->f1;_T9= (struct Cyc_Absyn_FnInfo*)_T6;}{struct Cyc_Absyn_FnInfo*fi=(struct Cyc_Absyn_FnInfo*)_T9;_T7= 
# 546
Cyc_Vcgen_get_requires_and_ensures_info(fi);return _T7;}_TL41: goto _LL0;_LL0:;}goto _TL40;_TL3F: _TL40:{struct _tuple21 _T9;
# 551
_T9.f0= 0;_T9.f1= 0;_T9.f2= 0;_T9.f3= 0;_T9.f4= 0;_T9.f5= 0;_T9.f6= 0;_T8= _T9;}return _T8;}
# 554
static unsigned Cyc_Vcgen_datatype_constructor_index(struct Cyc_Absyn_Datatypedecl*dd,struct Cyc_Absyn_Datatypefield*df){struct Cyc_Absyn_Datatypedecl*_T0;struct Cyc_Core_Opt*_T1;struct Cyc_Core_Opt*_T2;void*_T3;struct Cyc_List_List*_T4;void*_T5;struct Cyc_Absyn_Datatypefield*_T6;struct Cyc_Absyn_Datatypefield*_T7;unsigned _T8;struct Cyc_Absyn_Datatypefield*_T9;struct _tuple2*_TA;struct Cyc_List_List*_TB;void*_TC;struct Cyc_Absyn_Datatypefield*_TD;struct _tuple2*_TE;int _TF;unsigned _T10;struct Cyc_List_List*_T11;struct _fat_ptr _T12;struct _fat_ptr _T13;
unsigned i=0U;_T0= dd;_T1= _T0->fields;_T2= 
_check_null(_T1);_T3= _T2->v;{struct Cyc_List_List*fs=(struct Cyc_List_List*)_T3;
_TL46: if(fs!=0)goto _TL44;else{goto _TL45;}
_TL44: _T4= fs;_T5= _T4->hd;_T6= (struct Cyc_Absyn_Datatypefield*)_T5;_T7= df;if(_T6!=_T7)goto _TL47;_T8= i;
return _T8;_TL47: _T9= df;_TA= _T9->name;_TB= fs;_TC= _TB->hd;_TD= (struct Cyc_Absyn_Datatypefield*)_TC;_TE= _TD->name;_TF= 
Cyc_Absyn_qvar_cmp(_TA,_TE);if(_TF!=0)goto _TL49;_T10= i;
return _T10;_TL49: _T11= fs;
# 557
fs= _T11->tl;i= i + 1;goto _TL46;_TL45: _T12= 
# 563
_tag_fat("vcgen: datatype_constructor_index",sizeof(char),34U);_T13= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T12,_T13);}}struct _tuple22{long f0;enum Cyc_Absyn_AggrKind f1;struct Cyc_List_List*f2;};
# 566
static struct _tuple22 Cyc_Vcgen_get_aggr_info(void*t){int*_T0;unsigned _T1;struct Cyc_Absyn_Vardecl*_T2;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3;void*_T4;int*_T5;int _T6;void*_T7;struct _tuple22 _T8;struct Cyc_Absyn_Aggrdecl*_T9;struct Cyc_Absyn_AggrdeclImpl*_TA;struct Cyc_Absyn_AggrdeclImpl*_TB;struct Cyc_Absyn_Aggrdecl*_TC;struct Cyc_Absyn_Aggrdecl*_TD;struct Cyc_Absyn_AggrdeclImpl*_TE;struct _tuple22 _TF;struct _fat_ptr _T10;struct _fat_ptr _T11;
loop: {
void*_T12=Cyc_Absyn_compress(t);struct Cyc_List_List*_T13;long _T14;enum Cyc_Absyn_AggrKind _T15;union Cyc_Absyn_AggrInfo _T16;struct Cyc_Absyn_Vardecl*_T17;_T0= (int*)_T12;_T1= *_T0;switch(_T1){case 12:{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T18=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T12;_T17= _T18->f1;}{struct Cyc_Absyn_Vardecl*vd=_T17;_T2= vd;
# 570
t= _T2->type;goto loop;}case 0: _T3= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T12;_T4= _T3->f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=24)goto _TL4C;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T18=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T12;_T7= _T18->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T19=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T7;_T16= _T19->f1;}}{union Cyc_Absyn_AggrInfo info=_T16;
# 573
struct Cyc_Absyn_Aggrdecl*ad=Cyc_Absyn_get_known_aggrdecl(info);{struct _tuple22 _T18;_T9= ad;_TA= _T9->impl;_TB= 
_check_null(_TA);_T18.f0= _TB->tagged;_TC= ad;_T18.f1= _TC->kind;_TD= ad;_TE= _TD->impl;_T18.f2= _TE->fields;_T8= _T18;}return _T8;}_TL4C: goto _LL7;case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T18=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T12;_T15= _T18->f1;_T14= _T18->f2;_T13= _T18->f3;}{enum Cyc_Absyn_AggrKind ak=_T15;long is_tuple=_T14;struct Cyc_List_List*fs=_T13;{struct _tuple22 _T18;
# 576
_T18.f0= 0;_T18.f1= ak;_T18.f2= fs;_TF= _T18;}return _TF;}default: _LL7: _T10= 
# 578
_tag_fat("vcgen: bad type in get_aggr_info",sizeof(char),33U);_T11= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T10,_T11);};}}struct _tuple23{int f0;void*f1;};
# 582
static int Cyc_Vcgen_cmp_index(struct _tuple23*x,struct _tuple23*y){struct _tuple23*_T0;int _T1;struct _tuple23*_T2;int _T3;int _T4;_T0= x;_T1= _T0->f0;_T2= y;_T3= _T2->f0;_T4= _T1 - _T3;return _T4;}
# 584
struct Cyc_Vcgen_ExpChecks*Cyc_Vcgen_exp2ctxt_checks(struct Cyc_Hashtable_Table**assn_info,struct Cyc_Absyn_Exp*e){struct Cyc_Hashtable_Table**_T0;struct Cyc_Hashtable_Table*_T1;struct Cyc_Absyn_Exp*_T2;void*_T3;void**_T4;struct Cyc_Vcgen_ExpChecks*_T5;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T6;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T7;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T8;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T9;struct Cyc_Vcgen_ExpChecks*_TA;struct Cyc_Vcgen_ExpChecks**_TB;struct Cyc_Vcgen_ExpChecks*_TC;_T0= 
_check_null(assn_info);_T1= *_T0;_T2= e;_T3= (void*)_T2;_T4= Cyc_Hashtable_lookup_opt(_T1,_T3);{struct Cyc_Vcgen_ExpChecks**result=(struct Cyc_Vcgen_ExpChecks**)_T4;
if(result!=0)goto _TL4E;{
static struct Cyc_Vcgen_ExpChecks*b=0;
if(b!=0)goto _TL50;{struct Cyc_Vcgen_ExpChecks*_TD=_cycalloc(sizeof(struct Cyc_Vcgen_ExpChecks));
# 590
({__typeof__(Cyc_AssnDef_true_assnmap())_TE=Cyc_AssnDef_true_assnmap();_TD->ctxt= _TE;});_T6= & Cyc_AssnDef_false_assn;_T7= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_T6;_TD->bounds_check= (void*)_T7;_T8= & Cyc_AssnDef_false_assn;_T9= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_T8;_TD->null_check= (void*)_T9;_T5= (struct Cyc_Vcgen_ExpChecks*)_TD;}
# 589
b= _T5;goto _TL51;_TL50: _TL51: _TA= b;
# 594
return _TA;}
# 596
_TL4E: _TB= result;_TC= *_TB;return _TC;}}
# 600
static void Cyc_Vcgen_insert_exp_checks(struct Cyc_Hashtable_Table**assn_info,struct Cyc_Absyn_Exp*e,struct Cyc_Vcgen_ExpChecks*exp_check){struct Cyc_Hashtable_Table**_T0;struct Cyc_Hashtable_Table*_T1;struct Cyc_Absyn_Exp*_T2;void*_T3;struct Cyc_Vcgen_ExpChecks*_T4;void*_T5;_T0= 
_check_null(assn_info);_T1= *_T0;_T2= e;_T3= (void*)_T2;_T4= exp_check;_T5= (void*)_T4;Cyc_Hashtable_insert(_T1,_T3,_T5);
return;}
# 605
static struct Cyc_Absyn_Exp*Cyc_Vcgen_zero_exp (void){struct Cyc_Absyn_Exp*_T0;struct Cyc_Absyn_Exp*_T1;
struct Cyc_Absyn_Exp*ans=Cyc_Absyn_uint_exp(0U,0U);_T0= ans;
_T0->topt= Cyc_Absyn_uint_type;_T1= ans;
return _T1;}
# 611
static struct _tuple0 Cyc_Vcgen_okderef(void*root,void*i){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;struct _tuple0 _T5;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T6;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T7;void*_T8;void*_T9;void*_TA;void*_TB;void*_TC;struct _tuple0 _TD;void*_TE;void*_TF;void*_T10;void*_T11;void*_T12;void*_T13;void*_T14;void*_T15;void*_T16;struct Cyc_Absyn_Vardecl*_T17;void*_T18;int*_T19;int _T1A;struct Cyc_Absyn_ArrayInfo _T1B;struct Cyc_Absyn_Exp*_T1C;struct Cyc_Vcgen_Env*_T1D;struct Cyc_Absyn_ArrayInfo _T1E;struct Cyc_Absyn_Exp*_T1F;struct Cyc_AssnDef_AssnMap _T20;struct _tuple0 _T21;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T22;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T23;struct _tuple0 _T24;void*_T25;void*_T26;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T27;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T28;int*_T29;int _T2A;void*_T2B;struct Cyc_Absyn_PtrInfo _T2C;struct Cyc_Absyn_PtrAtts _T2D;void*_T2E;void*_T2F;long _T30;void*_T31;void*_T32;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T33;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T34;struct _tuple0 _T35;void*_T36;void*_T37;void*_T38;void*_T39;void*_T3A;void*_T3B;struct _tuple0 _T3C;void*_T3D;void*_T3E;void*_T3F;void*_T40;{struct Cyc_Absyn_Vardecl*_T41;void*_T42;void*_T43;_T0= root;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 12: _T3= root;{struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*_T44=(struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*)_T3;_T4= _T44->f3;_T43= (void*)_T4;}{void*size=_T43;{struct _tuple0 _T44;
# 614
({__typeof__(Cyc_AssnDef_ult(i,size))_T45=Cyc_AssnDef_ult(i,size);_T44.f0= _T45;});_T6= & Cyc_AssnDef_true_assn;_T7= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T6;_T44.f1= (void*)_T7;_T5= _T44;}return _T5;}case 14: _T8= root;{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_T44=(struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_T8;_T9= _T44->f1;_T43= (void*)_T9;_TA= _T44->f2;_T42= (void*)_TA;}{void*r=_T43;void*i0=_T42;_TB= r;_TC= 
# 616
Cyc_AssnDef_plus(i,i0,0);{struct _tuple0 _T44=Cyc_Vcgen_okderef(_TB,_TC);void*_T45;void*_T46;_T46= _T44.f0;_T45= _T44.f1;{void*bndck=_T46;void*nullck=_T45;{struct _tuple0 _T47;_TE= i;_TF= 
Cyc_AssnDef_numelts_term(root);_T10= Cyc_AssnDef_ult(_TE,_TF);_T11= bndck;({__typeof__(Cyc_AssnDef_or(_T10,_T11))_T48=Cyc_AssnDef_or(_T10,_T11);_T47.f0= _T48;});_T12= root;_T13= Cyc_AssnDef_zero();_T14= Cyc_AssnDef_neq(_T12,_T13);_T15= nullck;({__typeof__(Cyc_AssnDef_or(_T14,_T15))_T48=Cyc_AssnDef_or(_T14,_T15);_T47.f1= _T48;});_TD= _T47;}return _TD;}}}case 11: _T16= root;{struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_T44=(struct Cyc_AssnDef_Addr_AssnDef_Term_struct*)_T16;_T41= _T44->f1;}{struct Cyc_Absyn_Vardecl*vd=_T41;_T17= vd;_T18= _T17->type;{
# 619
void*_T44=Cyc_Absyn_compress(_T18);struct Cyc_Absyn_ArrayInfo _T45;_T19= (int*)_T44;_T1A= *_T19;if(_T1A!=5)goto _TL53;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T46=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T44;_T45= _T46->f1;}{struct Cyc_Absyn_ArrayInfo ai=_T45;_T1B= ai;_T1C= _T1B.num_elts;
# 621
if(_T1C==0)goto _TL55;_T1D= 
Cyc_Vcgen_bogus_env();_T1E= ai;_T1F= _T1E.num_elts;_T20= Cyc_AssnDef_true_assnmap();{struct _tuple14 _T46=Cyc_Vcgen_vcgen_rexp(_T1D,_T1F,_T20);void*_T47;_T47= _T46.f0;{void*size=_T47;{struct _tuple0 _T48;
({__typeof__(Cyc_AssnDef_ult(i,size))_T49=Cyc_AssnDef_ult(i,size);_T48.f0= _T49;});_T22= & Cyc_AssnDef_true_assn;_T23= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T22;_T48.f1= (void*)_T23;_T21= _T48;}return _T21;}}_TL55: goto _LLC;}_TL53: goto _LLC;_LLC:;}{struct _tuple0 _T44;_T25= i;_T26= 
# 629
Cyc_AssnDef_numelts_term(root);({__typeof__(Cyc_AssnDef_ult(_T25,_T26))_T45=Cyc_AssnDef_ult(_T25,_T26);_T44.f0= _T45;});_T27= & Cyc_AssnDef_true_assn;_T28= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T27;_T44.f1= (void*)_T28;_T24= _T44;}return _T24;}default:  {
# 631
void*tp=Cyc_AssnDef_get_term_type(root);
if(tp==0)goto _TL57;{
void*_T44=Cyc_Absyn_compress(tp);struct Cyc_Absyn_PtrInfo _T45;_T29= (int*)_T44;_T2A= *_T29;if(_T2A!=4)goto _TL59;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T46=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T44;_T45= _T46->f1;}{struct Cyc_Absyn_PtrInfo p1=_T45;_T2B= 
# 636
Cyc_Absyn_bounds_one();_T2C= p1;_T2D= _T2C.ptr_atts;_T2E= _T2D.bounds;{
# 635
struct Cyc_Absyn_Exp*b1=
Cyc_Tcutil_get_bounds_exp_constrain(_T2B,_T2E,1);
long b2=Cyc_Tcutil_is_nullable_pointer_type(tp,0);_T30= b2;
if(!_T30)goto _TL5B;_T31= root;_T32= Cyc_AssnDef_zero();_T2F= Cyc_AssnDef_neq(_T31,_T32);goto _TL5C;_TL5B: _T33= & Cyc_AssnDef_true_assn;_T34= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T33;_T2F= (void*)_T34;_TL5C: {void*nullck=_T2F;
if(b1==0)goto _TL5D;{struct _tuple0 _T46;_T36= i;_T37= 
# 646
Cyc_AssnDef_cnst(b1);_T38= Cyc_AssnDef_ult(_T36,_T37);_T39= i;_T3A= Cyc_AssnDef_numelts_term(root);_T3B= Cyc_AssnDef_ult(_T39,_T3A);({__typeof__(Cyc_AssnDef_or(_T38,_T3B))_T47=Cyc_AssnDef_or(_T38,_T3B);_T46.f0= _T47;});_T46.f1= nullck;_T35= _T46;}return _T35;_TL5D: goto _LL14;}}}_TL59: goto _LL14;_LL14:;}goto _TL58;_TL57: _TL58: goto _LL0;}}_LL0:;}{struct _tuple0 _T41;_T3D= i;_T3E= 
# 654
Cyc_AssnDef_numelts_term(root);({__typeof__(Cyc_AssnDef_ult(_T3D,_T3E))_T42=Cyc_AssnDef_ult(_T3D,_T3E);_T41.f0= _T42;});_T3F= root;_T40= Cyc_AssnDef_zero();({__typeof__(Cyc_AssnDef_neq(_T3F,_T40))_T42=Cyc_AssnDef_neq(_T3F,_T40);_T41.f1= _T42;});_T3C= _T41;}return _T3C;}struct _tuple24{void*f0;void*f1;struct Cyc_AssnDef_AssnMap f2;};
# 658
static struct _tuple24 Cyc_Vcgen_vcgen_deref(struct Cyc_Vcgen_Env*env,struct Cyc_Absyn_Exp*root,struct Cyc_Absyn_Exp*index,struct Cyc_AssnDef_AssnMap amin){struct Cyc_Vcgen_Env*_T0;long _T1;struct Cyc_Absyn_Exp*_T2;void*_T3;void*_T4;struct Cyc_Vcgen_Env*_T5;struct Cyc_Absyn_Exp*_T6;struct Cyc_AssnDef_AssnMap _T7;struct _tuple14 _T8;struct Cyc_Vcgen_Env*_T9;struct Cyc_AssnDef_AssnMap _TA;void*_TB;void*_TC;void*_TD;struct Cyc_AssnDef_AssnMap _TE;void*_TF;void*_T10;struct Cyc_Vcgen_ExpChecks*_T11;struct Cyc_Vcgen_ExpChecks*_T12;struct Cyc_Vcgen_ExpChecks*_T13;struct Cyc_Vcgen_Env*_T14;struct Cyc_Hashtable_Table**_T15;struct Cyc_Absyn_Exp*_T16;struct Cyc_Vcgen_ExpChecks*_T17;struct Cyc_AssnDef_AssnMap _T18;void*_T19;struct _tuple24 _T1A;
# 660
struct _tuple14 _T1B=Cyc_Vcgen_vcgen_rexp(env,root,amin);struct Cyc_AssnDef_AssnMap _T1C;void*_T1D;_T1D= _T1B.f0;_T1C= _T1B.f1;{void*t1=_T1D;struct Cyc_AssnDef_AssnMap am1=_T1C;
struct _tuple14 _T1E=Cyc_Vcgen_vcgen_rexp(env,index,am1);struct Cyc_AssnDef_AssnMap _T1F;void*_T20;_T20= _T1E.f0;_T1F= _T1E.f1;{void*t2=_T20;struct Cyc_AssnDef_AssnMap am2=_T1F;_T0= env;_T1= _T0->pure_exp;
if(_T1)goto _TL5F;else{goto _TL61;}
# 665
_TL61:{struct _tuple0 _T21=Cyc_Vcgen_okderef(t1,t2);void*_T22;void*_T23;_T23= _T21.f0;_T22= _T21.f1;{void*bnds_check=_T23;void*null_check=_T22;_T2= root;_T3= _T2->topt;_T4= 
# 671
_check_null(_T3);{struct Cyc_Absyn_Exp*eopt=Cyc_Tcutil_get_type_bound(_T4);
void*term_numelts;
void*bnds_check_sufficient;
if(eopt!=0)goto _TL62;
# 676
term_numelts= Cyc_AssnDef_numelts_term(t1);
bnds_check_sufficient= Cyc_AssnDef_ult(t2,term_numelts);goto _TL63;
# 679
_TL62: _T5= env;_T6= eopt;_T7= Cyc_AssnDef_true_assnmap();_T8= Cyc_Vcgen_vcgen_rexp(_T5,_T6,_T7);term_numelts= _T8.f0;
bnds_check_sufficient= Cyc_AssnDef_ult(t2,term_numelts);_TL63: _T9= env;_TA= am2;_TB= 
# 682
Cyc_AssnDef_not(bnds_check_sufficient);_TC= Cyc_AssnDef_not(null_check);_TD= Cyc_AssnDef_or(_TB,_TC);_TE= Cyc_AssnDef_and_assnmap_assn(_TA,_TD);_TF= 
Cyc_Absyn_exn_type();_T10= Cyc_AssnDef_fresh_var(0,_TF);
# 682
Cyc_Vcgen_update_try_assnmap(_T9,_TE,_T10);{
# 685
struct Cyc_Vcgen_ExpChecks*exp_checks;exp_checks= _cycalloc(sizeof(struct Cyc_Vcgen_ExpChecks));_T11= exp_checks;
_T11->ctxt= am2;_T12= exp_checks;_T12->bounds_check= bnds_check;_T13= exp_checks;_T13->null_check= null_check;_T14= env;_T15= _T14->assn_info;_T16= root;_T17= exp_checks;
Cyc_Vcgen_insert_exp_checks(_T15,_T16,_T17);_T18= am2;_T19= 
# 689
Cyc_AssnDef_and(bnds_check,null_check);am2= Cyc_AssnDef_and_assnmap_assn(_T18,_T19);}}}}goto _TL60;_TL5F: _TL60:{struct _tuple24 _T21;
# 691
_T21.f0= t1;_T21.f1= t2;_T21.f2= am2;_T1A= _T21;}return _T1A;}}}
# 694
static struct _tuple14 Cyc_Vcgen_vcgen_comprehension(struct Cyc_Vcgen_Env*env,struct Cyc_Absyn_Vardecl*vd,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2,void*res_type,struct Cyc_AssnDef_AssnMap amin){struct Cyc_Vcgen_Env*_T0;struct Cyc_AssnDef_AssnMap _T1;void*_T2;void*_T3;struct Cyc_AssnDef_AssnMap _T4;void*_T5;struct Cyc_AssnDef_AssnMap _T6;void*_T7;struct Cyc_Vcgen_Env*_T8;struct Cyc_AssnDef_AssnMap _T9;void*_TA;void*_TB;void*_TC;void*_TD;void*_TE;long _TF;struct Cyc_AssnDef_AssnMap _T10;struct Cyc_AssnDef_AssnMap _T11;void*_T12;void*_T13;void*_T14;struct _tuple14 _T15;
# 698
struct _tuple14 _T16=Cyc_Vcgen_vcgen_rexp(env,e1,amin);struct Cyc_AssnDef_AssnMap _T17;void*_T18;_T18= _T16.f0;_T17= _T16.f1;{void*t1=_T18;struct Cyc_AssnDef_AssnMap amin=_T17;
# 700
void*v=Cyc_AssnDef_zero();_T0= env;_T1= amin;_T2= 
Cyc_Vcgen_myaddr(env,vd);_T3= v;amin= Cyc_Vcgen_do_assign(_T0,_T1,_T2,_T3);
_TL64: if(1)goto _TL65;else{goto _TL66;}
_TL65: amin= Cyc_AssnDef_canonical_assnmap(amin);{
# 705
struct _tuple14 _T19=Cyc_AssnDef_lookup_var_map(vd,amin);struct Cyc_AssnDef_AssnMap _T1A;void*_T1B;_T1B= _T19.f0;_T1A= _T19.f1;{void*v2=_T1B;struct Cyc_AssnDef_AssnMap am2=_T1A;
v= v2;
amin= am2;_T4= amin;_T5= 
Cyc_AssnDef_ult(v,t1);{struct Cyc_AssnDef_AssnMap amt=Cyc_AssnDef_and_assnmap_assn(_T4,_T5);_T6= amin;_T7= 
Cyc_AssnDef_ulte(t1,v);{struct Cyc_AssnDef_AssnMap amf=Cyc_AssnDef_and_assnmap_assn(_T6,_T7);
struct _tuple14 _T1C=Cyc_Vcgen_vcgen_rexp(env,e2,amt);struct Cyc_AssnDef_AssnMap _T1D;_T1D= _T1C.f1;{struct Cyc_AssnDef_AssnMap ambody=_T1D;
# 712
struct _tuple14 _T1E=Cyc_AssnDef_lookup_var_map(vd,ambody);struct Cyc_AssnDef_AssnMap _T1F;void*_T20;_T20= _T1E.f0;_T1F= _T1E.f1;{void*v2=_T20;struct Cyc_AssnDef_AssnMap am2=_T1F;_T8= env;_T9= am2;_TA= 
Cyc_Vcgen_myaddr(env,vd);_TB= v2;_TC= Cyc_AssnDef_one();_TD= Cyc_Absyn_uint_type;_TE= Cyc_AssnDef_plus(_TB,_TC,_TD);ambody= Cyc_Vcgen_do_assign(_T8,_T9,_TA,_TE);
ambody= Cyc_AssnDef_canonical_assnmap(ambody);{
# 716
struct _tuple15 _T21=Cyc_AssnDef_unify_var_maps_subst(amin,ambody);struct Cyc_Dict_Dict _T22;void*_T23;void*_T24;_T24= _T21.f0;_T23= _T21.f1;_T22= _T21.f2;{void*a1=_T24;void*a2=_T23;struct Cyc_Dict_Dict map=_T22;_TF= 
# 719
Cyc_Vcgen_implies(a2,a1);if(!_TF)goto _TL67;
# 722
amin= amf;goto _TL66;_TL67:{struct Cyc_AssnDef_AssnMap _T25;
# 725
({__typeof__(Cyc_AssnDef_or(a1,a2))_T26=Cyc_AssnDef_or(a1,a2);_T25.assn= _T26;});_T25.map= map;_T10= _T25;}amin= Cyc_AssnDef_widen_assnmap(_T10);}}}}}}}}goto _TL64;_TL66: {
# 728
void*res=Cyc_AssnDef_fresh_var(0,res_type);_T11= amin;_T12= 
# 730
Cyc_AssnDef_numelts_term(res);_T13= t1;_T14= Cyc_AssnDef_eq(_T12,_T13);amin= Cyc_AssnDef_and_assnmap_assn(_T11,_T14);{struct _tuple14 _T19;
_T19.f0= res;_T19.f1= amin;_T15= _T19;}return _T15;}}}
# 734
static struct _tuple14 Cyc_Vcgen_vcgen_binop(struct Cyc_Vcgen_Env*env,void*tp_opt,enum Cyc_Absyn_Primop p,void*t1,void*t2,struct Cyc_AssnDef_AssnMap am){long _T0;enum Cyc_Absyn_Primop _T1;int _T2;struct Cyc_Vcgen_Env*_T3;long _T4;long _T5;long _T6;struct Cyc_Vcgen_Env*_T7;struct Cyc_AssnDef_AssnMap _T8;void*_T9;void*_TA;struct _tuple14 _TB;struct _tuple14 _TC;void*_TD;void*_TE;void*_TF;struct _fat_ptr _T10;struct _fat_ptr _T11;struct Cyc_Vcgen_Env*_T12;long _T13;enum Cyc_Absyn_Primop _T14;int _T15;long _T16;struct Cyc_AssnDef_AssnMap _T17;void*_T18;struct _tuple14 _T19;
# 736
void*tp=_check_null(tp_opt);_T0= 
Cyc_Tcutil_is_pointer_type(tp);if(!_T0)goto _TL69;_T1= p;_T2= (int)_T1;switch(_T2){case Cyc_Absyn_Plus: _T3= env;_T4= _T3->pure_exp;
# 742
if(_T4)goto _TL6C;else{goto _TL6E;}_TL6E: _T5= Cyc_Tcutil_is_zeroterm_pointer_type(tp);if(!_T5)goto _TL6C;_T6= 
Cyc_Tcutil_is_fat_pointer_type(tp);
# 742
if(_T6)goto _TL6C;else{goto _TL6F;}
# 744
_TL6F: _T7= env;_T8= am;_T9= Cyc_Absyn_exn_type();_TA= Cyc_AssnDef_fresh_var(0,_T9);Cyc_Vcgen_update_try_assnmap(_T7,_T8,_TA);goto _TL6D;_TL6C: _TL6D:{struct _tuple14 _T1A;
({__typeof__(Cyc_AssnDef_offseti(t1,t2,tp))_T1B=Cyc_AssnDef_offseti(t1,t2,tp);_T1A.f0= _T1B;});_T1A.f1= am;_TB= _T1A;}return _TB;case Cyc_Absyn_Minus:{struct _tuple14 _T1A;_TD= t1;_TE= 
# 747
Cyc_AssnDef_unop(2U,t2,Cyc_Absyn_sint_type);_TF= tp;({__typeof__(Cyc_AssnDef_offseti(_TD,_TE,_TF))_T1B=Cyc_AssnDef_offseti(_TD,_TE,_TF);_T1A.f0= _T1B;});_T1A.f1= am;_TC= _T1A;}return _TC;default: _T10= 
# 749
_tag_fat("vcgen: result has pointer type but uses bad primop",sizeof(char),51U);_T11= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T10,_T11);}goto _TL6A;_TL69: _TL6A: {
# 753
void*t=Cyc_AssnDef_binop(p,t1,t2,tp);_T12= env;_T13= _T12->pure_exp;
# 756
if(_T13)goto _TL70;else{goto _TL72;}_TL72: _T14= p;_T15= (int)_T14;if(_T15!=21)goto _TL70;_T16= Cyc_Unify_unify(Cyc_Absyn_uint_type,tp);if(!_T16)goto _TL70;_T17= am;_T18= 
Cyc_AssnDef_ult(t,t2);am= Cyc_AssnDef_and_assnmap_assn(_T17,_T18);goto _TL71;_TL70: _TL71:{struct _tuple14 _T1A;
_T1A.f0= t;_T1A.f1= am;_T19= _T1A;}return _T19;}}
# 761
static long Cyc_Vcgen_visit_pure_stmt(long*env,struct Cyc_Absyn_Stmt*s){long*_T0;unsigned long long _T1;struct Cyc_Absyn_Stmt*_T2;int*_T3;unsigned _T4;long*_T5;_T0= env;_T1= (unsigned long long)_T0;
if(_T1)goto _TL73;else{goto _TL75;}
_TL75: return 0;_TL73: _T2= s;{
void*_T6=_T2->r;_T3= (int*)_T6;_T4= *_T3;switch(_T4){case 3: goto _LL4;case 5: _LL4: goto _LL6;case 6: _LL6: goto _LL8;case 7: _LL8: goto _LLA;case 8: _LLA: goto _LLC;case 9: _LLC: goto _LLE;case 14: _LLE: goto _LL10;case 15: _LL10: _T5= env;
# 773
*_T5= 0;
return 0;default:
# 776
 return 1;};}}
# 780
static long Cyc_Vcgen_visit_pure_exp(long*env,struct Cyc_Absyn_Exp*e){long*_T0;unsigned long long _T1;struct Cyc_Absyn_Exp*_T2;int*_T3;unsigned _T4;enum Cyc_Absyn_Primop _T5;int _T6;enum Cyc_Absyn_Primop _T7;int _T8;enum Cyc_Absyn_Coercion _T9;long _TA;long _TB;long*_TC;_T0= env;_T1= (unsigned long long)_T0;
if(_T1)goto _TL77;else{goto _TL79;}
_TL79: return 0;_TL77: _T2= e;{
void*_TD=_T2->r;long _TE;enum Cyc_Absyn_Coercion _TF;enum Cyc_Absyn_Primop _T10;_T3= (int*)_TD;_T4= *_T3;switch(_T4){case 3:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T11=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_TD;_T10= _T11->f1;}{enum Cyc_Absyn_Primop p=_T10;_T5= p;_T6= (int)_T5;
# 785
if(_T6==3)goto _TL7D;else{goto _TL7E;}_TL7E: _T7= p;_T8= (int)_T7;if(_T8==4)goto _TL7D;else{goto _TL7B;}
_TL7D: goto _LL0;_TL7B:
 return 1;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T11=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_TD;_TF= _T11->f4;}{enum Cyc_Absyn_Coercion c=_TF;_T9= c;if(_T9!=Cyc_Absyn_No_coercion)goto _TL7F;
# 791
return 1;_TL7F: goto _LL1F;_LL1F: goto _LL0;}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T11=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_TD;_TE= _T11->f3;}_TA= (long)_TE;if(!_TA)goto _TL81;{long is_tagged=_TE;goto _LL0;}_TL81: goto _LL1D;case 41:{struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*_T11=(struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*)_TD;_TE= _T11->f2;}_TB= (long)_TE;if(_TB)goto _TL83;else{goto _TL85;}_TL85:{long static_only=_TE;goto _LL0;}_TL83: goto _LL1D;case 4: goto _LLC;case 5: _LLC: goto _LLE;case 10: _LLE: goto _LL10;case 11: _LL10: goto _LL12;case 20: _LL12: goto _LL14;case 22: _LL14: goto _LL16;case 23: _LL16: goto _LL18;case 34: _LL18: goto _LL1A;case 39: _LL1A: goto _LL1C;case 40: _LL1C: goto _LL0;default: _LL1D:
# 812
 return 1;}_LL0:;}_TC= env;
# 814
*_TC= 0;
return 0;}static long Cyc_Vcgen_visit_pure_exp(long*,struct Cyc_Absyn_Exp*);static void*Cyc_Vcgen_visit_pure_exp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Vcgen_visit_pure_exp((long*)a0,(struct Cyc_Absyn_Exp*)a1));}static const struct _CycFn Cyc_Vcgen_visit_pure_exp__fn={(void(*)(void))Cyc_Vcgen_visit_pure_exp__entry,(void(*)(void))Cyc_Vcgen_visit_pure_exp};static long Cyc_Vcgen_visit_pure_stmt(long*,struct Cyc_Absyn_Stmt*);static void*Cyc_Vcgen_visit_pure_stmt__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Vcgen_visit_pure_stmt((long*)a0,(struct Cyc_Absyn_Stmt*)a1));}static const struct _CycFn Cyc_Vcgen_visit_pure_stmt__fn={(void(*)(void))Cyc_Vcgen_visit_pure_stmt__entry,(void(*)(void))Cyc_Vcgen_visit_pure_stmt};
# 818
static long Cyc_Vcgen_is_pure_exp(struct Cyc_Absyn_Exp*e){const struct _CycFn*_T0;const struct _CycFn*_T1;long*_T2;void*_T3;struct Cyc_Absyn_Exp*_T4;long _T5;
long env=1;_T0= & Cyc_Vcgen_visit_pure_exp__fn;_T1= & Cyc_Vcgen_visit_pure_stmt__fn;_T2= & env;_T3= (void*)_T2;_T4= e;
Cyc_Absyn_visit_exp(_T0,_T1,_T3,_T4);_T5= env;
return _T5;}
# 833
static struct Cyc_AssnDef_AssnMap Cyc_Vcgen_vcgen_loop(struct Cyc_Vcgen_Env*env,struct Cyc_Absyn_Exp*e1infor,struct Cyc_Absyn_Stmt*s1indo,struct Cyc_Absyn_Exp*cond,struct Cyc_Absyn_Stmt*dummy,struct Cyc_Absyn_Stmt*body,struct Cyc_Absyn_Exp*e3infor,struct Cyc_AssnDef_AssnMap amin){struct Cyc_Vcgen_Env*_T0;struct Cyc_Vcgen_Env*_T1;struct Cyc_AssnDef_AssnMap*_T2;struct Cyc_Absyn_Exp*_T3;int*_T4;int _T5;struct Cyc_Absyn_Exp*_T6;int*_T7;int _T8;long _T9;struct Cyc_Vcgen_Env*_TA;struct Cyc_Vcgen_Env*_TB;struct Cyc_Vcgen_Env*_TC;struct Cyc_Absyn_Exp*_TD;struct Cyc_AssnDef_AssnMap _TE;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_TF;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T10;struct Cyc_AssnDef_AssnMap _T11;struct _tuple20 _T12;struct Cyc_Vcgen_Env*_T13;struct Cyc_AssnDef_AssnMap _T14;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T15;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T16;struct Cyc_AssnDef_AssnMap _T17;struct Cyc_AssnDef_AssnMap _T18;void*_T19;struct Cyc_AssnDef_AssnMap _T1A;void*_T1B;long _T1C;struct Cyc_String_pa_PrintArg_struct _T1D;struct Cyc_AssnDef_AssnMap _T1E;void*_T1F;struct Cyc_String_pa_PrintArg_struct _T20;struct Cyc_Absyn_Exp*_T21;unsigned _T22;struct _fat_ptr _T23;struct _fat_ptr _T24;struct Cyc_Vcgen_Env*_T25;struct Cyc_AssnDef_AssnMap _T26;struct Cyc_Set_Set*_T27;struct Cyc_Set_Set*_T28;struct Cyc_Set_Set*_T29;struct Cyc_Set_Set*_T2A;struct _tuple20 _T2B;struct Cyc_AssnDef_AssnMap _T2C;struct Cyc_Vcgen_Env*_T2D;struct Cyc_AssnDef_AssnMap*_T2E;struct Cyc_AssnDef_AssnMap*_T2F;struct Cyc_AssnDef_AssnMap _T30;struct Cyc_Vcgen_Env*_T31;struct Cyc_Vcgen_Env*_T32;struct Cyc_Vcgen_Env*_T33;struct Cyc_Absyn_Exp*_T34;struct Cyc_AssnDef_AssnMap _T35;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T36;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T37;struct Cyc_AssnDef_AssnMap _T38;struct _tuple20 _T39;struct Cyc_Vcgen_Env*_T3A;struct Cyc_AssnDef_AssnMap _T3B;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T3C;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T3D;struct Cyc_AssnDef_AssnMap _T3E;struct Cyc_AssnDef_AssnMap _T3F;void*_T40;struct Cyc_AssnDef_AssnMap _T41;void*_T42;long _T43;struct Cyc_String_pa_PrintArg_struct _T44;struct Cyc_AssnDef_AssnMap _T45;void*_T46;struct Cyc_String_pa_PrintArg_struct _T47;struct Cyc_Absyn_Exp*_T48;unsigned _T49;struct _fat_ptr _T4A;struct _fat_ptr _T4B;struct Cyc_Vcgen_Env*_T4C;struct Cyc_AssnDef_AssnMap _T4D;struct Cyc_AssnDef_AssnMap _T4E;struct Cyc_AssnDef_AssnMap _T4F;struct Cyc_AssnDef_AssnMap _T50;long _T51;struct Cyc_Vcgen_Env*_T52;struct Cyc_AssnDef_AssnMap _T53;_T0= env;{
# 836
struct Cyc_AssnDef_AssnMap*old_continue_assnmap=_T0->continue_assnmap;_T1= env;{struct Cyc_AssnDef_AssnMap*_T54=_cycalloc(sizeof(struct Cyc_AssnDef_AssnMap));
({__typeof__(Cyc_AssnDef_false_assnmap())_T55=Cyc_AssnDef_false_assnmap();*_T54= _T55;});_T2= (struct Cyc_AssnDef_AssnMap*)_T54;}_T1->continue_assnmap= _T2;
# 839
if(e1infor==0)goto _TL86;{
struct _tuple14 _T54=Cyc_Vcgen_vcgen_rexp(env,e1infor,amin);struct Cyc_AssnDef_AssnMap _T55;_T55= _T54.f1;{struct Cyc_AssnDef_AssnMap am=_T55;
amin= am;}}goto _TL87;_TL86: _TL87:
# 843
 if(s1indo==0)goto _TL88;
amin= Cyc_Vcgen_vcgen_stmt(env,s1indo,amin);goto _TL89;_TL88: _TL89: {
# 850
struct Cyc_Absyn_Exp*loop_inv_exp=0;
struct Cyc_AssnDef_AssnMap loop_inv_assnmap;_T3= cond;{
void*_T54=_T3->r;struct Cyc_Absyn_Exp*_T55;struct Cyc_Absyn_Exp*_T56;_T4= (int*)_T54;_T5= *_T4;if(_T5!=7)goto _TL8A;{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T57=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T54;_T56= _T57->f1;_T55= _T57->f2;}{struct Cyc_Absyn_Exp*eleft=_T56;struct Cyc_Absyn_Exp*eright=_T55;_T6= eleft;{
# 854
void*_T57=_T6->r;long _T58;struct Cyc_Absyn_Exp*_T59;_T7= (int*)_T57;_T8= *_T7;if(_T8!=41)goto _TL8C;{struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*_T5A=(struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*)_T57;_T59= _T5A->f1;_T58= _T5A->f2;}_T9= (long)_T58;if(!_T9)goto _TL8E;{struct Cyc_Absyn_Exp*eassn=_T59;long static_only=_T58;
# 856
loop_inv_exp= eassn;
cond= eright;goto _LL8;}_TL8E: goto _LLB;_TL8C: _LLB: goto _LL8;_LL8:;}goto _LL3;}_TL8A: goto _LL3;_LL3:;}
# 872
if(loop_inv_exp==0)goto _TL90;_TA= env;{
long old_widen_paths=_TA->widen_paths;_TB= env;
_TB->widen_paths= 0;_TC= env;_TD= loop_inv_exp;{struct Cyc_AssnDef_AssnMap _T54;_TF= & Cyc_AssnDef_true_assn;_T10= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_TF;
_T54.assn= (void*)_T10;_T11= amin;_T54.map= _T11.map;_TE= _T54;}_T12= Cyc_Vcgen_vcgen_test(_TC,_TD,_TE);loop_inv_assnmap= _T12.f0;_T13= env;
_T13->widen_paths= old_widen_paths;}goto _TL91;
# 878
_TL90:{struct Cyc_AssnDef_AssnMap _T54;_T15= & Cyc_AssnDef_true_assn;_T16= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T15;_T54.assn= (void*)_T16;_T17= amin;_T54.map= _T17.map;_T14= _T54;}loop_inv_assnmap= _T14;_TL91: _T18= amin;_T19= _T18.assn;_T1A= loop_inv_assnmap;_T1B= _T1A.assn;_T1C= 
# 881
Cyc_Vcgen_implies(_T19,_T1B);if(_T1C)goto _TL92;else{goto _TL94;}
_TL94:{struct Cyc_String_pa_PrintArg_struct _T54;_T54.tag= 0;_T1E= loop_inv_assnmap;_T1F= _T1E.assn;
({__typeof__(Cyc_AssnDef_assn2string(_T1F))_T55=Cyc_AssnDef_assn2string(_T1F);_T54.f1= _T55;});_T1D= _T54;}{struct Cyc_String_pa_PrintArg_struct _T54=_T1D;{struct Cyc_String_pa_PrintArg_struct _T55;_T55.tag= 0;({__typeof__(Cyc_AssnDef_assnmap2string(amin))_T56=Cyc_AssnDef_assnmap2string(amin);_T55.f1= _T56;});_T20= _T55;}{struct Cyc_String_pa_PrintArg_struct _T55=_T20;void*_T56[2];_T56[0]= & _T54;_T56[1]= & _T55;_T21= cond;_T22= _T21->loc;_T23= 
# 882
_tag_fat("cannot prove loop invariant %s from %s\n",sizeof(char),40U);_T24= _tag_fat(_T56,sizeof(void*),2);Cyc_Warn_err(_T22,_T23,_T24);}}_T25= env;
# 884
_T25->continue_assnmap= old_continue_assnmap;_T26= 
Cyc_AssnDef_true_assnmap();return _T26;_TL92: {
# 892
struct Cyc_Set_Set*changed=Cyc_AssnDef_calc_changed_vars_exp(cond);_T27= changed;_T28= 
Cyc_AssnDef_calc_changed_vars_stmt(body);changed= Cyc_Set_union_two(_T27,_T28);
if(e3infor==0)goto _TL95;_T29= changed;_T2A= 
Cyc_AssnDef_calc_changed_vars_exp(e3infor);changed= Cyc_Set_union_two(_T29,_T2A);goto _TL96;_TL95: _TL96:
# 899
 amin= Cyc_AssnDef_force_canonical(changed,amin);
# 912
_TL97: if(1)goto _TL98;else{goto _TL99;}
# 916
_TL98: amin= Cyc_AssnDef_canonical_assnmap(amin);{
# 921
struct Cyc_AssnDef_AssnMap amold=Cyc_Vcgen_lookup_stmt_assnmap(env,dummy);
# 925
amin= Cyc_AssnDef_or_assnmap_assnmap(amold,amin);
# 929
amin= Cyc_AssnDef_widen_assnmap(amin);
# 933
Cyc_Vcgen_replace_stmt_assnmap(env,dummy,amin);
# 935
if(loop_inv_exp==0)goto _TL9A;_T2B= 
Cyc_Vcgen_vcgen_test(env,loop_inv_exp,amin);amin= _T2B.f0;goto _TL9B;_TL9A: _TL9B: {
# 939
struct _tuple20 _T54=Cyc_Vcgen_vcgen_test(env,cond,amin);struct Cyc_AssnDef_AssnMap _T55;struct Cyc_AssnDef_AssnMap _T56;_T56= _T54.f0;_T55= _T54.f1;{struct Cyc_AssnDef_AssnMap amt=_T56;struct Cyc_AssnDef_AssnMap amf=_T55;
amin= Cyc_Vcgen_vcgen_stmt(env,body,amt);_T2C= amin;_T2D= env;_T2E= _T2D->continue_assnmap;_T2F= 
# 945
_check_null(_T2E);_T30= *_T2F;amin= Cyc_AssnDef_or_assnmap_assnmap(_T2C,_T30);
# 951
if(e3infor==0)goto _TL9C;{
struct _tuple14 _T57=Cyc_Vcgen_vcgen_rexp(env,e3infor,amin);struct Cyc_AssnDef_AssnMap _T58;_T58= _T57.f1;{struct Cyc_AssnDef_AssnMap am=_T58;
amin= am;}}goto _TL9D;_TL9C: _TL9D:
# 958
 if(loop_inv_exp==0)goto _TL9E;_T31= env;{
long old_widen_paths=_T31->widen_paths;_T32= env;
_T32->widen_paths= 0;_T33= env;_T34= loop_inv_exp;{struct Cyc_AssnDef_AssnMap _T57;_T36= & Cyc_AssnDef_true_assn;_T37= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T36;
_T57.assn= (void*)_T37;_T38= amin;_T57.map= _T38.map;_T35= _T57;}_T39= Cyc_Vcgen_vcgen_test(_T33,_T34,_T35);loop_inv_assnmap= _T39.f0;_T3A= env;
_T3A->widen_paths= old_widen_paths;}goto _TL9F;
# 964
_TL9E:{struct Cyc_AssnDef_AssnMap _T57;_T3C= & Cyc_AssnDef_true_assn;_T3D= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T3C;_T57.assn= (void*)_T3D;_T3E= amin;_T57.map= _T3E.map;_T3B= _T57;}loop_inv_assnmap= _T3B;_TL9F: _T3F= amin;_T40= _T3F.assn;_T41= loop_inv_assnmap;_T42= _T41.assn;_T43= 
Cyc_Vcgen_implies(_T40,_T42);if(_T43)goto _TLA0;else{goto _TLA2;}
_TLA2:{struct Cyc_String_pa_PrintArg_struct _T57;_T57.tag= 0;_T45= loop_inv_assnmap;_T46= _T45.assn;
({__typeof__(Cyc_AssnDef_assn2string(_T46))_T58=Cyc_AssnDef_assn2string(_T46);_T57.f1= _T58;});_T44= _T57;}{struct Cyc_String_pa_PrintArg_struct _T57=_T44;{struct Cyc_String_pa_PrintArg_struct _T58;_T58.tag= 0;({__typeof__(Cyc_AssnDef_assnmap2string(amin))_T59=Cyc_AssnDef_assnmap2string(amin);_T58.f1= _T59;});_T47= _T58;}{struct Cyc_String_pa_PrintArg_struct _T58=_T47;void*_T59[2];_T59[0]= & _T57;_T59[1]= & _T58;_T48= cond;_T49= _T48->loc;_T4A= 
# 966
_tag_fat("cannot prove loop invariant %s from %s\n",sizeof(char),40U);_T4B= _tag_fat(_T59,sizeof(void*),2);Cyc_Warn_err(_T49,_T4A,_T4B);}}_T4C= env;
# 968
_T4C->continue_assnmap= old_continue_assnmap;_T4D= 
Cyc_AssnDef_true_assnmap();return _T4D;_TLA0: _T4E= 
# 972
Cyc_Vcgen_lookup_stmt_assnmap(env,dummy);_T4F= amin;{struct _tuple15 _T57=Cyc_AssnDef_unify_var_maps_subst(_T4E,_T4F);struct Cyc_Dict_Dict _T58;void*_T59;void*_T5A;_T5A= _T57.f0;_T59= _T57.f1;_T58= _T57.f2;{void*a1=_T5A;void*a2=_T59;struct Cyc_Dict_Dict map=_T58;{struct Cyc_AssnDef_AssnMap _T5B;
_T5B.assn= a2;_T5B.map= map;_T50= _T5B;}amin= _T50;_T51= 
# 978
Cyc_Vcgen_implies(a2,a1);if(!_T51)goto _TLA3;_T52= env;
_T52->continue_assnmap= old_continue_assnmap;_T53= amf;
return _T53;_TLA3:;}}}}}goto _TL97;_TL99:;}}}}struct _tuple25{struct Cyc_Absyn_Exp*f0;struct Cyc_Absyn_Exp*f1;};struct _tuple26{struct Cyc_List_List*f0;struct Cyc_Absyn_Exp*f1;};static int Cyc_Vcgen_cmp_index(struct _tuple23*,struct _tuple23*);static void*Cyc_Vcgen_cmp_index__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Vcgen_cmp_index((struct _tuple23*)a0,(struct _tuple23*)a1));}static const struct _CycFn Cyc_Vcgen_cmp_index__fn={(void(*)(void))Cyc_Vcgen_cmp_index__entry,(void(*)(void))Cyc_Vcgen_cmp_index};extern void*Cyc_Core_snd(struct _tuple0*);void* __attribute__((weak )) Cyc_Core_snd__entry(const struct _CycFn*self,void*a0){return Cyc_Core_snd((struct _tuple0*)a0);}const struct _CycFn Cyc_Core_snd__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Core_snd__entry,(void(*)(void))Cyc_Core_snd};
# 985
static struct _tuple14 Cyc_Vcgen_vcgen_rexp_inner(struct Cyc_Vcgen_Env*env,struct Cyc_Absyn_Exp*e,struct Cyc_AssnDef_AssnMap amin){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;long _T3;struct _tuple14 _T4;struct _tuple14 _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;int _T8;struct Cyc_Absyn_Exp*_T9;unsigned _TA;struct Cyc_String_pa_PrintArg_struct _TB;struct Cyc_String_pa_PrintArg_struct _TC;struct Cyc___cycFILE*_TD;struct _fat_ptr _TE;struct _fat_ptr _TF;struct _fat_ptr _T10;struct _fat_ptr _T11;int _T12;struct Cyc_Absyn_Exp*_T13;unsigned _T14;struct Cyc_String_pa_PrintArg_struct _T15;struct Cyc_String_pa_PrintArg_struct _T16;struct Cyc___cycFILE*_T17;struct _fat_ptr _T18;struct _fat_ptr _T19;struct _fat_ptr _T1A;struct _fat_ptr _T1B;int _T1C;struct Cyc_Vcgen_Env*_T1D;struct _fat_ptr _T1E;struct _fat_ptr _T1F;int _T20;struct Cyc_Vcgen_Env*_T21;struct _tuple14 _T22;void*_T23;struct _tuple14 _T24;struct Cyc_Absyn_Vardecl*_T25;long _T26;struct _tuple14 _T27;void*_T28;void*_T29;struct Cyc_Absyn_Vardecl*_T2A;void*_T2B;struct Cyc_Absyn_Vardecl*_T2C;void*_T2D;int*_T2E;int _T2F;struct _tuple14 _T30;struct _tuple14 _T31;struct _tuple14 _T32;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T33;struct Cyc_List_List*_T34;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T35;struct Cyc_List_List*_T36;struct Cyc_List_List*_T37;struct Cyc_List_List*_T38;struct Cyc_List_List*_T39;void*_T3A;struct _tuple14 _T3B;enum Cyc_Absyn_Primop _T3C;void*_T3D;struct Cyc_Absyn_Exp*_T3E;void*_T3F;struct Cyc_List_List*_T40;void*_T41;struct Cyc_List_List*_T42;void*_T43;struct Cyc_Vcgen_Env*_T44;struct Cyc_Absyn_Exp*_T45;void*_T46;enum Cyc_Absyn_Primop _T47;void*_T48;void*_T49;struct Cyc_AssnDef_AssnMap _T4A;struct _tuple14 _T4B;struct _fat_ptr _T4C;struct _fat_ptr _T4D;struct Cyc_Vcgen_Env*_T4E;struct Cyc_Absyn_Exp*_T4F;void*_T50;struct Cyc_Absyn_PrimopOpt*_T51;enum Cyc_Absyn_Primop _T52;void*_T53;void*_T54;struct Cyc_AssnDef_AssnMap _T55;struct _tuple14 _T56;struct _tuple14 _T57;enum Cyc_Absyn_Incrementor _T58;int _T59;struct Cyc_Vcgen_Env*_T5A;struct Cyc_Absyn_Exp*_T5B;void*_T5C;void*_T5D;void*_T5E;struct Cyc_AssnDef_AssnMap _T5F;struct Cyc_Vcgen_Env*_T60;struct Cyc_Absyn_Exp*_T61;void*_T62;void*_T63;void*_T64;struct Cyc_AssnDef_AssnMap _T65;struct Cyc_Vcgen_Env*_T66;struct Cyc_Absyn_Exp*_T67;void*_T68;void*_T69;void*_T6A;struct Cyc_AssnDef_AssnMap _T6B;struct Cyc_Vcgen_Env*_T6C;struct Cyc_Absyn_Exp*_T6D;void*_T6E;void*_T6F;void*_T70;struct Cyc_AssnDef_AssnMap _T71;struct _fat_ptr _T72;struct _fat_ptr _T73;struct _tuple14 _T74;struct Cyc_Absyn_Exp*_T75;void*_T76;struct Cyc_AssnDef_AssnMap _T77;void*_T78;struct Cyc_AssnDef_AssnMap _T79;void*_T7A;struct _tuple14 _T7B;struct Cyc_Vcgen_Env*_T7C;struct Cyc_AssnDef_AssnMap _T7D;struct Cyc_Absyn_Exp*_T7E;void*_T7F;struct Cyc_AssnDef_AssnMap _T80;void*_T81;struct Cyc_AssnDef_AssnMap _T82;void*_T83;void*_T84;void*_T85;struct _tuple14 _T86;struct Cyc_Vcgen_Env*_T87;struct Cyc_AssnDef_AssnMap _T88;struct Cyc_Absyn_Exp*_T89;void*_T8A;struct Cyc_AssnDef_AssnMap _T8B;void*_T8C;void*_T8D;void*_T8E;struct Cyc_AssnDef_AssnMap _T8F;void*_T90;struct _tuple14 _T91;struct Cyc_Vcgen_Env*_T92;struct Cyc_AssnDef_AssnMap _T93;struct _tuple14 _T94;struct Cyc_Absyn_Exp*_T95;void*_T96;struct Cyc_Vcgen_Env*_T97;struct Cyc_Hashtable_Table*_T98;struct Cyc_Absyn_Exp*_T99;struct Cyc_AssnDef_AssnMap _T9A;void*_T9B;void*_T9C;struct Cyc_List_List*_T9D;struct Cyc_Absyn_Exp*_T9E;void*_T9F;struct Cyc_List_List*_TA0;struct Cyc_List_List*_TA1;struct Cyc_AssnDef_AssnMap _TA2;void*_TA3;void*_TA4;long _TA5;struct Cyc_String_pa_PrintArg_struct _TA6;struct Cyc_String_pa_PrintArg_struct _TA7;struct Cyc_Absyn_Exp*_TA8;unsigned _TA9;struct _fat_ptr _TAA;struct _fat_ptr _TAB;void*_TAC;struct Cyc_AssnDef_ExistAssnFn*_TAD;struct Cyc_List_List*_TAE;struct Cyc_Vcgen_Env*_TAF;struct Cyc_AssnDef_AssnMap _TB0;void*_TB1;struct Cyc_AssnDef_ExistAssnFn*_TB2;struct Cyc_List_List*_TB3;struct Cyc_List_List*_TB4;struct Cyc_AssnDef_ExistAssnFn*_TB5;struct Cyc_AssnDef_AssnFn*_TB6;struct Cyc_List_List*_TB7;int _TB8;int _TB9;int _TBA;struct Cyc_AssnDef_ExistAssnFn*_TBB;struct Cyc_List_List*_TBC;struct Cyc_List_List*_TBD;struct Cyc_Absyn_Exp*_TBE;void*_TBF;void*_TC0;long _TC1;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_TC2;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_TC3;struct _tuple14 _TC4;struct _tuple14 _TC5;struct _tuple14 _TC6;struct _tuple14 _TC7;void*_TC8;struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_TC9;enum Cyc_Absyn_Coercion*_TCA;enum Cyc_Absyn_Coercion*_TCB;long _TCC;long _TCD;struct _tuple14 _TCE;void*_TCF;struct Cyc_Absyn_Exp*_TD0;void*_TD1;void*_TD2;long _TD3;struct _tuple14 _TD4;struct _tuple0 _TD5;struct Cyc_Absyn_Exp*_TD6;void*_TD7;void*_TD8;void*_TD9;int*_TDA;int _TDB;void*_TDC;enum Cyc_Absyn_Coercion _TDD;int _TDE;struct _tuple14 _TDF;void*_TE0;int*_TE1;int _TE2;void*_TE3;struct Cyc_AssnDef_ExistAssnFn*_TE4;struct Cyc_List_List*_TE5;struct Cyc_AssnDef_AssnMap _TE6;void*_TE7;void*_TE8;long _TE9;struct Cyc_String_pa_PrintArg_struct _TEA;struct Cyc_String_pa_PrintArg_struct _TEB;struct Cyc_Absyn_Exp*_TEC;unsigned _TED;struct _fat_ptr _TEE;struct _fat_ptr _TEF;struct Cyc_AssnDef_AssnMap _TF0;void*_TF1;void*_TF2;struct _tuple14 _TF3;void*_TF4;int*_TF5;int _TF6;void*_TF7;enum Cyc_Absyn_Coercion _TF8;int _TF9;struct _tuple14 _TFA;void*_TFB;int*_TFC;unsigned _TFD;void*_TFE;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TFF;void*_T100;int*_T101;int _T102;void*_T103;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T104;void*_T105;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T106;enum Cyc_Absyn_Size_of _T107;int _T108;void*_T109;int*_T10A;unsigned _T10B;void*_T10C;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T10D;void*_T10E;int*_T10F;int _T110;void*_T111;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T112;void*_T113;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T114;enum Cyc_Absyn_Size_of _T115;int _T116;void*_T117;int*_T118;unsigned _T119;void*_T11A;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T11B;void*_T11C;int*_T11D;unsigned _T11E;void*_T11F;struct _tuple14 _T120;struct Cyc_List_List*_T121;void*_T122;struct Cyc_Absyn_Exp*_T123;unsigned _T124;struct Cyc_Absyn_Exp*_T125;void*_T126;void*_T127;int*_T128;unsigned _T129;void*_T12A;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T12B;void*_T12C;int*_T12D;unsigned _T12E;void*_T12F;struct _tuple14 _T130;struct Cyc_List_List*_T131;void*_T132;struct Cyc_Absyn_Exp*_T133;unsigned _T134;struct Cyc_Absyn_Exp*_T135;void*_T136;void*_T137;struct Cyc_Absyn_PtrInfo _T138;struct Cyc_Absyn_PtrAtts _T139;void*_T13A;struct Cyc_Absyn_Exp*_T13B;struct _tuple14 _T13C;void*_T13D;int*_T13E;int _T13F;void*_T140;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T141;void*_T142;int*_T143;int _T144;void*_T145;void*_T146;void*_T147;void*_T148;enum Cyc_Absyn_Size_of _T149;enum Cyc_Absyn_Size_of _T14A;int _T14B;enum Cyc_Absyn_Size_of _T14C;enum Cyc_Absyn_Size_of _T14D;int _T14E;enum Cyc_Absyn_Size_of _T14F;int _T150;enum Cyc_Absyn_Size_of _T151;int _T152;struct _tuple14 _T153;void*_T154;int*_T155;int _T156;void*_T157;void*_T158;struct Cyc_Absyn_PtrInfo _T159;struct Cyc_Absyn_PtrAtts _T15A;void*_T15B;struct Cyc_Absyn_PtrInfo _T15C;struct Cyc_Absyn_PtrAtts _T15D;void*_T15E;void*_T15F;struct Cyc_Absyn_PtrInfo _T160;struct Cyc_Absyn_PtrAtts _T161;void*_T162;void*_T163;struct Cyc_Absyn_PtrInfo _T164;struct Cyc_Absyn_PtrAtts _T165;void*_T166;struct _tuple25 _T167;struct Cyc_Absyn_Exp*_T168;struct Cyc_Absyn_Exp*_T169;struct Cyc_Vcgen_Env*_T16A;long _T16B;long _T16C;long _T16D;void*_T16E;void*_T16F;struct Cyc_Vcgen_ExpChecks*_T170;struct Cyc_Vcgen_ExpChecks*_T171;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T172;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T173;struct Cyc_Vcgen_ExpChecks*_T174;struct Cyc_Vcgen_Env*_T175;struct Cyc_Hashtable_Table**_T176;struct Cyc_Absyn_Exp*_T177;struct Cyc_Vcgen_ExpChecks*_T178;struct Cyc_Vcgen_Env*_T179;struct Cyc_AssnDef_AssnMap _T17A;void*_T17B;void*_T17C;void*_T17D;struct Cyc_AssnDef_AssnMap _T17E;void*_T17F;void*_T180;struct _tuple14 _T181;struct _tuple14 _T182;struct _tuple14 _T183;struct Cyc_Absyn_Exp*_T184;struct Cyc_Vcgen_Env*_T185;long _T186;void*_T187;struct Cyc_Vcgen_Env*_T188;long _T189;long _T18A;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T18B;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T18C;void*_T18D;void*_T18E;struct Cyc_Vcgen_Env*_T18F;struct Cyc_Absyn_Exp*_T190;struct Cyc_AssnDef_AssnMap _T191;struct Cyc_Absyn_PtrInfo _T192;struct Cyc_Absyn_PtrAtts _T193;void*_T194;struct Cyc_Absyn_PtrInfo _T195;struct Cyc_Absyn_PtrAtts _T196;void*_T197;long _T198;long _T199;void*_T19A;void*_T19B;void*_T19C;void*_T19D;void*_T19E;struct Cyc_Vcgen_ExpChecks*_T19F;struct Cyc_Vcgen_ExpChecks*_T1A0;struct Cyc_Vcgen_ExpChecks*_T1A1;struct Cyc_Vcgen_Env*_T1A2;struct Cyc_Hashtable_Table**_T1A3;struct Cyc_Absyn_Exp*_T1A4;struct Cyc_Vcgen_ExpChecks*_T1A5;struct Cyc_Vcgen_Env*_T1A6;struct Cyc_AssnDef_AssnMap _T1A7;void*_T1A8;struct Cyc_AssnDef_AssnMap _T1A9;void*_T1AA;void*_T1AB;struct _tuple14 _T1AC;struct _tuple14 _T1AD;struct Cyc_Vcgen_Env*_T1AE;long _T1AF;enum Cyc_Absyn_Coercion _T1B0;int _T1B1;struct _tuple14 _T1B2;struct Cyc_Vcgen_Env*_T1B3;struct Cyc_AssnDef_AssnMap _T1B4;void*_T1B5;void*_T1B6;struct _tuple14 _T1B7;struct _tuple14 _T1B8;struct _tuple14 _T1B9;struct Cyc_Absyn_Exp*_T1BA;int*_T1BB;unsigned _T1BC;int _T1BD;unsigned _T1BE;struct Cyc_Vcgen_Env*_T1BF;struct Cyc_Absyn_Exp*_T1C0;int _T1C1;unsigned _T1C2;void*_T1C3;struct Cyc_Absyn_Exp*_T1C4;void*_T1C5;struct Cyc_AssnDef_AssnMap _T1C6;void*_T1C7;void*_T1C8;void*_T1C9;void*_T1CA;void*_T1CB;void*_T1CC;void*_T1CD;struct _tuple14 _T1CE;struct Cyc_Vcgen_Env*_T1CF;struct Cyc_Absyn_Vardecl*_T1D0;struct Cyc_Absyn_Exp*_T1D1;struct Cyc_Absyn_Exp*_T1D2;struct Cyc_Absyn_Exp*_T1D3;void*_T1D4;void*_T1D5;struct Cyc_AssnDef_AssnMap _T1D6;struct Cyc_AssnDef_AssnMap _T1D7;void*_T1D8;void*_T1D9;void*_T1DA;struct _tuple14 _T1DB;struct Cyc_Vcgen_Env*_T1DC;struct Cyc_Absyn_Exp*_T1DD;void*_T1DE;struct Cyc_Absyn_Exp*_T1DF;void*_T1E0;struct Cyc_AssnDef_AssnMap _T1E1;void*_T1E2;void*_T1E3;struct Cyc_Absyn_Exp*_T1E4;void*_T1E5;void*_T1E6;void*_T1E7;void*_T1E8;void*_T1E9;void*_T1EA;void*_T1EB;void*_T1EC;struct _tuple14 _T1ED;long _T1EE;struct _tuple14 _T1EF;struct _tuple14 _T1F0;struct Cyc_Absyn_Exp*_T1F1;void*_T1F2;void*_T1F3;struct _fat_ptr*_T1F4;struct Cyc_Vcgen_Env*_T1F5;long _T1F6;long _T1F7;long _T1F8;void*_T1F9;int _T1FA;unsigned _T1FB;void*_T1FC;struct Cyc_Vcgen_Env*_T1FD;struct Cyc_AssnDef_AssnMap _T1FE;void*_T1FF;struct Cyc_AssnDef_AssnMap _T200;void*_T201;void*_T202;struct _tuple14 _T203;void*_T204;int _T205;unsigned _T206;struct Cyc_Absyn_Exp*_T207;void*_T208;struct Cyc_Absyn_Exp*_T209;void*_T20A;void*_T20B;struct _fat_ptr*_T20C;struct Cyc_Vcgen_Env*_T20D;void*_T20E;void*_T20F;int _T210;unsigned _T211;void*_T212;struct Cyc_AssnDef_AssnMap _T213;struct _tuple14 _T214;struct _tuple14 _T215;struct Cyc_Vcgen_Env*_T216;struct Cyc_Absyn_Exp*_T217;struct Cyc_Absyn_Exp*_T218;struct Cyc_AssnDef_AssnMap _T219;struct _tuple14 _T21A;void*_T21B;void*_T21C;struct Cyc_Absyn_Exp*_T21D;void*_T21E;struct Cyc_Vcgen_Env*_T21F;struct Cyc_Absyn_Exp*_T220;struct Cyc_Absyn_Exp*_T221;struct Cyc_AssnDef_AssnMap _T222;struct Cyc_Absyn_Exp*_T223;void*_T224;void*_T225;void*_T226;struct _fat_ptr*_T227;struct Cyc_Vcgen_Env*_T228;long _T229;long _T22A;long _T22B;void*_T22C;void*_T22D;int _T22E;unsigned _T22F;void*_T230;struct Cyc_Vcgen_Env*_T231;struct Cyc_AssnDef_AssnMap _T232;void*_T233;struct Cyc_AssnDef_AssnMap _T234;void*_T235;void*_T236;struct Cyc_Absyn_Exp*_T237;void*_T238;void*_T239;struct _tuple14 _T23A;void*_T23B;int _T23C;unsigned _T23D;struct Cyc_Absyn_Exp*_T23E;void*_T23F;struct _tuple14 _T240;void*_T241;void*_T242;struct Cyc_Absyn_Exp*_T243;void*_T244;struct _tuple14 _T245;unsigned _T246;struct Cyc_List_List*_T247;struct Cyc_Absyn_Exp*_T248;void*_T249;struct Cyc_List_List*_T24A;void*_T24B;struct _tuple14 _T24C;struct Cyc_List_List*_T24D;struct _tuple14 _T24E;struct Cyc_Absyn_Exp*_T24F;void*_T250;struct Cyc_List_List*_T251;void*_T252;struct Cyc_List_List*_T253;struct Cyc_List_List*_T254;void*_T255;int*_T256;int _T257;struct Cyc_List_List*_T258;struct Cyc_List_List*_T259;struct Cyc_List_List*_T25A;struct Cyc_List_List*_T25B;void*_T25C;int _T25D;struct Cyc_List_List*_T25E;struct _tuple23*_T25F;struct _fat_ptr _T260;struct _fat_ptr _T261;struct Cyc_List_List*_T262;const struct _CycFn*_T263;struct Cyc_List_List*_T264;const struct _CycFn*_T265;struct Cyc_List_List*_T266;void*_T267;enum Cyc_Absyn_AggrKind _T268;int _T269;unsigned _T26A;struct Cyc_List_List*_T26B;struct Cyc_Absyn_Exp*_T26C;void*_T26D;struct Cyc_List_List*_T26E;struct Cyc_Absyn_Exp*_T26F;void*_T270;struct _tuple14 _T271;struct Cyc_Vcgen_Env*_T272;struct Cyc_Absyn_Vardecl*_T273;struct Cyc_Absyn_Exp*_T274;struct Cyc_Absyn_Exp*_T275;struct Cyc_Absyn_Exp*_T276;void*_T277;void*_T278;struct Cyc_AssnDef_AssnMap _T279;struct _tuple14 _T27A;struct _tuple14 _T27B;struct _tuple14 _T27C;struct Cyc_Absyn_MallocInfo _T27D;struct Cyc_Absyn_Exp*_T27E;struct Cyc_Vcgen_Env*_T27F;struct Cyc_Absyn_MallocInfo _T280;struct Cyc_Absyn_Exp*_T281;struct Cyc_AssnDef_AssnMap _T282;struct _tuple14 _T283;struct Cyc_Vcgen_Env*_T284;struct Cyc_Absyn_MallocInfo _T285;struct Cyc_Absyn_Exp*_T286;struct Cyc_AssnDef_AssnMap _T287;struct Cyc_Vcgen_Env*_T288;struct Cyc_Absyn_Exp*_T289;void*_T28A;struct Cyc_Absyn_Exp*_T28B;void*_T28C;struct Cyc_AssnDef_AssnMap _T28D;void*_T28E;void*_T28F;void*_T290;void*_T291;void*_T292;void*_T293;void*_T294;struct _tuple14 _T295;struct _tuple14 _T296;struct Cyc_Vcgen_Env*_T297;struct Cyc_Vcgen_Env*_T298;void**_T299;struct Cyc_Vcgen_Env*_T29A;void**_T29B;void**_T29C;struct Cyc_Vcgen_Env*_T29D;struct _tuple14 _T29E;struct _tuple14 _T29F;struct _tuple14 _T2A0;long _T2A1;struct Cyc_Vcgen_Env*_T2A2;struct Cyc_Vcgen_Env*_T2A3;struct Cyc_Vcgen_Env*_T2A4;struct Cyc_Vcgen_Env*_T2A5;struct Cyc_Vcgen_Env*_T2A6;struct Cyc_Absyn_Exp*_T2A7;struct Cyc_AssnDef_AssnMap _T2A8;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T2A9;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T2AA;struct Cyc_AssnDef_AssnMap _T2AB;struct Cyc_Vcgen_Env*_T2AC;struct Cyc_Vcgen_Env*_T2AD;struct Cyc_AssnDef_AssnMap _T2AE;void*_T2AF;struct Cyc_AssnDef_AssnMap _T2B0;void*_T2B1;long _T2B2;struct Cyc_String_pa_PrintArg_struct _T2B3;struct Cyc_AssnDef_AssnMap _T2B4;void*_T2B5;struct Cyc_String_pa_PrintArg_struct _T2B6;struct Cyc_Absyn_Exp*_T2B7;unsigned _T2B8;struct _fat_ptr _T2B9;struct _fat_ptr _T2BA;struct _tuple14 _T2BB;struct Cyc_AssnDef_AssnMap _T2BC;struct Cyc_AssnDef_AssnMap _T2BD;void*_T2BE;struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*_T2BF;long*_T2C0;struct Cyc_AssnDef_AssnMap _T2C1;void*_T2C2;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T2C3;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T2C4;void*_T2C5;long _T2C6;long _T2C7;long*_T2C8;long*_T2C9;long*_T2CA;long _T2CB;struct Cyc_Warn_String_Warn_Warg_struct _T2CC;struct Cyc_Warn_Exp_Warn_Warg_struct _T2CD;struct Cyc_Warn_String_Warn_Warg_struct _T2CE;struct Cyc_Absyn_Exp*_T2CF;unsigned _T2D0;struct _fat_ptr _T2D1;void*_T2D2;struct _tuple14 _T2D3;struct Cyc_Vcgen_Env*_T2D4;struct Cyc_Vcgen_Env*_T2D5;struct Cyc_Vcgen_Env*_T2D6;struct Cyc_Vcgen_Env*_T2D7;struct Cyc_Vcgen_Env*_T2D8;struct Cyc_Absyn_Exp*_T2D9;struct Cyc_AssnDef_AssnMap _T2DA;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T2DB;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T2DC;struct Cyc_AssnDef_AssnMap _T2DD;struct Cyc_Vcgen_Env*_T2DE;struct Cyc_Vcgen_Env*_T2DF;struct Cyc_AssnDef_AssnMap _T2E0;void*_T2E1;struct Cyc_AssnDef_AssnMap _T2E2;void*_T2E3;long _T2E4;struct Cyc_String_pa_PrintArg_struct _T2E5;struct Cyc_String_pa_PrintArg_struct _T2E6;struct Cyc_Absyn_Exp*_T2E7;unsigned _T2E8;struct _fat_ptr _T2E9;struct _fat_ptr _T2EA;struct _tuple14 _T2EB;_T0= e;{
# 1028
void*_T2EC=_T0->r;struct Cyc_Absyn_MallocInfo _T2ED;struct Cyc_Absyn_Datatypefield*_T2EE;struct Cyc_Absyn_Datatypedecl*_T2EF;long _T2F0;long _T2F1;struct _fat_ptr*_T2F2;struct Cyc_Absyn_Exp*_T2F3;enum Cyc_Absyn_Incrementor _T2F4;struct Cyc_Absyn_Exp*_T2F5;void*_T2F6;enum Cyc_Absyn_Primop _T2F7;void*_T2F8;struct _fat_ptr _T2F9;union Cyc_Absyn_Cnst _T2FA;_T1= (int*)_T2EC;_T2= *_T1;switch(_T2){case 0:{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T2FB=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T2EC;_T2FA= _T2FB->f1;}{union Cyc_Absyn_Cnst c=_T2FA;
# 1030
struct _tuple16 _T2FB=Cyc_Evexp_eval_const_uint_exp(e);long _T2FC;unsigned _T2FD;_T2FD= _T2FB.f0;_T2FC= _T2FB.f1;{unsigned cn=_T2FD;long known=_T2FC;_T3= known;
if(!_T3)goto _TLA6;{struct _tuple14 _T2FE;
({__typeof__(Cyc_AssnDef_uint(cn))_T2FF=Cyc_AssnDef_uint(cn);_T2FE.f0= _T2FF;});_T2FE.f1= amin;_T4= _T2FE;}return _T4;
# 1034
_TLA6:{struct _tuple14 _T2FE;({__typeof__(Cyc_AssnDef_cnst(e))_T2FF=Cyc_AssnDef_cnst(e);_T2FE.f0= _T2FF;});_T2FE.f1= amin;_T5= _T2FE;}return _T5;}}case 2:{struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct*_T2FB=(struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct*)_T2EC;_T2F9= _T2FB->f1;}{struct _fat_ptr s=_T2F9;_T6= s;_T7= 
# 1036
_tag_fat("print_assn",sizeof(char),11U);_T8= Cyc_strcmp(_T6,_T7);if(_T8!=0)goto _TLA8;_T9= e;_TA= _T9->loc;{
struct _fat_ptr seg_str=Cyc_Position_string_of_segment(_TA);{struct Cyc_String_pa_PrintArg_struct _T2FB;_T2FB.tag= 0;
_T2FB.f1= seg_str;_TB= _T2FB;}{struct Cyc_String_pa_PrintArg_struct _T2FB=_TB;{struct Cyc_String_pa_PrintArg_struct _T2FC;_T2FC.tag= 0;({__typeof__(Cyc_AssnDef_assnmap2string(amin))_T2FD=Cyc_AssnDef_assnmap2string(amin);_T2FC.f1= _T2FD;});_TC= _T2FC;}{struct Cyc_String_pa_PrintArg_struct _T2FC=_TC;void*_T2FD[2];_T2FD[0]= & _T2FB;_T2FD[1]= & _T2FC;_TD= Cyc_stderr;_TE= _tag_fat("%s: %s\n",sizeof(char),8U);_TF= _tag_fat(_T2FD,sizeof(void*),2);Cyc_fprintf(_TD,_TE,_TF);}}}goto _TLA9;_TLA8: _TLA9: _T10= s;_T11= 
# 1040
_tag_fat("print_dag",sizeof(char),10U);_T12= Cyc_strcmp(_T10,_T11);if(_T12!=0)goto _TLAA;_T13= e;_T14= _T13->loc;{
struct _fat_ptr seg_str=Cyc_Position_string_of_segment(_T14);{struct Cyc_String_pa_PrintArg_struct _T2FB;_T2FB.tag= 0;
_T2FB.f1= seg_str;_T15= _T2FB;}{struct Cyc_String_pa_PrintArg_struct _T2FB=_T15;{struct Cyc_String_pa_PrintArg_struct _T2FC;_T2FC.tag= 0;({__typeof__(Cyc_AssnDef_assnmap2dag(amin))_T2FD=Cyc_AssnDef_assnmap2dag(amin);_T2FC.f1= _T2FD;});_T16= _T2FC;}{struct Cyc_String_pa_PrintArg_struct _T2FC=_T16;void*_T2FD[2];_T2FD[0]= & _T2FB;_T2FD[1]= & _T2FC;_T17= Cyc_stderr;_T18= _tag_fat("%s: %s\n",sizeof(char),8U);_T19= _tag_fat(_T2FD,sizeof(void*),2);Cyc_fprintf(_T17,_T18,_T19);}}}goto _TLAB;_TLAA: _TLAB: _T1A= s;_T1B= 
# 1044
_tag_fat("all_paths",sizeof(char),10U);_T1C= Cyc_strcmp(_T1A,_T1B);if(_T1C!=0)goto _TLAC;_T1D= env;
_T1D->widen_paths= 0;goto _TLAD;_TLAC: _TLAD: _T1E= s;_T1F= 
# 1047
_tag_fat("one_path",sizeof(char),9U);_T20= Cyc_strcmp(_T1E,_T1F);if(_T20!=0)goto _TLAE;_T21= env;
_T21->widen_paths= 1;goto _TLAF;_TLAE: _TLAF:{struct _tuple14 _T2FB;
# 1050
({__typeof__(Cyc_AssnDef_zero())_T2FC=Cyc_AssnDef_zero();_T2FB.f0= _T2FC;});_T2FB.f1= amin;_T22= _T2FB;}return _T22;}case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T2FB=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T2EC;_T23= _T2FB->f1;_T2F8= (void*)_T23;}{void*b=_T2F8;
# 1055
struct Cyc_Absyn_Vardecl*vdopt=Cyc_Vcgen_bind2vardecl(b);
if(vdopt!=0)goto _TLB0;{struct _tuple14 _T2FB;
({__typeof__(Cyc_AssnDef_fresh_var(0,0))_T2FC=Cyc_AssnDef_fresh_var(0,0);_T2FB.f0= _T2FC;});_T2FB.f1= amin;_T24= _T2FB;}return _T24;_TLB0: {
struct Cyc_Absyn_Vardecl*vd=vdopt;_T25= vd;_T26= _T25->escapes;
if(!_T26)goto _TLB2;{
struct _tuple14 _T2FB=Cyc_AssnDef_lookup_var_map(Cyc_AssnDef_memory,amin);struct Cyc_AssnDef_AssnMap _T2FC;void*_T2FD;_T2FD= _T2FB.f0;_T2FC= _T2FB.f1;{void*mem=_T2FD;struct Cyc_AssnDef_AssnMap am1=_T2FC;{struct _tuple14 _T2FE;_T28= mem;_T29= 
Cyc_Vcgen_myaddr(env,vd);_T2A= vd;_T2B= _T2A->type;({__typeof__(Cyc_AssnDef_select(_T28,_T29,_T2B))_T2FF=Cyc_AssnDef_select(_T28,_T29,_T2B);_T2FE.f0= _T2FF;});_T2FE.f1= am1;_T27= _T2FE;}return _T27;}}
# 1063
_TLB2: _T2C= vd;_T2D= _T2C->type;{void*_T2FB=Cyc_Absyn_compress(_T2D);_T2E= (int*)_T2FB;_T2F= *_T2E;if(_T2F!=5)goto _TLB4;{struct _tuple14 _T2FC;
# 1067
({__typeof__(Cyc_Vcgen_myaddr(env,vd))_T2FD=Cyc_Vcgen_myaddr(env,vd);_T2FC.f0= _T2FD;});_T2FC.f1= amin;_T30= _T2FC;}return _T30;_TLB4: goto _LL63;_LL63:;}{
# 1071
struct _tuple14 _T2FB=Cyc_AssnDef_lookup_var_map(vd,amin);struct Cyc_AssnDef_AssnMap _T2FC;void*_T2FD;_T2FD= _T2FB.f0;_T2FC= _T2FB.f1;{void*t=_T2FD;struct Cyc_AssnDef_AssnMap am=_T2FC;{struct _tuple14 _T2FE;
_T2FE.f0= t;_T2FE.f1= am;_T31= _T2FE;}return _T31;_T32= 
Cyc_AssnDef_lookup_var_map(vd,amin);return _T32;}}}}case 3: _T33= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T2EC;_T34= _T33->f2;if(_T34==0)goto _TLB6;_T35= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T2EC;_T36= _T35->f2;_T37= (struct Cyc_List_List*)_T36;_T38= _T37->tl;if(_T38!=0)goto _TLB8;{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T2FB=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T2EC;_T2F7= _T2FB->f1;_T39= _T2FB->f2;{struct Cyc_List_List _T2FC=*_T39;_T3A= _T2FC.hd;_T2F8= (struct Cyc_Absyn_Exp*)_T3A;}}{enum Cyc_Absyn_Primop p=_T2F7;struct Cyc_Absyn_Exp*e1=_T2F8;
# 1077
struct _tuple14 _T2FB=Cyc_Vcgen_vcgen_rexp(env,e1,amin);struct Cyc_AssnDef_AssnMap _T2FC;void*_T2FD;_T2FD= _T2FB.f0;_T2FC= _T2FB.f1;{void*t=_T2FD;struct Cyc_AssnDef_AssnMap am=_T2FC;{struct _tuple14 _T2FE;_T3C= p;_T3D= t;_T3E= e;_T3F= _T3E->topt;
({__typeof__(Cyc_AssnDef_unop(_T3C,_T3D,_T3F))_T2FF=Cyc_AssnDef_unop(_T3C,_T3D,_T3F);_T2FE.f0= _T2FF;});_T2FE.f1= am;_T3B= _T2FE;}return _T3B;}}_TLB8:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T2FB=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T2EC;_T2F7= _T2FB->f1;_T40= _T2FB->f2;{struct Cyc_List_List _T2FC=*_T40;_T41= _T2FC.hd;_T2F8= (struct Cyc_Absyn_Exp*)_T41;_T42= _T2FC.tl;{struct Cyc_List_List _T2FD=*_T42;_T43= _T2FD.hd;_T2F6= (struct Cyc_Absyn_Exp*)_T43;}}}{enum Cyc_Absyn_Primop p=_T2F7;struct Cyc_Absyn_Exp*e1=_T2F8;struct Cyc_Absyn_Exp*e2=_T2F6;
# 1081
struct _tuple14 _T2FB=Cyc_Vcgen_vcgen_rexp(env,e1,amin);struct Cyc_AssnDef_AssnMap _T2FC;void*_T2FD;_T2FD= _T2FB.f0;_T2FC= _T2FB.f1;{void*t1=_T2FD;struct Cyc_AssnDef_AssnMap am1=_T2FC;
struct _tuple14 _T2FE=Cyc_Vcgen_vcgen_rexp(env,e2,am1);struct Cyc_AssnDef_AssnMap _T2FF;void*_T300;_T300= _T2FE.f0;_T2FF= _T2FE.f1;{void*t2=_T300;struct Cyc_AssnDef_AssnMap am2=_T2FF;_T44= env;_T45= e;_T46= _T45->topt;_T47= p;_T48= t1;_T49= t2;_T4A= am2;_T4B= 
Cyc_Vcgen_vcgen_binop(_T44,_T46,_T47,_T48,_T49,_T4A);return _T4B;}}}_TLB6: _T4C= 
# 1085
_tag_fat("vcgen: bad primop",sizeof(char),18U);_T4D= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T4C,_T4D);;case 4:{struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_T2FB=(struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*)_T2EC;_T2F8= _T2FB->f1;_T2F6= _T2FB->f2;_T2F5= _T2FB->f3;}{struct Cyc_Absyn_Exp*e1=_T2F8;struct Cyc_Absyn_PrimopOpt*popt=_T2F6;struct Cyc_Absyn_Exp*e2=_T2F5;
# 1089
struct _tuple14 _T2FB=Cyc_Vcgen_vcgen_rexp(env,e2,amin);struct Cyc_AssnDef_AssnMap _T2FC;void*_T2FD;_T2FD= _T2FB.f0;_T2FC= _T2FB.f1;{void*t2=_T2FD;struct Cyc_AssnDef_AssnMap am1=_T2FC;
struct _tuple14 _T2FE=Cyc_Vcgen_vcgen_lexp(env,e1,am1);struct Cyc_AssnDef_AssnMap _T2FF;void*_T300;_T300= _T2FE.f0;_T2FF= _T2FE.f1;{void*lt=_T300;struct Cyc_AssnDef_AssnMap am2=_T2FF;
struct Cyc_AssnDef_AssnMap amout;
if(popt==0)goto _TLBA;{
struct _tuple14 _T301=Cyc_Vcgen_deref_lterm(env,lt,am2);struct Cyc_AssnDef_AssnMap _T302;void*_T303;_T303= _T301.f0;_T302= _T301.f1;{void*t1=_T303;struct Cyc_AssnDef_AssnMap am3=_T302;_T4E= env;_T4F= e;_T50= _T4F->topt;_T51= popt;_T52= _T51->v;_T53= t1;_T54= t2;_T55= am3;{
struct _tuple14 _T304=Cyc_Vcgen_vcgen_binop(_T4E,_T50,_T52,_T53,_T54,_T55);struct Cyc_AssnDef_AssnMap _T305;void*_T306;_T306= _T304.f0;_T305= _T304.f1;{void*t2=_T306;struct Cyc_AssnDef_AssnMap am4=_T305;
amout= Cyc_Vcgen_do_assign(env,am4,lt,t2);{struct _tuple14 _T307;
_T307.f0= t2;_T307.f1= amout;_T56= _T307;}return _T56;}}}}
# 1098
_TLBA: amout= Cyc_Vcgen_do_assign(env,am2,lt,t2);{struct _tuple14 _T301;
_T301.f0= t2;_T301.f1= amout;_T57= _T301;}return _T57;}}}case 5:{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_T2FB=(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_T2EC;_T2F8= _T2FB->f1;_T2F4= _T2FB->f2;}{struct Cyc_Absyn_Exp*e=_T2F8;enum Cyc_Absyn_Incrementor i=_T2F4;
# 1102
struct _tuple14 _T2FB=Cyc_Vcgen_vcgen_lexp(env,e,amin);struct Cyc_AssnDef_AssnMap _T2FC;void*_T2FD;_T2FD= _T2FB.f0;_T2FC= _T2FB.f1;{void*lt=_T2FD;struct Cyc_AssnDef_AssnMap am1=_T2FC;
struct _tuple14 _T2FE=Cyc_Vcgen_deref_lterm(env,lt,am1);struct Cyc_AssnDef_AssnMap _T2FF;void*_T300;_T300= _T2FE.f0;_T2FF= _T2FE.f1;{void*t1=_T300;struct Cyc_AssnDef_AssnMap am2=_T2FF;
void*res;void*rvalue;
struct Cyc_AssnDef_AssnMap amout;_T58= i;_T59= (int)_T58;switch(_T59){case Cyc_Absyn_PostInc: _T5A= env;_T5B= e;_T5C= _T5B->topt;_T5D= t1;_T5E= 
# 1108
Cyc_AssnDef_one();_T5F= am2;{struct _tuple14 _T301=Cyc_Vcgen_vcgen_binop(_T5A,_T5C,0U,_T5D,_T5E,_T5F);struct Cyc_AssnDef_AssnMap _T302;void*_T303;_T303= _T301.f0;_T302= _T301.f1;{void*t=_T303;struct Cyc_AssnDef_AssnMap am=_T302;
res= t1;
rvalue= t;
amout= am;goto _LL86;}}case Cyc_Absyn_PreInc: _T60= env;_T61= e;_T62= _T61->topt;_T63= t1;_T64= 
# 1114
Cyc_AssnDef_one();_T65= am2;{struct _tuple14 _T301=Cyc_Vcgen_vcgen_binop(_T60,_T62,0U,_T63,_T64,_T65);struct Cyc_AssnDef_AssnMap _T302;void*_T303;_T303= _T301.f0;_T302= _T301.f1;{void*t=_T303;struct Cyc_AssnDef_AssnMap am=_T302;
rvalue= t;
res= rvalue;
amout= am;goto _LL86;}}case Cyc_Absyn_PostDec: _T66= env;_T67= e;_T68= _T67->topt;_T69= t1;_T6A= 
# 1120
Cyc_AssnDef_one();_T6B= am2;{struct _tuple14 _T301=Cyc_Vcgen_vcgen_binop(_T66,_T68,2U,_T69,_T6A,_T6B);struct Cyc_AssnDef_AssnMap _T302;void*_T303;_T303= _T301.f0;_T302= _T301.f1;{void*t=_T303;struct Cyc_AssnDef_AssnMap am=_T302;
res= t1;
rvalue= t;
amout= am;goto _LL86;}}case Cyc_Absyn_PreDec: _T6C= env;_T6D= e;_T6E= _T6D->topt;_T6F= t1;_T70= 
# 1126
Cyc_AssnDef_one();_T71= am2;{struct _tuple14 _T301=Cyc_Vcgen_vcgen_binop(_T6C,_T6E,2U,_T6F,_T70,_T71);struct Cyc_AssnDef_AssnMap _T302;void*_T303;_T303= _T301.f0;_T302= _T301.f1;{void*t=_T303;struct Cyc_AssnDef_AssnMap am=_T302;
rvalue= t;
res= rvalue;
amout= am;goto _LL86;}}default: _T72= 
# 1132
_tag_fat("vcgen rexp increment_e",sizeof(char),23U);_T73= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T72,_T73);}_LL86:
# 1134
 amout= Cyc_Vcgen_do_assign(env,amout,lt,rvalue);{struct _tuple14 _T301;
_T301.f0= res;_T301.f1= amout;_T74= _T301;}return _T74;}}}case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T2FB=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T2EC;_T2F8= _T2FB->f1;_T2F6= _T2FB->f2;_T2F5= _T2FB->f3;}{struct Cyc_Absyn_Exp*e1=_T2F8;struct Cyc_Absyn_Exp*e2=_T2F6;struct Cyc_Absyn_Exp*e3=_T2F5;
# 1137
struct _tuple20 _T2FB=Cyc_Vcgen_vcgen_test(env,e1,amin);struct Cyc_AssnDef_AssnMap _T2FC;struct Cyc_AssnDef_AssnMap _T2FD;_T2FD= _T2FB.f0;_T2FC= _T2FB.f1;{struct Cyc_AssnDef_AssnMap amt=_T2FD;struct Cyc_AssnDef_AssnMap amf=_T2FC;
struct _tuple14 _T2FE=Cyc_Vcgen_vcgen_rexp(env,e2,amt);struct Cyc_AssnDef_AssnMap _T2FF;void*_T300;_T300= _T2FE.f0;_T2FF= _T2FE.f1;{void*t1=_T300;struct Cyc_AssnDef_AssnMap amt=_T2FF;
struct _tuple14 _T301=Cyc_Vcgen_vcgen_rexp(env,e3,amf);struct Cyc_AssnDef_AssnMap _T302;void*_T303;_T303= _T301.f0;_T302= _T301.f1;{void*t2=_T303;struct Cyc_AssnDef_AssnMap amf=_T302;_T75= e;_T76= _T75->topt;{
void*v=Cyc_AssnDef_fresh_var(0,_T76);_T77= amt;_T78= 
Cyc_AssnDef_eq(v,t1);amt= Cyc_AssnDef_and_assnmap_assn(_T77,_T78);_T79= amf;_T7A= 
Cyc_AssnDef_eq(v,t2);amf= Cyc_AssnDef_and_assnmap_assn(_T79,_T7A);{struct _tuple14 _T304;
_T304.f0= v;_T7C= env;_T7D= Cyc_AssnDef_or_assnmap_assnmap(amt,amf);({__typeof__(Cyc_Vcgen_may_widen(_T7C,_T7D))_T305=Cyc_Vcgen_may_widen(_T7C,_T7D);_T304.f1= _T305;});_T7B= _T304;}return _T7B;}}}}}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T2FB=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T2EC;_T2F8= _T2FB->f1;_T2F6= _T2FB->f2;}{struct Cyc_Absyn_Exp*e1=_T2F8;struct Cyc_Absyn_Exp*e2=_T2F6;
# 1145
struct _tuple20 _T2FB=Cyc_Vcgen_vcgen_test(env,e1,amin);struct Cyc_AssnDef_AssnMap _T2FC;struct Cyc_AssnDef_AssnMap _T2FD;_T2FD= _T2FB.f0;_T2FC= _T2FB.f1;{struct Cyc_AssnDef_AssnMap amt=_T2FD;struct Cyc_AssnDef_AssnMap amf=_T2FC;
struct _tuple14 _T2FE=Cyc_Vcgen_vcgen_rexp(env,e2,amt);struct Cyc_AssnDef_AssnMap _T2FF;void*_T300;_T300= _T2FE.f0;_T2FF= _T2FE.f1;{void*t=_T300;struct Cyc_AssnDef_AssnMap amt=_T2FF;_T7E= e;_T7F= _T7E->topt;{
void*v=Cyc_AssnDef_fresh_var(0,_T7F);_T80= amt;_T81= 
Cyc_AssnDef_eq(v,t);amt= Cyc_AssnDef_and_assnmap_assn(_T80,_T81);_T82= amf;_T83= v;_T84= 
Cyc_AssnDef_zero();_T85= Cyc_AssnDef_eq(_T83,_T84);amf= Cyc_AssnDef_and_assnmap_assn(_T82,_T85);{struct _tuple14 _T301;
_T301.f0= v;_T87= env;_T88= Cyc_AssnDef_or_assnmap_assnmap(amt,amf);({__typeof__(Cyc_Vcgen_may_widen(_T87,_T88))_T302=Cyc_Vcgen_may_widen(_T87,_T88);_T301.f1= _T302;});_T86= _T301;}return _T86;}}}}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T2FB=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T2EC;_T2F8= _T2FB->f1;_T2F6= _T2FB->f2;}{struct Cyc_Absyn_Exp*e1=_T2F8;struct Cyc_Absyn_Exp*e2=_T2F6;
# 1152
struct _tuple20 _T2FB=Cyc_Vcgen_vcgen_test(env,e1,amin);struct Cyc_AssnDef_AssnMap _T2FC;struct Cyc_AssnDef_AssnMap _T2FD;_T2FD= _T2FB.f0;_T2FC= _T2FB.f1;{struct Cyc_AssnDef_AssnMap amt=_T2FD;struct Cyc_AssnDef_AssnMap amf=_T2FC;
struct _tuple14 _T2FE=Cyc_Vcgen_vcgen_rexp(env,e2,amf);struct Cyc_AssnDef_AssnMap _T2FF;void*_T300;_T300= _T2FE.f0;_T2FF= _T2FE.f1;{void*t=_T300;struct Cyc_AssnDef_AssnMap amf=_T2FF;_T89= e;_T8A= _T89->topt;{
void*v=Cyc_AssnDef_fresh_var(0,_T8A);_T8B= amt;_T8C= v;_T8D= 
Cyc_AssnDef_zero();_T8E= Cyc_AssnDef_neq(_T8C,_T8D);amt= Cyc_AssnDef_and_assnmap_assn(_T8B,_T8E);_T8F= amf;_T90= 
Cyc_AssnDef_eq(v,t);amf= Cyc_AssnDef_and_assnmap_assn(_T8F,_T90);{struct _tuple14 _T301;
_T301.f0= v;_T92= env;_T93= Cyc_AssnDef_or_assnmap_assnmap(amt,amf);({__typeof__(Cyc_Vcgen_may_widen(_T92,_T93))_T302=Cyc_Vcgen_may_widen(_T92,_T93);_T301.f1= _T302;});_T91= _T301;}return _T91;}}}}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T2FB=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T2EC;_T2F8= _T2FB->f1;_T2F6= _T2FB->f2;}{struct Cyc_Absyn_Exp*e1=_T2F8;struct Cyc_Absyn_Exp*e2=_T2F6;
# 1159
struct _tuple14 _T2FB=Cyc_Vcgen_vcgen_rexp(env,e1,amin);struct Cyc_AssnDef_AssnMap _T2FC;_T2FC= _T2FB.f1;{struct Cyc_AssnDef_AssnMap am1=_T2FC;_T94= 
Cyc_Vcgen_vcgen_rexp(env,e2,am1);return _T94;}}case 10:{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T2FB=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T2EC;_T2F8= _T2FB->f1;_T2F6= _T2FB->f2;}{struct Cyc_Absyn_Exp*e1=_T2F8;struct Cyc_List_List*es=_T2F6;
# 1162
struct _tuple14 _T2FB=Cyc_Vcgen_vcgen_rexp(env,e1,amin);struct Cyc_AssnDef_AssnMap _T2FC;void*_T2FD;_T2FD= _T2FB.f0;_T2FC= _T2FB.f1;{void*f=_T2FD;struct Cyc_AssnDef_AssnMap am1=_T2FC;
struct _tuple19 _T2FE=Cyc_Vcgen_vcgen_rexps(env,es,am1);struct Cyc_AssnDef_AssnMap _T2FF;struct Cyc_List_List*_T300;_T300= _T2FE.f0;_T2FF= _T2FE.f1;{struct Cyc_List_List*ts=_T300;struct Cyc_AssnDef_AssnMap am2=_T2FF;
struct _tuple14 _T301=Cyc_AssnDef_lookup_var_map(Cyc_AssnDef_memory,am2);struct Cyc_AssnDef_AssnMap _T302;void*_T303;_T303= _T301.f0;_T302= _T301.f1;{void*pre_memory=_T303;struct Cyc_AssnDef_AssnMap am2=_T302;_T95= e1;_T96= _T95->topt;{
struct _tuple21 _T304=
Cyc_Vcgen_get_requires_and_ensures(_T96);struct Cyc_Absyn_Vardecl*_T305;struct Cyc_AssnDef_ExistAssnFn*_T306;struct Cyc_AssnDef_ExistAssnFn*_T307;struct Cyc_AssnDef_ExistAssnFn*_T308;struct Cyc_AssnDef_ExistAssnFn*_T309;struct Cyc_List_List*_T30A;struct Cyc_List_List*_T30B;_T30B= _T304.f0;_T30A= _T304.f1;_T309= _T304.f2;_T308= _T304.f3;_T307= _T304.f4;_T306= _T304.f5;_T305= _T304.f6;{struct Cyc_List_List*args=_T30B;struct Cyc_List_List*argvds=_T30A;struct Cyc_AssnDef_ExistAssnFn*checkopt=_T309;struct Cyc_AssnDef_ExistAssnFn*reqopt=_T308;struct Cyc_AssnDef_ExistAssnFn*ensopt=_T307;struct Cyc_AssnDef_ExistAssnFn*thrwsopt=_T306;struct Cyc_Absyn_Vardecl*ret_value=_T305;_T97= env;_T98= _T97->fn_precond_info;_T99= e1;_T9A= am2;_T9B= _T9A.assn;_T9C= pre_memory;_T9D= ts;
# 1172
Cyc_Vcgen_insert_fn_precond_info(_T98,_T99,_T9B,_T9C,_T9D);{
struct Cyc_AssnDef_ExistAssnFn*fensinfo=Cyc_Vcgen_lookup_fn_summary_info(e1);_T9E= e;_T9F= _T9E->topt;{
# 1178
void*actual_ret=Cyc_AssnDef_fresh_var(0,_T9F);
# 1180
struct Cyc_List_List*pre_memory_and_ts;pre_memory_and_ts= _cycalloc(sizeof(struct Cyc_List_List));_TA0= pre_memory_and_ts;_TA0->hd= pre_memory;_TA1= pre_memory_and_ts;_TA1->tl= ts;
if(reqopt==0)goto _TLBD;{
# 1183
void*req_assn=Cyc_AssnDef_existassnfn2assn(reqopt,pre_memory_and_ts);_TA2= am2;_TA3= _TA2.assn;_TA4= req_assn;_TA5= 
Cyc_Vcgen_implies(_TA3,_TA4);if(_TA5)goto _TLBF;else{goto _TLC1;}
_TLC1:{struct Cyc_String_pa_PrintArg_struct _T30C;_T30C.tag= 0;
# 1188
({__typeof__(Cyc_AssnDef_assnmap2string(am2))_T30D=Cyc_AssnDef_assnmap2string(am2);_T30C.f1= _T30D;});_TA6= _T30C;}{struct Cyc_String_pa_PrintArg_struct _T30C=_TA6;{struct Cyc_String_pa_PrintArg_struct _T30D;_T30D.tag= 0;({__typeof__(Cyc_AssnDef_assn2string(req_assn))_T30E=Cyc_AssnDef_assn2string(req_assn);_T30D.f1= _T30E;});_TA7= _T30D;}{struct Cyc_String_pa_PrintArg_struct _T30D=_TA7;void*_T30E[2];_T30E[0]= & _T30C;_T30E[1]= & _T30D;_TA8= e;_TA9= _TA8->loc;_TAA= 
# 1187
_tag_fat("current assertion:\n%s\ndoes not satisfy the pre-condition of the function:\n%s\n",sizeof(char),78U);_TAB= _tag_fat(_T30E,sizeof(void*),2);Cyc_Warn_err(_TA9,_TAA,_TAB);}}goto _TLC0;_TLBF: _TLC0:;}goto _TLBE;_TLBD: _TLBE: {
# 1194
void*new_memory=Cyc_AssnDef_fresh_var(Cyc_AssnDef_memory,0);
struct Cyc_AssnDef_AssnMap am3=Cyc_AssnDef_update_var_map(Cyc_AssnDef_memory,new_memory,am2);_TAC= 
# 1198
Cyc_Absyn_exn_type();{void*v=Cyc_AssnDef_fresh_var(0,_TAC);
if(thrwsopt==0)goto _TLC2;_TAD= thrwsopt;{struct Cyc_List_List*_T30C=_cycalloc(sizeof(struct Cyc_List_List));
_T30C->hd= new_memory;_T30C->tl= pre_memory_and_ts;_TAE= (struct Cyc_List_List*)_T30C;}{void*throws_assn=Cyc_AssnDef_existassnfn2assn(_TAD,_TAE);_TAF= env;_TB0= 
Cyc_AssnDef_and_assnmap_assn(am3,throws_assn);_TB1= v;Cyc_Vcgen_update_try_assnmap(_TAF,_TB0,_TB1);}goto _TLC3;
# 1203
_TLC2: Cyc_Vcgen_update_try_assnmap(env,am3,v);_TLC3:
# 1206
 if(ensopt==0)goto _TLC4;_TB2= ensopt;{struct Cyc_List_List*_T30C=_cycalloc(sizeof(struct Cyc_List_List));
# 1208
_T30C->hd= actual_ret;{struct Cyc_List_List*_T30D=_cycalloc(sizeof(struct Cyc_List_List));_T30D->hd= new_memory;_T30D->tl= pre_memory_and_ts;_TB4= (struct Cyc_List_List*)_T30D;}_T30C->tl= _TB4;_TB3= (struct Cyc_List_List*)_T30C;}{
# 1207
void*ens_assn=
Cyc_AssnDef_existassnfn2assn(_TB2,_TB3);
am3= Cyc_AssnDef_and_assnmap_assn(am3,ens_assn);}goto _TLC5;
_TLC4: if(fensinfo==0)goto _TLC6;_TB5= fensinfo;_TB6= _TB5->af;_TB7= _TB6->actuals;_TB8= 
Cyc_List_length(_TB7);_TB9= Cyc_List_length(ts);_TBA= _TB9 + 3;if(_TB8==_TBA)goto _TLC8;goto _TLC9;
# 1216
_TLC8: _TBB= fensinfo;{struct Cyc_List_List*_T30C=_cycalloc(sizeof(struct Cyc_List_List));
_T30C->hd= actual_ret;{struct Cyc_List_List*_T30D=_cycalloc(sizeof(struct Cyc_List_List));_T30D->hd= new_memory;_T30D->tl= pre_memory_and_ts;_TBD= (struct Cyc_List_List*)_T30D;}_T30C->tl= _TBD;_TBC= (struct Cyc_List_List*)_T30C;}{
# 1216
void*ens_assn=Cyc_AssnDef_existassnfn2assn(_TBB,_TBC);
# 1218
am3= Cyc_AssnDef_and_assnmap_assn(am3,ens_assn);}_TLC9: goto _TLC7;_TLC6: _TLC7: _TLC5: _TBE= e1;_TBF= _TBE->topt;_TC0= 
# 1223
_check_null(_TBF);_TC1= Cyc_Atts_is_noreturn_fn_type(_TC0);if(!_TC1)goto _TLCA;_TC2= & Cyc_AssnDef_false_assn;_TC3= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_TC2;
am3.assn= (void*)_TC3;goto _TLCB;_TLCA: _TLCB:{struct _tuple14 _T30C;
_T30C.f0= actual_ret;_T30C.f1= am3;_TC4= _T30C;}return _TC4;}}}}}}}}}}case 11:{struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*_T2FB=(struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*)_T2EC;_T2F8= _T2FB->f1;}{struct Cyc_Absyn_Exp*e=_T2F8;
# 1227
struct _tuple14 _T2FB=Cyc_Vcgen_vcgen_rexp(env,e,amin);struct Cyc_AssnDef_AssnMap _T2FC;void*_T2FD;_T2FD= _T2FB.f0;_T2FC= _T2FB.f1;{void*t=_T2FD;struct Cyc_AssnDef_AssnMap am1=_T2FC;
Cyc_Vcgen_update_try_assnmap(env,am1,t);{struct _tuple14 _T2FE;
({__typeof__(Cyc_AssnDef_fresh_var(0,0))_T2FF=Cyc_AssnDef_fresh_var(0,0);_T2FE.f0= _T2FF;});({__typeof__(Cyc_AssnDef_false_assnmap())_T2FF=Cyc_AssnDef_false_assnmap();_T2FE.f1= _T2FF;});_TC5= _T2FE;}return _TC5;}}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T2FB=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T2EC;_T2F8= _T2FB->f1;}{struct Cyc_Absyn_Exp*e=_T2F8;_TC6= 
# 1231
Cyc_Vcgen_vcgen_rexp(env,e,amin);return _TC6;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T2FB=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T2EC;_T2F8= _T2FB->f1;}{struct Cyc_Absyn_Exp*e=_T2F8;_TC7= 
# 1233
Cyc_Vcgen_vcgen_rexp(env,e,amin);return _TC7;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T2FB=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T2EC;_TC8= _T2FB->f1;_T2F8= (void*)_TC8;_T2F5= _T2FB->f2;_TC9= (struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T2EC;_TCA= & _TC9->f4;_T2F6= (enum Cyc_Absyn_Coercion*)_TCA;}{void*tp=_T2F8;struct Cyc_Absyn_Exp*e1=_T2F5;enum Cyc_Absyn_Coercion*coercion=(enum Cyc_Absyn_Coercion*)_T2F6;_TCB= coercion;{
# 1235
enum Cyc_Absyn_Coercion c=*_TCB;_TCC= 
# 1239
Cyc_Tcutil_is_const_exp(e1);if(!_TCC)goto _TLCC;{
struct _tuple16 _T2FB=Cyc_Evexp_eval_const_uint_exp(e);long _T2FC;unsigned _T2FD;_T2FD= _T2FB.f0;_T2FC= _T2FB.f1;{unsigned cn=_T2FD;long known=_T2FC;_TCD= known;
if(!_TCD)goto _TLCE;{struct _tuple14 _T2FE;
({__typeof__(Cyc_AssnDef_uint(cn))_T2FF=Cyc_AssnDef_uint(cn);_T2FE.f0= _T2FF;});_T2FE.f1= amin;_TCE= _T2FE;}return _TCE;_TLCE:;}}goto _TLCD;_TLCC: _TLCD: {
# 1244
struct _tuple14 _T2FB=Cyc_Vcgen_vcgen_rexp(env,e1,amin);struct Cyc_AssnDef_AssnMap _T2FC;void*_T2FD;_T2FD= _T2FB.f0;_T2FC= _T2FB.f1;{void*t=_T2FD;struct Cyc_AssnDef_AssnMap am=_T2FC;_TCF= tp;_TD0= e1;_TD1= _TD0->topt;_TD2= 
# 1246
_check_null(_TD1);_TD3= Cyc_Unify_unify(_TCF,_TD2);if(!_TD3)goto _TLD0;{struct _tuple14 _T2FE;
_T2FE.f0= t;_T2FE.f1= am;_TD4= _T2FE;}return _TD4;_TLD0:{struct _tuple0 _T2FE;
# 1254
({__typeof__(Cyc_Absyn_compress(tp))_T2FF=Cyc_Absyn_compress(tp);_T2FE.f0= _T2FF;});_TD6= e1;_TD7= _TD6->topt;_TD8= _check_null(_TD7);({__typeof__(Cyc_Absyn_compress(_TD8))_T2FF=Cyc_Absyn_compress(_TD8);_T2FE.f1= _T2FF;});_TD5= _T2FE;}{struct _tuple0 _T2FE=_TD5;struct Cyc_Absyn_PtrInfo _T2FF;enum Cyc_Absyn_Size_of _T300;enum Cyc_Absyn_Sign _T301;enum Cyc_Absyn_Size_of _T302;enum Cyc_Absyn_Sign _T303;struct Cyc_Absyn_PtrInfo _T304;struct Cyc_List_List*_T305;struct Cyc_Absyn_Vardecl*_T306;struct Cyc_AssnDef_ExistAssnFn*_T307;_TD9= _T2FE.f0;_TDA= (int*)_TD9;_TDB= *_TDA;if(_TDB!=12)goto _TLD2;_TDC= _T2FE.f0;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T308=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_TDC;_T307= _T308->f3;}_TDD= c;_TDE= (int)_TDD;if(_TDE!=1)goto _TLD4;{struct Cyc_AssnDef_ExistAssnFn*af=_T307;{struct _tuple14 _T308;
# 1258
_T308.f0= t;_T308.f1= am;_TDF= _T308;}return _TDF;}_TLD4: _TE0= _T2FE.f1;_TE1= (int*)_TE0;_TE2= *_TE1;if(_TE2!=12)goto _TLD6;goto _LLCD;_TLD6: _TE3= _T2FE.f0;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T308=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_TE3;_T306= _T308->f1;_T307= _T308->f3;}{struct Cyc_Absyn_Vardecl*vd=_T306;struct Cyc_AssnDef_ExistAssnFn*af=_T307;_TE4= 
# 1266
_check_null(af);{struct Cyc_List_List*_T308=_cycalloc(sizeof(struct Cyc_List_List));_T308->hd= t;_T308->tl= 0;_TE5= (struct Cyc_List_List*)_T308;}{void*check=Cyc_AssnDef_existassnfn2assn(_TE4,_TE5);_TE6= am;_TE7= _TE6.assn;_TE8= check;_TE9= 
Cyc_Vcgen_implies(_TE7,_TE8);if(!_TE9)goto _TLD8;{struct Cyc_String_pa_PrintArg_struct _T308;_T308.tag= 0;
# 1269
({__typeof__(Cyc_AssnDef_assn2string(check))_T309=Cyc_AssnDef_assn2string(check);_T308.f1= _T309;});_TEA= _T308;}{struct Cyc_String_pa_PrintArg_struct _T308=_TEA;{struct Cyc_String_pa_PrintArg_struct _T309;_T309.tag= 0;({__typeof__(Cyc_AssnDef_assnmap2string(amin))_T30A=Cyc_AssnDef_assnmap2string(amin);_T309.f1= _T30A;});_TEB= _T309;}{struct Cyc_String_pa_PrintArg_struct _T309=_TEB;void*_T30A[2];_T30A[0]= & _T308;_T30A[1]= & _T309;_TEC= e;_TED= _TEC->loc;_TEE= 
# 1268
_tag_fat("cannot prove that @subset predicate\n\t%s\nholds from\n\t%s",sizeof(char),55U);_TEF= _tag_fat(_T30A,sizeof(void*),2);Cyc_Warn_err(_TED,_TEE,_TEF);}}goto _TLD9;_TLD8: _TLD9: _TF0= am;_TF1= _TF0.assn;_TF2= check;
# 1271
({__typeof__(Cyc_AssnDef_and(_TF1,_TF2))_T308=Cyc_AssnDef_and(_TF1,_TF2);am.assn= _T308;});{struct _tuple14 _T308;
_T308.f0= t;_T308.f1= am;_TF3= _T308;}return _TF3;}}_TLD2: _TF4= _T2FE.f1;_TF5= (int*)_TF4;_TF6= *_TF5;if(_TF6!=12)goto _TLDA;_LLCD: _TF7= _T2FE.f1;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T308=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_TF7;_T307= _T308->f3;}_TF8= c;_TF9= (int)_TF8;if(_TF9!=1)goto _TLDC;{struct Cyc_AssnDef_ExistAssnFn*af=_T307;{struct _tuple14 _T308;
# 1261
_T308.f0= t;_T308.f1= am;_TFA= _T308;}return _TFA;}_TLDC: _TFB= _T2FE.f0;_TFC= (int*)_TFB;_TFD= *_TFC;switch(_TFD){case 0: _TFE= _T2FE.f0;_TFF= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TFE;_T100= _TFF->f1;_T101= (int*)_T100;_T102= *_T101;if(_T102!=1)goto _TLDF;_T103= _T2FE.f0;_T104= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T103;_T105= _T104->f1;_T106= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T105;_T107= _T106->f2;_T108= (int)_T107;switch(_T108){case Cyc_Absyn_Int_sz: goto _LLDD;case Cyc_Absyn_Long_sz: goto _LLDD;default: goto _LLDD;}goto _TLE0;_TLDF: goto _LLDD;_TLE0:;case 4: goto _LLDD;default: goto _LLDD;}goto _TLDB;_TLDA: _T109= _T2FE.f0;_T10A= (int*)_T109;_T10B= *_T10A;switch(_T10B){case 0: _T10C= _T2FE.f0;_T10D= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T10C;_T10E= _T10D->f1;_T10F= (int*)_T10E;_T110= *_T10F;if(_T110!=1)goto _TLE3;_T111= _T2FE.f0;_T112= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T111;_T113= _T112->f1;_T114= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T113;_T115= _T114->f2;_T116= (int)_T115;switch(_T116){case Cyc_Absyn_Int_sz: _T117= _T2FE.f1;_T118= (int*)_T117;_T119= *_T118;switch(_T119){case 0: _T11A= _T2FE.f1;_T11B= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T11A;_T11C= _T11B->f1;_T11D= (int*)_T11C;_T11E= *_T11D;switch(_T11E){case 5: _T11F= _T2FE.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T308=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T11F;_T305= _T308->f2;}{struct Cyc_List_List*tagtps=_T305;{struct _tuple14 _T308;_T121= 
# 1277
_check_null(tagtps);_T122= _T121->hd;_T123= e1;_T124= _T123->loc;_T125= Cyc_Absyn_valueof_exp(_T122,_T124);({__typeof__(Cyc_AssnDef_cnst(_T125))_T309=Cyc_AssnDef_cnst(_T125);_T308.f0= _T309;});_T308.f1= am;_T120= _T308;}return _T120;}case 1: goto _LLD5;default: goto _LLDD;};case 4: _T126= _T2FE.f1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T308=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T126;_T304= _T308->f1;}{struct Cyc_Absyn_PtrInfo pi=_T304;_T304= pi;goto _LLDA;}default: goto _LLDD;};case Cyc_Absyn_Long_sz: _T127= _T2FE.f1;_T128= (int*)_T127;_T129= *_T128;switch(_T129){case 0: _T12A= _T2FE.f1;_T12B= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T12A;_T12C= _T12B->f1;_T12D= (int*)_T12C;_T12E= *_T12D;switch(_T12E){case 5: _T12F= _T2FE.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T308=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T12F;_T305= _T308->f2;}{struct Cyc_List_List*tagtps=_T305;{struct _tuple14 _T308;_T131= 
# 1280
_check_null(tagtps);_T132= _T131->hd;_T133= e1;_T134= _T133->loc;_T135= Cyc_Absyn_valueof_exp(_T132,_T134);({__typeof__(Cyc_AssnDef_cnst(_T135))_T309=Cyc_AssnDef_cnst(_T135);_T308.f0= _T309;});_T308.f1= am;_T130= _T308;}return _T130;}case 1: goto _LLD5;default: goto _LLDD;};case 4: _T136= _T2FE.f1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T308=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T136;_T304= _T308->f1;}_LLDA: {struct Cyc_Absyn_PtrInfo pi=_T304;_T137= 
# 1296
Cyc_Absyn_bounds_one();_T138= pi;_T139= _T138.ptr_atts;_T13A= _T139.bounds;_T13B= Cyc_Tcutil_get_bounds_exp_constrain(_T137,_T13A,1);if(_T13B==0)goto _TLEA;{struct _tuple14 _T308;
# 1301
_T308.f0= t;_T308.f1= am;_T13C= _T308;}return _T13C;_TLEA: goto _LLCA;}default: goto _LLDD;};default: _T13D= _T2FE.f1;_T13E= (int*)_T13D;_T13F= *_T13E;if(_T13F!=0)goto _TLEC;_T140= _T2FE.f1;_T141= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T140;_T142= _T141->f1;_T143= (int*)_T142;_T144= *_T143;if(_T144!=1)goto _TLEE;_LLD5: _T145= _T2FE.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T308=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T145;_T146= _T308->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T309=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T146;_T303= _T309->f1;_T302= _T309->f2;}}_T147= _T2FE.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T308=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T147;_T148= _T308->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T309=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T148;_T301= _T309->f1;_T300= _T309->f2;}}{enum Cyc_Absyn_Sign u1=_T303;enum Cyc_Absyn_Size_of s1=_T302;enum Cyc_Absyn_Sign u2=_T301;enum Cyc_Absyn_Size_of s2=_T300;_T14A= s1;_T14B= (int)_T14A;
# 1288
if(_T14B!=3)goto _TLF0;_T149= 2U;goto _TLF1;_TLF0: _T149= s1;_TLF1: s1= _T149;_T14D= s2;_T14E= (int)_T14D;
if(_T14E!=3)goto _TLF2;_T14C= 2U;goto _TLF3;_TLF2: _T14C= s2;_TLF3: s2= _T14C;_T14F= s1;_T150= (int)_T14F;_T151= s2;_T152= (int)_T151;
if(_T150!=_T152)goto _TLF4;{struct _tuple14 _T308;
_T308.f0= t;_T308.f1= am;_T153= _T308;}return _T153;_TLF4: goto _LLCA;}_TLEE: goto _LLDD;_TLEC: goto _LLDD;}goto _TLE4;_TLE3: goto _LLDD;_TLE4:;case 4: _T154= _T2FE.f1;_T155= (int*)_T154;_T156= *_T155;if(_T156!=4)goto _TLF6;_T157= _T2FE.f0;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T308=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T157;_T304= _T308->f1;}_T158= _T2FE.f1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T308=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T158;_T2FF= _T308->f1;}{struct Cyc_Absyn_PtrInfo p2=_T304;struct Cyc_Absyn_PtrInfo p1=_T2FF;_T159= p1;_T15A= _T159.ptr_atts;_T15B= _T15A.nullable;{
# 1305
long n1=Cyc_Tcutil_force_type2bool(0,_T15B);_T15C= p2;_T15D= _T15C.ptr_atts;_T15E= _T15D.nullable;{
long n2=Cyc_Tcutil_force_type2bool(0,_T15E);_T15F= 
Cyc_Absyn_bounds_one();_T160= p1;_T161= _T160.ptr_atts;_T162= _T161.bounds;{struct Cyc_Absyn_Exp*b1=Cyc_Tcutil_get_bounds_exp_constrain(_T15F,_T162,1);_T163= 
Cyc_Absyn_bounds_one();_T164= p2;_T165= _T164.ptr_atts;_T166= _T165.bounds;{struct Cyc_Absyn_Exp*b2=Cyc_Tcutil_get_bounds_exp_constrain(_T163,_T166,1);{struct _tuple25 _T308;
_T308.f0= b1;_T308.f1= b2;_T167= _T308;}{struct _tuple25 _T308=_T167;_T168= _T308.f0;if(_T168==0)goto _TLF8;_T169= _T308.f1;if(_T169==0)goto _TLFA;_T16A= env;_T16B= _T16A->pure_exp;if(_T16B)goto _TLFC;else{goto _TLFE;}_TLFE: _T16C= n1;
# 1315
if(!_T16C)goto _TLFF;_T16D= n2;if(_T16D)goto _TLFF;else{goto _TL101;}
_TL101: _T16E= Cyc_AssnDef_zero();_T16F= t;{void*null_check=Cyc_AssnDef_neq(_T16E,_T16F);
struct Cyc_Vcgen_ExpChecks*exp_checks;exp_checks= _cycalloc(sizeof(struct Cyc_Vcgen_ExpChecks));_T170= exp_checks;
_T170->ctxt= am;_T171= exp_checks;_T172= & Cyc_AssnDef_true_assn;_T173= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T172;_T171->bounds_check= (void*)_T173;_T174= exp_checks;_T174->null_check= null_check;_T175= env;_T176= _T175->assn_info;_T177= e1;_T178= exp_checks;
Cyc_Vcgen_insert_exp_checks(_T176,_T177,_T178);_T179= env;_T17A= am;_T17B= t;_T17C= 
Cyc_AssnDef_zero();_T17D= Cyc_AssnDef_eq(_T17B,_T17C);_T17E= Cyc_AssnDef_and_assnmap_assn(_T17A,_T17D);_T17F= 
Cyc_Absyn_exn_type();_T180= Cyc_AssnDef_fresh_var(0,_T17F);
# 1320
Cyc_Vcgen_update_try_assnmap(_T179,_T17E,_T180);{struct _tuple14 _T309;
# 1322
_T309.f0= t;({__typeof__(Cyc_AssnDef_and_assnmap_assn(am,null_check))_T30A=Cyc_AssnDef_and_assnmap_assn(am,null_check);_T309.f1= _T30A;});_T181= _T309;}return _T181;}
# 1324
_TLFF:{struct _tuple14 _T309;_T309.f0= t;_T309.f1= am;_T182= _T309;}return _T182;_TLFC: goto _LLE6;_TLFA:{struct _tuple14 _T309;
# 1326
_T309.f0= t;_T309.f1= am;_T183= _T309;}return _T183;_TLF8: _T184= _T308.f1;if(_T184==0)goto _TL102;_T185= env;_T186= _T185->pure_exp;if(_T186)goto _TL104;else{goto _TL106;}_TL106: _T188= env;_T189= _T188->pure_exp;
# 1330
if(_T189)goto _TL109;else{goto _TL10A;}_TL10A: _T18A= n2;if(_T18A)goto _TL109;else{goto _TL107;}_TL109: _T18B= & Cyc_AssnDef_true_assn;_T18C= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T18B;_T187= (void*)_T18C;goto _TL108;_TL107: _T18D= Cyc_AssnDef_zero();_T18E= t;_T187= Cyc_AssnDef_neq(_T18D,_T18E);_TL108:{void*null_check=_T187;_T18F= env;_T190= 
_check_null(b2);_T191= am;{struct _tuple14 _T309=Cyc_Vcgen_vcgen_rexp(_T18F,_T190,_T191);void*_T30A;_T30A= _T309.f0;{void*b=_T30A;_T192= p1;_T193= _T192.ptr_atts;_T194= _T193.zero_term;{
# 1340
long zt1=Cyc_Tcutil_force_type2bool(0,_T194);_T195= p2;_T196= _T195.ptr_atts;_T197= _T196.zero_term;{
long zt2=Cyc_Tcutil_force_type2bool(0,_T197);_T198= zt1;
if(!_T198)goto _TL10B;_T199= zt2;if(_T199)goto _TL10B;else{goto _TL10D;}
_TL10D: _T19A= b;_T19B= Cyc_AssnDef_one();_T19C= Cyc_AssnDef_get_term_type(b);b= Cyc_AssnDef_plus(_T19A,_T19B,_T19C);goto _TL10C;_TL10B: _TL10C: _T19D= b;_T19E= 
# 1345
Cyc_AssnDef_numelts_term(t);{void*bcheck=Cyc_AssnDef_ulte(_T19D,_T19E);
struct Cyc_Vcgen_ExpChecks*exp_checks;exp_checks= _cycalloc(sizeof(struct Cyc_Vcgen_ExpChecks));_T19F= exp_checks;
_T19F->ctxt= am;_T1A0= exp_checks;_T1A0->bounds_check= bcheck;_T1A1= exp_checks;_T1A1->null_check= null_check;_T1A2= env;_T1A3= _T1A2->assn_info;_T1A4= e1;_T1A5= exp_checks;
Cyc_Vcgen_insert_exp_checks(_T1A3,_T1A4,_T1A5);{
void*checks=Cyc_AssnDef_and(null_check,bcheck);_T1A6= env;_T1A7= am;_T1A8= 
Cyc_AssnDef_not(checks);_T1A9= Cyc_AssnDef_and_assnmap_assn(_T1A7,_T1A8);_T1AA= 
Cyc_Absyn_exn_type();_T1AB= Cyc_AssnDef_fresh_var(0,_T1AA);
# 1350
Cyc_Vcgen_update_try_assnmap(_T1A6,_T1A9,_T1AB);{struct _tuple14 _T30B;
# 1352
_T30B.f0= t;({__typeof__(Cyc_AssnDef_and_assnmap_assn(am,checks))_T30C=Cyc_AssnDef_and_assnmap_assn(am,checks);_T30B.f1= _T30C;});_T1AC= _T30B;}return _T1AC;}}}}}}}_TL104: goto _LLE6;_TL102: _LLE6:{struct _tuple14 _T309;
# 1354
_T309.f0= t;_T309.f1= am;_T1AD= _T309;}return _T1AD;;}}}}}}goto _TLF7;_TLF6: goto _LLDD;_TLF7:;default: _LLDD: goto _LLCA;}_TLDB: _LLCA:;}_T1AE= env;_T1AF= _T1AE->pure_exp;
# 1359
if(_T1AF)goto _TL110;else{goto _TL111;}_TL111: _T1B0= c;_T1B1= (int)_T1B0;if(_T1B1==1)goto _TL110;else{goto _TL10E;}
_TL110:{struct _tuple14 _T2FE;({__typeof__(Cyc_AssnDef_cast(tp,t))_T2FF=Cyc_AssnDef_cast(tp,t);_T2FE.f0= _T2FF;});_T2FE.f1= am;_T1B2= _T2FE;}return _T1B2;
# 1363
_TL10E: _T1B3= env;_T1B4= amin;_T1B5= Cyc_Absyn_exn_type();_T1B6= Cyc_AssnDef_fresh_var(0,_T1B5);Cyc_Vcgen_update_try_assnmap(_T1B3,_T1B4,_T1B6);{struct _tuple14 _T2FE;
_T2FE.f0= t;_T2FE.f1= am;_T1B7= _T2FE;}return _T1B7;}}}}case 16:{struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*_T2FB=(struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*)_T2EC;_T2F8= _T2FB->f1;_T2F5= _T2FB->f2;_T2F3= _T2FB->f3;}{struct Cyc_Absyn_Exp*eopt=_T2F8;struct Cyc_Absyn_Exp*e1=_T2F5;struct Cyc_Absyn_Exp*qopt=_T2F3;
# 1367
if(eopt==0)goto _TL112;_T1B8= 
Cyc_Vcgen_vcgen_rexp(env,eopt,amin);amin= _T1B8.f1;goto _TL113;_TL112: _TL113:
 if(qopt==0)goto _TL114;_T1B9= 
Cyc_Vcgen_vcgen_rexp(env,qopt,amin);amin= _T1B9.f1;goto _TL115;_TL114: _TL115: _T1BA= e1;{
# 1372
void*_T2FB=_T1BA->r;struct Cyc_Absyn_Exp*_T2FC;struct Cyc_Absyn_Exp*_T2FD;struct Cyc_Absyn_Vardecl*_T2FE;struct Cyc_List_List*_T2FF;_T1BB= (int*)_T2FB;_T1BC= *_T1BB;switch(_T1BC){case 25:{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T300=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T2FB;_T2FF= _T300->f1;}{struct Cyc_List_List*dles=_T2FF;
# 1377
struct _tuple14 _T300=Cyc_Vcgen_vcgen_rexp(env,e1,amin);struct Cyc_AssnDef_AssnMap _T301;_T301= _T300.f1;{struct Cyc_AssnDef_AssnMap amin=_T301;_T1BD= 
Cyc_List_length(dles);_T1BE= (unsigned)_T1BD;{void*size=Cyc_AssnDef_uint(_T1BE);_T1BF= env;_T1C0= e;_T1C1= 
Cyc_List_length(dles);_T1C2= (unsigned)_T1C1;_T1C3= Cyc_AssnDef_uint(_T1C2);_T1C4= e;_T1C5= _T1C4->topt;{void*res=Cyc_Vcgen_myalloc(_T1BF,_T1C0,_T1C3,_T1C5);_T1C6= amin;_T1C7= res;_T1C8= 
Cyc_AssnDef_zero();_T1C9= Cyc_AssnDef_neq(_T1C7,_T1C8);_T1CA= Cyc_AssnDef_numelts_term(res);_T1CB= size;_T1CC= Cyc_AssnDef_eq(_T1CA,_T1CB);_T1CD= Cyc_AssnDef_and(_T1C9,_T1CC);amin= Cyc_AssnDef_and_assnmap_assn(_T1C6,_T1CD);{struct _tuple14 _T302;
# 1383
_T302.f0= res;_T302.f1= amin;_T1CE= _T302;}return _T1CE;}}}}case 26:{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T300=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T2FB;_T2FE= _T300->f1;_T2FD= _T300->f2;_T2FC= _T300->f3;}{struct Cyc_Absyn_Vardecl*vd=_T2FE;struct Cyc_Absyn_Exp*e1=_T2FD;struct Cyc_Absyn_Exp*e2=_T2FC;_T1CF= env;_T1D0= vd;_T1D1= e1;_T1D2= e2;_T1D3= e;_T1D4= _T1D3->topt;_T1D5= 
# 1385
_check_null(_T1D4);_T1D6= amin;{struct _tuple14 _T300=Cyc_Vcgen_vcgen_comprehension(_T1CF,_T1D0,_T1D1,_T1D2,_T1D5,_T1D6);struct Cyc_AssnDef_AssnMap _T301;void*_T302;_T302= _T300.f0;_T301= _T300.f1;{void*res=_T302;struct Cyc_AssnDef_AssnMap amin=_T301;_T1D7= amin;_T1D8= res;_T1D9= 
Cyc_AssnDef_zero();_T1DA= Cyc_AssnDef_neq(_T1D8,_T1D9);amin= Cyc_AssnDef_and_assnmap_assn(_T1D7,_T1DA);{struct _tuple14 _T303;
_T303.f0= res;_T303.f1= amin;_T1DB= _T303;}return _T1DB;}}}default:  {
# 1389
struct _tuple14 _T300=Cyc_Vcgen_vcgen_rexp(env,e1,amin);struct Cyc_AssnDef_AssnMap _T301;void*_T302;_T302= _T300.f0;_T301= _T300.f1;{void*t=_T302;struct Cyc_AssnDef_AssnMap amin=_T301;_T1DC= env;_T1DD= e;_T1DE= 
Cyc_AssnDef_one();_T1DF= e;_T1E0= _T1DF->topt;{void*res=Cyc_Vcgen_myalloc(_T1DC,_T1DD,_T1DE,_T1E0);
struct _tuple14 _T303=Cyc_AssnDef_lookup_var_map(Cyc_AssnDef_memory,amin);struct Cyc_AssnDef_AssnMap _T304;void*_T305;_T305= _T303.f0;_T304= _T303.f1;{void*mem=_T305;struct Cyc_AssnDef_AssnMap amin=_T304;_T1E1= amin;_T1E2= mem;_T1E3= res;_T1E4= e1;_T1E5= _T1E4->topt;_T1E6= 
Cyc_AssnDef_select(_T1E2,_T1E3,_T1E5);_T1E7= t;_T1E8= Cyc_AssnDef_eq(_T1E6,_T1E7);_T1E9= res;_T1EA= Cyc_AssnDef_zero();_T1EB= Cyc_AssnDef_neq(_T1E9,_T1EA);_T1EC= Cyc_AssnDef_and(_T1E8,_T1EB);amin= Cyc_AssnDef_and_assnmap_assn(_T1E1,_T1EC);{struct _tuple14 _T306;
_T306.f0= res;_T306.f1= amin;_T1ED= _T306;}return _T1ED;}}}}};}}case 31: goto _LL28;case 32: _LL28: goto _LL2A;case 17: _LL2A: goto _LL2C;case 18: _LL2C: goto _LL2E;case 38: _LL2E: goto _LL30;case 19: _LL30: {
# 1401
struct _tuple16 _T2FB=Cyc_Evexp_eval_const_uint_exp(e);long _T2FC;unsigned _T2FD;_T2FD= _T2FB.f0;_T2FC= _T2FB.f1;{unsigned cn=_T2FD;long known=_T2FC;_T1EE= known;
if(!_T1EE)goto _TL117;{struct _tuple14 _T2FE;
({__typeof__(Cyc_AssnDef_uint(cn))_T2FF=Cyc_AssnDef_uint(cn);_T2FE.f0= _T2FF;});_T2FE.f1= amin;_T1EF= _T2FE;}return _T1EF;_TL117:{struct _tuple14 _T2FE;
({__typeof__(Cyc_AssnDef_cnst(e))_T2FF=Cyc_AssnDef_cnst(e);_T2FE.f0= _T2FF;});_T2FE.f1= amin;_T1F0= _T2FE;}return _T1F0;}}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T2FB=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T2EC;_T2F8= _T2FB->f1;_T2F2= _T2FB->f2;_T2F1= _T2FB->f3;_T2F0= _T2FB->f4;}{struct Cyc_Absyn_Exp*e1=_T2F8;struct _fat_ptr*f=_T2F2;long is_tagged=_T2F1;long is_read=_T2F0;
# 1406
struct _tuple14 _T2FB=Cyc_Vcgen_vcgen_rexp(env,e1,amin);struct Cyc_AssnDef_AssnMap _T2FC;void*_T2FD;_T2FD= _T2FB.f0;_T2FC= _T2FB.f1;{void*t=_T2FD;struct Cyc_AssnDef_AssnMap amin=_T2FC;_T1F1= e1;_T1F2= _T1F1->topt;_T1F3= 
_check_null(_T1F2);_T1F4= f;{int i=Cyc_CfFlowInfo_get_field_index(_T1F3,_T1F4);_T1F5= env;_T1F6= _T1F5->pure_exp;
# 1409
if(_T1F6)goto _TL119;else{goto _TL11B;}_TL11B: _T1F7= is_tagged;if(!_T1F7)goto _TL119;_T1F8= is_read;if(!_T1F8)goto _TL119;_T1F9= 
# 1411
Cyc_AssnDef_tagof_tm(t);_T1FA= i;_T1FB= (unsigned)_T1FA;_T1FC= Cyc_AssnDef_uint(_T1FB);{void*ck=Cyc_AssnDef_eq(_T1F9,_T1FC);_T1FD= env;_T1FE= amin;_T1FF= 
Cyc_AssnDef_not(ck);_T200= Cyc_AssnDef_and_assnmap_assn(_T1FE,_T1FF);_T201= 
Cyc_Absyn_exn_type();_T202= Cyc_AssnDef_fresh_var(0,_T201);
# 1412
Cyc_Vcgen_update_try_assnmap(_T1FD,_T200,_T202);
# 1414
amin= Cyc_AssnDef_and_assnmap_assn(amin,ck);}goto _TL11A;_TL119: _TL11A:{struct _tuple14 _T2FE;_T204= t;_T205= i;_T206= (unsigned)_T205;_T207= e;_T208= _T207->topt;
# 1416
({__typeof__(Cyc_AssnDef_proj(_T204,_T206,_T208))_T2FF=Cyc_AssnDef_proj(_T204,_T206,_T208);_T2FE.f0= _T2FF;});_T2FE.f1= amin;_T203= _T2FE;}return _T203;}}}case 37:{struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*_T2FB=(struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*)_T2EC;_T2F8= _T2FB->f1;_T2F2= _T2FB->f2;}{struct Cyc_Absyn_Exp*e1=_T2F8;struct _fat_ptr*f=_T2F2;_T209= e1;_T20A= _T209->topt;_T20B= 
# 1419
_check_null(_T20A);_T20C= f;{int i=Cyc_CfFlowInfo_get_field_index(_T20B,_T20C);
struct _tuple14 _T2FB=Cyc_Vcgen_vcgen_rexp(env,e1,amin);struct Cyc_AssnDef_AssnMap _T2FC;void*_T2FD;_T2FD= _T2FB.f0;_T2FC= _T2FB.f1;{void*t=_T2FD;struct Cyc_AssnDef_AssnMap am=_T2FC;_T20D= env;_T20E= Cyc_Absyn_sint_type;_T20F= 
Cyc_AssnDef_tagof_tm(t);_T210= i;_T211= (unsigned)_T210;_T212= Cyc_AssnDef_uint(_T211);_T213= am;_T214= Cyc_Vcgen_vcgen_binop(_T20D,_T20E,5U,_T20F,_T212,_T213);return _T214;}}}case 15:{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T2FB=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_T2EC;_T2F8= _T2FB->f1;}{struct Cyc_Absyn_Exp*e1=_T2F8;_T215= 
# 1423
Cyc_Vcgen_vcgen_lexp(env,e1,amin);return _T215;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T2FB=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T2EC;_T2F8= _T2FB->f1;}{struct Cyc_Absyn_Exp*e1=_T2F8;_T216= env;_T217= e1;_T218= 
# 1425
Cyc_Vcgen_zero_exp();_T219= amin;{struct _tuple24 _T2FB=Cyc_Vcgen_vcgen_deref(_T216,_T217,_T218,_T219);struct Cyc_AssnDef_AssnMap _T2FC;void*_T2FD;_T2FD= _T2FB.f0;_T2FC= _T2FB.f2;{void*t1=_T2FD;struct Cyc_AssnDef_AssnMap amin=_T2FC;
struct _tuple14 _T2FE=Cyc_AssnDef_lookup_var_map(Cyc_AssnDef_memory,amin);struct Cyc_AssnDef_AssnMap _T2FF;void*_T300;_T300= _T2FE.f0;_T2FF= _T2FE.f1;{void*mem=_T300;struct Cyc_AssnDef_AssnMap amin=_T2FF;{struct _tuple14 _T301;_T21B= mem;_T21C= t1;_T21D= e;_T21E= _T21D->topt;
({__typeof__(Cyc_AssnDef_select(_T21B,_T21C,_T21E))_T302=Cyc_AssnDef_select(_T21B,_T21C,_T21E);_T301.f0= _T302;});_T301.f1= amin;_T21A= _T301;}return _T21A;}}}}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T2FB=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T2EC;_T2F8= _T2FB->f1;_T2F2= _T2FB->f2;_T2F1= _T2FB->f3;_T2F0= _T2FB->f4;}{struct Cyc_Absyn_Exp*e1=_T2F8;struct _fat_ptr*f=_T2F2;long is_tagged=_T2F1;long is_read=_T2F0;_T21F= env;_T220= e1;_T221= 
# 1429
Cyc_Vcgen_zero_exp();_T222= amin;{struct _tuple24 _T2FB=Cyc_Vcgen_vcgen_deref(_T21F,_T220,_T221,_T222);struct Cyc_AssnDef_AssnMap _T2FC;void*_T2FD;_T2FD= _T2FB.f0;_T2FC= _T2FB.f2;{void*t1=_T2FD;struct Cyc_AssnDef_AssnMap amin=_T2FC;_T223= e1;_T224= _T223->topt;_T225= 
_check_null(_T224);_T226= Cyc_Tcutil_pointer_elt_type(_T225);_T227= f;{int i=Cyc_CfFlowInfo_get_field_index(_T226,_T227);
struct _tuple14 _T2FE=Cyc_AssnDef_lookup_var_map(Cyc_AssnDef_memory,amin);struct Cyc_AssnDef_AssnMap _T2FF;void*_T300;_T300= _T2FE.f0;_T2FF= _T2FE.f1;{void*mem=_T300;struct Cyc_AssnDef_AssnMap amin=_T2FF;_T228= env;_T229= _T228->pure_exp;
if(_T229)goto _TL11C;else{goto _TL11E;}_TL11E: _T22A= is_tagged;if(!_T22A)goto _TL11C;_T22B= is_read;if(!_T22B)goto _TL11C;_T22C= 
Cyc_AssnDef_select(mem,t1,0);_T22D= Cyc_AssnDef_tagof_tm(_T22C);_T22E= i;_T22F= (unsigned)_T22E;_T230= Cyc_AssnDef_uint(_T22F);{void*ck=Cyc_AssnDef_eq(_T22D,_T230);_T231= env;_T232= amin;_T233= 
Cyc_AssnDef_not(ck);_T234= Cyc_AssnDef_and_assnmap_assn(_T232,_T233);_T235= 
Cyc_Absyn_exn_type();_T236= Cyc_AssnDef_fresh_var(0,_T235);
# 1434
Cyc_Vcgen_update_try_assnmap(_T231,_T234,_T236);
# 1436
amin= Cyc_AssnDef_and_assnmap_assn(amin,ck);}goto _TL11D;_TL11C: _TL11D: _T237= e1;_T238= _T237->topt;_T239= 
# 1438
_check_null(_T238);{void*elt_type=Cyc_Tcutil_pointer_elt_type(_T239);{struct _tuple14 _T301;_T23B= 
Cyc_AssnDef_select(mem,t1,elt_type);_T23C= i;_T23D= (unsigned)_T23C;_T23E= e;_T23F= _T23E->topt;({__typeof__(Cyc_AssnDef_proj(_T23B,_T23D,_T23F))_T302=Cyc_AssnDef_proj(_T23B,_T23D,_T23F);_T301.f0= _T302;});_T301.f1= amin;_T23A= _T301;}return _T23A;}}}}}}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T2FB=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T2EC;_T2F8= _T2FB->f1;_T2F5= _T2FB->f2;}{struct Cyc_Absyn_Exp*e1=_T2F8;struct Cyc_Absyn_Exp*e2=_T2F5;
# 1441
struct _tuple24 _T2FB=Cyc_Vcgen_vcgen_deref(env,e1,e2,amin);struct Cyc_AssnDef_AssnMap _T2FC;void*_T2FD;void*_T2FE;_T2FE= _T2FB.f0;_T2FD= _T2FB.f1;_T2FC= _T2FB.f2;{void*t1=_T2FE;void*t2=_T2FD;struct Cyc_AssnDef_AssnMap amin=_T2FC;
struct _tuple14 _T2FF=Cyc_AssnDef_lookup_var_map(Cyc_AssnDef_memory,amin);struct Cyc_AssnDef_AssnMap _T300;void*_T301;_T301= _T2FF.f0;_T300= _T2FF.f1;{void*mem=_T301;struct Cyc_AssnDef_AssnMap amin=_T300;{struct _tuple14 _T302;_T241= mem;_T242= 
Cyc_AssnDef_plus(t1,t2,0);_T243= e;_T244= _T243->topt;({__typeof__(Cyc_AssnDef_select(_T241,_T242,_T244))_T303=Cyc_AssnDef_select(_T241,_T242,_T244);_T302.f0= _T303;});_T302.f1= amin;_T240= _T302;}return _T240;}}}case 30:{struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_T2FB=(struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*)_T2EC;_T2F8= _T2FB->f1;_T2EF= _T2FB->f2;_T2EE= _T2FB->f3;}{struct Cyc_List_List*es=_T2F8;struct Cyc_Absyn_Datatypedecl*dd=_T2EF;struct Cyc_Absyn_Datatypefield*df=_T2EE;
# 1445
struct _tuple19 _T2FB=Cyc_Vcgen_vcgen_rexps(env,es,amin);struct Cyc_AssnDef_AssnMap _T2FC;struct Cyc_List_List*_T2FD;_T2FD= _T2FB.f0;_T2FC= _T2FB.f1;{struct Cyc_List_List*ts=_T2FD;struct Cyc_AssnDef_AssnMap amin=_T2FC;
unsigned i=Cyc_Vcgen_datatype_constructor_index(dd,df);{struct _tuple14 _T2FE;_T246= i;_T247= ts;_T248= e;_T249= _T248->topt;
({__typeof__(Cyc_AssnDef_datatype_aggr(_T246,_T247,_T249))_T2FF=Cyc_AssnDef_datatype_aggr(_T246,_T247,_T249);_T2FE.f0= _T2FF;});_T2FE.f1= amin;_T245= _T2FE;}return _T245;}}case 24:{struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*_T2FB=(struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*)_T2EC;_T2F8= _T2FB->f2;}{struct Cyc_List_List*dles=_T2F8;_T2F8= dles;goto _LL42;}case 25:{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T2FB=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T2EC;_T2F8= _T2FB->f1;}_LL42: {struct Cyc_List_List*dles=_T2F8;_T2F8= dles;goto _LL44;}case 35:{struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_T2FB=(struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*)_T2EC;_T2F8= _T2FB->f2;}_LL44: {struct Cyc_List_List*dles=_T2F8;
# 1455
_TL122: if(dles!=0)goto _TL120;else{goto _TL121;}
_TL120: _T24A= dles;_T24B= _T24A->hd;{struct _tuple26*_T2FB=(struct _tuple26*)_T24B;struct Cyc_Absyn_Exp*_T2FC;{struct _tuple26 _T2FD=*_T2FB;_T2FC= _T2FD.f1;}{struct Cyc_Absyn_Exp*e=_T2FC;_T24C= 
Cyc_Vcgen_vcgen_rexp(env,e,amin);amin= _T24C.f1;}}_T24D= dles;
# 1455
dles= _T24D->tl;goto _TL122;_TL121:{struct _tuple14 _T2FB;
# 1459
({__typeof__(Cyc_AssnDef_fresh_var(0,0))_T2FC=Cyc_AssnDef_fresh_var(0,0);_T2FB.f0= _T2FC;});_T2FB.f1= amin;_T24E= _T2FB;}return _T24E;}case 28:{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T2FB=(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T2EC;_T2F8= _T2FB->f3;}{struct Cyc_List_List*dles=_T2F8;_T2F8= dles;goto _LL48;}case 29:{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T2FB=(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_T2EC;_T2F8= _T2FB->f3;}_LL48: {struct Cyc_List_List*dles=_T2F8;_T24F= e;_T250= _T24F->topt;{
# 1463
void*atype=_check_null(_T250);
struct _tuple22 _T2FB=Cyc_Vcgen_get_aggr_info(atype);enum Cyc_Absyn_AggrKind _T2FC;long _T2FD;_T2FD= _T2FB.f0;_T2FC= _T2FB.f1;{long is_tagged=_T2FD;enum Cyc_Absyn_AggrKind ak=_T2FC;
struct Cyc_List_List*dlvs=0;
unsigned tag=0U;
_TL126: if(dles!=0)goto _TL124;else{goto _TL125;}
_TL124: _T251= dles;_T252= _T251->hd;{struct _tuple26*_T2FE=(struct _tuple26*)_T252;struct Cyc_Absyn_Exp*_T2FF;struct Cyc_List_List*_T300;{struct _tuple26 _T301=*_T2FE;_T300= _T301.f0;_T2FF= _T301.f1;}{struct Cyc_List_List*dl=_T300;struct Cyc_Absyn_Exp*e=_T2FF;
struct _tuple14 _T301=Cyc_Vcgen_vcgen_rexp(env,e,amin);struct Cyc_AssnDef_AssnMap _T302;void*_T303;_T303= _T301.f0;_T302= _T301.f1;{void*v=_T303;struct Cyc_AssnDef_AssnMap a=_T302;
amin= a;{struct _fat_ptr*_T304;if(dl==0)goto _TL127;_T253= dl;_T254= (struct Cyc_List_List*)_T253;_T255= _T254->hd;_T256= (int*)_T255;_T257= *_T256;if(_T257!=1)goto _TL129;_T258= dl;_T259= (struct Cyc_List_List*)_T258;_T25A= _T259->tl;if(_T25A!=0)goto _TL12B;_T25B= dl;{struct Cyc_List_List _T305=*_T25B;_T25C= _T305.hd;{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T306=(struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_T25C;_T304= _T306->f1;}}{struct _fat_ptr*f=_T304;
# 1473
int i=Cyc_CfFlowInfo_get_field_index(atype,f);_T25D= i;
tag= (unsigned)_T25D;{struct Cyc_List_List*_T305=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple23*_T306=_cycalloc(sizeof(struct _tuple23));
_T306->f0= i;_T306->f1= v;_T25F= (struct _tuple23*)_T306;}_T305->hd= _T25F;_T305->tl= dlvs;_T25E= (struct Cyc_List_List*)_T305;}dlvs= _T25E;goto _LL128;}_TL12B: goto _LL12B;_TL129: goto _LL12B;_TL127: _LL12B: _T260= 
# 1478
_tag_fat("no field name in designator!",sizeof(char),29U);_T261= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T260,_T261);_LL128:;}}}}_T262= dles;
# 1467
dles= _T262->tl;goto _TL126;_TL125: _T263= & Cyc_Vcgen_cmp_index__fn;_T264= dlvs;
# 1481
dlvs= Cyc_List_rimp_merge_sort(_T263,_T264);_T265= & Cyc_Core_snd__fn;_T266= dlvs;{
struct Cyc_List_List*vs=Cyc_List_map(_T265,_T266);_T268= ak;_T269= (int)_T268;
if(_T269!=1)goto _TL12D;_T26A= tag;_T26B= vs;_T26C= e;_T26D= _T26C->topt;_T267= Cyc_AssnDef_union_aggr(_T26A,_T26B,_T26D);goto _TL12E;_TL12D: _T26E= vs;_T26F= e;_T270= _T26F->topt;_T267= Cyc_AssnDef_struct_aggr(_T26E,_T270);_TL12E: {void*res=_T267;{struct _tuple14 _T2FE;
_T2FE.f0= res;_T2FE.f1= amin;_T271= _T2FE;}return _T271;}}}}}case 26:{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T2FB=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T2EC;_T2F8= _T2FB->f1;_T2F5= _T2FB->f2;_T2F3= _T2FB->f3;}{struct Cyc_Absyn_Vardecl*vd=_T2F8;struct Cyc_Absyn_Exp*e1=_T2F5;struct Cyc_Absyn_Exp*e2=_T2F3;_T272= env;_T273= vd;_T274= e1;_T275= e2;_T276= e;_T277= _T276->topt;_T278= 
# 1486
_check_null(_T277);_T279= amin;_T27A= Cyc_Vcgen_vcgen_comprehension(_T272,_T273,_T274,_T275,_T278,_T279);return _T27A;}case 27:{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T2FB=(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_T2EC;_T2F8= _T2FB->f1;}{struct Cyc_Absyn_Exp*e=_T2F8;{struct _tuple14 _T2FB;
# 1488
({__typeof__(Cyc_AssnDef_fresh_var(0,0))_T2FC=Cyc_AssnDef_fresh_var(0,0);_T2FB.f0= _T2FC;});_T27C= Cyc_Vcgen_vcgen_rexp(env,e,amin);_T2FB.f1= _T27C.f1;_T27B= _T2FB;}return _T27B;}case 33:{struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*_T2FB=(struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*)_T2EC;_T2ED= _T2FB->f1;}{struct Cyc_Absyn_MallocInfo mi=_T2ED;_T27D= mi;_T27E= _T27D.rgn;
# 1490
if(_T27E==0)goto _TL12F;_T27F= env;_T280= mi;_T281= _T280.rgn;_T282= amin;_T283= 
Cyc_Vcgen_vcgen_rexp(_T27F,_T281,_T282);amin= _T283.f1;goto _TL130;_TL12F: _TL130: _T284= env;_T285= mi;_T286= _T285.num_elts;_T287= amin;{
struct _tuple14 _T2FB=Cyc_Vcgen_vcgen_rexp(_T284,_T286,_T287);struct Cyc_AssnDef_AssnMap _T2FC;void*_T2FD;_T2FD= _T2FB.f0;_T2FC= _T2FB.f1;{void*t=_T2FD;struct Cyc_AssnDef_AssnMap am1=_T2FC;_T288= env;_T289= e;_T28A= t;_T28B= e;_T28C= _T28B->topt;{
void*res=Cyc_Vcgen_myalloc(_T288,_T289,_T28A,_T28C);_T28D= am1;_T28E= res;_T28F= 
Cyc_AssnDef_zero();_T290= Cyc_AssnDef_neq(_T28E,_T28F);_T291= Cyc_AssnDef_numelts_term(res);_T292= t;_T293= Cyc_AssnDef_eq(_T291,_T292);_T294= Cyc_AssnDef_and(_T290,_T293);{struct Cyc_AssnDef_AssnMap am2=Cyc_AssnDef_and_assnmap_assn(_T28D,_T294);{struct _tuple14 _T2FE;
_T2FE.f0= res;_T2FE.f1= am2;_T295= _T2FE;}return _T295;}}}}}case 34:{struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*_T2FB=(struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*)_T2EC;_T2F8= _T2FB->f1;_T2F5= _T2FB->f2;}{struct Cyc_Absyn_Exp*e1=_T2F8;struct Cyc_Absyn_Exp*e2=_T2F5;
# 1498
struct _tuple14 _T2FB=Cyc_Vcgen_vcgen_lexp(env,e1,amin);struct Cyc_AssnDef_AssnMap _T2FC;void*_T2FD;_T2FD= _T2FB.f0;_T2FC= _T2FB.f1;{void*lt1=_T2FD;struct Cyc_AssnDef_AssnMap am1=_T2FC;
struct _tuple14 _T2FE=Cyc_Vcgen_vcgen_lexp(env,e2,am1);struct Cyc_AssnDef_AssnMap _T2FF;void*_T300;_T300= _T2FE.f0;_T2FF= _T2FE.f1;{void*lt2=_T300;struct Cyc_AssnDef_AssnMap am2=_T2FF;
struct _tuple14 _T301=Cyc_Vcgen_deref_lterm(env,lt1,am2);struct Cyc_AssnDef_AssnMap _T302;void*_T303;_T303= _T301.f0;_T302= _T301.f1;{void*t1=_T303;struct Cyc_AssnDef_AssnMap am3=_T302;
struct _tuple14 _T304=Cyc_Vcgen_deref_lterm(env,lt2,am3);struct Cyc_AssnDef_AssnMap _T305;void*_T306;_T306= _T304.f0;_T305= _T304.f1;{void*t2=_T306;struct Cyc_AssnDef_AssnMap am4=_T305;
struct Cyc_AssnDef_AssnMap am5=Cyc_Vcgen_do_assign(env,am4,lt1,t2);
struct Cyc_AssnDef_AssnMap am6=Cyc_Vcgen_do_assign(env,am5,lt2,t1);{struct _tuple14 _T307;
({__typeof__(Cyc_AssnDef_fresh_var(0,0))_T308=Cyc_AssnDef_fresh_var(0,0);_T307.f0= _T308;});_T307.f1= am6;_T296= _T307;}return _T296;}}}}}case 36:{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T2FB=(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T2EC;_T2F8= _T2FB->f1;}{struct Cyc_Absyn_Stmt*s=_T2F8;_T297= env;{
# 1506
void**old_exp_stmt=_T297->exp_stmt;_T298= env;{void**_T2FB=_cycalloc(sizeof(void*));
({__typeof__(Cyc_AssnDef_fresh_var(0,0))_T2FC=Cyc_AssnDef_fresh_var(0,0);*_T2FB= _T2FC;});_T299= (void**)_T2FB;}_T298->exp_stmt= _T299;{
struct Cyc_AssnDef_AssnMap amout=Cyc_Vcgen_vcgen_stmt(env,s,amin);_T29A= env;_T29B= _T29A->exp_stmt;_T29C= 
_check_null(_T29B);{void*t=*_T29C;_T29D= env;
_T29D->exp_stmt= old_exp_stmt;{struct _tuple14 _T2FB;
_T2FB.f0= t;_T2FB.f1= amout;_T29E= _T2FB;}return _T29E;}}}}case 39:{struct _tuple14 _T2FB;
# 1513
({__typeof__(Cyc_AssnDef_fresh_var(0,0))_T2FC=Cyc_AssnDef_fresh_var(0,0);_T2FB.f0= _T2FC;});_T2FB.f1= amin;_T29F= _T2FB;}return _T29F;case 40:{struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*_T2FB=(struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*)_T2EC;_T2F5= _T2FB->f1;}{struct Cyc_Absyn_Exp*e=_T2F5;_T2A0= 
# 1515
Cyc_Vcgen_vcgen_rexp(env,e,amin);return _T2A0;}case 41:{struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*_T2FB=(struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*)_T2EC;_T2F5= _T2FB->f1;_T2F1= _T2FB->f2;}_T2A1= (long)_T2F1;if(!_T2A1)goto _TL131;{struct Cyc_Absyn_Exp*e1=_T2F5;long static_only=_T2F1;_T2A2= env;{
# 1517
long old_widen_paths=_T2A2->widen_paths;_T2A3= env;{
long old_pure_exp=_T2A3->pure_exp;_T2A4= env;
_T2A4->widen_paths= 0;_T2A5= env;
_T2A5->pure_exp= 1;_T2A6= env;_T2A7= e1;{struct Cyc_AssnDef_AssnMap _T2FB;_T2A9= & Cyc_AssnDef_true_assn;_T2AA= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T2A9;
_T2FB.assn= (void*)_T2AA;_T2AB= amin;_T2FB.map= _T2AB.map;_T2A8= _T2FB;}{struct _tuple20 _T2FB=Cyc_Vcgen_vcgen_test(_T2A6,_T2A7,_T2A8);struct Cyc_AssnDef_AssnMap _T2FC;_T2FC= _T2FB.f0;{struct Cyc_AssnDef_AssnMap amt=_T2FC;_T2AC= env;
_T2AC->widen_paths= old_widen_paths;_T2AD= env;
_T2AD->pure_exp= old_pure_exp;_T2AE= amin;_T2AF= _T2AE.assn;_T2B0= amt;_T2B1= _T2B0.assn;_T2B2= 
Cyc_Vcgen_implies(_T2AF,_T2B1);if(_T2B2)goto _TL133;else{goto _TL135;}
_TL135:{struct Cyc_String_pa_PrintArg_struct _T2FD;_T2FD.tag= 0;_T2B4= amt;_T2B5= _T2B4.assn;({__typeof__(Cyc_AssnDef_assn2string(_T2B5))_T2FE=Cyc_AssnDef_assn2string(_T2B5);_T2FD.f1= _T2FE;});_T2B3= _T2FD;}{struct Cyc_String_pa_PrintArg_struct _T2FD=_T2B3;{struct Cyc_String_pa_PrintArg_struct _T2FE;_T2FE.tag= 0;
({__typeof__(Cyc_AssnDef_assnmap2string(amin))_T2FF=Cyc_AssnDef_assnmap2string(amin);_T2FE.f1= _T2FF;});_T2B6= _T2FE;}{struct Cyc_String_pa_PrintArg_struct _T2FE=_T2B6;void*_T2FF[2];_T2FF[0]= & _T2FD;_T2FF[1]= & _T2FE;_T2B7= e;_T2B8= _T2B7->loc;_T2B9= 
# 1525
_tag_fat("cannot prove @assert(%s)\nfrom\n %s",sizeof(char),34U);_T2BA= _tag_fat(_T2FF,sizeof(void*),2);Cyc_Warn_err(_T2B8,_T2B9,_T2BA);}}goto _TL134;_TL133: _TL134:{struct _tuple14 _T2FD;
# 1527
({__typeof__(Cyc_AssnDef_one())_T2FE=Cyc_AssnDef_one();_T2FD.f0= _T2FE;});_T2BC= amin;_T2BD= amt;_T2BE= _T2BD.assn;({__typeof__(Cyc_AssnDef_and_assnmap_assn(_T2BC,_T2BE))_T2FE=Cyc_AssnDef_and_assnmap_assn(_T2BC,_T2BE);_T2FD.f1= _T2FE;});_T2BB= _T2FD;}return _T2BB;}}}}}_TL131:{struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*_T2FB=(struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*)_T2EC;_T2F5= _T2FB->f1;_T2BF= (struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*)_T2EC;_T2C0= & _T2BF->f3;_T2F8= (long*)_T2C0;}{struct Cyc_Absyn_Exp*e1=_T2F5;long*do_check=(long*)_T2F8;
# 1531
struct _tuple20 _T2FB=Cyc_Vcgen_vcgen_test(env,e1,amin);struct Cyc_AssnDef_AssnMap _T2FC;struct Cyc_AssnDef_AssnMap _T2FD;_T2FD= _T2FB.f0;_T2FC= _T2FB.f1;{struct Cyc_AssnDef_AssnMap amt=_T2FD;struct Cyc_AssnDef_AssnMap amf=_T2FC;_T2C1= amf;_T2C2= _T2C1.assn;_T2C3= & Cyc_AssnDef_false_assn;_T2C4= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_T2C3;_T2C5= (void*)_T2C4;_T2C6= 
# 1533
Cyc_Vcgen_implies(_T2C2,_T2C5);if(!_T2C6)goto _TL136;_T2C7= 
Cyc_Vcgen_is_pure_exp(e1);if(!_T2C7)goto _TL138;_T2C8= do_check;
*_T2C8= 0;goto _TL139;
# 1537
_TL138: _T2C9= do_check;*_T2C9= 1;_TL139: goto _TL137;
# 1539
_TL136: _T2CA= do_check;*_T2CA= 1;_T2CB= Cyc_Flags_warn_assert;
if(!_T2CB)goto _TL13A;{struct Cyc_Warn_String_Warn_Warg_struct _T2FE;_T2FE.tag= 0;
({__typeof__(_tag_fat("assert(",sizeof(char),8U))_T2FF=_tag_fat("assert(",sizeof(char),8U);_T2FE.f1= _T2FF;});_T2CC= _T2FE;}{struct Cyc_Warn_String_Warn_Warg_struct _T2FE=_T2CC;{struct Cyc_Warn_Exp_Warn_Warg_struct _T2FF;_T2FF.tag= 4;_T2FF.f1= e1;_T2CD= _T2FF;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T2FF=_T2CD;{struct Cyc_Warn_String_Warn_Warg_struct _T300;_T300.tag= 0;({__typeof__(_tag_fat(") might fail at run-time",sizeof(char),25U))_T301=_tag_fat(") might fail at run-time",sizeof(char),25U);_T300.f1= _T301;});_T2CE= _T300;}{struct Cyc_Warn_String_Warn_Warg_struct _T300=_T2CE;void*_T301[3];_T301[0]= & _T2FE;_T301[1]= & _T2FF;_T301[2]= & _T300;_T2CF= e;_T2D0= _T2CF->loc;_T2D1= _tag_fat(_T301,sizeof(void*),3);Cyc_Warn_warn2(_T2D0,_T2D1);}}}goto _TL13B;_TL13A: _TL13B: _T2D2= 
Cyc_Absyn_exn_type();{void*v=Cyc_AssnDef_fresh_var(0,_T2D2);
Cyc_Vcgen_update_try_assnmap(env,amf,v);}_TL137:{struct _tuple14 _T2FE;
# 1545
({__typeof__(Cyc_AssnDef_one())_T2FF=Cyc_AssnDef_one();_T2FE.f0= _T2FF;});_T2FE.f1= amt;_T2D3= _T2FE;}return _T2D3;}}default:{struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*_T2FB=(struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*)_T2EC;_T2F5= _T2FB->f1;}{struct Cyc_Absyn_Exp*e1=_T2F5;_T2D4= env;{
# 1547
long old_widen_paths=_T2D4->widen_paths;_T2D5= env;{
long old_pure_exp=_T2D5->pure_exp;_T2D6= env;
_T2D6->widen_paths= 0;_T2D7= env;
_T2D7->pure_exp= 1;_T2D8= env;_T2D9= e1;{struct Cyc_AssnDef_AssnMap _T2FB;_T2DB= & Cyc_AssnDef_true_assn;_T2DC= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T2DB;
_T2FB.assn= (void*)_T2DC;_T2DD= amin;_T2FB.map= _T2DD.map;_T2DA= _T2FB;}{struct _tuple20 _T2FB=Cyc_Vcgen_vcgen_test(_T2D8,_T2D9,_T2DA);struct Cyc_AssnDef_AssnMap _T2FC;_T2FC= _T2FB.f0;{struct Cyc_AssnDef_AssnMap amt=_T2FC;_T2DE= env;
_T2DE->widen_paths= old_widen_paths;_T2DF= env;
_T2DF->pure_exp= old_pure_exp;_T2E0= amin;_T2E1= _T2E0.assn;_T2E2= amt;_T2E3= _T2E2.assn;_T2E4= 
Cyc_Vcgen_implies(_T2E1,_T2E3);if(!_T2E4)goto _TL13C;{struct Cyc_String_pa_PrintArg_struct _T2FD;_T2FD.tag= 0;
({__typeof__(Cyc_AssnDef_assnmap2string(amt))_T2FE=Cyc_AssnDef_assnmap2string(amt);_T2FD.f1= _T2FE;});_T2E5= _T2FD;}{struct Cyc_String_pa_PrintArg_struct _T2FD=_T2E5;{struct Cyc_String_pa_PrintArg_struct _T2FE;_T2FE.tag= 0;
({__typeof__(Cyc_AssnDef_assnmap2string(amin))_T2FF=Cyc_AssnDef_assnmap2string(amin);_T2FE.f1= _T2FF;});_T2E6= _T2FE;}{struct Cyc_String_pa_PrintArg_struct _T2FE=_T2E6;void*_T2FF[2];_T2FF[0]= & _T2FD;_T2FF[1]= & _T2FE;_T2E7= e;_T2E8= _T2E7->loc;_T2E9= 
# 1555
_tag_fat("proved @assert_false(%s)\nfrom\n %s",sizeof(char),34U);_T2EA= _tag_fat(_T2FF,sizeof(void*),2);Cyc_Warn_err(_T2E8,_T2E9,_T2EA);}}goto _TL13D;_TL13C: _TL13D:{struct _tuple14 _T2FD;
# 1557
({__typeof__(Cyc_AssnDef_one())_T2FE=Cyc_AssnDef_one();_T2FD.f0= _T2FE;});_T2FD.f1= amin;_T2EB= _T2FD;}return _T2EB;}}}}}};}}
# 1563
static struct _tuple14 Cyc_Vcgen_vcgen_rexp(struct Cyc_Vcgen_Env*env,struct Cyc_Absyn_Exp*e,struct Cyc_AssnDef_AssnMap amin){struct Cyc_Absyn_Exp*_T0;void*_T1;void*_T2;int*_T3;int _T4;struct Cyc_List_List _T5;struct Cyc_AssnDef_ExistAssnFn*_T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;struct Cyc_AssnDef_AssnMap _T9;void*_TA;void*_TB;struct _tuple14 _TC;
struct _tuple14 _TD=Cyc_Vcgen_vcgen_rexp_inner(env,e,amin);struct Cyc_AssnDef_AssnMap _TE;void*_TF;_TF= _TD.f0;_TE= _TD.f1;{void*t=_TF;struct Cyc_AssnDef_AssnMap am=_TE;_T0= e;_T1= _T0->topt;_T2= 
_check_null(_T1);{void*_T10=Cyc_Absyn_compress(_T2);struct Cyc_AssnDef_ExistAssnFn*_T11;_T3= (int*)_T10;_T4= *_T3;if(_T4!=12)goto _TL13E;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T12=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T10;_T11= _T12->f3;}{struct Cyc_AssnDef_ExistAssnFn*af=_T11;{struct Cyc_List_List _T12;
# 1567
_T12.hd= t;_T12.tl= 0;_T5= _T12;}{struct Cyc_List_List terms=_T5;_T6= 
_check_null(af);_T7= & terms;_T8= (struct Cyc_List_List*)_T7;{void*assn=Cyc_AssnDef_existassnfn2assn(_T6,_T8);_T9= am;_TA= _T9.assn;_TB= assn;
({__typeof__(Cyc_AssnDef_and(_TA,_TB))_T12=Cyc_AssnDef_and(_TA,_TB);am.assn= _T12;});goto _LL3;}}}_TL13E: goto _LL3;_LL3:;}{struct _tuple14 _T10;
# 1574
_T10.f0= t;_T10.f1= am;_TC= _T10;}return _TC;}}
# 1577
static struct _tuple19 Cyc_Vcgen_vcgen_rexps(struct Cyc_Vcgen_Env*env,struct Cyc_List_List*es,struct Cyc_AssnDef_AssnMap amin){struct Cyc_Vcgen_Env*_T0;struct Cyc_List_List*_T1;void*_T2;struct Cyc_Absyn_Exp*_T3;struct Cyc_AssnDef_AssnMap _T4;struct Cyc_List_List*_T5;struct Cyc_List_List*_T6;struct _tuple19 _T7;
struct Cyc_List_List*result=0;
_TL143: if(es!=0)goto _TL141;else{goto _TL142;}
_TL141: _T0= env;_T1= es;_T2= _T1->hd;_T3= (struct Cyc_Absyn_Exp*)_T2;_T4= amin;{struct _tuple14 _T8=Cyc_Vcgen_vcgen_rexp(_T0,_T3,_T4);struct Cyc_AssnDef_AssnMap _T9;void*_TA;_TA= _T8.f0;_T9= _T8.f1;{void*t=_TA;struct Cyc_AssnDef_AssnMap am=_T9;{struct Cyc_List_List*_TB=_cycalloc(sizeof(struct Cyc_List_List));
_TB->hd= t;_TB->tl= result;_T5= (struct Cyc_List_List*)_TB;}result= _T5;
amin= am;}}_T6= es;
# 1579
es= _T6->tl;goto _TL143;_TL142:{struct _tuple19 _T8;
# 1584
({__typeof__(Cyc_List_imp_rev(result))_T9=Cyc_List_imp_rev(result);_T8.f0= _T9;});_T8.f1= amin;_T7= _T8;}return _T7;}
# 1589
static struct _tuple14 Cyc_Vcgen_vcgen_lexp(struct Cyc_Vcgen_Env*env,struct Cyc_Absyn_Exp*e,struct Cyc_AssnDef_AssnMap amin){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T3;void*_T4;int*_T5;unsigned _T6;void*_T7;void*_T8;struct Cyc_Absyn_Vardecl*_T9;void*_TA;int*_TB;int _TC;struct Cyc_Absyn_Vardecl*_TD;void*_TE;void*_TF;void*_T10;struct _tuple14 _T11;void*_T12;void*_T13;void*_T14;struct _tuple14 _T15;void*_T16;void*_T17;struct _tuple14 _T18;struct Cyc_Vcgen_Env*_T19;struct Cyc_Absyn_Exp*_T1A;struct Cyc_Absyn_Exp*_T1B;struct Cyc_AssnDef_AssnMap _T1C;struct _tuple14 _T1D;struct _tuple14 _T1E;struct Cyc_Vcgen_Env*_T1F;struct Cyc_Absyn_Exp*_T20;struct Cyc_Absyn_Exp*_T21;struct Cyc_AssnDef_AssnMap _T22;struct Cyc_Absyn_Exp*_T23;void*_T24;void*_T25;void*_T26;struct _fat_ptr*_T27;struct Cyc_Absyn_Exp*_T28;void*_T29;void*_T2A;void*_T2B;void*_T2C;struct Cyc_Absyn_Tqual _T2D;void*_T2E;void*_T2F;struct _tuple14 _T30;void*_T31;int _T32;unsigned _T33;void*_T34;struct Cyc_Absyn_Exp*_T35;void*_T36;void*_T37;struct _fat_ptr*_T38;struct Cyc_Absyn_Exp*_T39;void*_T3A;void*_T3B;void*_T3C;void*_T3D;struct Cyc_Absyn_Tqual _T3E;void*_T3F;void*_T40;struct _tuple14 _T41;void*_T42;int _T43;unsigned _T44;void*_T45;struct _tuple14 _T46;struct Cyc_Absyn_Exp*_T47;void*_T48;void*_T49;void*_T4A;void*_T4B;struct Cyc_Absyn_Tqual _T4C;void*_T4D;void*_T4E;struct _tuple14 _T4F;_T0= e;{
void*_T50=_T0->r;struct _fat_ptr*_T51;struct Cyc_Absyn_Exp*_T52;struct Cyc_Absyn_Exp*_T53;struct Cyc_Absyn_Vardecl*_T54;_T1= (int*)_T50;_T2= *_T1;switch(_T2){case 1: _T3= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T50;_T4= _T3->f1;_T5= (int*)_T4;_T6= *_T5;switch(_T6){case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T55=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T50;_T7= _T55->f1;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T56=(struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_T7;_T54= _T56->f1;}}{struct Cyc_Absyn_Vardecl*vd=_T54;_T54= vd;goto _LL4;}case 4:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T55=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T50;_T8= _T55->f1;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T56=(struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T8;_T54= _T56->f1;}}_LL4: {struct Cyc_Absyn_Vardecl*vd=_T54;_T9= vd;_TA= _T9->type;{
# 1595
void*_T55=Cyc_Absyn_compress(_TA);struct Cyc_Absyn_ArrayInfo _T56;_TB= (int*)_T55;_TC= *_TB;if(_TC!=5)goto _TL146;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T57=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T55;_T56= _T57->f1;}{struct Cyc_Absyn_ArrayInfo ai=_T56;_TD= vd;_TE= _TD->type;_TF= Cyc_Absyn_heap_rgn_type;_T10= Cyc_Absyn_al_qual_type;{
# 1598
void*p=Cyc_Tcutil_promote_array(_TE,_TF,_T10,0);{struct _tuple14 _T57;_T12= 
Cyc_Vcgen_myaddr(env,vd);_T13= Cyc_AssnDef_zero();_T14= p;({__typeof__(Cyc_AssnDef_offseti(_T12,_T13,_T14))_T58=Cyc_AssnDef_offseti(_T12,_T13,_T14);_T57.f0= _T58;});_T57.f1= amin;_T11= _T57;}return _T11;}}_TL146:{struct _tuple14 _T57;
# 1601
({__typeof__(Cyc_Vcgen_myaddr(env,vd))_T58=Cyc_Vcgen_myaddr(env,vd);_T57.f0= _T58;});_T57.f1= amin;_T15= _T57;}return _T15;;}}case 3:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T55=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T50;_T16= _T55->f1;{struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_T56=(struct Cyc_Absyn_Param_b_Absyn_Binding_struct*)_T16;_T54= _T56->f1;}}{struct Cyc_Absyn_Vardecl*vd=_T54;_T54= vd;goto _LL8;}case 5:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T55=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T50;_T17= _T55->f1;{struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_T56=(struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*)_T17;_T54= _T56->f1;}}_LL8: {struct Cyc_Absyn_Vardecl*vd=_T54;{struct _tuple14 _T55;
# 1608
({__typeof__(Cyc_Vcgen_myaddr(env,vd))_T56=Cyc_Vcgen_myaddr(env,vd);_T55.f0= _T56;});_T55.f1= amin;_T18= _T55;}return _T18;}default: goto _LL15;};case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T55=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T50;_T53= _T55->f1;}{struct Cyc_Absyn_Exp*e1=_T53;_T19= env;_T1A= e1;_T1B= 
# 1613
Cyc_Vcgen_zero_exp();_T1C= amin;{struct _tuple24 _T55=Cyc_Vcgen_vcgen_deref(_T19,_T1A,_T1B,_T1C);struct Cyc_AssnDef_AssnMap _T56;void*_T57;void*_T58;_T58= _T55.f0;_T57= _T55.f1;_T56= _T55.f2;{void*t1=_T58;void*t2=_T57;struct Cyc_AssnDef_AssnMap am1=_T56;{struct _tuple14 _T59;
_T59.f0= t1;_T59.f1= am1;_T1D= _T59;}return _T1D;}}}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T55=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T50;_T53= _T55->f1;_T52= _T55->f2;}{struct Cyc_Absyn_Exp*e1=_T53;struct Cyc_Absyn_Exp*e2=_T52;
# 1618
struct _tuple24 _T55=Cyc_Vcgen_vcgen_deref(env,e1,e2,amin);struct Cyc_AssnDef_AssnMap _T56;void*_T57;void*_T58;_T58= _T55.f0;_T57= _T55.f1;_T56= _T55.f2;{void*t1=_T58;void*t2=_T57;struct Cyc_AssnDef_AssnMap am1=_T56;{struct _tuple14 _T59;
({__typeof__(Cyc_AssnDef_offseti(t1,t2,0))_T5A=Cyc_AssnDef_offseti(t1,t2,0);_T59.f0= _T5A;});_T59.f1= am1;_T1E= _T59;}return _T1E;}}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T55=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T50;_T53= _T55->f1;_T51= _T55->f2;}{struct Cyc_Absyn_Exp*e1=_T53;struct _fat_ptr*f=_T51;_T1F= env;_T20= e1;_T21= 
# 1622
Cyc_Vcgen_zero_exp();_T22= amin;{struct _tuple24 _T55=Cyc_Vcgen_vcgen_deref(_T1F,_T20,_T21,_T22);struct Cyc_AssnDef_AssnMap _T56;void*_T57;void*_T58;_T58= _T55.f0;_T57= _T55.f1;_T56= _T55.f2;{void*t1=_T58;void*t2=_T57;struct Cyc_AssnDef_AssnMap am1=_T56;_T23= e1;_T24= _T23->topt;_T25= 
_check_null(_T24);_T26= Cyc_Tcutil_pointer_elt_type(_T25);_T27= f;{int i=Cyc_CfFlowInfo_get_field_index(_T26,_T27);_T28= e;_T29= _T28->topt;_T2A= 
# 1625
_check_null(_T29);_T2B= Cyc_Absyn_heap_rgn_type;_T2C= Cyc_Absyn_al_qual_type;_T2D= 
Cyc_Absyn_empty_tqual(0U);_T2E= Cyc_Absyn_false_type;_T2F= Cyc_Absyn_false_type;{
# 1625
void*tp=Cyc_Absyn_at_type(_T2A,_T2B,_T2C,_T2D,_T2E,_T2F);{struct _tuple14 _T59;_T31= t1;_T32= i;_T33= (unsigned)_T32;_T34= tp;
# 1627
({__typeof__(Cyc_AssnDef_offsetf(_T31,_T33,_T34))_T5A=Cyc_AssnDef_offsetf(_T31,_T33,_T34);_T59.f0= _T5A;});_T59.f1= am1;_T30= _T59;}return _T30;}}}}}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T55=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T50;_T53= _T55->f1;_T51= _T55->f2;}{struct Cyc_Absyn_Exp*e1=_T53;struct _fat_ptr*f=_T51;
# 1629
struct _tuple14 _T55=Cyc_Vcgen_vcgen_lexp(env,e1,amin);struct Cyc_AssnDef_AssnMap _T56;void*_T57;_T57= _T55.f0;_T56= _T55.f1;{void*t1=_T57;struct Cyc_AssnDef_AssnMap am1=_T56;_T35= e1;_T36= _T35->topt;_T37= 
_check_null(_T36);_T38= f;{int i=Cyc_CfFlowInfo_get_field_index(_T37,_T38);_T39= e;_T3A= _T39->topt;_T3B= 
# 1632
_check_null(_T3A);_T3C= Cyc_Absyn_heap_rgn_type;_T3D= Cyc_Absyn_al_qual_type;_T3E= 
Cyc_Absyn_empty_tqual(0U);_T3F= Cyc_Absyn_false_type;_T40= Cyc_Absyn_false_type;{
# 1632
void*tp=Cyc_Absyn_at_type(_T3B,_T3C,_T3D,_T3E,_T3F,_T40);{struct _tuple14 _T58;_T42= t1;_T43= i;_T44= (unsigned)_T43;_T45= tp;
# 1634
({__typeof__(Cyc_AssnDef_offsetf(_T42,_T44,_T45))_T59=Cyc_AssnDef_offsetf(_T42,_T44,_T45);_T58.f0= _T59;});_T58.f1= am1;_T41= _T58;}return _T41;}}}}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T55=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T50;_T53= _T55->f1;}{struct Cyc_Absyn_Exp*e1=_T53;_T53= e1;goto _LL14;}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T55=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T50;_T53= _T55->f1;}_LL14: {struct Cyc_Absyn_Exp*e1=_T53;_T46= 
# 1638
Cyc_Vcgen_vcgen_lexp(env,e1,amin);return _T46;}default: _LL15: _T47= e;_T48= _T47->topt;_T49= 
# 1641
_check_null(_T48);_T4A= Cyc_Absyn_heap_rgn_type;_T4B= Cyc_Absyn_al_qual_type;_T4C= 
Cyc_Absyn_empty_tqual(0U);_T4D= Cyc_Absyn_false_type;_T4E= Cyc_Absyn_false_type;{
# 1641
void*tp=Cyc_Absyn_at_type(_T49,_T4A,_T4B,_T4C,_T4D,_T4E);{struct _tuple14 _T55;
# 1643
({__typeof__(Cyc_AssnDef_fresh_var(0,tp))_T56=Cyc_AssnDef_fresh_var(0,tp);_T55.f0= _T56;});_T55.f1= amin;_T4F= _T55;}return _T4F;}};}}
# 1649
static long Cyc_Vcgen_unsigned_comparison(struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){struct Cyc_Absyn_Exp*_T0;void*_T1;void*_T2;struct Cyc_Absyn_Exp*_T3;void*_T4;void*_T5;struct _tuple0 _T6;void*_T7;int*_T8;int _T9;void*_TA;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB;void*_TC;int*_TD;int _TE;void*_TF;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T10;void*_T11;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T12;enum Cyc_Absyn_Sign _T13;void*_T14;int*_T15;int _T16;void*_T17;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T18;void*_T19;int*_T1A;int _T1B;void*_T1C;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1D;void*_T1E;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T1F;enum Cyc_Absyn_Sign _T20;void*_T21;int*_T22;int _T23;void*_T24;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T25;void*_T26;int*_T27;int _T28;void*_T29;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2A;void*_T2B;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T2C;enum Cyc_Absyn_Sign _T2D;void*_T2E;int*_T2F;int _T30;void*_T31;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T32;void*_T33;int*_T34;int _T35;void*_T36;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T37;void*_T38;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T39;enum Cyc_Absyn_Sign _T3A;void*_T3B;int*_T3C;int _T3D;void*_T3E;int*_T3F;int _T40;void*_T41;int*_T42;int _T43;void*_T44;int*_T45;int _T46;_T0= e1;_T1= _T0->topt;_T2= 
_check_null(_T1);{void*t1=Cyc_Absyn_compress(_T2);_T3= e2;_T4= _T3->topt;_T5= 
_check_null(_T4);{void*t2=Cyc_Absyn_compress(_T5);{struct _tuple0 _T47;
_T47.f0= t1;_T47.f1= t2;_T6= _T47;}{struct _tuple0 _T47=_T6;_T7= _T47.f0;_T8= (int*)_T7;_T9= *_T8;if(_T9!=0)goto _TL148;_TA= _T47.f0;_TB= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA;_TC= _TB->f1;_TD= (int*)_TC;_TE= *_TD;if(_TE!=1)goto _TL14A;_TF= _T47.f0;_T10= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TF;_T11= _T10->f1;_T12= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T11;_T13= _T12->f1;if(_T13!=Cyc_Absyn_Unsigned)goto _TL14C;
# 1654
return 1;_TL14C: _T14= _T47.f1;_T15= (int*)_T14;_T16= *_T15;if(_T16!=0)goto _TL14E;_T17= _T47.f1;_T18= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T17;_T19= _T18->f1;_T1A= (int*)_T19;_T1B= *_T1A;if(_T1B!=1)goto _TL150;_T1C= _T47.f1;_T1D= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1C;_T1E= _T1D->f1;_T1F= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T1E;_T20= _T1F->f1;if(_T20!=Cyc_Absyn_Unsigned)goto _TL152;goto _LL3;_TL152: goto _LL7;_TL150: goto _LL7;_TL14E: goto _LL7;_TL14A: _T21= _T47.f1;_T22= (int*)_T21;_T23= *_T22;if(_T23!=0)goto _TL154;_T24= _T47.f1;_T25= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T24;_T26= _T25->f1;_T27= (int*)_T26;_T28= *_T27;if(_T28!=1)goto _TL156;_T29= _T47.f1;_T2A= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T29;_T2B= _T2A->f1;_T2C= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T2B;_T2D= _T2C->f1;if(_T2D!=Cyc_Absyn_Unsigned)goto _TL158;goto _LL3;_TL158: goto _LL7;_TL156: goto _LL7;_TL154: goto _LL7;_TL148: _T2E= _T47.f1;_T2F= (int*)_T2E;_T30= *_T2F;if(_T30!=0)goto _TL15A;_T31= _T47.f1;_T32= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T31;_T33= _T32->f1;_T34= (int*)_T33;_T35= *_T34;if(_T35!=1)goto _TL15C;_T36= _T47.f1;_T37= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T36;_T38= _T37->f1;_T39= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T38;_T3A= _T39->f1;if(_T3A!=Cyc_Absyn_Unsigned)goto _TL15E;_LL3:
# 1656
 return 1;_TL15E: _T3B= _T47.f0;_T3C= (int*)_T3B;_T3D= *_T3C;if(_T3D!=4)goto _TL160;goto _LL7;_TL160: goto _LL7;_TL15C: _T3E= _T47.f0;_T3F= (int*)_T3E;_T40= *_T3F;if(_T40!=4)goto _TL162;goto _LL7;_TL162: goto _LL7;_TL15A: _T41= _T47.f0;_T42= (int*)_T41;_T43= *_T42;if(_T43!=4)goto _TL164;_T44= _T47.f1;_T45= (int*)_T44;_T46= *_T45;if(_T46!=4)goto _TL166;
# 1658
return 1;_TL166: goto _LL7;_TL164: _LL7:
# 1660
 return 0;;}}}}
# 1670
static struct _tuple20 Cyc_Vcgen_vcgen_test(struct Cyc_Vcgen_Env*env,struct Cyc_Absyn_Exp*e,struct Cyc_AssnDef_AssnMap ain){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct _tuple20 _T3;struct Cyc_Vcgen_Env*_T4;struct Cyc_AssnDef_AssnMap _T5;struct Cyc_Vcgen_Env*_T6;struct Cyc_AssnDef_AssnMap _T7;struct _tuple20 _T8;struct Cyc_Vcgen_Env*_T9;struct Cyc_AssnDef_AssnMap _TA;struct _tuple20 _TB;struct Cyc_Vcgen_Env*_TC;struct Cyc_AssnDef_AssnMap _TD;struct _tuple20 _TE;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_TF;enum Cyc_Absyn_Primop _T10;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T11;struct Cyc_List_List*_T12;struct Cyc_List_List*_T13;void*_T14;struct _tuple20 _T15;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T16;struct Cyc_List_List*_T17;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T18;struct Cyc_List_List*_T19;struct Cyc_List_List*_T1A;struct Cyc_List_List*_T1B;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T1C;struct Cyc_List_List*_T1D;struct Cyc_List_List*_T1E;struct Cyc_List_List*_T1F;struct Cyc_List_List*_T20;struct Cyc_List_List*_T21;struct Cyc_List_List*_T22;void*_T23;struct Cyc_List_List*_T24;void*_T25;enum Cyc_Absyn_Primop _T26;int _T27;struct Cyc_AssnDef_AssnMap _T28;void*_T29;struct Cyc_AssnDef_AssnMap _T2A;void*_T2B;struct Cyc_AssnDef_AssnMap _T2C;void*_T2D;struct Cyc_AssnDef_AssnMap _T2E;void*_T2F;struct Cyc_AssnDef_AssnMap _T30;void*_T31;struct Cyc_AssnDef_AssnMap _T32;void*_T33;struct Cyc_AssnDef_AssnMap _T34;void*_T35;struct Cyc_AssnDef_AssnMap _T36;void*_T37;struct Cyc_AssnDef_AssnMap _T38;void*_T39;struct Cyc_AssnDef_AssnMap _T3A;void*_T3B;struct Cyc_AssnDef_AssnMap _T3C;void*_T3D;struct Cyc_AssnDef_AssnMap _T3E;void*_T3F;struct Cyc_AssnDef_AssnMap _T40;void*_T41;struct Cyc_AssnDef_AssnMap _T42;void*_T43;struct Cyc_AssnDef_AssnMap _T44;void*_T45;struct Cyc_AssnDef_AssnMap _T46;void*_T47;struct Cyc_AssnDef_AssnMap _T48;void*_T49;struct Cyc_AssnDef_AssnMap _T4A;void*_T4B;struct Cyc_AssnDef_AssnMap _T4C;void*_T4D;struct Cyc_AssnDef_AssnMap _T4E;void*_T4F;struct Cyc_Vcgen_Env*_T50;struct Cyc_Absyn_Exp*_T51;void*_T52;enum Cyc_Absyn_Primop _T53;void*_T54;void*_T55;struct Cyc_AssnDef_AssnMap _T56;struct Cyc_AssnDef_AssnMap _T57;void*_T58;void*_T59;void*_T5A;struct Cyc_AssnDef_AssnMap _T5B;void*_T5C;void*_T5D;void*_T5E;struct _tuple20 _T5F;struct Cyc_Absyn_Exp*_T60;void*_T61;void*_T62;struct _fat_ptr*_T63;int _T64;unsigned _T65;struct Cyc_AssnDef_AssnMap _T66;void*_T67;struct Cyc_AssnDef_AssnMap _T68;void*_T69;struct _tuple20 _T6A;void*_T6B;struct _tuple0 _T6C;struct Cyc_Absyn_Exp*_T6D;void*_T6E;void*_T6F;void*_T70;int*_T71;int _T72;void*_T73;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T74;void*_T75;int*_T76;int _T77;void*_T78;int*_T79;int _T7A;void*_T7B;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T7C;void*_T7D;int*_T7E;int _T7F;void*_T80;void*_T81;void*_T82;void*_T83;enum Cyc_Absyn_Size_of _T84;enum Cyc_Absyn_Size_of _T85;int _T86;enum Cyc_Absyn_Size_of _T87;enum Cyc_Absyn_Size_of _T88;int _T89;enum Cyc_Absyn_Size_of _T8A;int _T8B;enum Cyc_Absyn_Size_of _T8C;int _T8D;struct _tuple20 _T8E;void*_T8F;int*_T90;int _T91;void*_T92;struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T93;unsigned _T94;struct _tuple20 _T95;struct Cyc_AssnDef_AssnMap _T96;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T97;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T98;void*_T99;struct _tuple20 _T9A;struct Cyc_AssnDef_AssnMap _T9B;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T9C;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T9D;void*_T9E;struct _tuple20 _T9F;struct Cyc_AssnDef_AssnMap _TA0;void*_TA1;void*_TA2;void*_TA3;struct Cyc_AssnDef_AssnMap _TA4;void*_TA5;void*_TA6;void*_TA7;_T0= e;{
void*_TA8=_T0->r;struct _fat_ptr*_TA9;enum Cyc_Absyn_Primop _TAA;struct Cyc_Absyn_Exp*_TAB;struct Cyc_Absyn_Exp*_TAC;void*_TAD;_T1= (int*)_TA8;_T2= *_T1;switch(_T2){case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_TAE=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_TA8;_TAD= _TAE->f1;_TAC= _TAE->f2;_TAB= _TAE->f3;}{struct Cyc_Absyn_Exp*e1=_TAD;struct Cyc_Absyn_Exp*e2=_TAC;struct Cyc_Absyn_Exp*e3=_TAB;
# 1673
struct _tuple20 _TAE=Cyc_Vcgen_vcgen_test(env,e1,ain);struct Cyc_AssnDef_AssnMap _TAF;struct Cyc_AssnDef_AssnMap _TB0;_TB0= _TAE.f0;_TAF= _TAE.f1;{struct Cyc_AssnDef_AssnMap a1t=_TB0;struct Cyc_AssnDef_AssnMap a1f=_TAF;
struct _tuple20 _TB1=Cyc_Vcgen_vcgen_test(env,e2,a1t);struct Cyc_AssnDef_AssnMap _TB2;struct Cyc_AssnDef_AssnMap _TB3;_TB3= _TB1.f0;_TB2= _TB1.f1;{struct Cyc_AssnDef_AssnMap a2t=_TB3;struct Cyc_AssnDef_AssnMap a2f=_TB2;
struct _tuple20 _TB4=Cyc_Vcgen_vcgen_test(env,e3,a1f);struct Cyc_AssnDef_AssnMap _TB5;struct Cyc_AssnDef_AssnMap _TB6;_TB6= _TB4.f0;_TB5= _TB4.f1;{struct Cyc_AssnDef_AssnMap a3t=_TB6;struct Cyc_AssnDef_AssnMap a3f=_TB5;{struct _tuple20 _TB7;_T4= env;_T5= 
Cyc_AssnDef_or_assnmap_assnmap(a2t,a3t);({__typeof__(Cyc_Vcgen_may_widen(_T4,_T5))_TB8=Cyc_Vcgen_may_widen(_T4,_T5);_TB7.f0= _TB8;});_T6= env;_T7= 
Cyc_AssnDef_or_assnmap_assnmap(a2f,a3f);({__typeof__(Cyc_Vcgen_may_widen(_T6,_T7))_TB8=Cyc_Vcgen_may_widen(_T6,_T7);_TB7.f1= _TB8;});_T3= _TB7;}
# 1676
return _T3;}}}}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_TAE=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_TA8;_TAD= _TAE->f1;_TAC= _TAE->f2;}{struct Cyc_Absyn_Exp*e1=_TAD;struct Cyc_Absyn_Exp*e2=_TAC;
# 1679
struct _tuple20 _TAE=Cyc_Vcgen_vcgen_test(env,e1,ain);struct Cyc_AssnDef_AssnMap _TAF;struct Cyc_AssnDef_AssnMap _TB0;_TB0= _TAE.f0;_TAF= _TAE.f1;{struct Cyc_AssnDef_AssnMap a1t=_TB0;struct Cyc_AssnDef_AssnMap a1f=_TAF;
struct _tuple20 _TB1=Cyc_Vcgen_vcgen_test(env,e2,a1t);struct Cyc_AssnDef_AssnMap _TB2;struct Cyc_AssnDef_AssnMap _TB3;_TB3= _TB1.f0;_TB2= _TB1.f1;{struct Cyc_AssnDef_AssnMap a2t=_TB3;struct Cyc_AssnDef_AssnMap a2f=_TB2;{struct _tuple20 _TB4;
_TB4.f0= a2t;_T9= env;_TA= Cyc_AssnDef_or_assnmap_assnmap(a1f,a2f);({__typeof__(Cyc_Vcgen_may_widen(_T9,_TA))_TB5=Cyc_Vcgen_may_widen(_T9,_TA);_TB4.f1= _TB5;});_T8= _TB4;}return _T8;}}}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_TAE=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_TA8;_TAD= _TAE->f1;_TAC= _TAE->f2;}{struct Cyc_Absyn_Exp*e1=_TAD;struct Cyc_Absyn_Exp*e2=_TAC;
# 1683
struct _tuple20 _TAE=Cyc_Vcgen_vcgen_test(env,e1,ain);struct Cyc_AssnDef_AssnMap _TAF;struct Cyc_AssnDef_AssnMap _TB0;_TB0= _TAE.f0;_TAF= _TAE.f1;{struct Cyc_AssnDef_AssnMap a1t=_TB0;struct Cyc_AssnDef_AssnMap a1f=_TAF;
struct _tuple20 _TB1=Cyc_Vcgen_vcgen_test(env,e2,a1f);struct Cyc_AssnDef_AssnMap _TB2;struct Cyc_AssnDef_AssnMap _TB3;_TB3= _TB1.f0;_TB2= _TB1.f1;{struct Cyc_AssnDef_AssnMap a2t=_TB3;struct Cyc_AssnDef_AssnMap a2f=_TB2;{struct _tuple20 _TB4;_TC= env;_TD= 
Cyc_AssnDef_or_assnmap_assnmap(a1t,a2t);({__typeof__(Cyc_Vcgen_may_widen(_TC,_TD))_TB5=Cyc_Vcgen_may_widen(_TC,_TD);_TB4.f0= _TB5;});_TB4.f1= a2f;_TB= _TB4;}return _TB;}}}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_TAE=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_TA8;_TAD= _TAE->f1;_TAC= _TAE->f2;}{struct Cyc_Absyn_Exp*e1=_TAD;struct Cyc_Absyn_Exp*e2=_TAC;
# 1687
struct _tuple14 _TAE=Cyc_Vcgen_vcgen_rexp(env,e1,ain);struct Cyc_AssnDef_AssnMap _TAF;_TAF= _TAE.f1;{struct Cyc_AssnDef_AssnMap ain=_TAF;_TE= 
Cyc_Vcgen_vcgen_test(env,e2,ain);return _TE;}}case 3: _TF= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_TA8;_T10= _TF->f1;if(_T10!=Cyc_Absyn_Not)goto _TL169;_T11= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_TA8;_T12= _T11->f2;if(_T12==0)goto _TL16B;{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_TAE=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_TA8;_T13= _TAE->f2;{struct Cyc_List_List _TAF=*_T13;_T14= _TAF.hd;_TAD= (struct Cyc_Absyn_Exp*)_T14;}}{struct Cyc_Absyn_Exp*e1=_TAD;
# 1690
struct _tuple20 _TAE=Cyc_Vcgen_vcgen_test(env,e1,ain);struct Cyc_AssnDef_AssnMap _TAF;struct Cyc_AssnDef_AssnMap _TB0;_TB0= _TAE.f0;_TAF= _TAE.f1;{struct Cyc_AssnDef_AssnMap at=_TB0;struct Cyc_AssnDef_AssnMap af=_TAF;{struct _tuple20 _TB1;
_TB1.f0= af;_TB1.f1= at;_T15= _TB1;}return _T15;}}_TL16B: goto _LL11;_TL169: _T16= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_TA8;_T17= _T16->f2;if(_T17==0)goto _TL16D;_T18= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_TA8;_T19= _T18->f2;_T1A= (struct Cyc_List_List*)_T19;_T1B= _T1A->tl;if(_T1B==0)goto _TL16F;_T1C= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_TA8;_T1D= _T1C->f2;_T1E= (struct Cyc_List_List*)_T1D;_T1F= _T1E->tl;_T20= (struct Cyc_List_List*)_T1F;_T21= _T20->tl;if(_T21!=0)goto _TL171;{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_TAE=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_TA8;_TAA= _TAE->f1;_T22= _TAE->f2;{struct Cyc_List_List _TAF=*_T22;_T23= _TAF.hd;_TAD= (struct Cyc_Absyn_Exp*)_T23;_T24= _TAF.tl;{struct Cyc_List_List _TB0=*_T24;_T25= _TB0.hd;_TAC= (struct Cyc_Absyn_Exp*)_T25;}}}{enum Cyc_Absyn_Primop p=_TAA;struct Cyc_Absyn_Exp*e1=_TAD;struct Cyc_Absyn_Exp*e2=_TAC;
# 1701
struct _tuple14 _TAE=Cyc_Vcgen_vcgen_rexp(env,e1,ain);struct Cyc_AssnDef_AssnMap _TAF;void*_TB0;_TB0= _TAE.f0;_TAF= _TAE.f1;{void*t1=_TB0;struct Cyc_AssnDef_AssnMap a1=_TAF;
struct _tuple14 _TB1=Cyc_Vcgen_vcgen_rexp(env,e2,a1);struct Cyc_AssnDef_AssnMap _TB2;void*_TB3;_TB3= _TB1.f0;_TB2= _TB1.f1;{void*t2=_TB3;struct Cyc_AssnDef_AssnMap a2=_TB2;
struct Cyc_AssnDef_AssnMap at=a2;
struct Cyc_AssnDef_AssnMap af=a2;_T26= p;_T27= (int)_T26;switch(_T27){case Cyc_Absyn_Eq: _T28= at;_T29= 
# 1708
Cyc_AssnDef_eq(t1,t2);at= Cyc_AssnDef_and_assnmap_assn(_T28,_T29);_T2A= af;_T2B= 
Cyc_AssnDef_neq(t1,t2);af= Cyc_AssnDef_and_assnmap_assn(_T2A,_T2B);goto _LL37;case Cyc_Absyn_Neq: _T2C= at;_T2D= 
# 1712
Cyc_AssnDef_neq(t1,t2);at= Cyc_AssnDef_and_assnmap_assn(_T2C,_T2D);_T2E= af;_T2F= 
Cyc_AssnDef_eq(t1,t2);af= Cyc_AssnDef_and_assnmap_assn(_T2E,_T2F);goto _LL37;case Cyc_Absyn_ULt: _T30= at;_T31= 
# 1716
Cyc_AssnDef_ult(t1,t2);at= Cyc_AssnDef_and_assnmap_assn(_T30,_T31);_T32= af;_T33= 
Cyc_AssnDef_ulte(t2,t1);af= Cyc_AssnDef_and_assnmap_assn(_T32,_T33);goto _LL37;case Cyc_Absyn_Lt: _T34= at;_T35= 
# 1720
Cyc_AssnDef_slt(t1,t2);at= Cyc_AssnDef_and_assnmap_assn(_T34,_T35);_T36= af;_T37= 
Cyc_AssnDef_slte(t2,t1);af= Cyc_AssnDef_and_assnmap_assn(_T36,_T37);goto _LL37;case Cyc_Absyn_ULte: _T38= at;_T39= 
# 1724
Cyc_AssnDef_ulte(t1,t2);at= Cyc_AssnDef_and_assnmap_assn(_T38,_T39);_T3A= af;_T3B= 
Cyc_AssnDef_ult(t2,t1);af= Cyc_AssnDef_and_assnmap_assn(_T3A,_T3B);goto _LL37;case Cyc_Absyn_Lte: _T3C= at;_T3D= 
# 1728
Cyc_AssnDef_slte(t1,t2);at= Cyc_AssnDef_and_assnmap_assn(_T3C,_T3D);_T3E= af;_T3F= 
Cyc_AssnDef_slt(t2,t1);af= Cyc_AssnDef_and_assnmap_assn(_T3E,_T3F);goto _LL37;case Cyc_Absyn_UGt: _T40= at;_T41= 
# 1732
Cyc_AssnDef_ult(t2,t1);at= Cyc_AssnDef_and_assnmap_assn(_T40,_T41);_T42= af;_T43= 
Cyc_AssnDef_ulte(t1,t2);af= Cyc_AssnDef_and_assnmap_assn(_T42,_T43);goto _LL37;case Cyc_Absyn_Gt: _T44= at;_T45= 
# 1736
Cyc_AssnDef_slt(t2,t1);at= Cyc_AssnDef_and_assnmap_assn(_T44,_T45);_T46= af;_T47= 
Cyc_AssnDef_slte(t1,t2);af= Cyc_AssnDef_and_assnmap_assn(_T46,_T47);goto _LL37;case Cyc_Absyn_UGte: _T48= at;_T49= 
# 1740
Cyc_AssnDef_ulte(t2,t1);at= Cyc_AssnDef_and_assnmap_assn(_T48,_T49);_T4A= af;_T4B= 
Cyc_AssnDef_ult(t1,t2);af= Cyc_AssnDef_and_assnmap_assn(_T4A,_T4B);goto _LL37;case Cyc_Absyn_Gte: _T4C= at;_T4D= 
# 1744
Cyc_AssnDef_slte(t2,t1);at= Cyc_AssnDef_and_assnmap_assn(_T4C,_T4D);_T4E= af;_T4F= 
Cyc_AssnDef_slt(t1,t2);af= Cyc_AssnDef_and_assnmap_assn(_T4E,_T4F);goto _LL37;default: _T50= env;_T51= e;_T52= _T51->topt;_T53= p;_T54= t1;_T55= t2;_T56= at;{
# 1748
struct _tuple14 _TB4=Cyc_Vcgen_vcgen_binop(_T50,_T52,_T53,_T54,_T55,_T56);struct Cyc_AssnDef_AssnMap _TB5;void*_TB6;_TB6= _TB4.f0;_TB5= _TB4.f1;{void*t=_TB6;struct Cyc_AssnDef_AssnMap am=_TB5;_T57= at;_T58= 
Cyc_AssnDef_one();_T59= t;_T5A= Cyc_AssnDef_ulte(_T58,_T59);at= Cyc_AssnDef_and_assnmap_assn(_T57,_T5A);_T5B= af;_T5C= t;_T5D= 
Cyc_AssnDef_zero();_T5E= Cyc_AssnDef_eq(_T5C,_T5D);af= Cyc_AssnDef_and_assnmap_assn(_T5B,_T5E);goto _LL37;}}}_LL37:{struct _tuple20 _TB4;
# 1753
_TB4.f0= at;_TB4.f1= af;_T5F= _TB4;}return _T5F;}}}_TL171: goto _LL11;_TL16F: goto _LL11;_TL16D: goto _LL11;case 37:{struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*_TAE=(struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*)_TA8;_TAD= _TAE->f1;_TA9= _TAE->f2;}{struct Cyc_Absyn_Exp*e1=_TAD;struct _fat_ptr*f=_TA9;_T60= e1;_T61= _T60->topt;_T62= 
# 1694
_check_null(_T61);_T63= f;_T64= Cyc_CfFlowInfo_get_field_index(_T62,_T63);_T65= (unsigned)_T64;{void*i=Cyc_AssnDef_uint(_T65);
struct _tuple14 _TAE=Cyc_Vcgen_vcgen_rexp(env,e1,ain);struct Cyc_AssnDef_AssnMap _TAF;void*_TB0;_TB0= _TAE.f0;_TAF= _TAE.f1;{void*t=_TB0;struct Cyc_AssnDef_AssnMap ain=_TAF;
void*tt=Cyc_AssnDef_tagof_tm(t);_T66= ain;_T67= 
Cyc_AssnDef_eq(tt,i);{struct Cyc_AssnDef_AssnMap at=Cyc_AssnDef_and_assnmap_assn(_T66,_T67);_T68= ain;_T69= 
Cyc_AssnDef_neq(tt,i);{struct Cyc_AssnDef_AssnMap af=Cyc_AssnDef_and_assnmap_assn(_T68,_T69);{struct _tuple20 _TB1;
_TB1.f0= at;_TB1.f1= af;_T6A= _TB1;}return _T6A;}}}}}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_TAE=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_TA8;_T6B= _TAE->f1;_TAD= (void*)_T6B;_TAC= _TAE->f2;}{void*tp=_TAD;struct Cyc_Absyn_Exp*e1=_TAC;{struct _tuple0 _TAE;
# 1755
({__typeof__(Cyc_Absyn_compress(tp))_TAF=Cyc_Absyn_compress(tp);_TAE.f0= _TAF;});_T6D= e1;_T6E= _T6D->topt;_T6F= _check_null(_T6E);({__typeof__(Cyc_Absyn_compress(_T6F))_TAF=Cyc_Absyn_compress(_T6F);_TAE.f1= _TAF;});_T6C= _TAE;}{struct _tuple0 _TAE=_T6C;enum Cyc_Absyn_Size_of _TAF;enum Cyc_Absyn_Sign _TB0;enum Cyc_Absyn_Size_of _TB1;enum Cyc_Absyn_Sign _TB2;_T70= _TAE.f0;_T71= (int*)_T70;_T72= *_T71;if(_T72!=0)goto _TL174;_T73= _TAE.f0;_T74= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T73;_T75= _T74->f1;_T76= (int*)_T75;_T77= *_T76;if(_T77!=1)goto _TL176;_T78= _TAE.f1;_T79= (int*)_T78;_T7A= *_T79;if(_T7A!=0)goto _TL178;_T7B= _TAE.f1;_T7C= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T7B;_T7D= _T7C->f1;_T7E= (int*)_T7D;_T7F= *_T7E;if(_T7F!=1)goto _TL17A;_T80= _TAE.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB3=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T80;_T81= _TB3->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TB4=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T81;_TB2= _TB4->f1;_TB1= _TB4->f2;}}_T82= _TAE.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB3=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T82;_T83= _TB3->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TB4=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T83;_TB0= _TB4->f1;_TAF= _TB4->f2;}}{enum Cyc_Absyn_Sign u1=_TB2;enum Cyc_Absyn_Size_of s1=_TB1;enum Cyc_Absyn_Sign u2=_TB0;enum Cyc_Absyn_Size_of s2=_TAF;_T85= s1;_T86= (int)_T85;
# 1762
if(_T86!=3)goto _TL17C;_T84= 2U;goto _TL17D;_TL17C: _T84= s1;_TL17D: s1= _T84;_T88= s2;_T89= (int)_T88;
if(_T89!=3)goto _TL17E;_T87= 2U;goto _TL17F;_TL17E: _T87= s2;_TL17F: s2= _T87;_T8A= s1;_T8B= (int)_T8A;_T8C= s2;_T8D= (int)_T8C;
if(_T8B!=_T8D)goto _TL180;_T8E= 
Cyc_Vcgen_vcgen_test(env,e1,ain);return _T8E;_TL180: goto _LL51;}_TL17A: goto _LL54;_TL178: goto _LL54;_TL176: goto _LL54;_TL174: _LL54: goto _LL51;_LL51:;}goto _LL12;}default: _LL11: _LL12: {
# 1772
struct _tuple14 _TAE=Cyc_Vcgen_vcgen_rexp(env,e,ain);struct Cyc_AssnDef_AssnMap _TAF;void*_TB0;_TB0= _TAE.f0;_TAF= _TAE.f1;{void*t=_TB0;struct Cyc_AssnDef_AssnMap aout=_TAF;_T8F= t;_T90= (int*)_T8F;_T91= *_T90;if(_T91!=0)goto _TL182;_T92= t;_T93= (struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T92;_T94= _T93->f1;if(_T94!=0)goto _TL184;{struct _tuple20 _TB1;_T96= aout;_T97= & Cyc_AssnDef_false_assn;_T98= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_T97;_T99= (void*)_T98;
# 1775
({__typeof__(Cyc_AssnDef_and_assnmap_assn(_T96,_T99))_TB2=Cyc_AssnDef_and_assnmap_assn(_T96,_T99);_TB1.f0= _TB2;});_TB1.f1= aout;_T95= _TB1;}return _T95;_TL184:{struct _tuple20 _TB1;
# 1777
_TB1.f0= aout;_T9B= aout;_T9C= & Cyc_AssnDef_false_assn;_T9D= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_T9C;_T9E= (void*)_T9D;({__typeof__(Cyc_AssnDef_and_assnmap_assn(_T9B,_T9E))_TB2=Cyc_AssnDef_and_assnmap_assn(_T9B,_T9E);_TB1.f1= _TB2;});_T9A= _TB1;}return _T9A;_TL182:{struct _tuple20 _TB1;_TA0= aout;_TA1= 
# 1779
Cyc_AssnDef_one();_TA2= t;_TA3= Cyc_AssnDef_ulte(_TA1,_TA2);({__typeof__(Cyc_AssnDef_and_assnmap_assn(_TA0,_TA3))_TB2=Cyc_AssnDef_and_assnmap_assn(_TA0,_TA3);_TB1.f0= _TB2;});_TA4= aout;_TA5= t;_TA6= Cyc_AssnDef_zero();_TA7= Cyc_AssnDef_eq(_TA5,_TA6);({__typeof__(Cyc_AssnDef_and_assnmap_assn(_TA4,_TA7))_TB2=Cyc_AssnDef_and_assnmap_assn(_TA4,_TA7);_TB1.f1= _TB2;});_T9F= _TB1;}return _T9F;;}}};}}
# 1784
static void Cyc_Vcgen_update_return(struct Cyc_Vcgen_Env*env,void*topt,struct Cyc_AssnDef_AssnMap a,void*tp){struct Cyc_AssnDef_AssnMap _T0;void*_T1;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T2;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T3;void*_T4;struct Cyc_Vcgen_Env*_T5;struct Cyc_AssnDef_AssnMap*_T6;struct Cyc_Vcgen_Env*_T7;struct Cyc_Absyn_Vardecl*_T8;struct Cyc_Vcgen_Env*_T9;struct Cyc_AssnDef_AssnMap _TA;struct Cyc_Vcgen_Env*_TB;struct Cyc_Vcgen_Env*_TC;struct Cyc_Absyn_Vardecl*_TD;void*_TE;void*_TF;struct Cyc_Vcgen_Env*_T10;struct Cyc_Vcgen_Env*_T11;struct Cyc_AssnDef_AssnMap*_T12;struct Cyc_AssnDef_AssnMap*_T13;struct Cyc_AssnDef_AssnMap _T14;struct Cyc_AssnDef_AssnMap _T15;struct Cyc_AssnDef_AssnMap _T16;struct Cyc_Vcgen_Env*_T17;struct Cyc_AssnDef_AssnMap*_T18;struct Cyc_AssnDef_AssnMap*_T19;_T0= a;_T1= _T0.assn;_T2= & Cyc_AssnDef_false_assn;_T3= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_T2;_T4= (void*)_T3;
# 1786
if(_T1!=_T4)goto _TL186;
return;_TL186: {
void*t;
if(topt==0)goto _TL188;
t= topt;goto _TL189;
# 1792
_TL188: t= Cyc_AssnDef_fresh_var(0,tp);_TL189: _T5= env;_T6= _T5->res_assnmap;
# 1794
if(_T6!=0)goto _TL18A;
return;_TL18A: _T7= env;_T8= _T7->result;
if(_T8==0)goto _TL18C;_T9= env;_TA= a;_TB= env;_TC= env;_TD= _TC->result;_TE= 
Cyc_Vcgen_myaddr(_TB,_TD);_TF= t;a= Cyc_Vcgen_do_assign(_T9,_TA,_TE,_TF);goto _TL18D;_TL18C: _TL18D: _T10= env;_T11= env;_T12= _T11->res_assnmap;_T13= 
# 1799
_check_null(_T12);_T14= *_T13;_T15= a;_T16= Cyc_AssnDef_or_assnmap_assnmap(_T14,_T15);a= Cyc_Vcgen_may_widen(_T10,_T16);_T17= env;_T18= _T17->res_assnmap;_T19= 
_check_null(_T18);*_T19= a;}}
# 1803
static struct Cyc_Absyn_Exp*Cyc_Vcgen_find_assert_e(struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Stmt*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_T3;struct Cyc_Absyn_Exp*_T4;struct Cyc_Absyn_Exp*_T5;void*_T6;int*_T7;int _T8;struct Cyc_Absyn_Exp*_T9;void*_TA;long _TB;struct Cyc_Absyn_Exp*_TC;
_TL18E: if(1)goto _TL18F;else{goto _TL190;}
_TL18F: _T0= s;{void*_TD=_T0->r;struct Cyc_Absyn_Stmt*_TE;long _TF;struct Cyc_Absyn_Exp*_T10;_T1= (int*)_TD;_T2= *_T1;switch(_T2){case 1: _T3= (struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_TD;_T4= _T3->f1;_T5= (struct Cyc_Absyn_Exp*)_T4;_T6= _T5->r;_T7= (int*)_T6;_T8= *_T7;if(_T8!=41)goto _TL192;{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_T11=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_TD;_T9= _T11->f1;{struct Cyc_Absyn_Exp _T12=*_T9;_TA= _T12.r;{struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*_T13=(struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*)_TA;_T10= _T13->f1;_TF= _T13->f2;}}}_TB= (long)_TF;if(!_TB)goto _TL194;{struct Cyc_Absyn_Exp*e=_T10;long static_only=_TF;_TC= e;
# 1807
return _TC;}_TL194: goto _LL5;_TL192: goto _LL5;case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T11=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_TD;_TE= _T11->f1;}{struct Cyc_Absyn_Stmt*sa=_TE;
# 1809
s= sa;goto _TL18E;}default: _LL5:
# 1812
 return 0;};}goto _TL18E;_TL190:;}
# 1825
static struct Cyc_AssnDef_AssnMap Cyc_Vcgen_vcgen_stmt(struct Cyc_Vcgen_Env*env,struct Cyc_Absyn_Stmt*s,struct Cyc_AssnDef_AssnMap amin){struct Cyc_Absyn_Stmt*_T0;int*_T1;unsigned _T2;struct Cyc_AssnDef_AssnMap _T3;struct Cyc_Vcgen_Env*_T4;void**_T5;struct Cyc_Vcgen_Env*_T6;void**_T7;struct Cyc_AssnDef_AssnMap _T8;struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T9;struct Cyc_Absyn_Exp*_TA;struct Cyc_Vcgen_Env*_TB;void*_TC;struct Cyc_AssnDef_AssnMap _TD;struct Cyc_Absyn_Exp*_TE;void*_TF;struct Cyc_AssnDef_AssnMap _T10;struct Cyc_AssnDef_AssnMap _T11;struct Cyc_Vcgen_Env*_T12;struct Cyc_AssnDef_AssnMap _T13;struct Cyc_AssnDef_AssnMap _T14;struct Cyc_Vcgen_Env*_T15;struct Cyc_AssnDef_AssnMap*_T16;struct Cyc_AssnDef_AssnMap*_T17;struct Cyc_Vcgen_Env*_T18;struct Cyc_AssnDef_AssnMap*_T19;struct Cyc_AssnDef_AssnMap*_T1A;struct Cyc_AssnDef_AssnMap _T1B;struct Cyc_AssnDef_AssnMap _T1C;struct Cyc_AssnDef_AssnMap _T1D;struct Cyc_Vcgen_Env*_T1E;struct Cyc_Hashtable_Table*_T1F;struct Cyc_Absyn_Stmt*_T20;void*_T21;void*_T22;struct Cyc_AssnDef_AssnMap _T23;struct _tuple11 _T24;struct _tuple11 _T25;struct Cyc_AssnDef_AssnMap _T26;struct _tuple11 _T27;struct _tuple11 _T28;struct _tuple11 _T29;struct _tuple11 _T2A;struct Cyc_AssnDef_AssnMap _T2B;struct _tuple11 _T2C;struct _tuple11 _T2D;struct Cyc_AssnDef_AssnMap _T2E;void*_T2F;struct Cyc_AssnDef_AssnMap _T30;struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*_T31;struct Cyc_Absyn_Switch_clause**_T32;struct _fat_ptr _T33;struct _fat_ptr _T34;struct Cyc_Absyn_Switch_clause**_T35;struct Cyc_Absyn_Switch_clause*_T36;struct Cyc_Core_Opt*_T37;struct Cyc_Core_Opt*_T38;void*_T39;struct Cyc_List_List*_T3A;struct _tuple1 _T3B;struct Cyc_List_List*_T3C;struct Cyc_List_List*_T3D;void*_T3E;struct Cyc_Vcgen_Env*_T3F;struct Cyc_AssnDef_AssnMap _T40;void*_T41;struct Cyc_List_List*_T42;void*_T43;struct Cyc_List_List*_T44;struct Cyc_List_List*_T45;struct Cyc_Vcgen_Env*_T46;struct Cyc_Absyn_Switch_clause*_T47;struct Cyc_Absyn_Stmt*_T48;struct Cyc_AssnDef_AssnMap _T49;struct Cyc_AssnDef_AssnMap _T4A;struct Cyc_Vcgen_Env*_T4B;struct Cyc_Absyn_Exp*_T4C;struct Cyc_AssnDef_AssnMap _T4D;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T4E;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T4F;struct Cyc_AssnDef_AssnMap _T50;struct Cyc_AssnDef_AssnMap _T51;void*_T52;struct Cyc_AssnDef_AssnMap _T53;void*_T54;long _T55;struct Cyc_String_pa_PrintArg_struct _T56;struct Cyc_String_pa_PrintArg_struct _T57;struct Cyc_Absyn_Stmt*_T58;unsigned _T59;struct _fat_ptr _T5A;struct _fat_ptr _T5B;struct Cyc_Vcgen_Env*_T5C;struct Cyc_Absyn_Exp*_T5D;struct Cyc_AssnDef_AssnMap _T5E;struct Cyc_Vcgen_Env*_T5F;struct Cyc_Hashtable_Table*_T60;struct Cyc_Absyn_Stmt*_T61;void*_T62;void*_T63;struct Cyc_Absyn_Stmt*_T64;int*_T65;int _T66;struct Cyc_Vcgen_Env*_T67;struct Cyc_Absyn_Exp*_T68;struct Cyc_AssnDef_AssnMap _T69;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T6A;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T6B;struct Cyc_AssnDef_AssnMap _T6C;struct Cyc_AssnDef_AssnMap _T6D;void*_T6E;struct Cyc_AssnDef_AssnMap _T6F;void*_T70;long _T71;struct Cyc_String_pa_PrintArg_struct _T72;struct Cyc_AssnDef_AssnMap _T73;void*_T74;struct Cyc_String_pa_PrintArg_struct _T75;struct Cyc_Absyn_Stmt*_T76;unsigned _T77;struct _fat_ptr _T78;struct _fat_ptr _T79;struct _fat_ptr _T7A;struct _fat_ptr _T7B;struct Cyc_AssnDef_AssnMap _T7C;void*_T7D;struct Cyc_Vcgen_Env*_T7E;struct Cyc_Vcgen_Env*_T7F;struct Cyc_AssnDef_AssnMap*_T80;struct Cyc_Vcgen_Env*_T81;struct Cyc_AssnDef_AssnMap*_T82;struct Cyc_AssnDef_AssnMap*_T83;struct Cyc_Vcgen_Env*_T84;struct Cyc_Absyn_Vardecl*_T85;struct Cyc_AssnDef_AssnMap _T86;struct Cyc_Vcgen_Env*_T87;struct Cyc_AssnDef_AssnMap _T88;struct Cyc_AssnDef_AssnMap _T89;
LOOP: {
struct Cyc_AssnDef_AssnMap oldam=Cyc_Vcgen_lookup_stmt_assnmap(env,s);
amin= Cyc_AssnDef_or_assnmap_assnmap(oldam,amin);_T0= s;{
void*_T8A=_T0->r;struct Cyc_Absyn_Switch_clause*_T8B;struct Cyc_List_List*_T8C;struct Cyc_Absyn_Stmt*_T8D;struct Cyc_Absyn_Stmt*_T8E;struct Cyc_Absyn_Exp*_T8F;struct Cyc_Absyn_Stmt*_T90;void*_T91;void*_T92;_T1= (int*)_T8A;_T2= *_T1;switch(_T2){case 0: _T3= amin;
# 1831
return _T3;case 1:{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_T93=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_T8A;_T92= _T93->f1;}{struct Cyc_Absyn_Exp*e=_T92;
# 1833
struct _tuple14 _T93=Cyc_Vcgen_vcgen_rexp(env,e,amin);struct Cyc_AssnDef_AssnMap _T94;void*_T95;_T95= _T93.f0;_T94= _T93.f1;{void*t=_T95;struct Cyc_AssnDef_AssnMap amout=_T94;_T4= env;_T5= _T4->exp_stmt;
if(_T5==0)goto _TL197;_T6= env;_T7= _T6->exp_stmt;
*_T7= t;goto _TL198;_TL197: _TL198: _T8= amout;
return _T8;}}case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T93=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T8A;_T92= _T93->f1;_T91= _T93->f2;}{struct Cyc_Absyn_Stmt*s1=_T92;struct Cyc_Absyn_Stmt*s2=_T91;
# 1838
amin= Cyc_Vcgen_vcgen_stmt(env,s1,amin);
s= s2;goto LOOP;}case 3: _T9= (struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_T8A;_TA= _T9->f1;if(_TA==0)goto _TL199;{struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T93=(struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_T8A;_T92= _T93->f1;}{struct Cyc_Absyn_Exp*e=_T92;
# 1842
struct _tuple14 _T93=Cyc_Vcgen_vcgen_rexp(env,e,amin);struct Cyc_AssnDef_AssnMap _T94;void*_T95;_T95= _T93.f0;_T94= _T93.f1;{void*t=_T95;struct Cyc_AssnDef_AssnMap amout=_T94;_TB= env;_TC= t;_TD= amout;_TE= e;_TF= _TE->topt;
Cyc_Vcgen_update_return(_TB,_TC,_TD,_TF);_T10= 
Cyc_AssnDef_false_assnmap();return _T10;}}_TL199:
# 1846
 Cyc_Vcgen_update_return(env,0,amin,0);_T11= 
Cyc_AssnDef_false_assnmap();return _T11;case 4:{struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*_T93=(struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*)_T8A;_T92= _T93->f1;_T91= _T93->f2;_T90= _T93->f3;}{struct Cyc_Absyn_Exp*e1=_T92;struct Cyc_Absyn_Stmt*s1=_T91;struct Cyc_Absyn_Stmt*s2=_T90;
# 1849
struct _tuple20 _T93=Cyc_Vcgen_vcgen_test(env,e1,amin);struct Cyc_AssnDef_AssnMap _T94;struct Cyc_AssnDef_AssnMap _T95;_T95= _T93.f0;_T94= _T93.f1;{struct Cyc_AssnDef_AssnMap amt=_T95;struct Cyc_AssnDef_AssnMap amf=_T94;
amt= Cyc_Vcgen_vcgen_stmt(env,s1,amt);
amf= Cyc_Vcgen_vcgen_stmt(env,s2,amf);_T12= env;_T13= 
Cyc_AssnDef_or_assnmap_assnmap(amt,amf);_T14= Cyc_Vcgen_may_widen(_T12,_T13);return _T14;}}case 7: _T15= env;_T16= _T15->continue_assnmap;_T17= 
# 1854
_check_null(_T16);_T18= env;_T19= _T18->continue_assnmap;_T1A= _check_null(_T19);_T1B= *_T1A;_T1C= amin;({__typeof__(Cyc_AssnDef_or_assnmap_assnmap(_T1B,_T1C))_T93=Cyc_AssnDef_or_assnmap_assnmap(_T1B,_T1C);*_T17= _T93;});_T1D= 
Cyc_AssnDef_false_assnmap();return _T1D;case 6: _T1E= env;_T1F= _T1E->succ_table;_T20= s;_T21= (void*)_T20;_T22= Cyc_Hashtable_lookup(_T1F,_T21);{
# 1857
struct Cyc_Absyn_Stmt*dest=(struct Cyc_Absyn_Stmt*)_T22;
if(dest!=0)goto _TL19B;
Cyc_Vcgen_update_return(env,0,amin,0);goto _TL19C;
# 1861
_TL19B: Cyc_Vcgen_update_stmt_assnmap(env,dest,amin);_TL19C: _T23= 
Cyc_AssnDef_false_assnmap();return _T23;}case 5:{struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*_T93=(struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*)_T8A;_T24= _T93->f1;_T92= _T24.f0;_T25= _T93->f1;_T91= _T25.f1;_T90= _T93->f2;}{struct Cyc_Absyn_Exp*e=_T92;struct Cyc_Absyn_Stmt*dummy=_T91;struct Cyc_Absyn_Stmt*s1=_T90;_T26= 
# 1864
Cyc_Vcgen_vcgen_loop(env,0,0,e,dummy,s1,0,amin);return _T26;}case 9:{struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*_T93=(struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*)_T8A;_T92= _T93->f1;_T27= _T93->f2;_T91= _T27.f0;_T28= _T93->f2;_T90= _T28.f1;_T29= _T93->f3;_T8F= _T29.f0;_T2A= _T93->f3;_T8E= _T2A.f1;_T8D= _T93->f4;}{struct Cyc_Absyn_Exp*e1=_T92;struct Cyc_Absyn_Exp*e2=_T91;struct Cyc_Absyn_Stmt*dummy2=_T90;struct Cyc_Absyn_Exp*e3=_T8F;struct Cyc_Absyn_Stmt*dummy3=_T8E;struct Cyc_Absyn_Stmt*s1=_T8D;_T2B= 
# 1866
Cyc_Vcgen_vcgen_loop(env,e1,0,e2,dummy2,s1,e3,amin);return _T2B;}case 14:{struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*_T93=(struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*)_T8A;_T92= _T93->f1;_T2C= _T93->f2;_T91= _T2C.f0;_T2D= _T93->f2;_T90= _T2D.f1;}{struct Cyc_Absyn_Stmt*s1=_T92;struct Cyc_Absyn_Exp*e=_T91;struct Cyc_Absyn_Stmt*dummy=_T90;_T2E= 
# 1868
Cyc_Vcgen_vcgen_loop(env,0,s1,e,dummy,s1,0,amin);return _T2E;}case 10:{struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_T93=(struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*)_T8A;_T92= _T93->f1;_T8C= _T93->f2;_T2F= _T93->f3;_T91= (void*)_T2F;}{struct Cyc_Absyn_Exp*e=_T92;struct Cyc_List_List*scs=_T8C;void*dtree=_T91;
# 1870
struct _tuple14 _T93=Cyc_Vcgen_vcgen_rexp(env,e,amin);struct Cyc_AssnDef_AssnMap _T94;void*_T95;_T95= _T93.f0;_T94= _T93.f1;{void*t=_T95;struct Cyc_AssnDef_AssnMap am=_T94;_T30= 
Cyc_Vcgen_vcgen_switch(env,t,scs,am);return _T30;}}case 11: _T31= (struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*)_T8A;_T32= _T31->f2;if(_T32!=0)goto _TL19D;_T33= 
# 1873
_tag_fat("vcgen fallthru",sizeof(char),15U);_T34= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T33,_T34);goto _TL19E;_TL19D:{struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*_T93=(struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*)_T8A;_T92= _T93->f1;_T35= _T93->f2;{struct Cyc_Absyn_Switch_clause*_T94=*_T35;_T8B= _T94;}}{struct Cyc_List_List*es=_T92;struct Cyc_Absyn_Switch_clause*dest=_T8B;
# 1876
struct _tuple19 _T93=Cyc_Vcgen_vcgen_rexps(env,es,amin);struct Cyc_AssnDef_AssnMap _T94;struct Cyc_List_List*_T95;_T95= _T93.f0;_T94= _T93.f1;{struct Cyc_List_List*ts=_T95;struct Cyc_AssnDef_AssnMap am=_T94;
if(ts==0)goto _TL19F;_T36= dest;_T37= _T36->pat_vars;_T38= 
# 1879
_check_null(_T37);_T39= _T38->v;_T3A= (struct Cyc_List_List*)_T39;_T3B= Cyc_List_split(_T3A);_T3C= _T3B.f0;{struct Cyc_List_List*x=Cyc_Tcutil_filter_nulls(_T3C);
# 1881
_TL1A4: if(x!=0)goto _TL1A2;else{goto _TL1A3;}
_TL1A2: _T3D= x;_T3E= _T3D->hd;{struct Cyc_Absyn_Vardecl*vd=(struct Cyc_Absyn_Vardecl*)_T3E;
if(vd==0)goto _TL1A5;_T3F= env;_T40= am;_T41= 
Cyc_Vcgen_myaddr(env,vd);_T42= _check_null(ts);_T43= _T42->hd;am= Cyc_Vcgen_do_assign(_T3F,_T40,_T41,_T43);goto _TL1A6;_TL1A5: _TL1A6:;}_T44= x;
# 1881
x= _T44->tl;_T45= ts;ts= _T45->tl;goto _TL1A4;_TL1A3:;}goto _TL1A0;_TL19F: _TL1A0: _T46= env;_T47= dest;_T48= _T47->body;_T49= am;
# 1887
Cyc_Vcgen_update_stmt_assnmap(_T46,_T48,_T49);_T4A= 
Cyc_AssnDef_false_assnmap();return _T4A;}}_TL19E:;case 12:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T93=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T8A;_T92= _T93->f1;_T90= _T93->f2;}{struct Cyc_Absyn_Decl*d=_T92;struct Cyc_Absyn_Stmt*s1=_T90;
# 1890
amin= Cyc_Vcgen_vcgen_local_decl(env,d,amin);
s= s1;goto LOOP;}case 13:{struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*_T93=(struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*)_T8A;_T90= _T93->f2;}{struct Cyc_Absyn_Stmt*s1=_T90;
# 1897
struct Cyc_Absyn_Exp*label_assn_opt=Cyc_Vcgen_find_assert_e(s1);
if(label_assn_opt!=0)goto _TL1A7;
# 1903
amin= Cyc_AssnDef_true_assnmap();goto _TL1A8;
# 1906
_TL1A7: _T4B= env;_T4C= label_assn_opt;{struct Cyc_AssnDef_AssnMap _T93;_T4E= & Cyc_AssnDef_true_assn;_T4F= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T4E;_T93.assn= (void*)_T4F;_T50= amin;_T93.map= _T50.map;_T4D= _T93;}{struct _tuple20 _T93=Cyc_Vcgen_vcgen_test(_T4B,_T4C,_T4D);struct Cyc_AssnDef_AssnMap _T94;_T94= _T93.f0;{struct Cyc_AssnDef_AssnMap amt=_T94;_T51= amin;_T52= _T51.assn;_T53= amt;_T54= _T53.assn;_T55= 
Cyc_Vcgen_implies(_T52,_T54);if(_T55)goto _TL1A9;else{goto _TL1AB;}
_TL1AB:{struct Cyc_String_pa_PrintArg_struct _T95;_T95.tag= 0;({__typeof__(Cyc_AssnDef_assnmap2string(amin))_T96=Cyc_AssnDef_assnmap2string(amin);_T95.f1= _T96;});_T56= _T95;}{struct Cyc_String_pa_PrintArg_struct _T95=_T56;{struct Cyc_String_pa_PrintArg_struct _T96;_T96.tag= 0;
({__typeof__(Cyc_AssnDef_assnmap2string(amt))_T97=Cyc_AssnDef_assnmap2string(amt);_T96.f1= _T97;});_T57= _T96;}{struct Cyc_String_pa_PrintArg_struct _T96=_T57;void*_T97[2];_T97[0]= & _T95;_T97[1]= & _T96;_T58= s;_T59= _T58->loc;_T5A= 
# 1908
_tag_fat("can not prove @assert(%s) \n from %s",sizeof(char),36U);_T5B= _tag_fat(_T97,sizeof(void*),2);Cyc_Warn_err(_T59,_T5A,_T5B);}}goto _TL1AA;_TL1A9: _TL1AA: _T5C= env;_T5D= label_assn_opt;_T5E= 
# 1913
Cyc_AssnDef_true_assnmap();{struct _tuple20 _T95=Cyc_Vcgen_vcgen_test(_T5C,_T5D,_T5E);struct Cyc_AssnDef_AssnMap _T96;_T96= _T95.f0;{struct Cyc_AssnDef_AssnMap amt=_T96;
amin= amt;}}}}_TL1A8:
# 1916
 s= s1;goto LOOP;}case 8: _T5F= env;_T60= _T5F->succ_table;_T61= s;_T62= (void*)_T61;_T63= Cyc_Hashtable_lookup(_T60,_T62);{
# 1921
struct Cyc_Absyn_Stmt*destopt=(struct Cyc_Absyn_Stmt*)_T63;
if(destopt==0)goto _TL1AC;_T64= destopt;{
void*_T93=_T64->r;struct Cyc_Absyn_Stmt*_T94;_T65= (int*)_T93;_T66= *_T65;if(_T66!=13)goto _TL1AE;{struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*_T95=(struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*)_T93;_T94= _T95->f2;}{struct Cyc_Absyn_Stmt*s1=_T94;
# 1925
struct Cyc_Absyn_Exp*label_assn_opt=Cyc_Vcgen_find_assert_e(s1);
if(label_assn_opt!=0)goto _TL1B0;goto _LL3A;_TL1B0: {
# 1928
struct Cyc_Absyn_Exp*label_assn=label_assn_opt;_T67= env;_T68= label_assn;{struct Cyc_AssnDef_AssnMap _T95;_T6A= & Cyc_AssnDef_true_assn;_T6B= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T6A;
_T95.assn= (void*)_T6B;_T6C= amin;_T95.map= _T6C.map;_T69= _T95;}{struct _tuple20 _T95=Cyc_Vcgen_vcgen_test(_T67,_T68,_T69);struct Cyc_AssnDef_AssnMap _T96;_T96= _T95.f0;{struct Cyc_AssnDef_AssnMap amt=_T96;_T6D= amin;_T6E= _T6D.assn;_T6F= amt;_T70= _T6F.assn;_T71= 
Cyc_Vcgen_implies(_T6E,_T70);if(_T71)goto _TL1B2;else{goto _TL1B4;}
_TL1B4:{struct Cyc_String_pa_PrintArg_struct _T97;_T97.tag= 0;_T73= amt;_T74= _T73.assn;({__typeof__(Cyc_AssnDef_assn2string(_T74))_T98=Cyc_AssnDef_assn2string(_T74);_T97.f1= _T98;});_T72= _T97;}{struct Cyc_String_pa_PrintArg_struct _T97=_T72;{struct Cyc_String_pa_PrintArg_struct _T98;_T98.tag= 0;
({__typeof__(Cyc_AssnDef_assnmap2string(amin))_T99=Cyc_AssnDef_assnmap2string(amin);_T98.f1= _T99;});_T75= _T98;}{struct Cyc_String_pa_PrintArg_struct _T98=_T75;void*_T99[2];_T99[0]= & _T97;_T99[1]= & _T98;_T76= s;_T77= _T76->loc;_T78= 
# 1931
_tag_fat("cannot prove @assert(%s)\nfrom %s",sizeof(char),33U);_T79= _tag_fat(_T99,sizeof(void*),2);Cyc_Warn_err(_T77,_T78,_T79);}}goto _TL1B3;_TL1B2: _TL1B3: goto _LL3A;}}}}_TL1AE: _T7A= 
# 1935
_tag_fat("vcgen goto",sizeof(char),11U);_T7B= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T7A,_T7B);_LL3A:;}goto _TL1AD;_TL1AC: _TL1AD: _T7C= 
# 1938
Cyc_AssnDef_false_assnmap();return _T7C;}default:{struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*_T93=(struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*)_T8A;_T90= _T93->f1;_T8C= _T93->f2;_T7D= _T93->f3;_T92= (void*)_T7D;}{struct Cyc_Absyn_Stmt*s=_T90;struct Cyc_List_List*scs=_T8C;void*dtree=_T92;_T7E= env;{
# 1956 "cyclone/library/compiler/vcgen.cyc"
struct Cyc_AssnDef_AssnMap*old_try_assnmap=_T7E->try_assnmap;_T7F= env;{struct Cyc_AssnDef_AssnMap*_T93=_cycalloc(sizeof(struct Cyc_AssnDef_AssnMap));
# 1958
({__typeof__(Cyc_AssnDef_false_assnmap())_T94=Cyc_AssnDef_false_assnmap();*_T93= _T94;});_T80= (struct Cyc_AssnDef_AssnMap*)_T93;}_T7F->try_assnmap= _T80;{
# 1961
struct Cyc_AssnDef_AssnMap am1=Cyc_Vcgen_vcgen_stmt(env,s,amin);_T81= env;_T82= _T81->try_assnmap;_T83= 
# 1963
_check_null(_T82);{struct Cyc_AssnDef_AssnMap new_try_assnmap=*_T83;_T84= env;
_T84->try_assnmap= old_try_assnmap;_T85= 
# 1967
Cyc_AssnDef_exception_vardecl();_T86= am1;{struct _tuple14 _T93=Cyc_AssnDef_lookup_var_map(_T85,_T86);struct Cyc_AssnDef_AssnMap _T94;void*_T95;_T95= _T93.f0;_T94= _T93.f1;{void*exc=_T95;struct Cyc_AssnDef_AssnMap am2=_T94;
struct Cyc_AssnDef_AssnMap am3=Cyc_Vcgen_vcgen_switch(env,exc,scs,new_try_assnmap);_T87= env;_T88= 
Cyc_AssnDef_or_assnmap_assnmap(am1,am2);_T89= Cyc_Vcgen_may_widen(_T87,_T88);return _T89;}}}}}}};}}}struct _tuple27{struct Cyc_List_List*f0;struct Cyc_Absyn_Pat*f1;};
# 1974
static struct _tuple20 Cyc_Vcgen_vcgen_pat(struct Cyc_Vcgen_Env*env,struct Cyc_Absyn_Pat*p,void*lvalue,void*v,struct Cyc_AssnDef_AssnMap amin){struct Cyc_Absyn_Pat*_T0;int*_T1;unsigned _T2;struct _tuple20 _T3;struct _tuple20 _T4;struct Cyc_Vcgen_Env*_T5;struct Cyc_AssnDef_AssnMap _T6;void*_T7;void*_T8;struct _tuple20 _T9;struct Cyc_Vcgen_Env*_TA;struct Cyc_AssnDef_AssnMap _TB;void*_TC;void*_TD;struct _fat_ptr _TE;struct _fat_ptr _TF;struct _tuple20 _T10;struct Cyc_Vcgen_Env*_T11;struct Cyc_AssnDef_AssnMap _T12;void*_T13;void*_T14;struct _tuple20 _T15;struct Cyc_Vcgen_Env*_T16;struct Cyc_AssnDef_AssnMap _T17;void*_T18;void*_T19;struct _tuple20 _T1A;struct Cyc_AssnDef_AssnMap _T1B;void*_T1C;struct Cyc_AssnDef_AssnMap _T1D;void*_T1E;int _T1F;unsigned _T20;struct _tuple20 _T21;struct Cyc_AssnDef_AssnMap _T22;void*_T23;struct Cyc_AssnDef_AssnMap _T24;void*_T25;char _T26;unsigned _T27;struct _tuple20 _T28;struct Cyc_AssnDef_AssnMap _T29;void*_T2A;struct Cyc_AssnDef_AssnMap _T2B;void*_T2C;struct Cyc_Absyn_Exp*_T2D;int _T2E;unsigned _T2F;struct _tuple20 _T30;struct Cyc_AssnDef_AssnMap _T31;void*_T32;struct Cyc_AssnDef_AssnMap _T33;void*_T34;struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*_T35;void*_T36;struct Cyc_Absyn_Exp*_T37;struct Cyc_Absyn_Pat*_T38;struct _tuple20 _T39;struct Cyc_AssnDef_AssnMap _T3A;void*_T3B;struct Cyc_AssnDef_AssnMap _T3C;void*_T3D;void*_T3E;struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*_T3F;void*_T40;struct Cyc_Absyn_Exp*_T41;struct Cyc_Absyn_Pat*_T42;struct _tuple20 _T43;struct Cyc_AssnDef_AssnMap _T44;void*_T45;struct Cyc_AssnDef_AssnMap _T46;void*_T47;void*_T48;void*_T49;struct Cyc_Absyn_Pat*_T4A;void*_T4B;struct _tuple20 _T4C;struct Cyc_AssnDef_AssnMap _T4D;void*_T4E;void*_T4F;void*_T50;struct Cyc_AssnDef_AssnMap _T51;void*_T52;void*_T53;void*_T54;void*_T55;struct Cyc_List_List*_T56;void*_T57;struct _tuple27*_T58;struct Cyc_Absyn_Pat*_T59;void*_T5A;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T5B;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T5C;void*_T5D;struct _tuple27*_T5E;struct Cyc_List_List*_T5F;long _T60;void*_T61;int _T62;unsigned _T63;void*_T64;struct Cyc_AssnDef_AssnMap _T65;void*_T66;void*_T67;int _T68;unsigned _T69;struct Cyc_Absyn_Pat*_T6A;void*_T6B;void*_T6C;int _T6D;unsigned _T6E;struct Cyc_Vcgen_Env*_T6F;struct Cyc_AssnDef_AssnMap _T70;struct Cyc_List_List*_T71;struct _tuple20 _T72;unsigned _T73;void*_T74;int _T75;unsigned _T76;void*_T77;struct Cyc_List_List*_T78;void*_T79;void*_T7A;unsigned _T7B;struct Cyc_Absyn_Pat*_T7C;void*_T7D;struct Cyc_Vcgen_Env*_T7E;struct Cyc_AssnDef_AssnMap _T7F;struct Cyc_List_List*_T80;struct Cyc_AssnDef_AssnMap _T81;void*_T82;struct _tuple20 _T83;struct _fat_ptr _T84;struct _fat_ptr _T85;_T0= p;{
# 1976
void*_T86=_T0->r;struct Cyc_Absyn_Datatypefield*_T87;struct Cyc_Absyn_Datatypedecl*_T88;struct Cyc_List_List*_T89;struct Cyc_Absyn_Enumfield*_T8A;struct _fat_ptr _T8B;char _T8C;int _T8D;enum Cyc_Absyn_Sign _T8E;struct Cyc_Absyn_Vardecl*_T8F;struct Cyc_Absyn_Pat*_T90;void*_T91;_T1= (int*)_T86;_T2= *_T1;switch(_T2){case 0:{struct _tuple20 _T92;
# 1978
_T92.f0= amin;({__typeof__(Cyc_AssnDef_false_assnmap())_T93=Cyc_AssnDef_false_assnmap();_T92.f1= _T93;});_T3= _T92;}return _T3;case 1:{struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T92=(struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T86;_T91= _T92->f1;_T90= _T92->f2;}{struct Cyc_Absyn_Vardecl*vd=_T91;struct Cyc_Absyn_Pat*p2=_T90;
# 1980
struct _tuple20 _T92=Cyc_Vcgen_vcgen_pat(env,p2,lvalue,v,amin);struct Cyc_AssnDef_AssnMap _T93;struct Cyc_AssnDef_AssnMap _T94;_T94= _T92.f0;_T93= _T92.f1;{struct Cyc_AssnDef_AssnMap amt=_T94;struct Cyc_AssnDef_AssnMap amf=_T93;{struct _tuple20 _T95;_T5= env;_T6= amt;_T7= 
Cyc_Vcgen_myaddr(env,vd);_T8= v;({__typeof__(Cyc_Vcgen_do_assign(_T5,_T6,_T7,_T8))_T96=Cyc_Vcgen_do_assign(_T5,_T6,_T7,_T8);_T95.f0= _T96;});_T95.f1= amf;_T4= _T95;}return _T4;}}case 2:{struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct*_T92=(struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct*)_T86;_T91= _T92->f1;_T8F= _T92->f2;}{struct Cyc_Absyn_Tvar*tv=_T91;struct Cyc_Absyn_Vardecl*vd=_T8F;{struct _tuple20 _T92;_TA= env;_TB= amin;_TC= 
# 1983
Cyc_Vcgen_myaddr(env,vd);_TD= v;({__typeof__(Cyc_Vcgen_do_assign(_TA,_TB,_TC,_TD))_T93=Cyc_Vcgen_do_assign(_TA,_TB,_TC,_TD);_T92.f0= _T93;});({__typeof__(Cyc_AssnDef_false_assnmap())_T93=Cyc_AssnDef_false_assnmap();_T92.f1= _T93;});_T9= _T92;}return _T9;}case 3:{struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*_T92=(struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*)_T86;_T91= _T92->f1;_T90= _T92->f2;}{struct Cyc_Absyn_Vardecl*vd=_T91;struct Cyc_Absyn_Pat*p2=_T90;
# 1985
struct _tuple20 _T92=Cyc_Vcgen_vcgen_pat(env,p2,lvalue,v,amin);struct Cyc_AssnDef_AssnMap _T93;struct Cyc_AssnDef_AssnMap _T94;_T94= _T92.f0;_T93= _T92.f1;{struct Cyc_AssnDef_AssnMap amt=_T94;struct Cyc_AssnDef_AssnMap amf=_T93;
if(lvalue!=0)goto _TL1B6;_TE= 
_tag_fat("vcgen reference pattern matching",sizeof(char),33U);_TF= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TE,_TF);goto _TL1B7;_TL1B6: _TL1B7:{struct _tuple20 _T95;_T11= env;_T12= amt;_T13= 
Cyc_Vcgen_myaddr(env,vd);_T14= lvalue;({__typeof__(Cyc_Vcgen_do_assign(_T11,_T12,_T13,_T14))_T96=Cyc_Vcgen_do_assign(_T11,_T12,_T13,_T14);_T95.f0= _T96;});_T95.f1= amf;_T10= _T95;}return _T10;}}case 4:{struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct*_T92=(struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct*)_T86;_T91= _T92->f2;}{struct Cyc_Absyn_Vardecl*vd=_T91;{struct _tuple20 _T92;_T16= env;_T17= amin;_T18= 
# 1990
Cyc_Vcgen_myaddr(env,vd);_T19= v;({__typeof__(Cyc_Vcgen_do_assign(_T16,_T17,_T18,_T19))_T93=Cyc_Vcgen_do_assign(_T16,_T17,_T18,_T19);_T92.f0= _T93;});({__typeof__(Cyc_AssnDef_false_assnmap())_T93=Cyc_AssnDef_false_assnmap();_T92.f1= _T93;});_T15= _T92;}return _T15;}case 8:  {
# 1992
void*t=Cyc_AssnDef_zero();{struct _tuple20 _T92;_T1B= amin;_T1C= 
Cyc_AssnDef_eq(v,t);({__typeof__(Cyc_AssnDef_and_assnmap_assn(_T1B,_T1C))_T93=Cyc_AssnDef_and_assnmap_assn(_T1B,_T1C);_T92.f0= _T93;});_T1D= amin;_T1E= Cyc_AssnDef_neq(v,t);({__typeof__(Cyc_AssnDef_and_assnmap_assn(_T1D,_T1E))_T93=Cyc_AssnDef_and_assnmap_assn(_T1D,_T1E);_T92.f1= _T93;});_T1A= _T92;}return _T1A;}case 9:{struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*_T92=(struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*)_T86;_T8E= _T92->f1;_T8D= _T92->f2;}{enum Cyc_Absyn_Sign s=_T8E;int i=_T8D;_T1F= i;_T20= (unsigned)_T1F;{
# 1995
void*t=Cyc_AssnDef_uint(_T20);{struct _tuple20 _T92;_T22= amin;_T23= 
Cyc_AssnDef_eq(v,t);({__typeof__(Cyc_AssnDef_and_assnmap_assn(_T22,_T23))_T93=Cyc_AssnDef_and_assnmap_assn(_T22,_T23);_T92.f0= _T93;});_T24= amin;_T25= Cyc_AssnDef_neq(v,t);({__typeof__(Cyc_AssnDef_and_assnmap_assn(_T24,_T25))_T93=Cyc_AssnDef_and_assnmap_assn(_T24,_T25);_T92.f1= _T93;});_T21= _T92;}return _T21;}}case 10:{struct Cyc_Absyn_Char_p_Absyn_Raw_pat_struct*_T92=(struct Cyc_Absyn_Char_p_Absyn_Raw_pat_struct*)_T86;_T8C= _T92->f1;}{char c=_T8C;_T26= c;_T27= (unsigned)_T26;{
# 1998
void*t=Cyc_AssnDef_uint(_T27);{struct _tuple20 _T92;_T29= amin;_T2A= 
Cyc_AssnDef_eq(v,t);({__typeof__(Cyc_AssnDef_and_assnmap_assn(_T29,_T2A))_T93=Cyc_AssnDef_and_assnmap_assn(_T29,_T2A);_T92.f0= _T93;});_T2B= amin;_T2C= Cyc_AssnDef_neq(v,t);({__typeof__(Cyc_AssnDef_and_assnmap_assn(_T2B,_T2C))_T93=Cyc_AssnDef_and_assnmap_assn(_T2B,_T2C);_T92.f1= _T93;});_T28= _T92;}return _T28;}}case 11:{struct Cyc_Absyn_Float_p_Absyn_Raw_pat_struct*_T92=(struct Cyc_Absyn_Float_p_Absyn_Raw_pat_struct*)_T86;_T8B= _T92->f1;_T8D= _T92->f2;}{struct _fat_ptr f=_T8B;int i=_T8D;
# 2001
struct Cyc_Absyn_Exp*e=Cyc_Absyn_float_exp(f,i,0U);_T2D= e;_T2E= i;_T2F= (unsigned)_T2E;
({__typeof__(Cyc_Absyn_gen_float_type(_T2F))_T92=Cyc_Absyn_gen_float_type(_T2F);_T2D->topt= _T92;});{
void*t=Cyc_AssnDef_cnst(e);{struct _tuple20 _T92;_T31= amin;_T32= 
Cyc_AssnDef_eq(v,t);({__typeof__(Cyc_AssnDef_and_assnmap_assn(_T31,_T32))_T93=Cyc_AssnDef_and_assnmap_assn(_T31,_T32);_T92.f0= _T93;});_T33= amin;_T34= Cyc_AssnDef_neq(v,t);({__typeof__(Cyc_AssnDef_and_assnmap_assn(_T33,_T34))_T93=Cyc_AssnDef_and_assnmap_assn(_T33,_T34);_T92.f1= _T93;});_T30= _T92;}return _T30;}}case 12:{struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct*_T92=(struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct*)_T86;_T91= _T92->f1;_T8A= _T92->f2;}{struct Cyc_Absyn_Enumdecl*ed=_T91;struct Cyc_Absyn_Enumfield*ef=_T8A;{struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*_T92=_cycalloc(sizeof(struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct));_T92->tag= 31;
# 2006
_T92->f1= ed;_T92->f2= ef;_T35= (struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*)_T92;}_T36= (void*)_T35;{struct Cyc_Absyn_Exp*e=Cyc_Absyn_new_exp(_T36,0U);_T37= e;_T38= p;
_T37->topt= _T38->topt;{
void*t=Cyc_AssnDef_cnst(e);{struct _tuple20 _T92;_T3A= amin;_T3B= 
Cyc_AssnDef_eq(v,t);({__typeof__(Cyc_AssnDef_and_assnmap_assn(_T3A,_T3B))_T93=Cyc_AssnDef_and_assnmap_assn(_T3A,_T3B);_T92.f0= _T93;});_T3C= amin;_T3D= Cyc_AssnDef_neq(v,t);({__typeof__(Cyc_AssnDef_and_assnmap_assn(_T3C,_T3D))_T93=Cyc_AssnDef_and_assnmap_assn(_T3C,_T3D);_T92.f1= _T93;});_T39= _T92;}return _T39;}}}case 13:{struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct*_T92=(struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct*)_T86;_T3E= _T92->f1;_T91= (void*)_T3E;_T8A= _T92->f2;}{void*type=_T91;struct Cyc_Absyn_Enumfield*ef=_T8A;{struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*_T92=_cycalloc(sizeof(struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct));_T92->tag= 32;
# 2011
_T92->f1= type;_T92->f2= ef;_T3F= (struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*)_T92;}_T40= (void*)_T3F;{struct Cyc_Absyn_Exp*e=Cyc_Absyn_new_exp(_T40,0U);_T41= e;_T42= p;
_T41->topt= _T42->topt;{
void*t=Cyc_AssnDef_cnst(e);{struct _tuple20 _T92;_T44= amin;_T45= 
Cyc_AssnDef_eq(v,t);({__typeof__(Cyc_AssnDef_and_assnmap_assn(_T44,_T45))_T93=Cyc_AssnDef_and_assnmap_assn(_T44,_T45);_T92.f0= _T93;});_T46= amin;_T47= Cyc_AssnDef_neq(v,t);({__typeof__(Cyc_AssnDef_and_assnmap_assn(_T46,_T47))_T93=Cyc_AssnDef_and_assnmap_assn(_T46,_T47);_T92.f1= _T93;});_T43= _T92;}return _T43;}}}case 5:{struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*_T92=(struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*)_T86;_T91= _T92->f1;}{struct Cyc_Absyn_Pat*p2=_T91;
# 2017
struct _tuple14 _T92=Cyc_AssnDef_lookup_var_map(Cyc_AssnDef_memory,amin);struct Cyc_AssnDef_AssnMap _T93;void*_T94;_T94= _T92.f0;_T93= _T92.f1;{void*mem=_T94;struct Cyc_AssnDef_AssnMap amin=_T93;_T48= mem;_T49= v;_T4A= p;_T4B= _T4A->topt;{
void*v2=Cyc_AssnDef_select(_T48,_T49,_T4B);
struct _tuple20 _T95=Cyc_Vcgen_vcgen_pat(env,p2,v,v2,amin);struct Cyc_AssnDef_AssnMap _T96;struct Cyc_AssnDef_AssnMap _T97;_T97= _T95.f0;_T96= _T95.f1;{struct Cyc_AssnDef_AssnMap amt=_T97;struct Cyc_AssnDef_AssnMap amf=_T96;{struct _tuple20 _T98;_T4D= amt;_T4E= 
# 2021
Cyc_AssnDef_zero();_T4F= v;_T50= Cyc_AssnDef_neq(_T4E,_T4F);({__typeof__(Cyc_AssnDef_and_assnmap_assn(_T4D,_T50))_T99=Cyc_AssnDef_and_assnmap_assn(_T4D,_T50);_T98.f0= _T99;});_T51= amf;_T52= Cyc_AssnDef_zero();_T53= v;_T54= Cyc_AssnDef_eq(_T52,_T53);({__typeof__(Cyc_AssnDef_or_assnmap_assn(_T51,_T54))_T99=Cyc_AssnDef_or_assnmap_assn(_T51,_T54);_T98.f1= _T99;});_T4C= _T98;}return _T4C;}}}}case 6:{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T92=(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T86;_T55= _T92->f1;_T91= (void*)_T55;_T89= _T92->f4;}{void*topt=_T91;struct Cyc_List_List*dlps=_T89;
# 2023
void*type=_check_null(topt);
struct _tuple22 _T92=Cyc_Vcgen_get_aggr_info(type);struct Cyc_List_List*_T93;long _T94;_T94= _T92.f0;_T93= _T92.f2;{long is_tagged=_T94;struct Cyc_List_List*fields=_T93;
struct Cyc_AssnDef_AssnMap amt=amin;
struct Cyc_AssnDef_AssnMap amf=Cyc_AssnDef_false_assnmap();
_TL1BB: if(dlps!=0)goto _TL1B9;else{goto _TL1BA;}
_TL1B9: _T56= dlps;_T57= _T56->hd;{struct _tuple27*tup=(struct _tuple27*)_T57;_T58= tup;{
struct Cyc_Absyn_Pat*p2=_T58->f1;_T59= p2;_T5A= _T59->r;_T5B= & Cyc_Absyn_Wild_p_val;_T5C= (struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*)_T5B;_T5D= (void*)_T5C;
if(_T5A!=_T5D)goto _TL1BC;goto _TL1B8;_TL1BC: _T5E= tup;_T5F= _T5E->f0;{
# 2032
struct _fat_ptr*f=Cyc_Absyn_designatorlist_to_fieldname(_T5F);
int i=Cyc_CfFlowInfo_get_field_index(type,f);_T60= is_tagged;
if(!_T60)goto _TL1BE;_T61= 
# 2037
Cyc_AssnDef_tagof_tm(v);_T62= i;_T63= (unsigned)_T62;_T64= Cyc_AssnDef_uint(_T63);{void*tag_check=Cyc_AssnDef_eq(_T61,_T64);
amt= Cyc_AssnDef_and_assnmap_assn(amt,tag_check);_T65= amf;_T66= 
Cyc_AssnDef_not(tag_check);amf= Cyc_AssnDef_or_assnmap_assn(_T65,_T66);}goto _TL1BF;_TL1BE: _TL1BF: _T67= v;_T68= i;_T69= (unsigned)_T68;_T6A= p2;_T6B= _T6A->topt;{
# 2041
void*member=Cyc_AssnDef_proj(_T67,_T69,_T6B);
void*path=0;
if(lvalue==0)goto _TL1C0;_T6C= lvalue;_T6D= i;_T6E= (unsigned)_T6D;
path= Cyc_AssnDef_offsetf(_T6C,_T6E,0);goto _TL1C1;_TL1C0: _TL1C1: {
struct _tuple20 _T95=Cyc_Vcgen_vcgen_pat(env,p2,path,member,amt);struct Cyc_AssnDef_AssnMap _T96;struct Cyc_AssnDef_AssnMap _T97;_T97= _T95.f0;_T96= _T95.f1;{struct Cyc_AssnDef_AssnMap amt2=_T97;struct Cyc_AssnDef_AssnMap amf2=_T96;_T6F= env;_T70= 
Cyc_AssnDef_or_assnmap_assnmap(amf,amf2);amf= Cyc_Vcgen_may_widen(_T6F,_T70);
amt= amt2;}}}}}}_TL1B8: _T71= dlps;
# 2027
dlps= _T71->tl;goto _TL1BB;_TL1BA:{struct _tuple20 _T95;
# 2049
_T95.f0= amt;_T95.f1= amf;_T72= _T95;}return _T72;}}case 7:{struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_T92=(struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*)_T86;_T88= _T92->f1;_T87= _T92->f2;_T89= _T92->f3;}{struct Cyc_Absyn_Datatypedecl*dd=_T88;struct Cyc_Absyn_Datatypefield*df=_T87;struct Cyc_List_List*ps=_T89;_T73= 
# 2053
Cyc_Vcgen_datatype_constructor_index(dd,df);{int i=(int)_T73;_T74= 
Cyc_AssnDef_tagof_tm(v);_T75= i;_T76= (unsigned)_T75;_T77= Cyc_AssnDef_uint(_T76);{void*tag_check=Cyc_AssnDef_eq(_T74,_T77);
struct Cyc_AssnDef_AssnMap amt=Cyc_AssnDef_and_assnmap_assn(amin,tag_check);
struct Cyc_AssnDef_AssnMap amf=Cyc_AssnDef_false_assnmap();{
unsigned j=0U;_TL1C5: if(ps!=0)goto _TL1C3;else{goto _TL1C4;}
_TL1C3: _T78= ps;_T79= _T78->hd;{struct Cyc_Absyn_Pat*p2=(struct Cyc_Absyn_Pat*)_T79;_T7A= v;_T7B= j;_T7C= p2;_T7D= _T7C->topt;{
void*member=Cyc_AssnDef_proj(_T7A,_T7B,_T7D);
void*path=0;
if(lvalue==0)goto _TL1C6;
path= Cyc_AssnDef_offsetf(lvalue,j,0);goto _TL1C7;_TL1C6: _TL1C7: {
# 2064
struct _tuple20 _T92=Cyc_Vcgen_vcgen_pat(env,p2,path,member,amt);struct Cyc_AssnDef_AssnMap _T93;struct Cyc_AssnDef_AssnMap _T94;_T94= _T92.f0;_T93= _T92.f1;{struct Cyc_AssnDef_AssnMap amt2=_T94;struct Cyc_AssnDef_AssnMap amf2=_T93;_T7E= env;_T7F= 
Cyc_AssnDef_or_assnmap_assnmap(amf,amf2);amf= Cyc_Vcgen_may_widen(_T7E,_T7F);
amt= amt2;}}}}_T80= ps;
# 2057
ps= _T80->tl;j= j + 1;goto _TL1C5;_TL1C4:;}_T81= amf;_T82= 
# 2068
Cyc_AssnDef_not(tag_check);amf= Cyc_AssnDef_or_assnmap_assn(_T81,_T82);{struct _tuple20 _T92;
_T92.f0= amt;_T92.f1= amf;_T83= _T92;}return _T83;}}}case 14: goto _LL20;case 15: _LL20: goto _LL22;default: _LL22: _T84= 
# 2073
_tag_fat("vcgen pat found bad pattern",sizeof(char),28U);_T85= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T84,_T85);};}}
# 2077
static struct Cyc_AssnDef_AssnMap Cyc_Vcgen_vcgen_switch(struct Cyc_Vcgen_Env*env,void*v,struct Cyc_List_List*scs,struct Cyc_AssnDef_AssnMap amin){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Vcgen_Env*_T2;struct Cyc_Absyn_Switch_clause*_T3;struct Cyc_Absyn_Pat*_T4;void*_T5;struct Cyc_AssnDef_AssnMap _T6;struct Cyc_Absyn_Switch_clause*_T7;struct Cyc_Absyn_Exp*_T8;struct Cyc_Vcgen_Env*_T9;struct Cyc_Absyn_Switch_clause*_TA;struct Cyc_Absyn_Exp*_TB;struct Cyc_AssnDef_AssnMap _TC;struct Cyc_Vcgen_Env*_TD;struct Cyc_AssnDef_AssnMap _TE;struct Cyc_Vcgen_Env*_TF;struct Cyc_AssnDef_AssnMap _T10;struct Cyc_Vcgen_Env*_T11;struct Cyc_Absyn_Switch_clause*_T12;struct Cyc_Absyn_Stmt*_T13;struct Cyc_AssnDef_AssnMap _T14;struct Cyc_AssnDef_AssnMap _T15;struct Cyc_AssnDef_AssnMap _T16;struct Cyc_Vcgen_Env*_T17;long _T18;struct Cyc_List_List*_T19;struct Cyc_AssnDef_AssnMap _T1A;
# 2081
struct Cyc_AssnDef_AssnMap res=Cyc_AssnDef_false_assnmap();
_TL1CB: if(scs!=0)goto _TL1C9;else{goto _TL1CA;}
_TL1C9: _T0= scs;_T1= _T0->hd;{struct Cyc_Absyn_Switch_clause*sc=(struct Cyc_Absyn_Switch_clause*)_T1;_T2= env;_T3= sc;_T4= _T3->pattern;_T5= v;_T6= amin;{
struct _tuple20 _T1B=Cyc_Vcgen_vcgen_pat(_T2,_T4,0,_T5,_T6);struct Cyc_AssnDef_AssnMap _T1C;struct Cyc_AssnDef_AssnMap _T1D;_T1D= _T1B.f0;_T1C= _T1B.f1;{struct Cyc_AssnDef_AssnMap amt=_T1D;struct Cyc_AssnDef_AssnMap amf=_T1C;_T7= sc;_T8= _T7->where_clause;
if(_T8==0)goto _TL1CC;_T9= env;_TA= sc;_TB= _TA->where_clause;_TC= amt;{
struct _tuple20 _T1E=Cyc_Vcgen_vcgen_test(_T9,_TB,_TC);struct Cyc_AssnDef_AssnMap _T1F;struct Cyc_AssnDef_AssnMap _T20;_T20= _T1E.f0;_T1F= _T1E.f1;{struct Cyc_AssnDef_AssnMap amt2=_T20;struct Cyc_AssnDef_AssnMap amf2=_T1F;
amt= amt2;_TD= env;_TE= 
Cyc_AssnDef_or_assnmap_assnmap(amf,amf2);amf= Cyc_Vcgen_may_widen(_TD,_TE);}}goto _TL1CD;_TL1CC: _TL1CD: _TF= env;_T10= res;_T11= env;_T12= sc;_T13= _T12->body;_T14= amt;_T15= 
# 2090
Cyc_Vcgen_vcgen_stmt(_T11,_T13,_T14);_T16= Cyc_AssnDef_or_assnmap_assnmap(_T10,_T15);res= Cyc_Vcgen_may_widen(_TF,_T16);_T17= env;_T18= _T17->widen_paths;
if(_T18)goto _TL1CE;else{goto _TL1D0;}
_TL1D0: amin= amf;goto _TL1CF;_TL1CE: _TL1CF:;}}}_T19= scs;
# 2082
scs= _T19->tl;goto _TL1CB;_TL1CA: _T1A= res;
# 2094
return _T1A;}
# 2097
struct Cyc_AssnDef_AssnMap Cyc_Vcgen_clause2assn(struct Cyc_Absyn_Exp*e){struct _tuple20 _T0;struct Cyc_AssnDef_AssnMap _T1;
struct Cyc_Vcgen_Env*env=Cyc_Vcgen_bogus_env();
# 2100
struct Cyc_AssnDef_AssnMap am=Cyc_AssnDef_true_assnmap();
struct _tuple14 _T2=Cyc_AssnDef_lookup_var_map(Cyc_AssnDef_memory,am);struct Cyc_AssnDef_AssnMap _T3;_T3= _T2.f1;{struct Cyc_AssnDef_AssnMap am=_T3;_T0= 
Cyc_Vcgen_vcgen_test(env,e,am);{struct Cyc_AssnDef_AssnMap res=_T0.f0;_T1= res;
return _T1;}}}
# 2228 "cyclone/library/compiler/vcgen.cyc"
void Cyc_Vcgen_vcgen_fundecl(unsigned loc,struct Cyc_JumpAnalysis_Jump_Anal_Result*tables,struct Cyc_Absyn_Fndecl*fd,struct Cyc_Hashtable_Table**assn_info,struct Cyc_Hashtable_Table*fn_precond_info,long use_precond){struct Cyc_Absyn_Fndecl*_T0;struct Cyc_Absyn_FnInfo*_T1;struct Cyc_Absyn_FnInfo*_T2;struct Cyc_List_List*_T3;void*_T4;struct Cyc_Absyn_Vardecl*_T5;struct Cyc_List_List*_T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;struct Cyc_AssnDef_AssnMap _TA;struct Cyc_AssnDef_AssnMap _TB;struct Cyc_AssnDef_AssnMap _TC;struct Cyc_AssnDef_AssnMap _TD;struct Cyc_AssnDef_AssnMap*_TE;struct Cyc_AssnDef_AssnMap*_TF;struct _tuple2*_T10;struct _tuple2*_T11;struct _fat_ptr*_T12;struct _tuple2*_T13;struct Cyc_Absyn_Fndecl*_T14;struct Cyc_Absyn_FnInfo _T15;void*_T16;struct Cyc_Vcgen_Env*_T17;struct Cyc_Absyn_Fndecl*_T18;struct Cyc_Absyn_Stmt*_T19;struct Cyc_AssnDef_AssnMap _T1A;struct Cyc_Vcgen_Env*_T1B;struct Cyc_AssnDef_AssnMap*_T1C;struct Cyc_AssnDef_AssnMap*_T1D;struct Cyc_List_List*_T1E;struct Cyc_List_List*_T1F;struct Cyc_AssnDef_ExistAssnFn*_T20;struct Cyc_List_List*_T21;struct Cyc_List_List*_T22;struct Cyc_AssnDef_AssnMap _T23;void*_T24;void*_T25;long _T26;struct Cyc_String_pa_PrintArg_struct _T27;struct Cyc_String_pa_PrintArg_struct _T28;struct Cyc_Vcgen_Env*_T29;struct Cyc_AssnDef_AssnMap*_T2A;struct Cyc_AssnDef_AssnMap*_T2B;struct Cyc_AssnDef_AssnMap _T2C;unsigned _T2D;struct _fat_ptr _T2E;struct _fat_ptr _T2F;struct Cyc_Absyn_Fndecl*_T30;struct Cyc_List_List*_T31;void*_T32;void*_T33;struct Cyc_AssnDef_AssnMap _T34;void*_T35;struct Cyc_Vcgen_Env*_T36;struct Cyc_AssnDef_AssnMap*_T37;struct Cyc_AssnDef_AssnMap*_T38;struct Cyc_AssnDef_ExistAssnFn*_T39;struct Cyc_List_List*_T3A;struct Cyc_AssnDef_AssnMap _T3B;void*_T3C;void*_T3D;long _T3E;struct Cyc_String_pa_PrintArg_struct _T3F;struct Cyc_String_pa_PrintArg_struct _T40;struct Cyc_Vcgen_Env*_T41;struct Cyc_AssnDef_AssnMap*_T42;struct Cyc_AssnDef_AssnMap*_T43;struct Cyc_AssnDef_AssnMap _T44;unsigned _T45;struct _fat_ptr _T46;struct _fat_ptr _T47;_T0= fd;_T1= & _T0->i;_T2= (struct Cyc_Absyn_FnInfo*)_T1;{
# 2234
struct _tuple21 _T48=
Cyc_Vcgen_get_requires_and_ensures_info(_T2);struct Cyc_Absyn_Vardecl*_T49;struct Cyc_AssnDef_ExistAssnFn*_T4A;struct Cyc_AssnDef_ExistAssnFn*_T4B;struct Cyc_AssnDef_ExistAssnFn*_T4C;struct Cyc_AssnDef_ExistAssnFn*_T4D;struct Cyc_List_List*_T4E;struct Cyc_List_List*_T4F;_T4F= _T48.f0;_T4E= _T48.f1;_T4D= _T48.f2;_T4C= _T48.f3;_T4B= _T48.f4;_T4A= _T48.f5;_T49= _T48.f6;{struct Cyc_List_List*args=_T4F;struct Cyc_List_List*arvds=_T4E;struct Cyc_AssnDef_ExistAssnFn*checkopt=_T4D;struct Cyc_AssnDef_ExistAssnFn*reqopt=_T4C;struct Cyc_AssnDef_ExistAssnFn*ensopt=_T4B;struct Cyc_AssnDef_ExistAssnFn*thrwsopt=_T4A;struct Cyc_Absyn_Vardecl*ret_value=_T49;
struct Cyc_AssnDef_AssnMap am=Cyc_AssnDef_true_assnmap();
# 2241
struct Cyc_List_List*actuals=0;{
struct Cyc_List_List*as=arvds;_TL1D4: if(as!=0)goto _TL1D2;else{goto _TL1D3;}
_TL1D2: _T3= as;_T4= _T3->hd;_T5= (struct Cyc_Absyn_Vardecl*)_T4;{struct Cyc_Absyn_Vardecl*vd=_check_null(_T5);
struct _tuple14 _T50=Cyc_AssnDef_lookup_var_map(vd,am);struct Cyc_AssnDef_AssnMap _T51;void*_T52;_T52= _T50.f0;_T51= _T50.f1;{void*actual=_T52;struct Cyc_AssnDef_AssnMap am2=_T51;
am= am2;{struct Cyc_List_List*_T53=_cycalloc(sizeof(struct Cyc_List_List));
_T53->hd= actual;_T53->tl= actuals;_T6= (struct Cyc_List_List*)_T53;}actuals= _T6;}}_T7= as;
# 2242
as= _T7->tl;goto _TL1D4;_TL1D3:;}
# 2248
actuals= Cyc_List_imp_rev(actuals);{
# 2250
struct _tuple14 _T50=Cyc_AssnDef_lookup_var_map(Cyc_AssnDef_memory,am);struct Cyc_AssnDef_AssnMap _T51;void*_T52;_T52= _T50.f0;_T51= _T50.f1;{void*initmem=_T52;struct Cyc_AssnDef_AssnMap am2=_T51;
struct Cyc_AssnDef_AssnMap _T53=Cyc_AssnDef_update_var_map(Cyc_AssnDef_pre_memory,initmem,am2);{struct Cyc_AssnDef_AssnMap am2=_T53;
am= am2;{
# 2254
struct Cyc_List_List*args;args= _cycalloc(sizeof(struct Cyc_List_List));_T8= args;_T8->hd= initmem;_T9= args;_T9->tl= actuals;
# 2256
if(checkopt==0)goto _TL1D5;{struct Cyc_AssnDef_AssnMap _T54;
({__typeof__(Cyc_AssnDef_existassnfn2assn(checkopt,args))_T55=Cyc_AssnDef_existassnfn2assn(checkopt,args);_T54.assn= _T55;});_TB= am;_T54.map= _TB.map;_TA= _T54;}am= _TA;goto _TL1D6;_TL1D5: _TL1D6:
# 2260
 if(reqopt==0)goto _TL1D7;{struct Cyc_AssnDef_AssnMap _T54;
({__typeof__(Cyc_AssnDef_existassnfn2assn(reqopt,args))_T55=Cyc_AssnDef_existassnfn2assn(reqopt,args);_T54.assn= _T55;});_TD= am;_T54.map= _TD.map;_TC= _T54;}am= _TC;goto _TL1D8;_TL1D7: _TL1D8: {
# 2288 "cyclone/library/compiler/vcgen.cyc"
struct Cyc_AssnDef_AssnMap*thrws_assn=0;
if(thrwsopt==0)goto _TL1D9;{struct Cyc_AssnDef_AssnMap*_T54=_cycalloc(sizeof(struct Cyc_AssnDef_AssnMap));
({__typeof__(Cyc_AssnDef_false_assnmap())_T55=Cyc_AssnDef_false_assnmap();*_T54= _T55;});_TE= (struct Cyc_AssnDef_AssnMap*)_T54;}thrws_assn= _TE;goto _TL1DA;_TL1D9: _TL1DA: {
# 2293
struct Cyc_AssnDef_AssnMap*result_assn;result_assn= _cycalloc(sizeof(struct Cyc_AssnDef_AssnMap));_TF= result_assn;({__typeof__(Cyc_AssnDef_false_assnmap())_T54=Cyc_AssnDef_false_assnmap();*_TF= _T54;});
if(ret_value!=0)goto _TL1DB;{
struct _tuple2*v;v= _cycalloc(sizeof(struct _tuple2));_T10= v;({__typeof__(Cyc_Absyn_Loc_n())_T54=Cyc_Absyn_Loc_n();_T10->f0= _T54;});_T11= v;{struct _fat_ptr*_T54=_cycalloc(sizeof(struct _fat_ptr));({__typeof__(_tag_fat("return_value",sizeof(char),13U))_T55=_tag_fat("return_value",sizeof(char),13U);*_T54= _T55;});_T12= (struct _fat_ptr*)_T54;}_T11->f1= _T12;_T13= v;_T14= fd;_T15= _T14->i;_T16= _T15.ret_type;
ret_value= Cyc_Absyn_new_vardecl(0U,_T13,_T16,0,0);}goto _TL1DC;_TL1DB: _TL1DC: {
# 2298
struct Cyc_Vcgen_Env*env=Cyc_Vcgen_initial_env(tables,fd,assn_info,fn_precond_info,result_assn,thrws_assn,ret_value);_T17= env;_T18= fd;_T19= _T18->body;_T1A= am;{
# 2301
struct Cyc_AssnDef_AssnMap amout=Cyc_Vcgen_vcgen_stmt(_T17,_T19,_T1A);
# 2304
Cyc_Vcgen_update_return(env,0,amout,0);_T1B= env;_T1C= _T1B->res_assnmap;_T1D= 
# 2307
_check_null(_T1C);{struct Cyc_AssnDef_AssnMap res=*_T1D;
void*res_term=Cyc_AssnDef_fresh_var(0,0);
if(ret_value==0)goto _TL1DD;{
struct _tuple14 _T54=Cyc_AssnDef_lookup_var_map(ret_value,res);struct Cyc_AssnDef_AssnMap _T55;void*_T56;_T56= _T54.f0;_T55= _T54.f1;{void*r=_T56;struct Cyc_AssnDef_AssnMap a=_T55;
res_term= r;
res= a;}}goto _TL1DE;_TL1DD: _TL1DE: {
# 2314
struct _tuple14 _T54=Cyc_AssnDef_lookup_var_map(Cyc_AssnDef_memory,res);struct Cyc_AssnDef_AssnMap _T55;void*_T56;_T56= _T54.f0;_T55= _T54.f1;{void*new_memory=_T56;struct Cyc_AssnDef_AssnMap res=_T55;
struct _tuple14 _T57=Cyc_AssnDef_lookup_var_map(Cyc_AssnDef_pre_memory,res);struct Cyc_AssnDef_AssnMap _T58;void*_T59;_T59= _T57.f0;_T58= _T57.f1;{void*pre_mem=_T59;struct Cyc_AssnDef_AssnMap res=_T58;
struct Cyc_List_List*pre_memory_and_actuals;pre_memory_and_actuals= _cycalloc(sizeof(struct Cyc_List_List));_T1E= pre_memory_and_actuals;_T1E->hd= pre_mem;_T1F= pre_memory_and_actuals;_T1F->tl= actuals;
if(ensopt==0)goto _TL1DF;_T20= ensopt;{struct Cyc_List_List*_T5A=_cycalloc(sizeof(struct Cyc_List_List));
# 2319
_T5A->hd= res_term;{struct Cyc_List_List*_T5B=_cycalloc(sizeof(struct Cyc_List_List));_T5B->hd= new_memory;_T5B->tl= pre_memory_and_actuals;_T22= (struct Cyc_List_List*)_T5B;}_T5A->tl= _T22;_T21= (struct Cyc_List_List*)_T5A;}{
# 2318
void*ens=
Cyc_AssnDef_existassnfn2assn(_T20,_T21);_T23= res;_T24= _T23.assn;_T25= ens;_T26= 
Cyc_Vcgen_implies(_T24,_T25);if(_T26)goto _TL1E1;else{goto _TL1E3;}
_TL1E3:{struct Cyc_String_pa_PrintArg_struct _T5A;_T5A.tag= 0;({__typeof__(Cyc_AssnDef_assn2string(ens))_T5B=Cyc_AssnDef_assn2string(ens);_T5A.f1= _T5B;});_T27= _T5A;}{struct Cyc_String_pa_PrintArg_struct _T5A=_T27;{struct Cyc_String_pa_PrintArg_struct _T5B;_T5B.tag= 0;_T29= env;_T2A= _T29->res_assnmap;_T2B= 
_check_null(_T2A);_T2C= *_T2B;({__typeof__(Cyc_AssnDef_assnmap2string(_T2C))_T5C=Cyc_AssnDef_assnmap2string(_T2C);_T5B.f1= _T5C;});_T28= _T5B;}{struct Cyc_String_pa_PrintArg_struct _T5B=_T28;void*_T5C[2];_T5C[0]= & _T5A;_T5C[1]= & _T5B;_T2D= loc;_T2E= 
# 2321
_tag_fat("cannot prove the @ensures clause\n\t%s\nfrom\n\t%s",sizeof(char),46U);_T2F= _tag_fat(_T5C,sizeof(void*),2);Cyc_Warn_err(_T2D,_T2E,_T2F);}}goto _TL1E2;_TL1E1: _TL1E2:;}goto _TL1E0;
# 2326
_TL1DF: _T30= fd;_T31= pre_memory_and_actuals;_T32= res_term;_T33= new_memory;_T34= res;_T35= _T34.assn;Cyc_Vcgen_insert_fn_info(_T30,_T31,_T32,_T33,_T35);_TL1E0:
# 2346 "cyclone/library/compiler/vcgen.cyc"
 if(thrwsopt==0)goto _TL1E4;_T36= env;_T37= _T36->try_assnmap;_T38= 
_check_null(_T37);{struct Cyc_AssnDef_AssnMap res=*_T38;
# 2349
struct _tuple14 _T5A=Cyc_AssnDef_lookup_var_map(Cyc_AssnDef_memory,res);struct Cyc_AssnDef_AssnMap _T5B;void*_T5C;_T5C= _T5A.f0;_T5B= _T5A.f1;{void*new_memory=_T5C;struct Cyc_AssnDef_AssnMap res=_T5B;_T39= thrwsopt;{struct Cyc_List_List*_T5D=_cycalloc(sizeof(struct Cyc_List_List));
_T5D->hd= new_memory;_T5D->tl= pre_memory_and_actuals;_T3A= (struct Cyc_List_List*)_T5D;}{void*thr=Cyc_AssnDef_existassnfn2assn(_T39,_T3A);_T3B= res;_T3C= _T3B.assn;_T3D= thr;_T3E= 
Cyc_Vcgen_implies(_T3C,_T3D);if(_T3E)goto _TL1E6;else{goto _TL1E8;}
_TL1E8:{struct Cyc_String_pa_PrintArg_struct _T5D;_T5D.tag= 0;({__typeof__(Cyc_AssnDef_assn2string(thr))_T5E=Cyc_AssnDef_assn2string(thr);_T5D.f1= _T5E;});_T3F= _T5D;}{struct Cyc_String_pa_PrintArg_struct _T5D=_T3F;{struct Cyc_String_pa_PrintArg_struct _T5E;_T5E.tag= 0;_T41= env;_T42= _T41->try_assnmap;_T43= 
_check_null(_T42);_T44= *_T43;({__typeof__(Cyc_AssnDef_assnmap2string(_T44))_T5F=Cyc_AssnDef_assnmap2string(_T44);_T5E.f1= _T5F;});_T40= _T5E;}{struct Cyc_String_pa_PrintArg_struct _T5E=_T40;void*_T5F[2];_T5F[0]= & _T5D;_T5F[1]= & _T5E;_T45= loc;_T46= 
# 2352
_tag_fat("cannot prove the @throws clause\n\t%s\nfrom\n\t%s",sizeof(char),45U);_T47= _tag_fat(_T5F,sizeof(void*),2);Cyc_Warn_err(_T45,_T46,_T47);}}goto _TL1E7;_TL1E6: _TL1E7:;}}}goto _TL1E5;_TL1E4: _TL1E5:;}}}}}}}}}}}}}}}
