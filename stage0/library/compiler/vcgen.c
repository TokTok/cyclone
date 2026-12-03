#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};
# 134 "./cyclone/library/std/core.h"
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
extern struct Cyc_List_List*Cyc_List_rimp_merge_sort(const struct _CycFn*,struct Cyc_List_List*);struct _tuple0{struct Cyc_List_List*f0;struct Cyc_List_List*f1;};
# 291
extern struct _tuple0 Cyc_List_split(struct Cyc_List_List*);
# 51 "./cyclone/library/std/string.h"
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);
# 38 "./cyclone/library/std/position.h"
extern struct _fat_ptr Cyc_Position_string_of_segment(uintptr_t);struct Cyc_AssnDef_ExistAssnFn;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple1{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};
# 148 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{intptr_t print_const: 1;intptr_t q_volatile: 1;intptr_t q_restrict: 1;intptr_t real_const: 1;uintptr_t loc;};
# 170
enum Cyc_Absyn_Size_of{Cyc_Absyn_Char_sz =0U,Cyc_Absyn_Short_sz =1U,Cyc_Absyn_Int_sz =2U,Cyc_Absyn_Long_sz =3U,Cyc_Absyn_LongLong_sz =4U,Cyc_Absyn_Int128_sz =5U,Cyc_Absyn_IntPtr_sz =6U};
# 181
enum Cyc_Absyn_Sign{Cyc_Absyn_Signed =0U,Cyc_Absyn_Unsigned =1U,Cyc_Absyn_None =2U};
# 187
enum Cyc_Absyn_AggrKind{Cyc_Absyn_StructA =0U,Cyc_Absyn_UnionA =1U};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_PtrLoc{uintptr_t ptr_loc;uintptr_t rgn_loc;uintptr_t zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;intptr_t inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;intptr_t c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct _tuple3{enum Cyc_Absyn_AggrKind f0;struct _tuple1*f1;struct Cyc_Core_Opt*f2;};struct _union_AggrInfo_UnknownAggr{int tag;struct _tuple3 val;};struct _union_AggrInfo_KnownAggr{int tag;struct Cyc_Absyn_Aggrdecl**val;};union Cyc_Absyn_AggrInfo{struct _union_AggrInfo_UnknownAggr UnknownAggr;struct _union_AggrInfo_KnownAggr KnownAggr;};struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;uintptr_t zt_loc;};struct Cyc_Absyn_IntCon_Absyn_TyCon_struct{int tag;enum Cyc_Absyn_Sign f1;enum Cyc_Absyn_Size_of f2;};struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_AggrInfo f1;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};struct Cyc_Absyn_FnType_Absyn_Type_struct{int tag;struct Cyc_Absyn_FnInfo f1;};struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct{int tag;enum Cyc_Absyn_AggrKind f1;intptr_t f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_SubsetType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_AssnDef_ExistAssnFn*f3;};struct _union_Cnst_Null_c{int tag;int val;};struct _tuple4{enum Cyc_Absyn_Sign f0;char f1;};struct _union_Cnst_Char_c{int tag;struct _tuple4 val;};struct _union_Cnst_Wchar_c{int tag;struct _fat_ptr val;};struct _tuple5{enum Cyc_Absyn_Sign f0;short f1;};struct _union_Cnst_Short_c{int tag;struct _tuple5 val;};struct _tuple6{enum Cyc_Absyn_Sign f0;int f1;};struct _union_Cnst_Int_c{int tag;struct _tuple6 val;};struct _tuple7{enum Cyc_Absyn_Sign f0;long long f1;};struct _union_Cnst_Long_c{int tag;struct _tuple7 val;};struct _union_Cnst_LongLong_c{int tag;struct _tuple7 val;};struct _union_Cnst_Int128_c{int tag;struct _tuple7 val;};struct _tuple8{struct _fat_ptr f0;int f1;};struct _union_Cnst_Float_c{int tag;struct _tuple8 val;};struct _union_Cnst_String_c{int tag;struct _fat_ptr val;};struct _union_Cnst_Wstring_c{int tag;struct _fat_ptr val;};union Cyc_Absyn_Cnst{struct _union_Cnst_Null_c Null_c;struct _union_Cnst_Char_c Char_c;struct _union_Cnst_Wchar_c Wchar_c;struct _union_Cnst_Short_c Short_c;struct _union_Cnst_Int_c Int_c;struct _union_Cnst_Long_c Long_c;struct _union_Cnst_LongLong_c LongLong_c;struct _union_Cnst_Int128_c Int128_c;struct _union_Cnst_Float_c Float_c;struct _union_Cnst_String_c String_c;struct _union_Cnst_Wstring_c Wstring_c;};
# 602 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Primop{Cyc_Absyn_Plus =0U,Cyc_Absyn_Times =1U,Cyc_Absyn_Minus =2U,Cyc_Absyn_Div =3U,Cyc_Absyn_Mod =4U,Cyc_Absyn_Eq =5U,Cyc_Absyn_Neq =6U,Cyc_Absyn_Gt =7U,Cyc_Absyn_Lt =8U,Cyc_Absyn_Gte =9U,Cyc_Absyn_Lte =10U,Cyc_Absyn_Not =11U,Cyc_Absyn_Bitnot =12U,Cyc_Absyn_Bitand =13U,Cyc_Absyn_Bitor =14U,Cyc_Absyn_Bitxor =15U,Cyc_Absyn_Bitlshift =16U,Cyc_Absyn_Bitlrshift =17U,Cyc_Absyn_Numelts =18U,Cyc_Absyn_Tagof =19U,Cyc_Absyn_UDiv =20U,Cyc_Absyn_UMod =21U,Cyc_Absyn_UGt =22U,Cyc_Absyn_ULt =23U,Cyc_Absyn_UGte =24U,Cyc_Absyn_ULte =25U};struct Cyc_Absyn_PrimopOpt{enum Cyc_Absyn_Primop v;};
# 637
enum Cyc_Absyn_Incrementor{Cyc_Absyn_PreInc =0U,Cyc_Absyn_PostInc =1U,Cyc_Absyn_PreDec =2U,Cyc_Absyn_PostDec =3U};struct Cyc_Absyn_VarargCallInfo{int num_varargs;struct Cyc_List_List*injectors;struct Cyc_Absyn_VarargInfo*vai;};
# 662
enum Cyc_Absyn_Coercion{Cyc_Absyn_Unknown_coercion =0U,Cyc_Absyn_No_coercion =1U,Cyc_Absyn_Null_to_NonNull =2U,Cyc_Absyn_Subset_coercion =3U,Cyc_Absyn_Other_coercion =4U};struct Cyc_Absyn_FieldName_Absyn_Designator_struct{int tag;struct _fat_ptr*f1;};
# 677
enum Cyc_Absyn_MallocKind{Cyc_Absyn_Malloc =0U,Cyc_Absyn_Calloc =1U,Cyc_Absyn_Vmalloc =2U};struct Cyc_Absyn_MallocInfo{enum Cyc_Absyn_MallocKind mknd;struct Cyc_Absyn_Exp*rgn;struct Cyc_Absyn_Exp*aqual;void**elt_type;struct Cyc_Absyn_Exp*num_elts;intptr_t fat_result;intptr_t inline_call;};struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct{int tag;union Cyc_Absyn_Cnst f1;};struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct{int tag;struct _fat_ptr f1;};struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct{int tag;enum Cyc_Absyn_Primop f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_PrimopOpt*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;enum Cyc_Absyn_Incrementor f2;};struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_VarargCallInfo*f3;intptr_t f4;};struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;intptr_t f2;};struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Exp*f2;intptr_t f3;enum Cyc_Absyn_Coercion f4;};struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;intptr_t f3;intptr_t f4;};struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;intptr_t f3;intptr_t f4;};struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct _tuple9{struct _fat_ptr*f0;struct Cyc_Absyn_Tqual f1;void*f2;};struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct{int tag;struct _tuple9*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;intptr_t f4;};struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;void*f2;intptr_t f3;};struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct{int tag;struct _tuple1*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;struct Cyc_Absyn_Aggrdecl*f4;};struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct{int tag;void*f1;intptr_t f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;struct Cyc_Absyn_Datatypedecl*f2;struct Cyc_Absyn_Datatypefield*f3;};struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_MallocInfo f1;};struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Core_Opt*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;};struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;intptr_t f2;intptr_t f3;};struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Exp{void*topt;void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Stmt*f2;struct Cyc_Absyn_Stmt*f3;};struct _tuple10{struct Cyc_Absyn_Exp*f0;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct{int tag;struct _tuple10 f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _tuple10 f2;struct _tuple10 f3;struct Cyc_Absyn_Stmt*f4;};struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_List_List*f1;struct Cyc_Absyn_Switch_clause**f2;};struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Decl*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct{int tag;struct _fat_ptr*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct _tuple10 f2;};struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Stmt{void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct{int tag;};struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Pat*f2;};struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;};struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Pat*f2;};struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;};struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Pat*f1;};struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct{int tag;void*f1;intptr_t f2;struct Cyc_List_List*f3;struct Cyc_List_List*f4;intptr_t f5;};struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;struct Cyc_Absyn_Datatypefield*f2;struct Cyc_List_List*f3;intptr_t f4;};struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct{int tag;enum Cyc_Absyn_Sign f1;int f2;};struct Cyc_Absyn_Char_p_Absyn_Raw_pat_struct{int tag;char f1;};struct Cyc_Absyn_Float_p_Absyn_Raw_pat_struct{int tag;struct _fat_ptr f1;int f2;};struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct{int tag;void*f1;struct Cyc_Absyn_Enumfield*f2;};
# 856
extern struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct Cyc_Absyn_Wild_p_val;struct Cyc_Absyn_Pat{void*r;void*topt;uintptr_t loc;};struct Cyc_Absyn_Switch_clause{struct Cyc_Absyn_Pat*pattern;struct Cyc_Core_Opt*pat_vars;struct Cyc_Absyn_Exp*where_clause;struct Cyc_Absyn_Stmt*body;uintptr_t loc;};struct Cyc_Absyn_Global_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Funname_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Param_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Local_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Pat_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;uintptr_t varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;intptr_t escapes;intptr_t is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;intptr_t is_inline;struct _tuple1*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;intptr_t escapes;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;intptr_t tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;intptr_t expected_mem_kind;};struct Cyc_Absyn_Datatypefield{struct _tuple1*name;struct Cyc_List_List*typs;uintptr_t loc;enum Cyc_Absyn_Scope sc;};struct Cyc_Absyn_Datatypedecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*fields;intptr_t is_extensible;};struct Cyc_Absyn_Enumfield{struct _tuple1*name;struct Cyc_Absyn_Exp*tag;uintptr_t loc;};struct Cyc_Absyn_Enumdecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_Core_Opt*fields;};struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Pat*f1;struct Cyc_Core_Opt*f2;struct Cyc_Absyn_Exp*f3;void*f4;};struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Decl{void*r;uintptr_t loc;};
# 1051
int Cyc_Absyn_qvar_cmp(struct _tuple1*,struct _tuple1*);
int Cyc_Absyn_hash_qvar(struct _tuple1*);
# 1059
union Cyc_Absyn_Nmspace Cyc_Absyn_Loc_n (void);
# 1066
struct Cyc_Absyn_Tqual Cyc_Absyn_empty_tqual(uintptr_t);
# 1072
void*Cyc_Absyn_compress(void*);
# 1090
extern void*Cyc_Absyn_uint_type;
# 1092
extern void*Cyc_Absyn_sint_type;
# 1095
void*Cyc_Absyn_gen_float_type(unsigned);
# 1099
extern void*Cyc_Absyn_heap_rgn_type;
# 1101
extern void*Cyc_Absyn_al_qual_type;
# 1105
extern void*Cyc_Absyn_false_type;
# 1123
void*Cyc_Absyn_exn_type (void);
# 1135
void*Cyc_Absyn_bounds_one (void);
# 1151
void*Cyc_Absyn_at_type(void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*);
# 1185
struct Cyc_Absyn_Exp*Cyc_Absyn_new_exp(void*,uintptr_t);
# 1195
struct Cyc_Absyn_Exp*Cyc_Absyn_uint_exp(unsigned,uintptr_t);
# 1198
struct Cyc_Absyn_Exp*Cyc_Absyn_float_exp(struct _fat_ptr,int,uintptr_t);
# 1249
struct Cyc_Absyn_Exp*Cyc_Absyn_valueof_exp(void*,uintptr_t);
# 1296
struct Cyc_Absyn_Vardecl*Cyc_Absyn_new_vardecl(uintptr_t,struct _tuple1*,void*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);
# 1350
struct Cyc_Absyn_Aggrdecl*Cyc_Absyn_get_known_aggrdecl(union Cyc_Absyn_AggrInfo);
# 1359
struct _fat_ptr*Cyc_Absyn_designatorlist_to_fieldname(struct Cyc_List_List*);
# 1363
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
extern void*Cyc_AssnDef_fresh_var(struct Cyc_Absyn_Vardecl*,void*);struct _tuple12{void*f0;struct Cyc_List_List*f1;};
# 195
extern struct _tuple12 Cyc_AssnDef_split_addr(void*);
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
extern struct _fat_ptr Cyc_AssnDef_assnmap2string(struct Cyc_AssnDef_AssnMap);struct _tuple13{void*f0;struct Cyc_AssnDef_AssnMap f1;};
# 302
extern struct _tuple13 Cyc_AssnDef_lookup_var_map(struct Cyc_Absyn_Vardecl*,struct Cyc_AssnDef_AssnMap);
extern struct Cyc_AssnDef_AssnMap Cyc_AssnDef_update_var_map(struct Cyc_Absyn_Vardecl*,void*,struct Cyc_AssnDef_AssnMap);struct _tuple14{void*f0;void*f1;struct Cyc_Dict_Dict f2;};
# 306
extern struct _tuple14 Cyc_AssnDef_unify_var_maps_subst(struct Cyc_AssnDef_AssnMap,struct Cyc_AssnDef_AssnMap);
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
extern intptr_t Cyc_AssnDef_simple_prove(void*,void*);
extern intptr_t Cyc_AssnDef_better_prove(void*,void*);
# 360
extern void*Cyc_AssnDef_widen(void*);
# 375
extern struct Cyc_Set_Set*Cyc_AssnDef_assn_fr_logicvar(void*);
# 379
extern struct Cyc_Set_Set*Cyc_AssnDef_calc_changed_vars_stmt(struct Cyc_Absyn_Stmt*);
extern struct Cyc_Set_Set*Cyc_AssnDef_calc_changed_vars_exp(struct Cyc_Absyn_Exp*);
# 66 "cyclone/library/compiler/attributes.h"
intptr_t Cyc_Atts_is_noreturn_fn_type(void*);
# 160 "cyclone/library/compiler/cf_flowinfo.h"
extern int Cyc_CfFlowInfo_get_field_index(void*,struct _fat_ptr*);struct _tuple15{unsigned f0;intptr_t f1;};
# 29 "cyclone/library/compiler/evexp.h"
extern struct _tuple15 Cyc_Evexp_eval_const_uint_exp(struct Cyc_Absyn_Exp*);
# 77 "cyclone/library/compiler/flags.h"
extern intptr_t Cyc_Flags_warn_assert;
# 86
extern intptr_t Cyc_Flags_allpaths;
# 140
extern unsigned Cyc_Flags_max_vc_summary;
# 41 "cyclone/library/compiler/tcutil.h"
intptr_t Cyc_Tcutil_is_pointer_type(void*);
# 48
intptr_t Cyc_Tcutil_is_zeroterm_pointer_type(void*);
intptr_t Cyc_Tcutil_is_nullable_pointer_type(void*,intptr_t);
# 52
intptr_t Cyc_Tcutil_is_fat_pointer_type(void*);
# 60
void*Cyc_Tcutil_pointer_elt_type(void*);
# 71
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_bounds_exp_constrain(void*,void*,intptr_t);
# 74
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_type_bound(void*);
# 220
intptr_t Cyc_Tcutil_is_const_exp(struct Cyc_Absyn_Exp*);
# 236
struct Cyc_List_List*Cyc_Tcutil_filter_nulls(struct Cyc_List_List*);
# 240
void*Cyc_Tcutil_promote_array(void*,void*,void*,intptr_t);
# 247
intptr_t Cyc_Tcutil_force_type2bool(intptr_t,void*);
# 29 "cyclone/library/compiler/unify.h"
intptr_t Cyc_Unify_unify(void*,void*);struct Cyc_JumpAnalysis_Jump_Anal_Result{struct Cyc_Hashtable_Table*pop_tables;struct Cyc_Hashtable_Table*succ_tables;struct Cyc_Hashtable_Table*pat_pop_tables;};struct Cyc_Vcgen_ExpChecks{struct Cyc_AssnDef_AssnMap ctxt;void*bounds_check;void*null_check;};struct Cyc___cycFILE;
# 98 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct Cyc___cycFILE*Cyc_stderr;
# 161
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 46 "cyclone/library/compiler/warn.h"
void Cyc_Warn_err(uintptr_t,struct _fat_ptr,struct _fat_ptr);
# 51
void*Cyc_Warn_impos(struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Exp_Warn_Warg_struct{int tag;struct Cyc_Absyn_Exp*f1;};
# 80
void Cyc_Warn_warn2(uintptr_t,struct _fat_ptr);
# 75 "cyclone/library/compiler/vcgen.cyc"
static struct Cyc_Hashtable_Table*Cyc_Vcgen_fn_ens_info_table;extern int Cyc_Absyn_qvar_cmp(struct _tuple1*,struct _tuple1*);int  __attribute__((weak )) Cyc_Absyn_qvar_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Absyn_qvar_cmp((struct _tuple1*)a0,(struct _tuple1*)a1);}const struct _CycFn Cyc_Absyn_qvar_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_qvar_cmp__entry,(void(*)(void))Cyc_Absyn_qvar_cmp};extern int Cyc_Absyn_hash_qvar(struct _tuple1*);int  __attribute__((weak )) Cyc_Absyn_hash_qvar__entry(const struct _CycFn*self,void*a0){return Cyc_Absyn_hash_qvar((struct _tuple1*)a0);}const struct _CycFn Cyc_Absyn_hash_qvar__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_hash_qvar__entry,(void(*)(void))Cyc_Absyn_hash_qvar};
# 77
static void Cyc_Vcgen_insert_fn_info(struct Cyc_Absyn_Fndecl*fd,struct Cyc_List_List*pre_memory_and_actuals,void*result_term,void*final_memory,void*a){int _T0;unsigned _T1;unsigned _T2;const struct _CycFn*_T3;const struct _CycFn*_T4;struct Cyc_Hashtable_Table*_T5;struct Cyc_Absyn_Fndecl*_T6;struct _tuple1*_T7;void*_T8;void*_T9;struct Cyc_List_List*_TA;struct Cyc_List_List*_TB;struct Cyc_AssnDef_ExistAssnFn*_TC;void*_TD;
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
static void Cyc_Vcgen_insert_fn_precond_info(struct Cyc_Hashtable_Table*fn_precond_info,struct Cyc_Absyn_Exp*e,void*a,void*mem,struct Cyc_List_List*actuals){int _T0;unsigned _T1;unsigned _T2;void*_T3;struct Cyc_List_List*_T4;struct Cyc_Absyn_Exp*_T5;int*_T6;unsigned _T7;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T8;void*_T9;int*_TA;int _TB;void*_TC;struct Cyc_Absyn_Fndecl*_TD;intptr_t _TE;struct Cyc_Hashtable_Table*_TF;struct Cyc_Absyn_Fndecl*_T10;struct _tuple1*_T11;void*_T12;void**_T13;struct Cyc_Hashtable_Table*_T14;struct Cyc_Absyn_Fndecl*_T15;struct _tuple1*_T16;void*_T17;struct Cyc_List_List*_T18;void*_T19;struct Cyc_Hashtable_Table*_T1A;struct Cyc_Absyn_Fndecl*_T1B;struct _tuple1*_T1C;void*_T1D;struct Cyc_List_List*_T1E;struct Cyc_List_List**_T1F;void*_T20;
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
static struct Cyc_AssnDef_ExistAssnFn*Cyc_Vcgen_lookup_fn_summary_info(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T3;void*_T4;int*_T5;unsigned _T6;void*_T7;struct Cyc_Hashtable_Table*_T8;struct Cyc_Absyn_Fndecl*_T9;struct _tuple1*_TA;void*_TB;void**_TC;struct Cyc_AssnDef_ExistAssnFn**_TD;struct Cyc_AssnDef_ExistAssnFn*_TE;void*_TF;struct Cyc_Hashtable_Table*_T10;struct Cyc_Absyn_Vardecl*_T11;struct _tuple1*_T12;void*_T13;void**_T14;struct Cyc_AssnDef_ExistAssnFn**_T15;struct Cyc_AssnDef_ExistAssnFn*_T16;struct Cyc_AssnDef_ExistAssnFn*_T17;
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
 return 0;};}}}struct Cyc_Vcgen_Env{struct Cyc_Hashtable_Table*assn_table;struct Cyc_Hashtable_Table*succ_table;struct Cyc_Hashtable_Table**assn_info;struct Cyc_Hashtable_Table*fn_precond_info;struct Cyc_AssnDef_AssnMap*try_assnmap;void**exp_stmt;struct Cyc_Absyn_Vardecl*result;struct Cyc_AssnDef_AssnMap*res_assnmap;struct Cyc_AssnDef_AssnMap*continue_assnmap;intptr_t widen_paths;intptr_t pure_exp;void*invoke;};
# 189
static int Cyc_Vcgen_hash_ptr(void*s){void*_T0;int _T1;_T0= s;_T1= (int)_T0;return _T1;}extern int Cyc_Core_ptrcmp(void*,void*);int  __attribute__((weak )) Cyc_Core_ptrcmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Core_ptrcmp(a0,a1);}const struct _CycFn Cyc_Core_ptrcmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Core_ptrcmp__entry,(void(*)(void))Cyc_Core_ptrcmp};static int Cyc_Vcgen_hash_ptr(void*);static int Cyc_Vcgen_hash_ptr__entry(const struct _CycFn*self,void*a0){return Cyc_Vcgen_hash_ptr(a0);}static const struct _CycFn Cyc_Vcgen_hash_ptr__fn={(void(*)(void))Cyc_Vcgen_hash_ptr__entry,(void(*)(void))Cyc_Vcgen_hash_ptr};
# 193
static struct Cyc_Vcgen_Env*Cyc_Vcgen_initial_env(struct Cyc_JumpAnalysis_Jump_Anal_Result*tables,struct Cyc_Absyn_Fndecl*fd,struct Cyc_Hashtable_Table**assn_info,struct Cyc_Hashtable_Table*fn_precond_info,struct Cyc_AssnDef_AssnMap*res_assnmap,struct Cyc_AssnDef_AssnMap*try_assnmap,struct Cyc_Absyn_Vardecl*result){struct Cyc_JumpAnalysis_Jump_Anal_Result*_T0;struct Cyc_Hashtable_Table*_T1;struct Cyc_Absyn_Fndecl*_T2;void*_T3;void*_T4;const struct _CycFn*_T5;const struct _CycFn*_T6;struct Cyc_Vcgen_Env*_T7;struct Cyc_Vcgen_Env*_T8;struct Cyc_Vcgen_Env*_T9;struct Cyc_Vcgen_Env*_TA;struct Cyc_Vcgen_Env*_TB;struct Cyc_Vcgen_Env*_TC;struct Cyc_Vcgen_Env*_TD;struct Cyc_Vcgen_Env*_TE;struct Cyc_Vcgen_Env*_TF;struct Cyc_Vcgen_Env*_T10;int _T11;struct Cyc_Vcgen_Env*_T12;struct Cyc_Vcgen_Env*_T13;struct Cyc_Vcgen_Env*_T14;_T0= tables;_T1= _T0->succ_tables;_T2= fd;_T3= (void*)_T2;_T4= Cyc_Hashtable_lookup(_T1,_T3);{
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
_TF->continue_assnmap= 0;_T10= env;_T11= !Cyc_Flags_allpaths;
_T10->widen_paths= (intptr_t)_T11;_T12= env;
_T12->pure_exp= (intptr_t)0;_T13= env;
({__typeof__(Cyc_AssnDef_fresh_var(0,0))_T15=Cyc_AssnDef_fresh_var(0,0);_T13->invoke= _T15;});_T14= env;
return _T14;}}}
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
_T12->widen_paths= (intptr_t)0;_T13= env;
_T13->pure_exp= (intptr_t)1;_T14= env;
({__typeof__(Cyc_AssnDef_fresh_var(0,0))_T16=Cyc_AssnDef_fresh_var(0,0);_T14->invoke= _T16;});_T15= env;
return _T15;}}}}
# 238
static void*Cyc_Vcgen_myaddr(struct Cyc_Vcgen_Env*env,struct Cyc_Absyn_Vardecl*vd){struct Cyc_Absyn_Vardecl*_T0;struct Cyc_Vcgen_Env*_T1;void*_T2;void*_T3;_T0= vd;_T1= env;_T2= _T1->invoke;_T3= Cyc_AssnDef_addr(_T0,_T2);return _T3;}
static void*Cyc_Vcgen_myalloc(struct Cyc_Vcgen_Env*env,struct Cyc_Absyn_Exp*e,void*nelts,void*tp){struct Cyc_Absyn_Exp*_T0;void*_T1;struct Cyc_Vcgen_Env*_T2;void*_T3;void*_T4;void*_T5;_T0= e;_T1= nelts;_T2= env;_T3= _T2->invoke;_T4= tp;_T5= 
Cyc_AssnDef_alloc(_T0,_T1,_T3,_T4);return _T5;}
# 244
static struct Cyc_AssnDef_AssnMap Cyc_Vcgen_may_widen(struct Cyc_Vcgen_Env*env,struct Cyc_AssnDef_AssnMap am){struct Cyc_Vcgen_Env*_T0;intptr_t _T1;struct Cyc_AssnDef_AssnMap _T2;struct Cyc_AssnDef_AssnMap _T3;_T0= env;_T1= _T0->widen_paths;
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
static struct _tuple13 Cyc_Vcgen_vcgen_rexp(struct Cyc_Vcgen_Env*,struct Cyc_Absyn_Exp*,struct Cyc_AssnDef_AssnMap);struct _tuple18{struct Cyc_List_List*f0;struct Cyc_AssnDef_AssnMap f1;};
# 288
static struct _tuple18 Cyc_Vcgen_vcgen_rexps(struct Cyc_Vcgen_Env*,struct Cyc_List_List*,struct Cyc_AssnDef_AssnMap);
# 291
static struct _tuple13 Cyc_Vcgen_vcgen_lexp(struct Cyc_Vcgen_Env*,struct Cyc_Absyn_Exp*,struct Cyc_AssnDef_AssnMap);struct _tuple19{struct Cyc_AssnDef_AssnMap f0;struct Cyc_AssnDef_AssnMap f1;};
# 295
static struct _tuple19 Cyc_Vcgen_vcgen_test(struct Cyc_Vcgen_Env*,struct Cyc_Absyn_Exp*,struct Cyc_AssnDef_AssnMap);
# 300
static struct _tuple19 Cyc_Vcgen_vcgen_pat(struct Cyc_Vcgen_Env*,struct Cyc_Absyn_Pat*,void*,void*,struct Cyc_AssnDef_AssnMap);
# 303
static struct Cyc_AssnDef_AssnMap Cyc_Vcgen_vcgen_switch(struct Cyc_Vcgen_Env*,void*,struct Cyc_List_List*,struct Cyc_AssnDef_AssnMap);
# 412 "cyclone/library/compiler/vcgen.cyc"
static intptr_t Cyc_Vcgen_implies(void*a1,void*a2){int _T0;intptr_t _T1;intptr_t _T2;_T1= Cyc_AssnDef_simple_prove(a1,a2);if(!_T1)goto _TL1B;_T0= 1;goto _TL1C;_TL1B: _T0= Cyc_AssnDef_better_prove(a1,a2);_TL1C: _T2= (intptr_t)_T0;return _T2;}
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
static intptr_t Cyc_Vcgen_is_unsigned_int_exp(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;intptr_t _T1;void*_T2;int*_T3;int _T4;void*_T5;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T6;void*_T7;int*_T8;int _T9;void*_TA;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB;void*_TC;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TD;enum Cyc_Absyn_Sign _TE;void*_TF;void*_T10;enum Cyc_Absyn_Size_of _T11;int _T12;enum Cyc_Absyn_Size_of _T13;int _T14;intptr_t _T15;intptr_t _T16;intptr_t _T17;_T0= e;{
void*t=_T0->topt;
if(t!=0)goto _TL1E;_T1= (intptr_t)0;
return _T1;_TL1E: {enum Cyc_Absyn_Size_of _T18;if(t==0)goto _TL20;_T2= t;_T3= (int*)_T2;_T4= *_T3;if(_T4!=0)goto _TL22;_T5= t;_T6= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T5;_T7= _T6->f1;_T8= (int*)_T7;_T9= *_T8;if(_T9!=1)goto _TL24;_TA= t;_TB= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA;_TC= _TB->f1;_TD= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_TC;_TE= _TD->f1;if(_TE!=Cyc_Absyn_Unsigned)goto _TL26;_TF= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T19=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TF;_T10= _T19->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T1A=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T10;_T18= _T1A->f2;}}{enum Cyc_Absyn_Size_of sz=_T18;_T11= sz;_T12= (int)_T11;
# 440
if(_T12==3)goto _TL2A;else{goto _TL2B;}_TL2B: _T13= sz;_T14= (int)_T13;if(_T14==2)goto _TL2A;else{goto _TL28;}
_TL2A: _T15= (intptr_t)1;return _T15;
# 443
_TL28: _T16= (intptr_t)0;return _T16;}_TL26: goto _LL3;_TL24: goto _LL3;_TL22: goto _LL3;_TL20: _LL3: _T17= (intptr_t)0;
# 445
return _T17;;}}}
# 453
static struct _tuple13 Cyc_Vcgen_deref_lterm(struct Cyc_Vcgen_Env*env,void*lt,struct Cyc_AssnDef_AssnMap am){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Absyn_Vardecl*_T4;intptr_t _T5;struct _tuple13 _T6;struct _tuple13 _T7;struct Cyc_Absyn_Vardecl*_T8;_T0= lt;_T1= (int*)_T0;_T2= *_T1;if(_T2!=11)goto _TL2C;_T3= lt;{struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_T9=(struct Cyc_AssnDef_Addr_AssnDef_Term_struct*)_T3;_T8= _T9->f1;}{struct Cyc_Absyn_Vardecl*vd=_T8;_T4= vd;_T5= _T4->escapes;
# 456
if(_T5)goto _TL2E;else{goto _TL30;}
_TL30: _T6= Cyc_AssnDef_lookup_var_map(vd,am);return _T6;_TL2E: goto _LL4;}_TL2C: _LL4:{
# 461
struct _tuple13 _T9=Cyc_AssnDef_lookup_var_map(Cyc_AssnDef_memory,am);struct Cyc_AssnDef_AssnMap _TA;void*_TB;_TB= _T9.f0;_TA= _T9.f1;{void*mem=_TB;struct Cyc_AssnDef_AssnMap am1=_TA;{struct _tuple13 _TC;
({__typeof__(Cyc_AssnDef_select(mem,lt,0))_TD=Cyc_AssnDef_select(mem,lt,0);_TC.f0= _TD;});_TC.f1= am1;_T7= _TC;}return _T7;}};}
# 469
static struct Cyc_AssnDef_AssnMap Cyc_Vcgen_do_assign(struct Cyc_Vcgen_Env*env,struct Cyc_AssnDef_AssnMap am,void*lt,void*t){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Absyn_Vardecl*_T4;intptr_t _T5;struct Cyc_Absyn_Vardecl*_T6;void*_T7;struct Cyc_AssnDef_AssnMap _T8;struct Cyc_AssnDef_AssnMap _T9;struct Cyc_Absyn_Vardecl*_TA;void*_TB;struct Cyc_AssnDef_AssnMap _TC;struct Cyc_AssnDef_AssnMap _TD;
struct _tuple12 _TE=Cyc_AssnDef_split_addr(lt);struct Cyc_List_List*_TF;void*_T10;_T10= _TE.f0;_TF= _TE.f1;{void*root=_T10;struct Cyc_List_List*fields=_TF;struct Cyc_Absyn_Vardecl*_T11;_T0= root;_T1= (int*)_T0;_T2= *_T1;if(_T2!=11)goto _TL31;_T3= root;{struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_T12=(struct Cyc_AssnDef_Addr_AssnDef_Term_struct*)_T3;_T11= _T12->f1;}_T4= (struct Cyc_Absyn_Vardecl*)_T11;_T5= _T4->escapes;if(_T5)goto _TL33;else{goto _TL35;}_TL35:{struct Cyc_Absyn_Vardecl*vd=_T11;
# 473
struct _tuple13 _T12=Cyc_AssnDef_lookup_var_map(vd,am);struct Cyc_AssnDef_AssnMap _T13;void*_T14;_T14= _T12.f0;_T13= _T12.f1;{void*oldv=_T14;struct Cyc_AssnDef_AssnMap am1=_T13;_T6= vd;_T7= 
Cyc_AssnDef_apply_aggr_update(oldv,fields,t);_T8= am1;_T9= Cyc_AssnDef_update_var_map(_T6,_T7,_T8);return _T9;}}_TL33: goto _LL6;_TL31: _LL6:{
# 476
struct _tuple13 _T12=Cyc_AssnDef_lookup_var_map(Cyc_AssnDef_memory,am);struct Cyc_AssnDef_AssnMap _T13;void*_T14;_T14= _T12.f0;_T13= _T12.f1;{void*mem=_T14;struct Cyc_AssnDef_AssnMap am1=_T13;_TA= Cyc_AssnDef_memory;_TB= 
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
struct _tuple13 _T2F=Cyc_Vcgen_vcgen_rexp(_TC,_TE,_TF);struct Cyc_AssnDef_AssnMap _T30;void*_T31;_T31= _T2F.f0;_T30= _T2F.f1;{void*t=_T31;struct Cyc_AssnDef_AssnMap am=_T30;_T10= env;_T11= am;_T12= 
Cyc_Vcgen_myaddr(env,vd);_T13= t;am= Cyc_Vcgen_do_assign(_T10,_T11,_T12,_T13);_T14= am;
return _T14;}}_TL39: _T15= amin;
# 502
return _T15;}case 2:{struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_T2F=(struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*)_T29;_T2D= _T2F->f1;_T2C= _T2F->f3;_T16= _T2F->f4;_T2E= (void*)_T16;}{struct Cyc_Absyn_Pat*p=_T2D;struct Cyc_Absyn_Exp*e=_T2C;void*dtree=_T2E;
# 504
struct _tuple13 _T2F=Cyc_Vcgen_vcgen_rexp(env,e,amin);struct Cyc_AssnDef_AssnMap _T30;void*_T31;_T31= _T2F.f0;_T30= _T2F.f1;{void*v=_T31;struct Cyc_AssnDef_AssnMap am=_T30;
struct _tuple19 _T32=Cyc_Vcgen_vcgen_pat(env,p,0,v,am);struct Cyc_AssnDef_AssnMap _T33;struct Cyc_AssnDef_AssnMap _T34;_T34= _T32.f0;_T33= _T32.f1;{struct Cyc_AssnDef_AssnMap amt=_T34;struct Cyc_AssnDef_AssnMap amf=_T33;_T17= amf;_T18= _T17.assn;_T19= & Cyc_AssnDef_false_assn;_T1A= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_T19;_T1B= (void*)_T1A;
# 509
if(_T18==_T1B)goto _TL3B;_T1C= env;_T1D= amf;_T1E= 
Cyc_Absyn_exn_type();_T1F= Cyc_AssnDef_fresh_var(0,_T1E);Cyc_Vcgen_update_try_assnmap(_T1C,_T1D,_T1F);goto _TL3C;_TL3B: _TL3C: _T20= amt;
return _T20;}}}case 3:{struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*_T2F=(struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*)_T29;_T2B= _T2F->f1;}{struct Cyc_List_List*vds=_T2B;_T21= amin;
# 515
return _T21;}case 4:{struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*_T2F=(struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*)_T29;_T2A= _T2F->f2;_T2C= _T2F->f3;}{struct Cyc_Absyn_Vardecl*vd=_T2A;struct Cyc_Absyn_Exp*eopt=_T2C;
# 517
if(eopt==0)goto _TL3D;{
struct _tuple13 _T2F=Cyc_Vcgen_vcgen_rexp(env,eopt,amin);struct Cyc_AssnDef_AssnMap _T30;void*_T31;_T31= _T2F.f0;_T30= _T2F.f1;{void*t=_T31;struct Cyc_AssnDef_AssnMap am=_T30;_T22= env;_T23= am;_T24= 
Cyc_Vcgen_myaddr(env,vd);_T25= t;am= Cyc_Vcgen_do_assign(_T22,_T23,_T24,_T25);_T26= am;
return _T26;}}_TL3D: _T27= amin;
# 522
return _T27;}default: _T28= amin;
# 524
return _T28;};}}struct _tuple20{struct Cyc_List_List*f0;struct Cyc_List_List*f1;struct Cyc_AssnDef_ExistAssnFn*f2;struct Cyc_AssnDef_ExistAssnFn*f3;struct Cyc_AssnDef_ExistAssnFn*f4;struct Cyc_AssnDef_ExistAssnFn*f5;struct Cyc_Absyn_Vardecl*f6;};
# 530
static struct _tuple20 Cyc_Vcgen_get_requires_and_ensures_info(struct Cyc_Absyn_FnInfo*fi){struct _tuple20 _T0;struct Cyc_Absyn_FnInfo*_T1;struct Cyc_Absyn_FnInfo*_T2;struct Cyc_Absyn_FnInfo*_T3;struct Cyc_Absyn_FnInfo*_T4;struct Cyc_Absyn_FnInfo*_T5;struct Cyc_Absyn_FnInfo*_T6;struct Cyc_Absyn_FnInfo*_T7;{struct _tuple20 _T8;_T1= fi;
# 534
_T8.f0= _T1->args;_T2= fi;_T8.f1= _T2->arg_vardecls;_T3= fi;_T8.f2= _T3->checks_assn;_T4= fi;_T8.f3= _T4->requires_assn;_T5= fi;_T8.f4= _T5->ensures_assn;_T6= fi;
_T8.f5= _T6->throws_assn;_T7= fi;_T8.f6= _T7->return_value;_T0= _T8;}
# 534
return _T0;}
# 538
static struct _tuple20 Cyc_Vcgen_get_requires_and_ensures(void*topt){void*_T0;int*_T1;int _T2;void*_T3;void*_T4;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T5;struct Cyc_Absyn_FnInfo*_T6;struct _tuple20 _T7;struct _tuple20 _T8;
# 542
if(topt==0)goto _TL3F;{
void*t=Cyc_Tcutil_pointer_elt_type(topt);void*_T9;_T0= t;_T1= (int*)_T0;_T2= *_T1;if(_T2!=6)goto _TL41;_T3= t;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_TA=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T3;_T4= t;_T5= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T4;_T6= & _T5->f1;_T9= (struct Cyc_Absyn_FnInfo*)_T6;}{struct Cyc_Absyn_FnInfo*fi=(struct Cyc_Absyn_FnInfo*)_T9;_T7= 
# 546
Cyc_Vcgen_get_requires_and_ensures_info(fi);return _T7;}_TL41: goto _LL0;_LL0:;}goto _TL40;_TL3F: _TL40:{struct _tuple20 _T9;
# 551
_T9.f0= 0;_T9.f1= 0;_T9.f2= 0;_T9.f3= 0;_T9.f4= 0;_T9.f5= 0;_T9.f6= 0;_T8= _T9;}return _T8;}
# 554
static unsigned Cyc_Vcgen_datatype_constructor_index(struct Cyc_Absyn_Datatypedecl*dd,struct Cyc_Absyn_Datatypefield*df){struct Cyc_Absyn_Datatypedecl*_T0;struct Cyc_Core_Opt*_T1;struct Cyc_Core_Opt*_T2;void*_T3;struct Cyc_List_List*_T4;void*_T5;struct Cyc_Absyn_Datatypefield*_T6;struct Cyc_Absyn_Datatypefield*_T7;unsigned _T8;struct Cyc_Absyn_Datatypefield*_T9;struct _tuple1*_TA;struct Cyc_List_List*_TB;void*_TC;struct Cyc_Absyn_Datatypefield*_TD;struct _tuple1*_TE;int _TF;unsigned _T10;struct Cyc_List_List*_T11;struct _fat_ptr _T12;struct _fat_ptr _T13;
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
_tag_fat("vcgen: datatype_constructor_index",sizeof(char),34U);_T13= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T12,_T13);}}struct _tuple21{intptr_t f0;enum Cyc_Absyn_AggrKind f1;struct Cyc_List_List*f2;};
# 566
static struct _tuple21 Cyc_Vcgen_get_aggr_info(void*t){int*_T0;unsigned _T1;struct Cyc_Absyn_Vardecl*_T2;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3;void*_T4;int*_T5;int _T6;void*_T7;struct _tuple21 _T8;struct Cyc_Absyn_Aggrdecl*_T9;struct Cyc_Absyn_AggrdeclImpl*_TA;struct Cyc_Absyn_AggrdeclImpl*_TB;struct Cyc_Absyn_Aggrdecl*_TC;struct Cyc_Absyn_Aggrdecl*_TD;struct Cyc_Absyn_AggrdeclImpl*_TE;struct _tuple21 _TF;struct _fat_ptr _T10;struct _fat_ptr _T11;
loop: {
void*_T12=Cyc_Absyn_compress(t);struct Cyc_List_List*_T13;intptr_t _T14;enum Cyc_Absyn_AggrKind _T15;union Cyc_Absyn_AggrInfo _T16;struct Cyc_Absyn_Vardecl*_T17;_T0= (int*)_T12;_T1= *_T0;switch(_T1){case 12:{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T18=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T12;_T17= _T18->f1;}{struct Cyc_Absyn_Vardecl*vd=_T17;_T2= vd;
# 570
t= _T2->type;goto loop;}case 0: _T3= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T12;_T4= _T3->f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=24)goto _TL4C;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T18=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T12;_T7= _T18->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T19=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T7;_T16= _T19->f1;}}{union Cyc_Absyn_AggrInfo info=_T16;
# 573
struct Cyc_Absyn_Aggrdecl*ad=Cyc_Absyn_get_known_aggrdecl(info);{struct _tuple21 _T18;_T9= ad;_TA= _T9->impl;_TB= 
_check_null(_TA);_T18.f0= _TB->tagged;_TC= ad;_T18.f1= _TC->kind;_TD= ad;_TE= _TD->impl;_T18.f2= _TE->fields;_T8= _T18;}return _T8;}_TL4C: goto _LL7;case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T18=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T12;_T15= _T18->f1;_T14= _T18->f2;_T13= _T18->f3;}{enum Cyc_Absyn_AggrKind ak=_T15;intptr_t is_tuple=_T14;struct Cyc_List_List*fs=_T13;{struct _tuple21 _T18;
# 576
_T18.f0= (intptr_t)0;_T18.f1= ak;_T18.f2= fs;_TF= _T18;}return _TF;}default: _LL7: _T10= 
# 578
_tag_fat("vcgen: bad type in get_aggr_info",sizeof(char),33U);_T11= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T10,_T11);};}}struct _tuple22{int f0;void*f1;};
# 582
static int Cyc_Vcgen_cmp_index(struct _tuple22*x,struct _tuple22*y){struct _tuple22*_T0;int _T1;struct _tuple22*_T2;int _T3;int _T4;_T0= x;_T1= _T0->f0;_T2= y;_T3= _T2->f0;_T4= _T1 - _T3;return _T4;}
static void*Cyc_Vcgen_index_term(struct _tuple22*x){struct _tuple22*_T0;void*_T1;_T0= x;_T1= _T0->f1;return _T1;}
# 585
struct Cyc_Vcgen_ExpChecks*Cyc_Vcgen_exp2ctxt_checks(struct Cyc_Hashtable_Table**assn_info,struct Cyc_Absyn_Exp*e){struct Cyc_Hashtable_Table**_T0;struct Cyc_Hashtable_Table*_T1;struct Cyc_Absyn_Exp*_T2;void*_T3;void**_T4;struct Cyc_Vcgen_ExpChecks*_T5;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T6;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T7;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T8;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T9;struct Cyc_Vcgen_ExpChecks*_TA;struct Cyc_Vcgen_ExpChecks**_TB;struct Cyc_Vcgen_ExpChecks*_TC;_T0= 
_check_null(assn_info);_T1= *_T0;_T2= e;_T3= (void*)_T2;_T4= Cyc_Hashtable_lookup_opt(_T1,_T3);{struct Cyc_Vcgen_ExpChecks**result=(struct Cyc_Vcgen_ExpChecks**)_T4;
if(result!=0)goto _TL4E;{
static struct Cyc_Vcgen_ExpChecks*b=0;
if(b!=0)goto _TL50;{struct Cyc_Vcgen_ExpChecks*_TD=_cycalloc(sizeof(struct Cyc_Vcgen_ExpChecks));
# 591
({__typeof__(Cyc_AssnDef_true_assnmap())_TE=Cyc_AssnDef_true_assnmap();_TD->ctxt= _TE;});_T6= & Cyc_AssnDef_false_assn;_T7= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_T6;_TD->bounds_check= (void*)_T7;_T8= & Cyc_AssnDef_false_assn;_T9= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_T8;_TD->null_check= (void*)_T9;_T5= (struct Cyc_Vcgen_ExpChecks*)_TD;}
# 590
b= _T5;goto _TL51;_TL50: _TL51: _TA= b;
# 595
return _TA;}
# 597
_TL4E: _TB= result;_TC= *_TB;return _TC;}}
# 601
static void Cyc_Vcgen_insert_exp_checks(struct Cyc_Hashtable_Table**assn_info,struct Cyc_Absyn_Exp*e,struct Cyc_Vcgen_ExpChecks*exp_check){struct Cyc_Hashtable_Table**_T0;struct Cyc_Hashtable_Table*_T1;struct Cyc_Absyn_Exp*_T2;void*_T3;struct Cyc_Vcgen_ExpChecks*_T4;void*_T5;_T0= 
_check_null(assn_info);_T1= *_T0;_T2= e;_T3= (void*)_T2;_T4= exp_check;_T5= (void*)_T4;Cyc_Hashtable_insert(_T1,_T3,_T5);
return;}
# 606
static struct Cyc_Absyn_Exp*Cyc_Vcgen_zero_exp (void){uintptr_t _T0;struct Cyc_Absyn_Exp*_T1;struct Cyc_Absyn_Exp*_T2;_T0= (uintptr_t)0U;{
struct Cyc_Absyn_Exp*ans=Cyc_Absyn_uint_exp(0U,_T0);_T1= ans;
_T1->topt= Cyc_Absyn_uint_type;_T2= ans;
return _T2;}}struct _tuple23{void*f0;void*f1;};
# 612
static struct _tuple23 Cyc_Vcgen_okderef(void*root,void*i){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;struct _tuple23 _T5;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T6;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T7;void*_T8;void*_T9;void*_TA;void*_TB;void*_TC;struct _tuple23 _TD;void*_TE;void*_TF;void*_T10;void*_T11;void*_T12;void*_T13;void*_T14;void*_T15;void*_T16;struct Cyc_Absyn_Vardecl*_T17;void*_T18;int*_T19;int _T1A;struct Cyc_Absyn_ArrayInfo _T1B;struct Cyc_Absyn_Exp*_T1C;struct Cyc_Vcgen_Env*_T1D;struct Cyc_Absyn_ArrayInfo _T1E;struct Cyc_Absyn_Exp*_T1F;struct Cyc_AssnDef_AssnMap _T20;struct _tuple23 _T21;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T22;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T23;struct _tuple23 _T24;void*_T25;void*_T26;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T27;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T28;int*_T29;int _T2A;void*_T2B;struct Cyc_Absyn_PtrInfo _T2C;struct Cyc_Absyn_PtrAtts _T2D;void*_T2E;intptr_t _T2F;void*_T30;intptr_t _T31;void*_T32;intptr_t _T33;void*_T34;void*_T35;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T36;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T37;struct _tuple23 _T38;void*_T39;void*_T3A;void*_T3B;void*_T3C;void*_T3D;void*_T3E;struct _tuple23 _T3F;void*_T40;void*_T41;void*_T42;void*_T43;{struct Cyc_Absyn_Vardecl*_T44;void*_T45;void*_T46;_T0= root;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 12: _T3= root;{struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*_T47=(struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*)_T3;_T4= _T47->f3;_T46= (void*)_T4;}{void*size=_T46;{struct _tuple23 _T47;
# 615
({__typeof__(Cyc_AssnDef_ult(i,size))_T48=Cyc_AssnDef_ult(i,size);_T47.f0= _T48;});_T6= & Cyc_AssnDef_true_assn;_T7= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T6;_T47.f1= (void*)_T7;_T5= _T47;}return _T5;}case 14: _T8= root;{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_T47=(struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_T8;_T9= _T47->f1;_T46= (void*)_T9;_TA= _T47->f2;_T45= (void*)_TA;}{void*r=_T46;void*i0=_T45;_TB= r;_TC= 
# 617
Cyc_AssnDef_plus(i,i0,0);{struct _tuple23 _T47=Cyc_Vcgen_okderef(_TB,_TC);void*_T48;void*_T49;_T49= _T47.f0;_T48= _T47.f1;{void*bndck=_T49;void*nullck=_T48;{struct _tuple23 _T4A;_TE= i;_TF= 
Cyc_AssnDef_numelts_term(root);_T10= Cyc_AssnDef_ult(_TE,_TF);_T11= bndck;({__typeof__(Cyc_AssnDef_or(_T10,_T11))_T4B=Cyc_AssnDef_or(_T10,_T11);_T4A.f0= _T4B;});_T12= root;_T13= Cyc_AssnDef_zero();_T14= Cyc_AssnDef_neq(_T12,_T13);_T15= nullck;({__typeof__(Cyc_AssnDef_or(_T14,_T15))_T4B=Cyc_AssnDef_or(_T14,_T15);_T4A.f1= _T4B;});_TD= _T4A;}return _TD;}}}case 11: _T16= root;{struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_T47=(struct Cyc_AssnDef_Addr_AssnDef_Term_struct*)_T16;_T44= _T47->f1;}{struct Cyc_Absyn_Vardecl*vd=_T44;_T17= vd;_T18= _T17->type;{
# 620
void*_T47=Cyc_Absyn_compress(_T18);struct Cyc_Absyn_ArrayInfo _T48;_T19= (int*)_T47;_T1A= *_T19;if(_T1A!=5)goto _TL53;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T49=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T47;_T48= _T49->f1;}{struct Cyc_Absyn_ArrayInfo ai=_T48;_T1B= ai;_T1C= _T1B.num_elts;
# 622
if(_T1C==0)goto _TL55;_T1D= 
Cyc_Vcgen_bogus_env();_T1E= ai;_T1F= _T1E.num_elts;_T20= Cyc_AssnDef_true_assnmap();{struct _tuple13 _T49=Cyc_Vcgen_vcgen_rexp(_T1D,_T1F,_T20);void*_T4A;_T4A= _T49.f0;{void*size=_T4A;{struct _tuple23 _T4B;
({__typeof__(Cyc_AssnDef_ult(i,size))_T4C=Cyc_AssnDef_ult(i,size);_T4B.f0= _T4C;});_T22= & Cyc_AssnDef_true_assn;_T23= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T22;_T4B.f1= (void*)_T23;_T21= _T4B;}return _T21;}}_TL55: goto _LLC;}_TL53: goto _LLC;_LLC:;}{struct _tuple23 _T47;_T25= i;_T26= 
# 630
Cyc_AssnDef_numelts_term(root);({__typeof__(Cyc_AssnDef_ult(_T25,_T26))_T48=Cyc_AssnDef_ult(_T25,_T26);_T47.f0= _T48;});_T27= & Cyc_AssnDef_true_assn;_T28= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T27;_T47.f1= (void*)_T28;_T24= _T47;}return _T24;}default:  {
# 632
void*tp=Cyc_AssnDef_get_term_type(root);
if(tp==0)goto _TL57;{
void*_T47=Cyc_Absyn_compress(tp);struct Cyc_Absyn_PtrInfo _T48;_T29= (int*)_T47;_T2A= *_T29;if(_T2A!=4)goto _TL59;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T49=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T47;_T48= _T49->f1;}{struct Cyc_Absyn_PtrInfo p1=_T48;_T2B= 
# 637
Cyc_Absyn_bounds_one();_T2C= p1;_T2D= _T2C.ptr_atts;_T2E= _T2D.bounds;_T2F= (intptr_t)1;{
# 636
struct Cyc_Absyn_Exp*b1=
Cyc_Tcutil_get_bounds_exp_constrain(_T2B,_T2E,_T2F);_T30= tp;_T31= (intptr_t)0;{
intptr_t b2=Cyc_Tcutil_is_nullable_pointer_type(_T30,_T31);_T33= b2;
if(!_T33)goto _TL5B;_T34= root;_T35= Cyc_AssnDef_zero();_T32= Cyc_AssnDef_neq(_T34,_T35);goto _TL5C;_TL5B: _T36= & Cyc_AssnDef_true_assn;_T37= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T36;_T32= (void*)_T37;_TL5C: {void*nullck=_T32;
if(b1==0)goto _TL5D;{struct _tuple23 _T49;_T39= i;_T3A= 
# 647
Cyc_AssnDef_cnst(b1);_T3B= Cyc_AssnDef_ult(_T39,_T3A);_T3C= i;_T3D= Cyc_AssnDef_numelts_term(root);_T3E= Cyc_AssnDef_ult(_T3C,_T3D);({__typeof__(Cyc_AssnDef_or(_T3B,_T3E))_T4A=Cyc_AssnDef_or(_T3B,_T3E);_T49.f0= _T4A;});_T49.f1= nullck;_T38= _T49;}return _T38;_TL5D: goto _LL14;}}}}_TL59: goto _LL14;_LL14:;}goto _TL58;_TL57: _TL58: goto _LL0;}}_LL0:;}{struct _tuple23 _T44;_T40= i;_T41= 
# 655
Cyc_AssnDef_numelts_term(root);({__typeof__(Cyc_AssnDef_ult(_T40,_T41))_T45=Cyc_AssnDef_ult(_T40,_T41);_T44.f0= _T45;});_T42= root;_T43= Cyc_AssnDef_zero();({__typeof__(Cyc_AssnDef_neq(_T42,_T43))_T45=Cyc_AssnDef_neq(_T42,_T43);_T44.f1= _T45;});_T3F= _T44;}return _T3F;}struct _tuple24{void*f0;void*f1;struct Cyc_AssnDef_AssnMap f2;};
# 659
static struct _tuple24 Cyc_Vcgen_vcgen_deref(struct Cyc_Vcgen_Env*env,struct Cyc_Absyn_Exp*root,struct Cyc_Absyn_Exp*index,struct Cyc_AssnDef_AssnMap amin){struct Cyc_Vcgen_Env*_T0;intptr_t _T1;struct Cyc_Absyn_Exp*_T2;void*_T3;void*_T4;struct Cyc_Vcgen_Env*_T5;struct Cyc_Absyn_Exp*_T6;struct Cyc_AssnDef_AssnMap _T7;struct _tuple13 _T8;struct Cyc_Vcgen_Env*_T9;struct Cyc_AssnDef_AssnMap _TA;void*_TB;void*_TC;void*_TD;struct Cyc_AssnDef_AssnMap _TE;void*_TF;void*_T10;struct Cyc_Vcgen_ExpChecks*_T11;struct Cyc_Vcgen_ExpChecks*_T12;struct Cyc_Vcgen_ExpChecks*_T13;struct Cyc_Vcgen_Env*_T14;struct Cyc_Hashtable_Table**_T15;struct Cyc_Absyn_Exp*_T16;struct Cyc_Vcgen_ExpChecks*_T17;struct Cyc_AssnDef_AssnMap _T18;void*_T19;struct _tuple24 _T1A;
# 661
struct _tuple13 _T1B=Cyc_Vcgen_vcgen_rexp(env,root,amin);struct Cyc_AssnDef_AssnMap _T1C;void*_T1D;_T1D= _T1B.f0;_T1C= _T1B.f1;{void*t1=_T1D;struct Cyc_AssnDef_AssnMap am1=_T1C;
struct _tuple13 _T1E=Cyc_Vcgen_vcgen_rexp(env,index,am1);struct Cyc_AssnDef_AssnMap _T1F;void*_T20;_T20= _T1E.f0;_T1F= _T1E.f1;{void*t2=_T20;struct Cyc_AssnDef_AssnMap am2=_T1F;_T0= env;_T1= _T0->pure_exp;
if(_T1)goto _TL5F;else{goto _TL61;}
# 666
_TL61:{struct _tuple23 _T21=Cyc_Vcgen_okderef(t1,t2);void*_T22;void*_T23;_T23= _T21.f0;_T22= _T21.f1;{void*bnds_check=_T23;void*null_check=_T22;_T2= root;_T3= _T2->topt;_T4= 
# 672
_check_null(_T3);{struct Cyc_Absyn_Exp*eopt=Cyc_Tcutil_get_type_bound(_T4);
void*term_numelts;
void*bnds_check_sufficient;
if(eopt!=0)goto _TL62;
# 677
term_numelts= Cyc_AssnDef_numelts_term(t1);
bnds_check_sufficient= Cyc_AssnDef_ult(t2,term_numelts);goto _TL63;
# 680
_TL62: _T5= env;_T6= eopt;_T7= Cyc_AssnDef_true_assnmap();_T8= Cyc_Vcgen_vcgen_rexp(_T5,_T6,_T7);term_numelts= _T8.f0;
bnds_check_sufficient= Cyc_AssnDef_ult(t2,term_numelts);_TL63: _T9= env;_TA= am2;_TB= 
# 683
Cyc_AssnDef_not(bnds_check_sufficient);_TC= Cyc_AssnDef_not(null_check);_TD= Cyc_AssnDef_or(_TB,_TC);_TE= Cyc_AssnDef_and_assnmap_assn(_TA,_TD);_TF= 
Cyc_Absyn_exn_type();_T10= Cyc_AssnDef_fresh_var(0,_TF);
# 683
Cyc_Vcgen_update_try_assnmap(_T9,_TE,_T10);{
# 686
struct Cyc_Vcgen_ExpChecks*exp_checks;exp_checks= _cycalloc(sizeof(struct Cyc_Vcgen_ExpChecks));_T11= exp_checks;
_T11->ctxt= am2;_T12= exp_checks;_T12->bounds_check= bnds_check;_T13= exp_checks;_T13->null_check= null_check;_T14= env;_T15= _T14->assn_info;_T16= root;_T17= exp_checks;
Cyc_Vcgen_insert_exp_checks(_T15,_T16,_T17);_T18= am2;_T19= 
# 690
Cyc_AssnDef_and(bnds_check,null_check);am2= Cyc_AssnDef_and_assnmap_assn(_T18,_T19);}}}}goto _TL60;_TL5F: _TL60:{struct _tuple24 _T21;
# 692
_T21.f0= t1;_T21.f1= t2;_T21.f2= am2;_T1A= _T21;}return _T1A;}}}
# 695
static struct _tuple13 Cyc_Vcgen_vcgen_comprehension(struct Cyc_Vcgen_Env*env,struct Cyc_Absyn_Vardecl*vd,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2,void*res_type,struct Cyc_AssnDef_AssnMap amin){struct Cyc_Vcgen_Env*_T0;struct Cyc_AssnDef_AssnMap _T1;void*_T2;void*_T3;intptr_t _T4;struct Cyc_AssnDef_AssnMap _T5;void*_T6;struct Cyc_AssnDef_AssnMap _T7;void*_T8;struct Cyc_Vcgen_Env*_T9;struct Cyc_AssnDef_AssnMap _TA;void*_TB;void*_TC;void*_TD;void*_TE;void*_TF;intptr_t _T10;struct Cyc_AssnDef_AssnMap _T11;struct Cyc_AssnDef_AssnMap _T12;void*_T13;void*_T14;void*_T15;struct _tuple13 _T16;
# 699
struct _tuple13 _T17=Cyc_Vcgen_vcgen_rexp(env,e1,amin);struct Cyc_AssnDef_AssnMap _T18;void*_T19;_T19= _T17.f0;_T18= _T17.f1;{void*t1=_T19;struct Cyc_AssnDef_AssnMap amin=_T18;
# 701
void*v=Cyc_AssnDef_zero();_T0= env;_T1= amin;_T2= 
Cyc_Vcgen_myaddr(env,vd);_T3= v;amin= Cyc_Vcgen_do_assign(_T0,_T1,_T2,_T3);
_TL64: _T4= (intptr_t)1;if(_T4)goto _TL65;else{goto _TL66;}
_TL65: amin= Cyc_AssnDef_canonical_assnmap(amin);{
# 706
struct _tuple13 _T1A=Cyc_AssnDef_lookup_var_map(vd,amin);struct Cyc_AssnDef_AssnMap _T1B;void*_T1C;_T1C= _T1A.f0;_T1B= _T1A.f1;{void*v2=_T1C;struct Cyc_AssnDef_AssnMap am2=_T1B;
v= v2;
amin= am2;_T5= amin;_T6= 
Cyc_AssnDef_ult(v,t1);{struct Cyc_AssnDef_AssnMap amt=Cyc_AssnDef_and_assnmap_assn(_T5,_T6);_T7= amin;_T8= 
Cyc_AssnDef_ulte(t1,v);{struct Cyc_AssnDef_AssnMap amf=Cyc_AssnDef_and_assnmap_assn(_T7,_T8);
struct _tuple13 _T1D=Cyc_Vcgen_vcgen_rexp(env,e2,amt);struct Cyc_AssnDef_AssnMap _T1E;_T1E= _T1D.f1;{struct Cyc_AssnDef_AssnMap ambody=_T1E;
# 713
struct _tuple13 _T1F=Cyc_AssnDef_lookup_var_map(vd,ambody);struct Cyc_AssnDef_AssnMap _T20;void*_T21;_T21= _T1F.f0;_T20= _T1F.f1;{void*v2=_T21;struct Cyc_AssnDef_AssnMap am2=_T20;_T9= env;_TA= am2;_TB= 
Cyc_Vcgen_myaddr(env,vd);_TC= v2;_TD= Cyc_AssnDef_one();_TE= Cyc_Absyn_uint_type;_TF= Cyc_AssnDef_plus(_TC,_TD,_TE);ambody= Cyc_Vcgen_do_assign(_T9,_TA,_TB,_TF);
ambody= Cyc_AssnDef_canonical_assnmap(ambody);{
# 717
struct _tuple14 _T22=Cyc_AssnDef_unify_var_maps_subst(amin,ambody);struct Cyc_Dict_Dict _T23;void*_T24;void*_T25;_T25= _T22.f0;_T24= _T22.f1;_T23= _T22.f2;{void*a1=_T25;void*a2=_T24;struct Cyc_Dict_Dict map=_T23;_T10= 
# 720
Cyc_Vcgen_implies(a2,a1);if(!_T10)goto _TL67;
# 723
amin= amf;goto _TL66;_TL67:{struct Cyc_AssnDef_AssnMap _T26;
# 726
({__typeof__(Cyc_AssnDef_or(a1,a2))_T27=Cyc_AssnDef_or(a1,a2);_T26.assn= _T27;});_T26.map= map;_T11= _T26;}amin= Cyc_AssnDef_widen_assnmap(_T11);}}}}}}}}goto _TL64;_TL66: {
# 729
void*res=Cyc_AssnDef_fresh_var(0,res_type);_T12= amin;_T13= 
# 731
Cyc_AssnDef_numelts_term(res);_T14= t1;_T15= Cyc_AssnDef_eq(_T13,_T14);amin= Cyc_AssnDef_and_assnmap_assn(_T12,_T15);{struct _tuple13 _T1A;
_T1A.f0= res;_T1A.f1= amin;_T16= _T1A;}return _T16;}}}
# 735
static struct _tuple13 Cyc_Vcgen_vcgen_binop(struct Cyc_Vcgen_Env*env,void*tp_opt,enum Cyc_Absyn_Primop p,void*t1,void*t2,struct Cyc_AssnDef_AssnMap am){intptr_t _T0;enum Cyc_Absyn_Primop _T1;int _T2;struct Cyc_Vcgen_Env*_T3;intptr_t _T4;intptr_t _T5;intptr_t _T6;struct Cyc_Vcgen_Env*_T7;struct Cyc_AssnDef_AssnMap _T8;void*_T9;void*_TA;struct _tuple13 _TB;struct _tuple13 _TC;void*_TD;void*_TE;void*_TF;struct _fat_ptr _T10;struct _fat_ptr _T11;struct Cyc_Vcgen_Env*_T12;intptr_t _T13;enum Cyc_Absyn_Primop _T14;int _T15;intptr_t _T16;struct Cyc_AssnDef_AssnMap _T17;void*_T18;struct _tuple13 _T19;
# 737
void*tp=_check_null(tp_opt);_T0= 
Cyc_Tcutil_is_pointer_type(tp);if(!_T0)goto _TL69;_T1= p;_T2= (int)_T1;switch(_T2){case Cyc_Absyn_Plus: _T3= env;_T4= _T3->pure_exp;
# 743
if(_T4)goto _TL6C;else{goto _TL6E;}_TL6E: _T5= Cyc_Tcutil_is_zeroterm_pointer_type(tp);if(!_T5)goto _TL6C;_T6= 
Cyc_Tcutil_is_fat_pointer_type(tp);
# 743
if(_T6)goto _TL6C;else{goto _TL6F;}
# 745
_TL6F: _T7= env;_T8= am;_T9= Cyc_Absyn_exn_type();_TA= Cyc_AssnDef_fresh_var(0,_T9);Cyc_Vcgen_update_try_assnmap(_T7,_T8,_TA);goto _TL6D;_TL6C: _TL6D:{struct _tuple13 _T1A;
({__typeof__(Cyc_AssnDef_offseti(t1,t2,tp))_T1B=Cyc_AssnDef_offseti(t1,t2,tp);_T1A.f0= _T1B;});_T1A.f1= am;_TB= _T1A;}return _TB;case Cyc_Absyn_Minus:{struct _tuple13 _T1A;_TD= t1;_TE= 
# 748
Cyc_AssnDef_unop(2U,t2,Cyc_Absyn_sint_type);_TF= tp;({__typeof__(Cyc_AssnDef_offseti(_TD,_TE,_TF))_T1B=Cyc_AssnDef_offseti(_TD,_TE,_TF);_T1A.f0= _T1B;});_T1A.f1= am;_TC= _T1A;}return _TC;default: _T10= 
# 750
_tag_fat("vcgen: result has pointer type but uses bad primop",sizeof(char),51U);_T11= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T10,_T11);}goto _TL6A;_TL69: _TL6A: {
# 754
void*t=Cyc_AssnDef_binop(p,t1,t2,tp);_T12= env;_T13= _T12->pure_exp;
# 757
if(_T13)goto _TL70;else{goto _TL72;}_TL72: _T14= p;_T15= (int)_T14;if(_T15!=21)goto _TL70;_T16= Cyc_Unify_unify(Cyc_Absyn_uint_type,tp);if(!_T16)goto _TL70;_T17= am;_T18= 
Cyc_AssnDef_ult(t,t2);am= Cyc_AssnDef_and_assnmap_assn(_T17,_T18);goto _TL71;_TL70: _TL71:{struct _tuple13 _T1A;
_T1A.f0= t;_T1A.f1= am;_T19= _T1A;}return _T19;}}
# 762
static intptr_t Cyc_Vcgen_visit_pure_stmt(intptr_t*env,struct Cyc_Absyn_Stmt*s){intptr_t*_T0;uintptr_t _T1;intptr_t _T2;struct Cyc_Absyn_Stmt*_T3;int*_T4;unsigned _T5;intptr_t*_T6;intptr_t _T7;intptr_t _T8;_T0= env;_T1= (uintptr_t)_T0;
if(_T1)goto _TL73;else{goto _TL75;}
_TL75: _T2= (intptr_t)0;return _T2;_TL73: _T3= s;{
void*_T9=_T3->r;_T4= (int*)_T9;_T5= *_T4;switch(_T5){case 3: goto _LL4;case 5: _LL4: goto _LL6;case 6: _LL6: goto _LL8;case 7: _LL8: goto _LLA;case 8: _LLA: goto _LLC;case 9: _LLC: goto _LLE;case 14: _LLE: goto _LL10;case 15: _LL10: _T6= env;
# 774
*_T6= (intptr_t)0;_T7= (intptr_t)0;
return _T7;default: _T8= (intptr_t)1;
# 777
return _T8;};}}
# 781
static intptr_t Cyc_Vcgen_visit_pure_exp(intptr_t*env,struct Cyc_Absyn_Exp*e){intptr_t*_T0;uintptr_t _T1;intptr_t _T2;struct Cyc_Absyn_Exp*_T3;int*_T4;unsigned _T5;enum Cyc_Absyn_Primop _T6;int _T7;enum Cyc_Absyn_Primop _T8;int _T9;intptr_t _TA;enum Cyc_Absyn_Coercion _TB;intptr_t _TC;intptr_t _TD;intptr_t _TE;intptr_t _TF;intptr_t*_T10;intptr_t _T11;_T0= env;_T1= (uintptr_t)_T0;
if(_T1)goto _TL77;else{goto _TL79;}
_TL79: _T2= (intptr_t)0;return _T2;_TL77: _T3= e;{
void*_T12=_T3->r;intptr_t _T13;enum Cyc_Absyn_Coercion _T14;enum Cyc_Absyn_Primop _T15;_T4= (int*)_T12;_T5= *_T4;switch(_T5){case 3:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T16=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T12;_T15= _T16->f1;}{enum Cyc_Absyn_Primop p=_T15;_T6= p;_T7= (int)_T6;
# 786
if(_T7==3)goto _TL7D;else{goto _TL7E;}_TL7E: _T8= p;_T9= (int)_T8;if(_T9==4)goto _TL7D;else{goto _TL7B;}
_TL7D: goto _LL0;_TL7B: _TA= (intptr_t)1;
return _TA;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T16=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T12;_T14= _T16->f4;}{enum Cyc_Absyn_Coercion c=_T14;_TB= c;if(_TB!=Cyc_Absyn_No_coercion)goto _TL7F;_TC= (intptr_t)1;
# 792
return _TC;_TL7F: goto _LL1F;_LL1F: goto _LL0;}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T16=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T12;_T13= _T16->f3;}_TD= (intptr_t)_T13;if(!_TD)goto _TL81;{intptr_t is_tagged=_T13;goto _LL0;}_TL81: goto _LL1D;case 41:{struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*_T16=(struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*)_T12;_T13= _T16->f2;}_TE= (intptr_t)_T13;if(_TE)goto _TL83;else{goto _TL85;}_TL85:{intptr_t static_only=_T13;goto _LL0;}_TL83: goto _LL1D;case 4: goto _LLC;case 5: _LLC: goto _LLE;case 10: _LLE: goto _LL10;case 11: _LL10: goto _LL12;case 20: _LL12: goto _LL14;case 22: _LL14: goto _LL16;case 23: _LL16: goto _LL18;case 34: _LL18: goto _LL1A;case 39: _LL1A: goto _LL1C;case 40: _LL1C: goto _LL0;default: _LL1D: _TF= (intptr_t)1;
# 813
return _TF;}_LL0:;}_T10= env;
# 815
*_T10= (intptr_t)0;_T11= (intptr_t)0;
return _T11;}static intptr_t Cyc_Vcgen_visit_pure_exp(intptr_t*,struct Cyc_Absyn_Exp*);static void*Cyc_Vcgen_visit_pure_exp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Vcgen_visit_pure_exp((intptr_t*)a0,(struct Cyc_Absyn_Exp*)a1));}static const struct _CycFn Cyc_Vcgen_visit_pure_exp__fn={(void(*)(void))Cyc_Vcgen_visit_pure_exp__entry,(void(*)(void))Cyc_Vcgen_visit_pure_exp};static intptr_t Cyc_Vcgen_visit_pure_stmt(intptr_t*,struct Cyc_Absyn_Stmt*);static void*Cyc_Vcgen_visit_pure_stmt__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Vcgen_visit_pure_stmt((intptr_t*)a0,(struct Cyc_Absyn_Stmt*)a1));}static const struct _CycFn Cyc_Vcgen_visit_pure_stmt__fn={(void(*)(void))Cyc_Vcgen_visit_pure_stmt__entry,(void(*)(void))Cyc_Vcgen_visit_pure_stmt};
# 819
static intptr_t Cyc_Vcgen_is_pure_exp(struct Cyc_Absyn_Exp*e){const struct _CycFn*_T0;const struct _CycFn*_T1;intptr_t*_T2;void*_T3;struct Cyc_Absyn_Exp*_T4;intptr_t _T5;
intptr_t env=(intptr_t)1;_T0= & Cyc_Vcgen_visit_pure_exp__fn;_T1= & Cyc_Vcgen_visit_pure_stmt__fn;_T2= & env;_T3= (void*)_T2;_T4= e;
Cyc_Absyn_visit_exp(_T0,_T1,_T3,_T4);_T5= env;
return _T5;}
# 834
static struct Cyc_AssnDef_AssnMap Cyc_Vcgen_vcgen_loop(struct Cyc_Vcgen_Env*env,struct Cyc_Absyn_Exp*e1infor,struct Cyc_Absyn_Stmt*s1indo,struct Cyc_Absyn_Exp*cond,struct Cyc_Absyn_Stmt*dummy,struct Cyc_Absyn_Stmt*body,struct Cyc_Absyn_Exp*e3infor,struct Cyc_AssnDef_AssnMap amin){struct Cyc_Vcgen_Env*_T0;struct Cyc_Vcgen_Env*_T1;struct Cyc_AssnDef_AssnMap*_T2;struct Cyc_Absyn_Exp*_T3;int*_T4;int _T5;struct Cyc_Absyn_Exp*_T6;int*_T7;int _T8;intptr_t _T9;struct Cyc_Vcgen_Env*_TA;struct Cyc_Vcgen_Env*_TB;struct Cyc_Vcgen_Env*_TC;struct Cyc_Absyn_Exp*_TD;struct Cyc_AssnDef_AssnMap _TE;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_TF;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T10;struct Cyc_AssnDef_AssnMap _T11;struct _tuple19 _T12;struct Cyc_Vcgen_Env*_T13;struct Cyc_AssnDef_AssnMap _T14;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T15;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T16;struct Cyc_AssnDef_AssnMap _T17;struct Cyc_AssnDef_AssnMap _T18;void*_T19;struct Cyc_AssnDef_AssnMap _T1A;void*_T1B;intptr_t _T1C;struct Cyc_String_pa_PrintArg_struct _T1D;struct Cyc_AssnDef_AssnMap _T1E;void*_T1F;struct Cyc_String_pa_PrintArg_struct _T20;struct Cyc_Absyn_Exp*_T21;uintptr_t _T22;struct _fat_ptr _T23;struct _fat_ptr _T24;struct Cyc_Vcgen_Env*_T25;struct Cyc_AssnDef_AssnMap _T26;struct Cyc_Set_Set*_T27;struct Cyc_Set_Set*_T28;struct Cyc_Set_Set*_T29;struct Cyc_Set_Set*_T2A;intptr_t _T2B;struct _tuple19 _T2C;struct Cyc_AssnDef_AssnMap _T2D;struct Cyc_Vcgen_Env*_T2E;struct Cyc_AssnDef_AssnMap*_T2F;struct Cyc_AssnDef_AssnMap*_T30;struct Cyc_AssnDef_AssnMap _T31;struct Cyc_Vcgen_Env*_T32;struct Cyc_Vcgen_Env*_T33;struct Cyc_Vcgen_Env*_T34;struct Cyc_Absyn_Exp*_T35;struct Cyc_AssnDef_AssnMap _T36;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T37;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T38;struct Cyc_AssnDef_AssnMap _T39;struct _tuple19 _T3A;struct Cyc_Vcgen_Env*_T3B;struct Cyc_AssnDef_AssnMap _T3C;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T3D;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T3E;struct Cyc_AssnDef_AssnMap _T3F;struct Cyc_AssnDef_AssnMap _T40;void*_T41;struct Cyc_AssnDef_AssnMap _T42;void*_T43;intptr_t _T44;struct Cyc_String_pa_PrintArg_struct _T45;struct Cyc_AssnDef_AssnMap _T46;void*_T47;struct Cyc_String_pa_PrintArg_struct _T48;struct Cyc_Absyn_Exp*_T49;uintptr_t _T4A;struct _fat_ptr _T4B;struct _fat_ptr _T4C;struct Cyc_Vcgen_Env*_T4D;struct Cyc_AssnDef_AssnMap _T4E;struct Cyc_AssnDef_AssnMap _T4F;struct Cyc_AssnDef_AssnMap _T50;struct Cyc_AssnDef_AssnMap _T51;intptr_t _T52;struct Cyc_Vcgen_Env*_T53;struct Cyc_AssnDef_AssnMap _T54;_T0= env;{
# 837
struct Cyc_AssnDef_AssnMap*old_continue_assnmap=_T0->continue_assnmap;_T1= env;{struct Cyc_AssnDef_AssnMap*_T55=_cycalloc(sizeof(struct Cyc_AssnDef_AssnMap));
({__typeof__(Cyc_AssnDef_false_assnmap())_T56=Cyc_AssnDef_false_assnmap();*_T55= _T56;});_T2= (struct Cyc_AssnDef_AssnMap*)_T55;}_T1->continue_assnmap= _T2;
# 840
if(e1infor==0)goto _TL86;{
struct _tuple13 _T55=Cyc_Vcgen_vcgen_rexp(env,e1infor,amin);struct Cyc_AssnDef_AssnMap _T56;_T56= _T55.f1;{struct Cyc_AssnDef_AssnMap am=_T56;
amin= am;}}goto _TL87;_TL86: _TL87:
# 844
 if(s1indo==0)goto _TL88;
amin= Cyc_Vcgen_vcgen_stmt(env,s1indo,amin);goto _TL89;_TL88: _TL89: {
# 851
struct Cyc_Absyn_Exp*loop_inv_exp=0;
struct Cyc_AssnDef_AssnMap loop_inv_assnmap;_T3= cond;{
void*_T55=_T3->r;struct Cyc_Absyn_Exp*_T56;struct Cyc_Absyn_Exp*_T57;_T4= (int*)_T55;_T5= *_T4;if(_T5!=7)goto _TL8A;{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T58=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T55;_T57= _T58->f1;_T56= _T58->f2;}{struct Cyc_Absyn_Exp*eleft=_T57;struct Cyc_Absyn_Exp*eright=_T56;_T6= eleft;{
# 855
void*_T58=_T6->r;intptr_t _T59;struct Cyc_Absyn_Exp*_T5A;_T7= (int*)_T58;_T8= *_T7;if(_T8!=41)goto _TL8C;{struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*_T5B=(struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*)_T58;_T5A= _T5B->f1;_T59= _T5B->f2;}_T9= (intptr_t)_T59;if(!_T9)goto _TL8E;{struct Cyc_Absyn_Exp*eassn=_T5A;intptr_t static_only=_T59;
# 857
loop_inv_exp= eassn;
cond= eright;goto _LL8;}_TL8E: goto _LLB;_TL8C: _LLB: goto _LL8;_LL8:;}goto _LL3;}_TL8A: goto _LL3;_LL3:;}
# 873
if(loop_inv_exp==0)goto _TL90;_TA= env;{
intptr_t old_widen_paths=_TA->widen_paths;_TB= env;
_TB->widen_paths= (intptr_t)0;_TC= env;_TD= loop_inv_exp;{struct Cyc_AssnDef_AssnMap _T55;_TF= & Cyc_AssnDef_true_assn;_T10= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_TF;
_T55.assn= (void*)_T10;_T11= amin;_T55.map= _T11.map;_TE= _T55;}_T12= Cyc_Vcgen_vcgen_test(_TC,_TD,_TE);loop_inv_assnmap= _T12.f0;_T13= env;
_T13->widen_paths= old_widen_paths;}goto _TL91;
# 879
_TL90:{struct Cyc_AssnDef_AssnMap _T55;_T15= & Cyc_AssnDef_true_assn;_T16= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T15;_T55.assn= (void*)_T16;_T17= amin;_T55.map= _T17.map;_T14= _T55;}loop_inv_assnmap= _T14;_TL91: _T18= amin;_T19= _T18.assn;_T1A= loop_inv_assnmap;_T1B= _T1A.assn;_T1C= 
# 882
Cyc_Vcgen_implies(_T19,_T1B);if(_T1C)goto _TL92;else{goto _TL94;}
_TL94:{struct Cyc_String_pa_PrintArg_struct _T55;_T55.tag= 0;_T1E= loop_inv_assnmap;_T1F= _T1E.assn;
({__typeof__(Cyc_AssnDef_assn2string(_T1F))_T56=Cyc_AssnDef_assn2string(_T1F);_T55.f1= _T56;});_T1D= _T55;}{struct Cyc_String_pa_PrintArg_struct _T55=_T1D;{struct Cyc_String_pa_PrintArg_struct _T56;_T56.tag= 0;({__typeof__(Cyc_AssnDef_assnmap2string(amin))_T57=Cyc_AssnDef_assnmap2string(amin);_T56.f1= _T57;});_T20= _T56;}{struct Cyc_String_pa_PrintArg_struct _T56=_T20;void*_T57[2];_T57[0]= & _T55;_T57[1]= & _T56;_T21= cond;_T22= _T21->loc;_T23= 
# 883
_tag_fat("cannot prove loop invariant %s from %s\n",sizeof(char),40U);_T24= _tag_fat(_T57,sizeof(void*),2);Cyc_Warn_err(_T22,_T23,_T24);}}_T25= env;
# 885
_T25->continue_assnmap= old_continue_assnmap;_T26= 
Cyc_AssnDef_true_assnmap();return _T26;_TL92: {
# 893
struct Cyc_Set_Set*changed=Cyc_AssnDef_calc_changed_vars_exp(cond);_T27= changed;_T28= 
Cyc_AssnDef_calc_changed_vars_stmt(body);changed= Cyc_Set_union_two(_T27,_T28);
if(e3infor==0)goto _TL95;_T29= changed;_T2A= 
Cyc_AssnDef_calc_changed_vars_exp(e3infor);changed= Cyc_Set_union_two(_T29,_T2A);goto _TL96;_TL95: _TL96:
# 900
 amin= Cyc_AssnDef_force_canonical(changed,amin);
# 913
_TL97: _T2B= (intptr_t)1;if(_T2B)goto _TL98;else{goto _TL99;}
# 917
_TL98: amin= Cyc_AssnDef_canonical_assnmap(amin);{
# 922
struct Cyc_AssnDef_AssnMap amold=Cyc_Vcgen_lookup_stmt_assnmap(env,dummy);
# 926
amin= Cyc_AssnDef_or_assnmap_assnmap(amold,amin);
# 930
amin= Cyc_AssnDef_widen_assnmap(amin);
# 934
Cyc_Vcgen_replace_stmt_assnmap(env,dummy,amin);
# 936
if(loop_inv_exp==0)goto _TL9A;_T2C= 
Cyc_Vcgen_vcgen_test(env,loop_inv_exp,amin);amin= _T2C.f0;goto _TL9B;_TL9A: _TL9B: {
# 940
struct _tuple19 _T55=Cyc_Vcgen_vcgen_test(env,cond,amin);struct Cyc_AssnDef_AssnMap _T56;struct Cyc_AssnDef_AssnMap _T57;_T57= _T55.f0;_T56= _T55.f1;{struct Cyc_AssnDef_AssnMap amt=_T57;struct Cyc_AssnDef_AssnMap amf=_T56;
amin= Cyc_Vcgen_vcgen_stmt(env,body,amt);_T2D= amin;_T2E= env;_T2F= _T2E->continue_assnmap;_T30= 
# 946
_check_null(_T2F);_T31= *_T30;amin= Cyc_AssnDef_or_assnmap_assnmap(_T2D,_T31);
# 952
if(e3infor==0)goto _TL9C;{
struct _tuple13 _T58=Cyc_Vcgen_vcgen_rexp(env,e3infor,amin);struct Cyc_AssnDef_AssnMap _T59;_T59= _T58.f1;{struct Cyc_AssnDef_AssnMap am=_T59;
amin= am;}}goto _TL9D;_TL9C: _TL9D:
# 959
 if(loop_inv_exp==0)goto _TL9E;_T32= env;{
intptr_t old_widen_paths=_T32->widen_paths;_T33= env;
_T33->widen_paths= (intptr_t)0;_T34= env;_T35= loop_inv_exp;{struct Cyc_AssnDef_AssnMap _T58;_T37= & Cyc_AssnDef_true_assn;_T38= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T37;
_T58.assn= (void*)_T38;_T39= amin;_T58.map= _T39.map;_T36= _T58;}_T3A= Cyc_Vcgen_vcgen_test(_T34,_T35,_T36);loop_inv_assnmap= _T3A.f0;_T3B= env;
_T3B->widen_paths= old_widen_paths;}goto _TL9F;
# 965
_TL9E:{struct Cyc_AssnDef_AssnMap _T58;_T3D= & Cyc_AssnDef_true_assn;_T3E= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T3D;_T58.assn= (void*)_T3E;_T3F= amin;_T58.map= _T3F.map;_T3C= _T58;}loop_inv_assnmap= _T3C;_TL9F: _T40= amin;_T41= _T40.assn;_T42= loop_inv_assnmap;_T43= _T42.assn;_T44= 
Cyc_Vcgen_implies(_T41,_T43);if(_T44)goto _TLA0;else{goto _TLA2;}
_TLA2:{struct Cyc_String_pa_PrintArg_struct _T58;_T58.tag= 0;_T46= loop_inv_assnmap;_T47= _T46.assn;
({__typeof__(Cyc_AssnDef_assn2string(_T47))_T59=Cyc_AssnDef_assn2string(_T47);_T58.f1= _T59;});_T45= _T58;}{struct Cyc_String_pa_PrintArg_struct _T58=_T45;{struct Cyc_String_pa_PrintArg_struct _T59;_T59.tag= 0;({__typeof__(Cyc_AssnDef_assnmap2string(amin))_T5A=Cyc_AssnDef_assnmap2string(amin);_T59.f1= _T5A;});_T48= _T59;}{struct Cyc_String_pa_PrintArg_struct _T59=_T48;void*_T5A[2];_T5A[0]= & _T58;_T5A[1]= & _T59;_T49= cond;_T4A= _T49->loc;_T4B= 
# 967
_tag_fat("cannot prove loop invariant %s from %s\n",sizeof(char),40U);_T4C= _tag_fat(_T5A,sizeof(void*),2);Cyc_Warn_err(_T4A,_T4B,_T4C);}}_T4D= env;
# 969
_T4D->continue_assnmap= old_continue_assnmap;_T4E= 
Cyc_AssnDef_true_assnmap();return _T4E;_TLA0: _T4F= 
# 973
Cyc_Vcgen_lookup_stmt_assnmap(env,dummy);_T50= amin;{struct _tuple14 _T58=Cyc_AssnDef_unify_var_maps_subst(_T4F,_T50);struct Cyc_Dict_Dict _T59;void*_T5A;void*_T5B;_T5B= _T58.f0;_T5A= _T58.f1;_T59= _T58.f2;{void*a1=_T5B;void*a2=_T5A;struct Cyc_Dict_Dict map=_T59;{struct Cyc_AssnDef_AssnMap _T5C;
_T5C.assn= a2;_T5C.map= map;_T51= _T5C;}amin= _T51;_T52= 
# 979
Cyc_Vcgen_implies(a2,a1);if(!_T52)goto _TLA3;_T53= env;
_T53->continue_assnmap= old_continue_assnmap;_T54= amf;
return _T54;_TLA3:;}}}}}goto _TL97;_TL99:;}}}}struct _tuple25{struct Cyc_Absyn_Exp*f0;struct Cyc_Absyn_Exp*f1;};struct _tuple26{struct Cyc_List_List*f0;struct Cyc_Absyn_Exp*f1;};static int Cyc_Vcgen_cmp_index(struct _tuple22*,struct _tuple22*);static int Cyc_Vcgen_cmp_index__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Vcgen_cmp_index((struct _tuple22*)a0,(struct _tuple22*)a1);}static const struct _CycFn Cyc_Vcgen_cmp_index__fn={(void(*)(void))Cyc_Vcgen_cmp_index__entry,(void(*)(void))Cyc_Vcgen_cmp_index};static void*Cyc_Vcgen_index_term(struct _tuple22*);static void*Cyc_Vcgen_index_term__entry(const struct _CycFn*self,void*a0){return Cyc_Vcgen_index_term((struct _tuple22*)a0);}static const struct _CycFn Cyc_Vcgen_index_term__fn={(void(*)(void))Cyc_Vcgen_index_term__entry,(void(*)(void))Cyc_Vcgen_index_term};
# 986
static struct _tuple13 Cyc_Vcgen_vcgen_rexp_inner(struct Cyc_Vcgen_Env*env,struct Cyc_Absyn_Exp*e,struct Cyc_AssnDef_AssnMap amin){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;intptr_t _T3;struct _tuple13 _T4;struct _tuple13 _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;int _T8;struct Cyc_Absyn_Exp*_T9;uintptr_t _TA;struct Cyc_String_pa_PrintArg_struct _TB;struct Cyc_String_pa_PrintArg_struct _TC;struct Cyc___cycFILE*_TD;struct _fat_ptr _TE;struct _fat_ptr _TF;struct _fat_ptr _T10;struct _fat_ptr _T11;int _T12;struct Cyc_Absyn_Exp*_T13;uintptr_t _T14;struct Cyc_String_pa_PrintArg_struct _T15;struct Cyc_String_pa_PrintArg_struct _T16;struct Cyc___cycFILE*_T17;struct _fat_ptr _T18;struct _fat_ptr _T19;struct _fat_ptr _T1A;struct _fat_ptr _T1B;int _T1C;struct Cyc_Vcgen_Env*_T1D;struct _fat_ptr _T1E;struct _fat_ptr _T1F;int _T20;struct Cyc_Vcgen_Env*_T21;struct _tuple13 _T22;void*_T23;struct _tuple13 _T24;struct Cyc_Absyn_Vardecl*_T25;intptr_t _T26;struct _tuple13 _T27;void*_T28;void*_T29;struct Cyc_Absyn_Vardecl*_T2A;void*_T2B;struct Cyc_Absyn_Vardecl*_T2C;void*_T2D;int*_T2E;int _T2F;struct _tuple13 _T30;struct _tuple13 _T31;struct _tuple13 _T32;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T33;struct Cyc_List_List*_T34;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T35;struct Cyc_List_List*_T36;struct Cyc_List_List*_T37;struct Cyc_List_List*_T38;struct Cyc_List_List*_T39;void*_T3A;struct _tuple13 _T3B;enum Cyc_Absyn_Primop _T3C;void*_T3D;struct Cyc_Absyn_Exp*_T3E;void*_T3F;struct Cyc_List_List*_T40;void*_T41;struct Cyc_List_List*_T42;void*_T43;struct Cyc_Vcgen_Env*_T44;struct Cyc_Absyn_Exp*_T45;void*_T46;enum Cyc_Absyn_Primop _T47;void*_T48;void*_T49;struct Cyc_AssnDef_AssnMap _T4A;struct _tuple13 _T4B;struct _fat_ptr _T4C;struct _fat_ptr _T4D;struct Cyc_Vcgen_Env*_T4E;struct Cyc_Absyn_Exp*_T4F;void*_T50;struct Cyc_Absyn_PrimopOpt*_T51;enum Cyc_Absyn_Primop _T52;void*_T53;void*_T54;struct Cyc_AssnDef_AssnMap _T55;struct _tuple13 _T56;struct _tuple13 _T57;enum Cyc_Absyn_Incrementor _T58;int _T59;struct Cyc_Vcgen_Env*_T5A;struct Cyc_Absyn_Exp*_T5B;void*_T5C;void*_T5D;void*_T5E;struct Cyc_AssnDef_AssnMap _T5F;struct Cyc_Vcgen_Env*_T60;struct Cyc_Absyn_Exp*_T61;void*_T62;void*_T63;void*_T64;struct Cyc_AssnDef_AssnMap _T65;struct Cyc_Vcgen_Env*_T66;struct Cyc_Absyn_Exp*_T67;void*_T68;void*_T69;void*_T6A;struct Cyc_AssnDef_AssnMap _T6B;struct Cyc_Vcgen_Env*_T6C;struct Cyc_Absyn_Exp*_T6D;void*_T6E;void*_T6F;void*_T70;struct Cyc_AssnDef_AssnMap _T71;struct _fat_ptr _T72;struct _fat_ptr _T73;struct _tuple13 _T74;struct Cyc_Absyn_Exp*_T75;void*_T76;struct Cyc_AssnDef_AssnMap _T77;void*_T78;struct Cyc_AssnDef_AssnMap _T79;void*_T7A;struct _tuple13 _T7B;struct Cyc_Vcgen_Env*_T7C;struct Cyc_AssnDef_AssnMap _T7D;struct Cyc_Absyn_Exp*_T7E;void*_T7F;struct Cyc_AssnDef_AssnMap _T80;void*_T81;struct Cyc_AssnDef_AssnMap _T82;void*_T83;void*_T84;void*_T85;struct _tuple13 _T86;struct Cyc_Vcgen_Env*_T87;struct Cyc_AssnDef_AssnMap _T88;struct Cyc_Absyn_Exp*_T89;void*_T8A;struct Cyc_AssnDef_AssnMap _T8B;void*_T8C;void*_T8D;void*_T8E;struct Cyc_AssnDef_AssnMap _T8F;void*_T90;struct _tuple13 _T91;struct Cyc_Vcgen_Env*_T92;struct Cyc_AssnDef_AssnMap _T93;struct _tuple13 _T94;struct Cyc_Absyn_Exp*_T95;void*_T96;struct Cyc_Vcgen_Env*_T97;struct Cyc_Hashtable_Table*_T98;struct Cyc_Absyn_Exp*_T99;struct Cyc_AssnDef_AssnMap _T9A;void*_T9B;void*_T9C;struct Cyc_List_List*_T9D;struct Cyc_Absyn_Exp*_T9E;void*_T9F;struct Cyc_List_List*_TA0;struct Cyc_List_List*_TA1;struct Cyc_AssnDef_AssnMap _TA2;void*_TA3;void*_TA4;intptr_t _TA5;struct Cyc_String_pa_PrintArg_struct _TA6;struct Cyc_String_pa_PrintArg_struct _TA7;struct Cyc_Absyn_Exp*_TA8;uintptr_t _TA9;struct _fat_ptr _TAA;struct _fat_ptr _TAB;void*_TAC;struct Cyc_AssnDef_ExistAssnFn*_TAD;struct Cyc_List_List*_TAE;struct Cyc_Vcgen_Env*_TAF;struct Cyc_AssnDef_AssnMap _TB0;void*_TB1;struct Cyc_AssnDef_ExistAssnFn*_TB2;struct Cyc_List_List*_TB3;struct Cyc_List_List*_TB4;struct Cyc_AssnDef_ExistAssnFn*_TB5;struct Cyc_AssnDef_AssnFn*_TB6;struct Cyc_List_List*_TB7;int _TB8;int _TB9;int _TBA;struct Cyc_AssnDef_ExistAssnFn*_TBB;struct Cyc_List_List*_TBC;struct Cyc_List_List*_TBD;struct Cyc_Absyn_Exp*_TBE;void*_TBF;void*_TC0;intptr_t _TC1;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_TC2;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_TC3;struct _tuple13 _TC4;struct _tuple13 _TC5;struct _tuple13 _TC6;struct _tuple13 _TC7;void*_TC8;struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_TC9;enum Cyc_Absyn_Coercion*_TCA;enum Cyc_Absyn_Coercion*_TCB;intptr_t _TCC;intptr_t _TCD;struct _tuple13 _TCE;void*_TCF;struct Cyc_Absyn_Exp*_TD0;void*_TD1;void*_TD2;intptr_t _TD3;struct _tuple13 _TD4;struct _tuple23 _TD5;struct Cyc_Absyn_Exp*_TD6;void*_TD7;void*_TD8;void*_TD9;int*_TDA;int _TDB;void*_TDC;enum Cyc_Absyn_Coercion _TDD;int _TDE;struct _tuple13 _TDF;void*_TE0;int*_TE1;int _TE2;void*_TE3;struct Cyc_AssnDef_ExistAssnFn*_TE4;struct Cyc_List_List*_TE5;struct Cyc_AssnDef_AssnMap _TE6;void*_TE7;void*_TE8;intptr_t _TE9;struct Cyc_String_pa_PrintArg_struct _TEA;struct Cyc_String_pa_PrintArg_struct _TEB;struct Cyc_Absyn_Exp*_TEC;uintptr_t _TED;struct _fat_ptr _TEE;struct _fat_ptr _TEF;struct Cyc_AssnDef_AssnMap _TF0;void*_TF1;void*_TF2;struct _tuple13 _TF3;void*_TF4;int*_TF5;int _TF6;void*_TF7;enum Cyc_Absyn_Coercion _TF8;int _TF9;struct _tuple13 _TFA;void*_TFB;int*_TFC;unsigned _TFD;void*_TFE;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TFF;void*_T100;int*_T101;int _T102;void*_T103;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T104;void*_T105;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T106;enum Cyc_Absyn_Size_of _T107;int _T108;void*_T109;int*_T10A;unsigned _T10B;void*_T10C;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T10D;void*_T10E;int*_T10F;int _T110;void*_T111;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T112;void*_T113;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T114;enum Cyc_Absyn_Size_of _T115;int _T116;void*_T117;int*_T118;unsigned _T119;void*_T11A;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T11B;void*_T11C;int*_T11D;unsigned _T11E;void*_T11F;struct _tuple13 _T120;struct Cyc_List_List*_T121;void*_T122;struct Cyc_Absyn_Exp*_T123;uintptr_t _T124;struct Cyc_Absyn_Exp*_T125;void*_T126;void*_T127;int*_T128;unsigned _T129;void*_T12A;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T12B;void*_T12C;int*_T12D;unsigned _T12E;void*_T12F;struct _tuple13 _T130;struct Cyc_List_List*_T131;void*_T132;struct Cyc_Absyn_Exp*_T133;uintptr_t _T134;struct Cyc_Absyn_Exp*_T135;void*_T136;void*_T137;struct Cyc_Absyn_PtrInfo _T138;struct Cyc_Absyn_PtrAtts _T139;void*_T13A;intptr_t _T13B;struct Cyc_Absyn_Exp*_T13C;struct _tuple13 _T13D;void*_T13E;int*_T13F;int _T140;void*_T141;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T142;void*_T143;int*_T144;int _T145;void*_T146;void*_T147;void*_T148;void*_T149;enum Cyc_Absyn_Size_of _T14A;enum Cyc_Absyn_Size_of _T14B;int _T14C;enum Cyc_Absyn_Size_of _T14D;enum Cyc_Absyn_Size_of _T14E;int _T14F;enum Cyc_Absyn_Size_of _T150;int _T151;enum Cyc_Absyn_Size_of _T152;int _T153;struct _tuple13 _T154;void*_T155;int*_T156;int _T157;void*_T158;void*_T159;intptr_t _T15A;struct Cyc_Absyn_PtrInfo _T15B;struct Cyc_Absyn_PtrAtts _T15C;void*_T15D;intptr_t _T15E;struct Cyc_Absyn_PtrInfo _T15F;struct Cyc_Absyn_PtrAtts _T160;void*_T161;void*_T162;struct Cyc_Absyn_PtrInfo _T163;struct Cyc_Absyn_PtrAtts _T164;void*_T165;intptr_t _T166;void*_T167;struct Cyc_Absyn_PtrInfo _T168;struct Cyc_Absyn_PtrAtts _T169;void*_T16A;intptr_t _T16B;struct _tuple25 _T16C;struct Cyc_Absyn_Exp*_T16D;struct Cyc_Absyn_Exp*_T16E;struct Cyc_Vcgen_Env*_T16F;intptr_t _T170;intptr_t _T171;intptr_t _T172;void*_T173;void*_T174;struct Cyc_Vcgen_ExpChecks*_T175;struct Cyc_Vcgen_ExpChecks*_T176;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T177;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T178;struct Cyc_Vcgen_ExpChecks*_T179;struct Cyc_Vcgen_Env*_T17A;struct Cyc_Hashtable_Table**_T17B;struct Cyc_Absyn_Exp*_T17C;struct Cyc_Vcgen_ExpChecks*_T17D;struct Cyc_Vcgen_Env*_T17E;struct Cyc_AssnDef_AssnMap _T17F;void*_T180;void*_T181;void*_T182;struct Cyc_AssnDef_AssnMap _T183;void*_T184;void*_T185;struct _tuple13 _T186;struct _tuple13 _T187;struct _tuple13 _T188;struct Cyc_Absyn_Exp*_T189;struct Cyc_Vcgen_Env*_T18A;intptr_t _T18B;void*_T18C;struct Cyc_Vcgen_Env*_T18D;intptr_t _T18E;intptr_t _T18F;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T190;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T191;void*_T192;void*_T193;struct Cyc_Vcgen_Env*_T194;struct Cyc_Absyn_Exp*_T195;struct Cyc_AssnDef_AssnMap _T196;intptr_t _T197;struct Cyc_Absyn_PtrInfo _T198;struct Cyc_Absyn_PtrAtts _T199;void*_T19A;intptr_t _T19B;struct Cyc_Absyn_PtrInfo _T19C;struct Cyc_Absyn_PtrAtts _T19D;void*_T19E;intptr_t _T19F;intptr_t _T1A0;void*_T1A1;void*_T1A2;void*_T1A3;void*_T1A4;void*_T1A5;struct Cyc_Vcgen_ExpChecks*_T1A6;struct Cyc_Vcgen_ExpChecks*_T1A7;struct Cyc_Vcgen_ExpChecks*_T1A8;struct Cyc_Vcgen_Env*_T1A9;struct Cyc_Hashtable_Table**_T1AA;struct Cyc_Absyn_Exp*_T1AB;struct Cyc_Vcgen_ExpChecks*_T1AC;struct Cyc_Vcgen_Env*_T1AD;struct Cyc_AssnDef_AssnMap _T1AE;void*_T1AF;struct Cyc_AssnDef_AssnMap _T1B0;void*_T1B1;void*_T1B2;struct _tuple13 _T1B3;struct _tuple13 _T1B4;struct Cyc_Vcgen_Env*_T1B5;intptr_t _T1B6;enum Cyc_Absyn_Coercion _T1B7;int _T1B8;struct _tuple13 _T1B9;struct Cyc_Vcgen_Env*_T1BA;struct Cyc_AssnDef_AssnMap _T1BB;void*_T1BC;void*_T1BD;struct _tuple13 _T1BE;struct _tuple13 _T1BF;struct _tuple13 _T1C0;struct Cyc_Absyn_Exp*_T1C1;int*_T1C2;unsigned _T1C3;int _T1C4;unsigned _T1C5;struct Cyc_Vcgen_Env*_T1C6;struct Cyc_Absyn_Exp*_T1C7;int _T1C8;unsigned _T1C9;void*_T1CA;struct Cyc_Absyn_Exp*_T1CB;void*_T1CC;struct Cyc_AssnDef_AssnMap _T1CD;void*_T1CE;void*_T1CF;void*_T1D0;void*_T1D1;void*_T1D2;void*_T1D3;void*_T1D4;struct _tuple13 _T1D5;struct Cyc_Vcgen_Env*_T1D6;struct Cyc_Absyn_Vardecl*_T1D7;struct Cyc_Absyn_Exp*_T1D8;struct Cyc_Absyn_Exp*_T1D9;struct Cyc_Absyn_Exp*_T1DA;void*_T1DB;void*_T1DC;struct Cyc_AssnDef_AssnMap _T1DD;struct Cyc_AssnDef_AssnMap _T1DE;void*_T1DF;void*_T1E0;void*_T1E1;struct _tuple13 _T1E2;struct Cyc_Vcgen_Env*_T1E3;struct Cyc_Absyn_Exp*_T1E4;void*_T1E5;struct Cyc_Absyn_Exp*_T1E6;void*_T1E7;struct Cyc_AssnDef_AssnMap _T1E8;void*_T1E9;void*_T1EA;struct Cyc_Absyn_Exp*_T1EB;void*_T1EC;void*_T1ED;void*_T1EE;void*_T1EF;void*_T1F0;void*_T1F1;void*_T1F2;void*_T1F3;struct _tuple13 _T1F4;intptr_t _T1F5;struct _tuple13 _T1F6;struct _tuple13 _T1F7;struct Cyc_Absyn_Exp*_T1F8;void*_T1F9;void*_T1FA;struct _fat_ptr*_T1FB;struct Cyc_Vcgen_Env*_T1FC;intptr_t _T1FD;intptr_t _T1FE;intptr_t _T1FF;void*_T200;int _T201;unsigned _T202;void*_T203;struct Cyc_Vcgen_Env*_T204;struct Cyc_AssnDef_AssnMap _T205;void*_T206;struct Cyc_AssnDef_AssnMap _T207;void*_T208;void*_T209;struct _tuple13 _T20A;void*_T20B;int _T20C;unsigned _T20D;struct Cyc_Absyn_Exp*_T20E;void*_T20F;struct Cyc_Absyn_Exp*_T210;void*_T211;void*_T212;struct _fat_ptr*_T213;struct Cyc_Vcgen_Env*_T214;void*_T215;void*_T216;int _T217;unsigned _T218;void*_T219;struct Cyc_AssnDef_AssnMap _T21A;struct _tuple13 _T21B;struct _tuple13 _T21C;struct Cyc_Vcgen_Env*_T21D;struct Cyc_Absyn_Exp*_T21E;struct Cyc_Absyn_Exp*_T21F;struct Cyc_AssnDef_AssnMap _T220;struct _tuple13 _T221;void*_T222;void*_T223;struct Cyc_Absyn_Exp*_T224;void*_T225;struct Cyc_Vcgen_Env*_T226;struct Cyc_Absyn_Exp*_T227;struct Cyc_Absyn_Exp*_T228;struct Cyc_AssnDef_AssnMap _T229;struct Cyc_Absyn_Exp*_T22A;void*_T22B;void*_T22C;void*_T22D;struct _fat_ptr*_T22E;struct Cyc_Vcgen_Env*_T22F;intptr_t _T230;intptr_t _T231;intptr_t _T232;void*_T233;void*_T234;int _T235;unsigned _T236;void*_T237;struct Cyc_Vcgen_Env*_T238;struct Cyc_AssnDef_AssnMap _T239;void*_T23A;struct Cyc_AssnDef_AssnMap _T23B;void*_T23C;void*_T23D;struct Cyc_Absyn_Exp*_T23E;void*_T23F;void*_T240;struct _tuple13 _T241;void*_T242;int _T243;unsigned _T244;struct Cyc_Absyn_Exp*_T245;void*_T246;struct _tuple13 _T247;void*_T248;void*_T249;struct Cyc_Absyn_Exp*_T24A;void*_T24B;struct _tuple13 _T24C;unsigned _T24D;struct Cyc_List_List*_T24E;struct Cyc_Absyn_Exp*_T24F;void*_T250;struct Cyc_List_List*_T251;void*_T252;struct _tuple13 _T253;struct Cyc_List_List*_T254;struct _tuple13 _T255;struct Cyc_Absyn_Exp*_T256;void*_T257;struct Cyc_List_List*_T258;void*_T259;struct Cyc_List_List*_T25A;struct Cyc_List_List*_T25B;void*_T25C;int*_T25D;int _T25E;struct Cyc_List_List*_T25F;struct Cyc_List_List*_T260;struct Cyc_List_List*_T261;struct Cyc_List_List*_T262;void*_T263;int _T264;struct Cyc_List_List*_T265;struct _tuple22*_T266;struct _fat_ptr _T267;struct _fat_ptr _T268;struct Cyc_List_List*_T269;const struct _CycFn*_T26A;struct Cyc_List_List*_T26B;const struct _CycFn*_T26C;struct Cyc_List_List*_T26D;void*_T26E;enum Cyc_Absyn_AggrKind _T26F;int _T270;unsigned _T271;struct Cyc_List_List*_T272;struct Cyc_Absyn_Exp*_T273;void*_T274;struct Cyc_List_List*_T275;struct Cyc_Absyn_Exp*_T276;void*_T277;struct _tuple13 _T278;struct Cyc_Vcgen_Env*_T279;struct Cyc_Absyn_Vardecl*_T27A;struct Cyc_Absyn_Exp*_T27B;struct Cyc_Absyn_Exp*_T27C;struct Cyc_Absyn_Exp*_T27D;void*_T27E;void*_T27F;struct Cyc_AssnDef_AssnMap _T280;struct _tuple13 _T281;struct _tuple13 _T282;struct _tuple13 _T283;struct Cyc_Absyn_MallocInfo _T284;struct Cyc_Absyn_Exp*_T285;struct Cyc_Vcgen_Env*_T286;struct Cyc_Absyn_MallocInfo _T287;struct Cyc_Absyn_Exp*_T288;struct Cyc_AssnDef_AssnMap _T289;struct _tuple13 _T28A;struct Cyc_Vcgen_Env*_T28B;struct Cyc_Absyn_MallocInfo _T28C;struct Cyc_Absyn_Exp*_T28D;struct Cyc_AssnDef_AssnMap _T28E;struct Cyc_Vcgen_Env*_T28F;struct Cyc_Absyn_Exp*_T290;void*_T291;struct Cyc_Absyn_Exp*_T292;void*_T293;struct Cyc_AssnDef_AssnMap _T294;void*_T295;void*_T296;void*_T297;void*_T298;void*_T299;void*_T29A;void*_T29B;struct _tuple13 _T29C;struct _tuple13 _T29D;struct Cyc_Vcgen_Env*_T29E;struct Cyc_Vcgen_Env*_T29F;void**_T2A0;struct Cyc_Vcgen_Env*_T2A1;void**_T2A2;void**_T2A3;struct Cyc_Vcgen_Env*_T2A4;struct _tuple13 _T2A5;struct _tuple13 _T2A6;struct _tuple13 _T2A7;intptr_t _T2A8;struct Cyc_Vcgen_Env*_T2A9;struct Cyc_Vcgen_Env*_T2AA;struct Cyc_Vcgen_Env*_T2AB;struct Cyc_Vcgen_Env*_T2AC;struct Cyc_Vcgen_Env*_T2AD;struct Cyc_Absyn_Exp*_T2AE;struct Cyc_AssnDef_AssnMap _T2AF;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T2B0;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T2B1;struct Cyc_AssnDef_AssnMap _T2B2;struct Cyc_Vcgen_Env*_T2B3;struct Cyc_Vcgen_Env*_T2B4;struct Cyc_AssnDef_AssnMap _T2B5;void*_T2B6;struct Cyc_AssnDef_AssnMap _T2B7;void*_T2B8;intptr_t _T2B9;struct Cyc_String_pa_PrintArg_struct _T2BA;struct Cyc_AssnDef_AssnMap _T2BB;void*_T2BC;struct Cyc_String_pa_PrintArg_struct _T2BD;struct Cyc_Absyn_Exp*_T2BE;uintptr_t _T2BF;struct _fat_ptr _T2C0;struct _fat_ptr _T2C1;struct _tuple13 _T2C2;struct Cyc_AssnDef_AssnMap _T2C3;struct Cyc_AssnDef_AssnMap _T2C4;void*_T2C5;struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*_T2C6;intptr_t*_T2C7;struct Cyc_AssnDef_AssnMap _T2C8;void*_T2C9;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T2CA;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T2CB;void*_T2CC;intptr_t _T2CD;intptr_t _T2CE;intptr_t*_T2CF;intptr_t*_T2D0;intptr_t*_T2D1;intptr_t _T2D2;struct Cyc_Warn_String_Warn_Warg_struct _T2D3;struct Cyc_Warn_Exp_Warn_Warg_struct _T2D4;struct Cyc_Warn_String_Warn_Warg_struct _T2D5;struct Cyc_Absyn_Exp*_T2D6;uintptr_t _T2D7;struct _fat_ptr _T2D8;void*_T2D9;struct _tuple13 _T2DA;struct Cyc_Vcgen_Env*_T2DB;struct Cyc_Vcgen_Env*_T2DC;struct Cyc_Vcgen_Env*_T2DD;struct Cyc_Vcgen_Env*_T2DE;struct Cyc_Vcgen_Env*_T2DF;struct Cyc_Absyn_Exp*_T2E0;struct Cyc_AssnDef_AssnMap _T2E1;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T2E2;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T2E3;struct Cyc_AssnDef_AssnMap _T2E4;struct Cyc_Vcgen_Env*_T2E5;struct Cyc_Vcgen_Env*_T2E6;struct Cyc_AssnDef_AssnMap _T2E7;void*_T2E8;struct Cyc_AssnDef_AssnMap _T2E9;void*_T2EA;intptr_t _T2EB;struct Cyc_String_pa_PrintArg_struct _T2EC;struct Cyc_String_pa_PrintArg_struct _T2ED;struct Cyc_Absyn_Exp*_T2EE;uintptr_t _T2EF;struct _fat_ptr _T2F0;struct _fat_ptr _T2F1;struct _tuple13 _T2F2;_T0= e;{
# 1029
void*_T2F3=_T0->r;struct Cyc_Absyn_MallocInfo _T2F4;struct Cyc_Absyn_Datatypefield*_T2F5;struct Cyc_Absyn_Datatypedecl*_T2F6;intptr_t _T2F7;intptr_t _T2F8;struct _fat_ptr*_T2F9;struct Cyc_Absyn_Exp*_T2FA;enum Cyc_Absyn_Incrementor _T2FB;struct Cyc_Absyn_Exp*_T2FC;void*_T2FD;enum Cyc_Absyn_Primop _T2FE;void*_T2FF;struct _fat_ptr _T300;union Cyc_Absyn_Cnst _T301;_T1= (int*)_T2F3;_T2= *_T1;switch(_T2){case 0:{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T302=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T2F3;_T301= _T302->f1;}{union Cyc_Absyn_Cnst c=_T301;
# 1031
struct _tuple15 _T302=Cyc_Evexp_eval_const_uint_exp(e);intptr_t _T303;unsigned _T304;_T304= _T302.f0;_T303= _T302.f1;{unsigned cn=_T304;intptr_t known=_T303;_T3= known;
if(!_T3)goto _TLA6;{struct _tuple13 _T305;
({__typeof__(Cyc_AssnDef_uint(cn))_T306=Cyc_AssnDef_uint(cn);_T305.f0= _T306;});_T305.f1= amin;_T4= _T305;}return _T4;
# 1035
_TLA6:{struct _tuple13 _T305;({__typeof__(Cyc_AssnDef_cnst(e))_T306=Cyc_AssnDef_cnst(e);_T305.f0= _T306;});_T305.f1= amin;_T5= _T305;}return _T5;}}case 2:{struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct*_T302=(struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct*)_T2F3;_T300= _T302->f1;}{struct _fat_ptr s=_T300;_T6= s;_T7= 
# 1037
_tag_fat("print_assn",sizeof(char),11U);_T8= Cyc_strcmp(_T6,_T7);if(_T8!=0)goto _TLA8;_T9= e;_TA= _T9->loc;{
struct _fat_ptr seg_str=Cyc_Position_string_of_segment(_TA);{struct Cyc_String_pa_PrintArg_struct _T302;_T302.tag= 0;
_T302.f1= seg_str;_TB= _T302;}{struct Cyc_String_pa_PrintArg_struct _T302=_TB;{struct Cyc_String_pa_PrintArg_struct _T303;_T303.tag= 0;({__typeof__(Cyc_AssnDef_assnmap2string(amin))_T304=Cyc_AssnDef_assnmap2string(amin);_T303.f1= _T304;});_TC= _T303;}{struct Cyc_String_pa_PrintArg_struct _T303=_TC;void*_T304[2];_T304[0]= & _T302;_T304[1]= & _T303;_TD= Cyc_stderr;_TE= _tag_fat("%s: %s\n",sizeof(char),8U);_TF= _tag_fat(_T304,sizeof(void*),2);Cyc_fprintf(_TD,_TE,_TF);}}}goto _TLA9;_TLA8: _TLA9: _T10= s;_T11= 
# 1041
_tag_fat("print_dag",sizeof(char),10U);_T12= Cyc_strcmp(_T10,_T11);if(_T12!=0)goto _TLAA;_T13= e;_T14= _T13->loc;{
struct _fat_ptr seg_str=Cyc_Position_string_of_segment(_T14);{struct Cyc_String_pa_PrintArg_struct _T302;_T302.tag= 0;
_T302.f1= seg_str;_T15= _T302;}{struct Cyc_String_pa_PrintArg_struct _T302=_T15;{struct Cyc_String_pa_PrintArg_struct _T303;_T303.tag= 0;({__typeof__(Cyc_AssnDef_assnmap2dag(amin))_T304=Cyc_AssnDef_assnmap2dag(amin);_T303.f1= _T304;});_T16= _T303;}{struct Cyc_String_pa_PrintArg_struct _T303=_T16;void*_T304[2];_T304[0]= & _T302;_T304[1]= & _T303;_T17= Cyc_stderr;_T18= _tag_fat("%s: %s\n",sizeof(char),8U);_T19= _tag_fat(_T304,sizeof(void*),2);Cyc_fprintf(_T17,_T18,_T19);}}}goto _TLAB;_TLAA: _TLAB: _T1A= s;_T1B= 
# 1045
_tag_fat("all_paths",sizeof(char),10U);_T1C= Cyc_strcmp(_T1A,_T1B);if(_T1C!=0)goto _TLAC;_T1D= env;
_T1D->widen_paths= (intptr_t)0;goto _TLAD;_TLAC: _TLAD: _T1E= s;_T1F= 
# 1048
_tag_fat("one_path",sizeof(char),9U);_T20= Cyc_strcmp(_T1E,_T1F);if(_T20!=0)goto _TLAE;_T21= env;
_T21->widen_paths= (intptr_t)1;goto _TLAF;_TLAE: _TLAF:{struct _tuple13 _T302;
# 1051
({__typeof__(Cyc_AssnDef_zero())_T303=Cyc_AssnDef_zero();_T302.f0= _T303;});_T302.f1= amin;_T22= _T302;}return _T22;}case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T302=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T2F3;_T23= _T302->f1;_T2FF= (void*)_T23;}{void*b=_T2FF;
# 1056
struct Cyc_Absyn_Vardecl*vdopt=Cyc_Vcgen_bind2vardecl(b);
if(vdopt!=0)goto _TLB0;{struct _tuple13 _T302;
({__typeof__(Cyc_AssnDef_fresh_var(0,0))_T303=Cyc_AssnDef_fresh_var(0,0);_T302.f0= _T303;});_T302.f1= amin;_T24= _T302;}return _T24;_TLB0: {
struct Cyc_Absyn_Vardecl*vd=vdopt;_T25= vd;_T26= _T25->escapes;
if(!_T26)goto _TLB2;{
struct _tuple13 _T302=Cyc_AssnDef_lookup_var_map(Cyc_AssnDef_memory,amin);struct Cyc_AssnDef_AssnMap _T303;void*_T304;_T304= _T302.f0;_T303= _T302.f1;{void*mem=_T304;struct Cyc_AssnDef_AssnMap am1=_T303;{struct _tuple13 _T305;_T28= mem;_T29= 
Cyc_Vcgen_myaddr(env,vd);_T2A= vd;_T2B= _T2A->type;({__typeof__(Cyc_AssnDef_select(_T28,_T29,_T2B))_T306=Cyc_AssnDef_select(_T28,_T29,_T2B);_T305.f0= _T306;});_T305.f1= am1;_T27= _T305;}return _T27;}}
# 1064
_TLB2: _T2C= vd;_T2D= _T2C->type;{void*_T302=Cyc_Absyn_compress(_T2D);_T2E= (int*)_T302;_T2F= *_T2E;if(_T2F!=5)goto _TLB4;{struct _tuple13 _T303;
# 1068
({__typeof__(Cyc_Vcgen_myaddr(env,vd))_T304=Cyc_Vcgen_myaddr(env,vd);_T303.f0= _T304;});_T303.f1= amin;_T30= _T303;}return _T30;_TLB4: goto _LL63;_LL63:;}{
# 1072
struct _tuple13 _T302=Cyc_AssnDef_lookup_var_map(vd,amin);struct Cyc_AssnDef_AssnMap _T303;void*_T304;_T304= _T302.f0;_T303= _T302.f1;{void*t=_T304;struct Cyc_AssnDef_AssnMap am=_T303;{struct _tuple13 _T305;
_T305.f0= t;_T305.f1= am;_T31= _T305;}return _T31;_T32= 
Cyc_AssnDef_lookup_var_map(vd,amin);return _T32;}}}}case 3: _T33= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T2F3;_T34= _T33->f2;if(_T34==0)goto _TLB6;_T35= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T2F3;_T36= _T35->f2;_T37= (struct Cyc_List_List*)_T36;_T38= _T37->tl;if(_T38!=0)goto _TLB8;{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T302=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T2F3;_T2FE= _T302->f1;_T39= _T302->f2;{struct Cyc_List_List _T303=*_T39;_T3A= _T303.hd;_T2FF= (struct Cyc_Absyn_Exp*)_T3A;}}{enum Cyc_Absyn_Primop p=_T2FE;struct Cyc_Absyn_Exp*e1=_T2FF;
# 1078
struct _tuple13 _T302=Cyc_Vcgen_vcgen_rexp(env,e1,amin);struct Cyc_AssnDef_AssnMap _T303;void*_T304;_T304= _T302.f0;_T303= _T302.f1;{void*t=_T304;struct Cyc_AssnDef_AssnMap am=_T303;{struct _tuple13 _T305;_T3C= p;_T3D= t;_T3E= e;_T3F= _T3E->topt;
({__typeof__(Cyc_AssnDef_unop(_T3C,_T3D,_T3F))_T306=Cyc_AssnDef_unop(_T3C,_T3D,_T3F);_T305.f0= _T306;});_T305.f1= am;_T3B= _T305;}return _T3B;}}_TLB8:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T302=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T2F3;_T2FE= _T302->f1;_T40= _T302->f2;{struct Cyc_List_List _T303=*_T40;_T41= _T303.hd;_T2FF= (struct Cyc_Absyn_Exp*)_T41;_T42= _T303.tl;{struct Cyc_List_List _T304=*_T42;_T43= _T304.hd;_T2FD= (struct Cyc_Absyn_Exp*)_T43;}}}{enum Cyc_Absyn_Primop p=_T2FE;struct Cyc_Absyn_Exp*e1=_T2FF;struct Cyc_Absyn_Exp*e2=_T2FD;
# 1082
struct _tuple13 _T302=Cyc_Vcgen_vcgen_rexp(env,e1,amin);struct Cyc_AssnDef_AssnMap _T303;void*_T304;_T304= _T302.f0;_T303= _T302.f1;{void*t1=_T304;struct Cyc_AssnDef_AssnMap am1=_T303;
struct _tuple13 _T305=Cyc_Vcgen_vcgen_rexp(env,e2,am1);struct Cyc_AssnDef_AssnMap _T306;void*_T307;_T307= _T305.f0;_T306= _T305.f1;{void*t2=_T307;struct Cyc_AssnDef_AssnMap am2=_T306;_T44= env;_T45= e;_T46= _T45->topt;_T47= p;_T48= t1;_T49= t2;_T4A= am2;_T4B= 
Cyc_Vcgen_vcgen_binop(_T44,_T46,_T47,_T48,_T49,_T4A);return _T4B;}}}_TLB6: _T4C= 
# 1086
_tag_fat("vcgen: bad primop",sizeof(char),18U);_T4D= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T4C,_T4D);;case 4:{struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_T302=(struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*)_T2F3;_T2FF= _T302->f1;_T2FD= _T302->f2;_T2FC= _T302->f3;}{struct Cyc_Absyn_Exp*e1=_T2FF;struct Cyc_Absyn_PrimopOpt*popt=_T2FD;struct Cyc_Absyn_Exp*e2=_T2FC;
# 1090
struct _tuple13 _T302=Cyc_Vcgen_vcgen_rexp(env,e2,amin);struct Cyc_AssnDef_AssnMap _T303;void*_T304;_T304= _T302.f0;_T303= _T302.f1;{void*t2=_T304;struct Cyc_AssnDef_AssnMap am1=_T303;
struct _tuple13 _T305=Cyc_Vcgen_vcgen_lexp(env,e1,am1);struct Cyc_AssnDef_AssnMap _T306;void*_T307;_T307= _T305.f0;_T306= _T305.f1;{void*lt=_T307;struct Cyc_AssnDef_AssnMap am2=_T306;
struct Cyc_AssnDef_AssnMap amout;
if(popt==0)goto _TLBA;{
struct _tuple13 _T308=Cyc_Vcgen_deref_lterm(env,lt,am2);struct Cyc_AssnDef_AssnMap _T309;void*_T30A;_T30A= _T308.f0;_T309= _T308.f1;{void*t1=_T30A;struct Cyc_AssnDef_AssnMap am3=_T309;_T4E= env;_T4F= e;_T50= _T4F->topt;_T51= popt;_T52= _T51->v;_T53= t1;_T54= t2;_T55= am3;{
struct _tuple13 _T30B=Cyc_Vcgen_vcgen_binop(_T4E,_T50,_T52,_T53,_T54,_T55);struct Cyc_AssnDef_AssnMap _T30C;void*_T30D;_T30D= _T30B.f0;_T30C= _T30B.f1;{void*t2=_T30D;struct Cyc_AssnDef_AssnMap am4=_T30C;
amout= Cyc_Vcgen_do_assign(env,am4,lt,t2);{struct _tuple13 _T30E;
_T30E.f0= t2;_T30E.f1= amout;_T56= _T30E;}return _T56;}}}}
# 1099
_TLBA: amout= Cyc_Vcgen_do_assign(env,am2,lt,t2);{struct _tuple13 _T308;
_T308.f0= t2;_T308.f1= amout;_T57= _T308;}return _T57;}}}case 5:{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_T302=(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_T2F3;_T2FF= _T302->f1;_T2FB= _T302->f2;}{struct Cyc_Absyn_Exp*e=_T2FF;enum Cyc_Absyn_Incrementor i=_T2FB;
# 1103
struct _tuple13 _T302=Cyc_Vcgen_vcgen_lexp(env,e,amin);struct Cyc_AssnDef_AssnMap _T303;void*_T304;_T304= _T302.f0;_T303= _T302.f1;{void*lt=_T304;struct Cyc_AssnDef_AssnMap am1=_T303;
struct _tuple13 _T305=Cyc_Vcgen_deref_lterm(env,lt,am1);struct Cyc_AssnDef_AssnMap _T306;void*_T307;_T307= _T305.f0;_T306= _T305.f1;{void*t1=_T307;struct Cyc_AssnDef_AssnMap am2=_T306;
void*res;void*rvalue;
struct Cyc_AssnDef_AssnMap amout;_T58= i;_T59= (int)_T58;switch(_T59){case Cyc_Absyn_PostInc: _T5A= env;_T5B= e;_T5C= _T5B->topt;_T5D= t1;_T5E= 
# 1109
Cyc_AssnDef_one();_T5F= am2;{struct _tuple13 _T308=Cyc_Vcgen_vcgen_binop(_T5A,_T5C,0U,_T5D,_T5E,_T5F);struct Cyc_AssnDef_AssnMap _T309;void*_T30A;_T30A= _T308.f0;_T309= _T308.f1;{void*t=_T30A;struct Cyc_AssnDef_AssnMap am=_T309;
res= t1;
rvalue= t;
amout= am;goto _LL86;}}case Cyc_Absyn_PreInc: _T60= env;_T61= e;_T62= _T61->topt;_T63= t1;_T64= 
# 1115
Cyc_AssnDef_one();_T65= am2;{struct _tuple13 _T308=Cyc_Vcgen_vcgen_binop(_T60,_T62,0U,_T63,_T64,_T65);struct Cyc_AssnDef_AssnMap _T309;void*_T30A;_T30A= _T308.f0;_T309= _T308.f1;{void*t=_T30A;struct Cyc_AssnDef_AssnMap am=_T309;
rvalue= t;
res= rvalue;
amout= am;goto _LL86;}}case Cyc_Absyn_PostDec: _T66= env;_T67= e;_T68= _T67->topt;_T69= t1;_T6A= 
# 1121
Cyc_AssnDef_one();_T6B= am2;{struct _tuple13 _T308=Cyc_Vcgen_vcgen_binop(_T66,_T68,2U,_T69,_T6A,_T6B);struct Cyc_AssnDef_AssnMap _T309;void*_T30A;_T30A= _T308.f0;_T309= _T308.f1;{void*t=_T30A;struct Cyc_AssnDef_AssnMap am=_T309;
res= t1;
rvalue= t;
amout= am;goto _LL86;}}case Cyc_Absyn_PreDec: _T6C= env;_T6D= e;_T6E= _T6D->topt;_T6F= t1;_T70= 
# 1127
Cyc_AssnDef_one();_T71= am2;{struct _tuple13 _T308=Cyc_Vcgen_vcgen_binop(_T6C,_T6E,2U,_T6F,_T70,_T71);struct Cyc_AssnDef_AssnMap _T309;void*_T30A;_T30A= _T308.f0;_T309= _T308.f1;{void*t=_T30A;struct Cyc_AssnDef_AssnMap am=_T309;
rvalue= t;
res= rvalue;
amout= am;goto _LL86;}}default: _T72= 
# 1133
_tag_fat("vcgen rexp increment_e",sizeof(char),23U);_T73= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T72,_T73);}_LL86:
# 1135
 amout= Cyc_Vcgen_do_assign(env,amout,lt,rvalue);{struct _tuple13 _T308;
_T308.f0= res;_T308.f1= amout;_T74= _T308;}return _T74;}}}case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T302=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T2F3;_T2FF= _T302->f1;_T2FD= _T302->f2;_T2FC= _T302->f3;}{struct Cyc_Absyn_Exp*e1=_T2FF;struct Cyc_Absyn_Exp*e2=_T2FD;struct Cyc_Absyn_Exp*e3=_T2FC;
# 1138
struct _tuple19 _T302=Cyc_Vcgen_vcgen_test(env,e1,amin);struct Cyc_AssnDef_AssnMap _T303;struct Cyc_AssnDef_AssnMap _T304;_T304= _T302.f0;_T303= _T302.f1;{struct Cyc_AssnDef_AssnMap amt=_T304;struct Cyc_AssnDef_AssnMap amf=_T303;
struct _tuple13 _T305=Cyc_Vcgen_vcgen_rexp(env,e2,amt);struct Cyc_AssnDef_AssnMap _T306;void*_T307;_T307= _T305.f0;_T306= _T305.f1;{void*t1=_T307;struct Cyc_AssnDef_AssnMap amt=_T306;
struct _tuple13 _T308=Cyc_Vcgen_vcgen_rexp(env,e3,amf);struct Cyc_AssnDef_AssnMap _T309;void*_T30A;_T30A= _T308.f0;_T309= _T308.f1;{void*t2=_T30A;struct Cyc_AssnDef_AssnMap amf=_T309;_T75= e;_T76= _T75->topt;{
void*v=Cyc_AssnDef_fresh_var(0,_T76);_T77= amt;_T78= 
Cyc_AssnDef_eq(v,t1);amt= Cyc_AssnDef_and_assnmap_assn(_T77,_T78);_T79= amf;_T7A= 
Cyc_AssnDef_eq(v,t2);amf= Cyc_AssnDef_and_assnmap_assn(_T79,_T7A);{struct _tuple13 _T30B;
_T30B.f0= v;_T7C= env;_T7D= Cyc_AssnDef_or_assnmap_assnmap(amt,amf);({__typeof__(Cyc_Vcgen_may_widen(_T7C,_T7D))_T30C=Cyc_Vcgen_may_widen(_T7C,_T7D);_T30B.f1= _T30C;});_T7B= _T30B;}return _T7B;}}}}}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T302=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T2F3;_T2FF= _T302->f1;_T2FD= _T302->f2;}{struct Cyc_Absyn_Exp*e1=_T2FF;struct Cyc_Absyn_Exp*e2=_T2FD;
# 1146
struct _tuple19 _T302=Cyc_Vcgen_vcgen_test(env,e1,amin);struct Cyc_AssnDef_AssnMap _T303;struct Cyc_AssnDef_AssnMap _T304;_T304= _T302.f0;_T303= _T302.f1;{struct Cyc_AssnDef_AssnMap amt=_T304;struct Cyc_AssnDef_AssnMap amf=_T303;
struct _tuple13 _T305=Cyc_Vcgen_vcgen_rexp(env,e2,amt);struct Cyc_AssnDef_AssnMap _T306;void*_T307;_T307= _T305.f0;_T306= _T305.f1;{void*t=_T307;struct Cyc_AssnDef_AssnMap amt=_T306;_T7E= e;_T7F= _T7E->topt;{
void*v=Cyc_AssnDef_fresh_var(0,_T7F);_T80= amt;_T81= 
Cyc_AssnDef_eq(v,t);amt= Cyc_AssnDef_and_assnmap_assn(_T80,_T81);_T82= amf;_T83= v;_T84= 
Cyc_AssnDef_zero();_T85= Cyc_AssnDef_eq(_T83,_T84);amf= Cyc_AssnDef_and_assnmap_assn(_T82,_T85);{struct _tuple13 _T308;
_T308.f0= v;_T87= env;_T88= Cyc_AssnDef_or_assnmap_assnmap(amt,amf);({__typeof__(Cyc_Vcgen_may_widen(_T87,_T88))_T309=Cyc_Vcgen_may_widen(_T87,_T88);_T308.f1= _T309;});_T86= _T308;}return _T86;}}}}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T302=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T2F3;_T2FF= _T302->f1;_T2FD= _T302->f2;}{struct Cyc_Absyn_Exp*e1=_T2FF;struct Cyc_Absyn_Exp*e2=_T2FD;
# 1153
struct _tuple19 _T302=Cyc_Vcgen_vcgen_test(env,e1,amin);struct Cyc_AssnDef_AssnMap _T303;struct Cyc_AssnDef_AssnMap _T304;_T304= _T302.f0;_T303= _T302.f1;{struct Cyc_AssnDef_AssnMap amt=_T304;struct Cyc_AssnDef_AssnMap amf=_T303;
struct _tuple13 _T305=Cyc_Vcgen_vcgen_rexp(env,e2,amf);struct Cyc_AssnDef_AssnMap _T306;void*_T307;_T307= _T305.f0;_T306= _T305.f1;{void*t=_T307;struct Cyc_AssnDef_AssnMap amf=_T306;_T89= e;_T8A= _T89->topt;{
void*v=Cyc_AssnDef_fresh_var(0,_T8A);_T8B= amt;_T8C= v;_T8D= 
Cyc_AssnDef_zero();_T8E= Cyc_AssnDef_neq(_T8C,_T8D);amt= Cyc_AssnDef_and_assnmap_assn(_T8B,_T8E);_T8F= amf;_T90= 
Cyc_AssnDef_eq(v,t);amf= Cyc_AssnDef_and_assnmap_assn(_T8F,_T90);{struct _tuple13 _T308;
_T308.f0= v;_T92= env;_T93= Cyc_AssnDef_or_assnmap_assnmap(amt,amf);({__typeof__(Cyc_Vcgen_may_widen(_T92,_T93))_T309=Cyc_Vcgen_may_widen(_T92,_T93);_T308.f1= _T309;});_T91= _T308;}return _T91;}}}}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T302=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T2F3;_T2FF= _T302->f1;_T2FD= _T302->f2;}{struct Cyc_Absyn_Exp*e1=_T2FF;struct Cyc_Absyn_Exp*e2=_T2FD;
# 1160
struct _tuple13 _T302=Cyc_Vcgen_vcgen_rexp(env,e1,amin);struct Cyc_AssnDef_AssnMap _T303;_T303= _T302.f1;{struct Cyc_AssnDef_AssnMap am1=_T303;_T94= 
Cyc_Vcgen_vcgen_rexp(env,e2,am1);return _T94;}}case 10:{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T302=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T2F3;_T2FF= _T302->f1;_T2FD= _T302->f2;}{struct Cyc_Absyn_Exp*e1=_T2FF;struct Cyc_List_List*es=_T2FD;
# 1163
struct _tuple13 _T302=Cyc_Vcgen_vcgen_rexp(env,e1,amin);struct Cyc_AssnDef_AssnMap _T303;void*_T304;_T304= _T302.f0;_T303= _T302.f1;{void*f=_T304;struct Cyc_AssnDef_AssnMap am1=_T303;
struct _tuple18 _T305=Cyc_Vcgen_vcgen_rexps(env,es,am1);struct Cyc_AssnDef_AssnMap _T306;struct Cyc_List_List*_T307;_T307= _T305.f0;_T306= _T305.f1;{struct Cyc_List_List*ts=_T307;struct Cyc_AssnDef_AssnMap am2=_T306;
struct _tuple13 _T308=Cyc_AssnDef_lookup_var_map(Cyc_AssnDef_memory,am2);struct Cyc_AssnDef_AssnMap _T309;void*_T30A;_T30A= _T308.f0;_T309= _T308.f1;{void*pre_memory=_T30A;struct Cyc_AssnDef_AssnMap am2=_T309;_T95= e1;_T96= _T95->topt;{
struct _tuple20 _T30B=
Cyc_Vcgen_get_requires_and_ensures(_T96);struct Cyc_Absyn_Vardecl*_T30C;struct Cyc_AssnDef_ExistAssnFn*_T30D;struct Cyc_AssnDef_ExistAssnFn*_T30E;struct Cyc_AssnDef_ExistAssnFn*_T30F;struct Cyc_AssnDef_ExistAssnFn*_T310;struct Cyc_List_List*_T311;struct Cyc_List_List*_T312;_T312= _T30B.f0;_T311= _T30B.f1;_T310= _T30B.f2;_T30F= _T30B.f3;_T30E= _T30B.f4;_T30D= _T30B.f5;_T30C= _T30B.f6;{struct Cyc_List_List*args=_T312;struct Cyc_List_List*argvds=_T311;struct Cyc_AssnDef_ExistAssnFn*checkopt=_T310;struct Cyc_AssnDef_ExistAssnFn*reqopt=_T30F;struct Cyc_AssnDef_ExistAssnFn*ensopt=_T30E;struct Cyc_AssnDef_ExistAssnFn*thrwsopt=_T30D;struct Cyc_Absyn_Vardecl*ret_value=_T30C;_T97= env;_T98= _T97->fn_precond_info;_T99= e1;_T9A= am2;_T9B= _T9A.assn;_T9C= pre_memory;_T9D= ts;
# 1173
Cyc_Vcgen_insert_fn_precond_info(_T98,_T99,_T9B,_T9C,_T9D);{
struct Cyc_AssnDef_ExistAssnFn*fensinfo=Cyc_Vcgen_lookup_fn_summary_info(e1);_T9E= e;_T9F= _T9E->topt;{
# 1179
void*actual_ret=Cyc_AssnDef_fresh_var(0,_T9F);
# 1181
struct Cyc_List_List*pre_memory_and_ts;pre_memory_and_ts= _cycalloc(sizeof(struct Cyc_List_List));_TA0= pre_memory_and_ts;_TA0->hd= pre_memory;_TA1= pre_memory_and_ts;_TA1->tl= ts;
if(reqopt==0)goto _TLBD;{
# 1184
void*req_assn=Cyc_AssnDef_existassnfn2assn(reqopt,pre_memory_and_ts);_TA2= am2;_TA3= _TA2.assn;_TA4= req_assn;_TA5= 
Cyc_Vcgen_implies(_TA3,_TA4);if(_TA5)goto _TLBF;else{goto _TLC1;}
_TLC1:{struct Cyc_String_pa_PrintArg_struct _T313;_T313.tag= 0;
# 1189
({__typeof__(Cyc_AssnDef_assnmap2string(am2))_T314=Cyc_AssnDef_assnmap2string(am2);_T313.f1= _T314;});_TA6= _T313;}{struct Cyc_String_pa_PrintArg_struct _T313=_TA6;{struct Cyc_String_pa_PrintArg_struct _T314;_T314.tag= 0;({__typeof__(Cyc_AssnDef_assn2string(req_assn))_T315=Cyc_AssnDef_assn2string(req_assn);_T314.f1= _T315;});_TA7= _T314;}{struct Cyc_String_pa_PrintArg_struct _T314=_TA7;void*_T315[2];_T315[0]= & _T313;_T315[1]= & _T314;_TA8= e;_TA9= _TA8->loc;_TAA= 
# 1188
_tag_fat("current assertion:\n%s\ndoes not satisfy the pre-condition of the function:\n%s\n",sizeof(char),78U);_TAB= _tag_fat(_T315,sizeof(void*),2);Cyc_Warn_err(_TA9,_TAA,_TAB);}}goto _TLC0;_TLBF: _TLC0:;}goto _TLBE;_TLBD: _TLBE: {
# 1195
void*new_memory=Cyc_AssnDef_fresh_var(Cyc_AssnDef_memory,0);
struct Cyc_AssnDef_AssnMap am3=Cyc_AssnDef_update_var_map(Cyc_AssnDef_memory,new_memory,am2);_TAC= 
# 1199
Cyc_Absyn_exn_type();{void*v=Cyc_AssnDef_fresh_var(0,_TAC);
if(thrwsopt==0)goto _TLC2;_TAD= thrwsopt;{struct Cyc_List_List*_T313=_cycalloc(sizeof(struct Cyc_List_List));
_T313->hd= new_memory;_T313->tl= pre_memory_and_ts;_TAE= (struct Cyc_List_List*)_T313;}{void*throws_assn=Cyc_AssnDef_existassnfn2assn(_TAD,_TAE);_TAF= env;_TB0= 
Cyc_AssnDef_and_assnmap_assn(am3,throws_assn);_TB1= v;Cyc_Vcgen_update_try_assnmap(_TAF,_TB0,_TB1);}goto _TLC3;
# 1204
_TLC2: Cyc_Vcgen_update_try_assnmap(env,am3,v);_TLC3:
# 1207
 if(ensopt==0)goto _TLC4;_TB2= ensopt;{struct Cyc_List_List*_T313=_cycalloc(sizeof(struct Cyc_List_List));
# 1209
_T313->hd= actual_ret;{struct Cyc_List_List*_T314=_cycalloc(sizeof(struct Cyc_List_List));_T314->hd= new_memory;_T314->tl= pre_memory_and_ts;_TB4= (struct Cyc_List_List*)_T314;}_T313->tl= _TB4;_TB3= (struct Cyc_List_List*)_T313;}{
# 1208
void*ens_assn=
Cyc_AssnDef_existassnfn2assn(_TB2,_TB3);
am3= Cyc_AssnDef_and_assnmap_assn(am3,ens_assn);}goto _TLC5;
_TLC4: if(fensinfo==0)goto _TLC6;_TB5= fensinfo;_TB6= _TB5->af;_TB7= _TB6->actuals;_TB8= 
Cyc_List_length(_TB7);_TB9= Cyc_List_length(ts);_TBA= _TB9 + 3;if(_TB8==_TBA)goto _TLC8;goto _TLC9;
# 1217
_TLC8: _TBB= fensinfo;{struct Cyc_List_List*_T313=_cycalloc(sizeof(struct Cyc_List_List));
_T313->hd= actual_ret;{struct Cyc_List_List*_T314=_cycalloc(sizeof(struct Cyc_List_List));_T314->hd= new_memory;_T314->tl= pre_memory_and_ts;_TBD= (struct Cyc_List_List*)_T314;}_T313->tl= _TBD;_TBC= (struct Cyc_List_List*)_T313;}{
# 1217
void*ens_assn=Cyc_AssnDef_existassnfn2assn(_TBB,_TBC);
# 1219
am3= Cyc_AssnDef_and_assnmap_assn(am3,ens_assn);}_TLC9: goto _TLC7;_TLC6: _TLC7: _TLC5: _TBE= e1;_TBF= _TBE->topt;_TC0= 
# 1224
_check_null(_TBF);_TC1= Cyc_Atts_is_noreturn_fn_type(_TC0);if(!_TC1)goto _TLCA;_TC2= & Cyc_AssnDef_false_assn;_TC3= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_TC2;
am3.assn= (void*)_TC3;goto _TLCB;_TLCA: _TLCB:{struct _tuple13 _T313;
_T313.f0= actual_ret;_T313.f1= am3;_TC4= _T313;}return _TC4;}}}}}}}}}}case 11:{struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*_T302=(struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*)_T2F3;_T2FF= _T302->f1;}{struct Cyc_Absyn_Exp*e=_T2FF;
# 1228
struct _tuple13 _T302=Cyc_Vcgen_vcgen_rexp(env,e,amin);struct Cyc_AssnDef_AssnMap _T303;void*_T304;_T304= _T302.f0;_T303= _T302.f1;{void*t=_T304;struct Cyc_AssnDef_AssnMap am1=_T303;
Cyc_Vcgen_update_try_assnmap(env,am1,t);{struct _tuple13 _T305;
({__typeof__(Cyc_AssnDef_fresh_var(0,0))_T306=Cyc_AssnDef_fresh_var(0,0);_T305.f0= _T306;});({__typeof__(Cyc_AssnDef_false_assnmap())_T306=Cyc_AssnDef_false_assnmap();_T305.f1= _T306;});_TC5= _T305;}return _TC5;}}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T302=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T2F3;_T2FF= _T302->f1;}{struct Cyc_Absyn_Exp*e=_T2FF;_TC6= 
# 1232
Cyc_Vcgen_vcgen_rexp(env,e,amin);return _TC6;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T302=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T2F3;_T2FF= _T302->f1;}{struct Cyc_Absyn_Exp*e=_T2FF;_TC7= 
# 1234
Cyc_Vcgen_vcgen_rexp(env,e,amin);return _TC7;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T302=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T2F3;_TC8= _T302->f1;_T2FF= (void*)_TC8;_T2FC= _T302->f2;_TC9= (struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T2F3;_TCA= & _TC9->f4;_T2FD= (enum Cyc_Absyn_Coercion*)_TCA;}{void*tp=_T2FF;struct Cyc_Absyn_Exp*e1=_T2FC;enum Cyc_Absyn_Coercion*coercion=(enum Cyc_Absyn_Coercion*)_T2FD;_TCB= coercion;{
# 1236
enum Cyc_Absyn_Coercion c=*_TCB;_TCC= 
# 1240
Cyc_Tcutil_is_const_exp(e1);if(!_TCC)goto _TLCC;{
struct _tuple15 _T302=Cyc_Evexp_eval_const_uint_exp(e);intptr_t _T303;unsigned _T304;_T304= _T302.f0;_T303= _T302.f1;{unsigned cn=_T304;intptr_t known=_T303;_TCD= known;
if(!_TCD)goto _TLCE;{struct _tuple13 _T305;
({__typeof__(Cyc_AssnDef_uint(cn))_T306=Cyc_AssnDef_uint(cn);_T305.f0= _T306;});_T305.f1= amin;_TCE= _T305;}return _TCE;_TLCE:;}}goto _TLCD;_TLCC: _TLCD: {
# 1245
struct _tuple13 _T302=Cyc_Vcgen_vcgen_rexp(env,e1,amin);struct Cyc_AssnDef_AssnMap _T303;void*_T304;_T304= _T302.f0;_T303= _T302.f1;{void*t=_T304;struct Cyc_AssnDef_AssnMap am=_T303;_TCF= tp;_TD0= e1;_TD1= _TD0->topt;_TD2= 
# 1247
_check_null(_TD1);_TD3= Cyc_Unify_unify(_TCF,_TD2);if(!_TD3)goto _TLD0;{struct _tuple13 _T305;
_T305.f0= t;_T305.f1= am;_TD4= _T305;}return _TD4;_TLD0:{struct _tuple23 _T305;
# 1255
({__typeof__(Cyc_Absyn_compress(tp))_T306=Cyc_Absyn_compress(tp);_T305.f0= _T306;});_TD6= e1;_TD7= _TD6->topt;_TD8= _check_null(_TD7);({__typeof__(Cyc_Absyn_compress(_TD8))_T306=Cyc_Absyn_compress(_TD8);_T305.f1= _T306;});_TD5= _T305;}{struct _tuple23 _T305=_TD5;struct Cyc_Absyn_PtrInfo _T306;enum Cyc_Absyn_Size_of _T307;enum Cyc_Absyn_Sign _T308;enum Cyc_Absyn_Size_of _T309;enum Cyc_Absyn_Sign _T30A;struct Cyc_Absyn_PtrInfo _T30B;struct Cyc_List_List*_T30C;struct Cyc_Absyn_Vardecl*_T30D;struct Cyc_AssnDef_ExistAssnFn*_T30E;_TD9= _T305.f0;_TDA= (int*)_TD9;_TDB= *_TDA;if(_TDB!=12)goto _TLD2;_TDC= _T305.f0;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T30F=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_TDC;_T30E= _T30F->f3;}_TDD= c;_TDE= (int)_TDD;if(_TDE!=1)goto _TLD4;{struct Cyc_AssnDef_ExistAssnFn*af=_T30E;{struct _tuple13 _T30F;
# 1259
_T30F.f0= t;_T30F.f1= am;_TDF= _T30F;}return _TDF;}_TLD4: _TE0= _T305.f1;_TE1= (int*)_TE0;_TE2= *_TE1;if(_TE2!=12)goto _TLD6;goto _LLCD;_TLD6: _TE3= _T305.f0;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T30F=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_TE3;_T30D= _T30F->f1;_T30E= _T30F->f3;}{struct Cyc_Absyn_Vardecl*vd=_T30D;struct Cyc_AssnDef_ExistAssnFn*af=_T30E;_TE4= 
# 1267
_check_null(af);{struct Cyc_List_List*_T30F=_cycalloc(sizeof(struct Cyc_List_List));_T30F->hd= t;_T30F->tl= 0;_TE5= (struct Cyc_List_List*)_T30F;}{void*check=Cyc_AssnDef_existassnfn2assn(_TE4,_TE5);_TE6= am;_TE7= _TE6.assn;_TE8= check;_TE9= 
Cyc_Vcgen_implies(_TE7,_TE8);if(!_TE9)goto _TLD8;{struct Cyc_String_pa_PrintArg_struct _T30F;_T30F.tag= 0;
# 1270
({__typeof__(Cyc_AssnDef_assn2string(check))_T310=Cyc_AssnDef_assn2string(check);_T30F.f1= _T310;});_TEA= _T30F;}{struct Cyc_String_pa_PrintArg_struct _T30F=_TEA;{struct Cyc_String_pa_PrintArg_struct _T310;_T310.tag= 0;({__typeof__(Cyc_AssnDef_assnmap2string(amin))_T311=Cyc_AssnDef_assnmap2string(amin);_T310.f1= _T311;});_TEB= _T310;}{struct Cyc_String_pa_PrintArg_struct _T310=_TEB;void*_T311[2];_T311[0]= & _T30F;_T311[1]= & _T310;_TEC= e;_TED= _TEC->loc;_TEE= 
# 1269
_tag_fat("cannot prove that @subset predicate\n\t%s\nholds from\n\t%s",sizeof(char),55U);_TEF= _tag_fat(_T311,sizeof(void*),2);Cyc_Warn_err(_TED,_TEE,_TEF);}}goto _TLD9;_TLD8: _TLD9: _TF0= am;_TF1= _TF0.assn;_TF2= check;
# 1272
({__typeof__(Cyc_AssnDef_and(_TF1,_TF2))_T30F=Cyc_AssnDef_and(_TF1,_TF2);am.assn= _T30F;});{struct _tuple13 _T30F;
_T30F.f0= t;_T30F.f1= am;_TF3= _T30F;}return _TF3;}}_TLD2: _TF4= _T305.f1;_TF5= (int*)_TF4;_TF6= *_TF5;if(_TF6!=12)goto _TLDA;_LLCD: _TF7= _T305.f1;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T30F=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_TF7;_T30E= _T30F->f3;}_TF8= c;_TF9= (int)_TF8;if(_TF9!=1)goto _TLDC;{struct Cyc_AssnDef_ExistAssnFn*af=_T30E;{struct _tuple13 _T30F;
# 1262
_T30F.f0= t;_T30F.f1= am;_TFA= _T30F;}return _TFA;}_TLDC: _TFB= _T305.f0;_TFC= (int*)_TFB;_TFD= *_TFC;switch(_TFD){case 0: _TFE= _T305.f0;_TFF= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TFE;_T100= _TFF->f1;_T101= (int*)_T100;_T102= *_T101;if(_T102!=1)goto _TLDF;_T103= _T305.f0;_T104= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T103;_T105= _T104->f1;_T106= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T105;_T107= _T106->f2;_T108= (int)_T107;switch(_T108){case Cyc_Absyn_Int_sz: goto _LLDD;case Cyc_Absyn_Long_sz: goto _LLDD;default: goto _LLDD;}goto _TLE0;_TLDF: goto _LLDD;_TLE0:;case 4: goto _LLDD;default: goto _LLDD;}goto _TLDB;_TLDA: _T109= _T305.f0;_T10A= (int*)_T109;_T10B= *_T10A;switch(_T10B){case 0: _T10C= _T305.f0;_T10D= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T10C;_T10E= _T10D->f1;_T10F= (int*)_T10E;_T110= *_T10F;if(_T110!=1)goto _TLE3;_T111= _T305.f0;_T112= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T111;_T113= _T112->f1;_T114= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T113;_T115= _T114->f2;_T116= (int)_T115;switch(_T116){case Cyc_Absyn_Int_sz: _T117= _T305.f1;_T118= (int*)_T117;_T119= *_T118;switch(_T119){case 0: _T11A= _T305.f1;_T11B= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T11A;_T11C= _T11B->f1;_T11D= (int*)_T11C;_T11E= *_T11D;switch(_T11E){case 5: _T11F= _T305.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T30F=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T11F;_T30C= _T30F->f2;}{struct Cyc_List_List*tagtps=_T30C;{struct _tuple13 _T30F;_T121= 
# 1278
_check_null(tagtps);_T122= _T121->hd;_T123= e1;_T124= _T123->loc;_T125= Cyc_Absyn_valueof_exp(_T122,_T124);({__typeof__(Cyc_AssnDef_cnst(_T125))_T310=Cyc_AssnDef_cnst(_T125);_T30F.f0= _T310;});_T30F.f1= am;_T120= _T30F;}return _T120;}case 1: goto _LLD5;default: goto _LLDD;};case 4: _T126= _T305.f1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T30F=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T126;_T30B= _T30F->f1;}{struct Cyc_Absyn_PtrInfo pi=_T30B;_T30B= pi;goto _LLDA;}default: goto _LLDD;};case Cyc_Absyn_Long_sz: _T127= _T305.f1;_T128= (int*)_T127;_T129= *_T128;switch(_T129){case 0: _T12A= _T305.f1;_T12B= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T12A;_T12C= _T12B->f1;_T12D= (int*)_T12C;_T12E= *_T12D;switch(_T12E){case 5: _T12F= _T305.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T30F=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T12F;_T30C= _T30F->f2;}{struct Cyc_List_List*tagtps=_T30C;{struct _tuple13 _T30F;_T131= 
# 1281
_check_null(tagtps);_T132= _T131->hd;_T133= e1;_T134= _T133->loc;_T135= Cyc_Absyn_valueof_exp(_T132,_T134);({__typeof__(Cyc_AssnDef_cnst(_T135))_T310=Cyc_AssnDef_cnst(_T135);_T30F.f0= _T310;});_T30F.f1= am;_T130= _T30F;}return _T130;}case 1: goto _LLD5;default: goto _LLDD;};case 4: _T136= _T305.f1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T30F=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T136;_T30B= _T30F->f1;}_LLDA: {struct Cyc_Absyn_PtrInfo pi=_T30B;_T137= 
# 1297
Cyc_Absyn_bounds_one();_T138= pi;_T139= _T138.ptr_atts;_T13A= _T139.bounds;_T13B= (intptr_t)1;_T13C= Cyc_Tcutil_get_bounds_exp_constrain(_T137,_T13A,_T13B);if(_T13C==0)goto _TLEA;{struct _tuple13 _T30F;
# 1302
_T30F.f0= t;_T30F.f1= am;_T13D= _T30F;}return _T13D;_TLEA: goto _LLCA;}default: goto _LLDD;};default: _T13E= _T305.f1;_T13F= (int*)_T13E;_T140= *_T13F;if(_T140!=0)goto _TLEC;_T141= _T305.f1;_T142= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T141;_T143= _T142->f1;_T144= (int*)_T143;_T145= *_T144;if(_T145!=1)goto _TLEE;_LLD5: _T146= _T305.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T30F=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T146;_T147= _T30F->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T310=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T147;_T30A= _T310->f1;_T309= _T310->f2;}}_T148= _T305.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T30F=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T148;_T149= _T30F->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T310=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T149;_T308= _T310->f1;_T307= _T310->f2;}}{enum Cyc_Absyn_Sign u1=_T30A;enum Cyc_Absyn_Size_of s1=_T309;enum Cyc_Absyn_Sign u2=_T308;enum Cyc_Absyn_Size_of s2=_T307;_T14B= s1;_T14C= (int)_T14B;
# 1289
if(_T14C!=3)goto _TLF0;_T14A= 2U;goto _TLF1;_TLF0: _T14A= s1;_TLF1: s1= _T14A;_T14E= s2;_T14F= (int)_T14E;
if(_T14F!=3)goto _TLF2;_T14D= 2U;goto _TLF3;_TLF2: _T14D= s2;_TLF3: s2= _T14D;_T150= s1;_T151= (int)_T150;_T152= s2;_T153= (int)_T152;
if(_T151!=_T153)goto _TLF4;{struct _tuple13 _T30F;
_T30F.f0= t;_T30F.f1= am;_T154= _T30F;}return _T154;_TLF4: goto _LLCA;}_TLEE: goto _LLDD;_TLEC: goto _LLDD;}goto _TLE4;_TLE3: goto _LLDD;_TLE4:;case 4: _T155= _T305.f1;_T156= (int*)_T155;_T157= *_T156;if(_T157!=4)goto _TLF6;_T158= _T305.f0;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T30F=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T158;_T30B= _T30F->f1;}_T159= _T305.f1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T30F=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T159;_T306= _T30F->f1;}{struct Cyc_Absyn_PtrInfo p2=_T30B;struct Cyc_Absyn_PtrInfo p1=_T306;_T15A= (intptr_t)0;_T15B= p1;_T15C= _T15B.ptr_atts;_T15D= _T15C.nullable;{
# 1306
intptr_t n1=Cyc_Tcutil_force_type2bool(_T15A,_T15D);_T15E= (intptr_t)0;_T15F= p2;_T160= _T15F.ptr_atts;_T161= _T160.nullable;{
intptr_t n2=Cyc_Tcutil_force_type2bool(_T15E,_T161);_T162= 
Cyc_Absyn_bounds_one();_T163= p1;_T164= _T163.ptr_atts;_T165= _T164.bounds;_T166= (intptr_t)1;{struct Cyc_Absyn_Exp*b1=Cyc_Tcutil_get_bounds_exp_constrain(_T162,_T165,_T166);_T167= 
Cyc_Absyn_bounds_one();_T168= p2;_T169= _T168.ptr_atts;_T16A= _T169.bounds;_T16B= (intptr_t)1;{struct Cyc_Absyn_Exp*b2=Cyc_Tcutil_get_bounds_exp_constrain(_T167,_T16A,_T16B);{struct _tuple25 _T30F;
_T30F.f0= b1;_T30F.f1= b2;_T16C= _T30F;}{struct _tuple25 _T30F=_T16C;_T16D= _T30F.f0;if(_T16D==0)goto _TLF8;_T16E= _T30F.f1;if(_T16E==0)goto _TLFA;_T16F= env;_T170= _T16F->pure_exp;if(_T170)goto _TLFC;else{goto _TLFE;}_TLFE: _T171= n1;
# 1316
if(!_T171)goto _TLFF;_T172= n2;if(_T172)goto _TLFF;else{goto _TL101;}
_TL101: _T173= Cyc_AssnDef_zero();_T174= t;{void*null_check=Cyc_AssnDef_neq(_T173,_T174);
struct Cyc_Vcgen_ExpChecks*exp_checks;exp_checks= _cycalloc(sizeof(struct Cyc_Vcgen_ExpChecks));_T175= exp_checks;
_T175->ctxt= am;_T176= exp_checks;_T177= & Cyc_AssnDef_true_assn;_T178= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T177;_T176->bounds_check= (void*)_T178;_T179= exp_checks;_T179->null_check= null_check;_T17A= env;_T17B= _T17A->assn_info;_T17C= e1;_T17D= exp_checks;
Cyc_Vcgen_insert_exp_checks(_T17B,_T17C,_T17D);_T17E= env;_T17F= am;_T180= t;_T181= 
Cyc_AssnDef_zero();_T182= Cyc_AssnDef_eq(_T180,_T181);_T183= Cyc_AssnDef_and_assnmap_assn(_T17F,_T182);_T184= 
Cyc_Absyn_exn_type();_T185= Cyc_AssnDef_fresh_var(0,_T184);
# 1321
Cyc_Vcgen_update_try_assnmap(_T17E,_T183,_T185);{struct _tuple13 _T310;
# 1323
_T310.f0= t;({__typeof__(Cyc_AssnDef_and_assnmap_assn(am,null_check))_T311=Cyc_AssnDef_and_assnmap_assn(am,null_check);_T310.f1= _T311;});_T186= _T310;}return _T186;}
# 1325
_TLFF:{struct _tuple13 _T310;_T310.f0= t;_T310.f1= am;_T187= _T310;}return _T187;_TLFC: goto _LLE6;_TLFA:{struct _tuple13 _T310;
# 1327
_T310.f0= t;_T310.f1= am;_T188= _T310;}return _T188;_TLF8: _T189= _T30F.f1;if(_T189==0)goto _TL102;_T18A= env;_T18B= _T18A->pure_exp;if(_T18B)goto _TL104;else{goto _TL106;}_TL106: _T18D= env;_T18E= _T18D->pure_exp;
# 1331
if(_T18E)goto _TL109;else{goto _TL10A;}_TL10A: _T18F= n2;if(_T18F)goto _TL109;else{goto _TL107;}_TL109: _T190= & Cyc_AssnDef_true_assn;_T191= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T190;_T18C= (void*)_T191;goto _TL108;_TL107: _T192= Cyc_AssnDef_zero();_T193= t;_T18C= Cyc_AssnDef_neq(_T192,_T193);_TL108:{void*null_check=_T18C;_T194= env;_T195= 
_check_null(b2);_T196= am;{struct _tuple13 _T310=Cyc_Vcgen_vcgen_rexp(_T194,_T195,_T196);void*_T311;_T311= _T310.f0;{void*b=_T311;_T197= (intptr_t)0;_T198= p1;_T199= _T198.ptr_atts;_T19A= _T199.zero_term;{
# 1341
intptr_t zt1=Cyc_Tcutil_force_type2bool(_T197,_T19A);_T19B= (intptr_t)0;_T19C= p2;_T19D= _T19C.ptr_atts;_T19E= _T19D.zero_term;{
intptr_t zt2=Cyc_Tcutil_force_type2bool(_T19B,_T19E);_T19F= zt1;
if(!_T19F)goto _TL10B;_T1A0= zt2;if(_T1A0)goto _TL10B;else{goto _TL10D;}
_TL10D: _T1A1= b;_T1A2= Cyc_AssnDef_one();_T1A3= Cyc_AssnDef_get_term_type(b);b= Cyc_AssnDef_plus(_T1A1,_T1A2,_T1A3);goto _TL10C;_TL10B: _TL10C: _T1A4= b;_T1A5= 
# 1346
Cyc_AssnDef_numelts_term(t);{void*bcheck=Cyc_AssnDef_ulte(_T1A4,_T1A5);
struct Cyc_Vcgen_ExpChecks*exp_checks;exp_checks= _cycalloc(sizeof(struct Cyc_Vcgen_ExpChecks));_T1A6= exp_checks;
_T1A6->ctxt= am;_T1A7= exp_checks;_T1A7->bounds_check= bcheck;_T1A8= exp_checks;_T1A8->null_check= null_check;_T1A9= env;_T1AA= _T1A9->assn_info;_T1AB= e1;_T1AC= exp_checks;
Cyc_Vcgen_insert_exp_checks(_T1AA,_T1AB,_T1AC);{
void*checks=Cyc_AssnDef_and(null_check,bcheck);_T1AD= env;_T1AE= am;_T1AF= 
Cyc_AssnDef_not(checks);_T1B0= Cyc_AssnDef_and_assnmap_assn(_T1AE,_T1AF);_T1B1= 
Cyc_Absyn_exn_type();_T1B2= Cyc_AssnDef_fresh_var(0,_T1B1);
# 1351
Cyc_Vcgen_update_try_assnmap(_T1AD,_T1B0,_T1B2);{struct _tuple13 _T312;
# 1353
_T312.f0= t;({__typeof__(Cyc_AssnDef_and_assnmap_assn(am,checks))_T313=Cyc_AssnDef_and_assnmap_assn(am,checks);_T312.f1= _T313;});_T1B3= _T312;}return _T1B3;}}}}}}}_TL104: goto _LLE6;_TL102: _LLE6:{struct _tuple13 _T310;
# 1355
_T310.f0= t;_T310.f1= am;_T1B4= _T310;}return _T1B4;;}}}}}}goto _TLF7;_TLF6: goto _LLDD;_TLF7:;default: _LLDD: goto _LLCA;}_TLDB: _LLCA:;}_T1B5= env;_T1B6= _T1B5->pure_exp;
# 1360
if(_T1B6)goto _TL110;else{goto _TL111;}_TL111: _T1B7= c;_T1B8= (int)_T1B7;if(_T1B8==1)goto _TL110;else{goto _TL10E;}
_TL110:{struct _tuple13 _T305;({__typeof__(Cyc_AssnDef_cast(tp,t))_T306=Cyc_AssnDef_cast(tp,t);_T305.f0= _T306;});_T305.f1= am;_T1B9= _T305;}return _T1B9;
# 1364
_TL10E: _T1BA= env;_T1BB= amin;_T1BC= Cyc_Absyn_exn_type();_T1BD= Cyc_AssnDef_fresh_var(0,_T1BC);Cyc_Vcgen_update_try_assnmap(_T1BA,_T1BB,_T1BD);{struct _tuple13 _T305;
_T305.f0= t;_T305.f1= am;_T1BE= _T305;}return _T1BE;}}}}case 16:{struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*_T302=(struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*)_T2F3;_T2FF= _T302->f1;_T2FC= _T302->f2;_T2FA= _T302->f3;}{struct Cyc_Absyn_Exp*eopt=_T2FF;struct Cyc_Absyn_Exp*e1=_T2FC;struct Cyc_Absyn_Exp*qopt=_T2FA;
# 1368
if(eopt==0)goto _TL112;_T1BF= 
Cyc_Vcgen_vcgen_rexp(env,eopt,amin);amin= _T1BF.f1;goto _TL113;_TL112: _TL113:
 if(qopt==0)goto _TL114;_T1C0= 
Cyc_Vcgen_vcgen_rexp(env,qopt,amin);amin= _T1C0.f1;goto _TL115;_TL114: _TL115: _T1C1= e1;{
# 1373
void*_T302=_T1C1->r;struct Cyc_Absyn_Exp*_T303;struct Cyc_Absyn_Exp*_T304;struct Cyc_Absyn_Vardecl*_T305;struct Cyc_List_List*_T306;_T1C2= (int*)_T302;_T1C3= *_T1C2;switch(_T1C3){case 25:{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T307=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T302;_T306= _T307->f1;}{struct Cyc_List_List*dles=_T306;
# 1378
struct _tuple13 _T307=Cyc_Vcgen_vcgen_rexp(env,e1,amin);struct Cyc_AssnDef_AssnMap _T308;_T308= _T307.f1;{struct Cyc_AssnDef_AssnMap amin=_T308;_T1C4= 
Cyc_List_length(dles);_T1C5= (unsigned)_T1C4;{void*size=Cyc_AssnDef_uint(_T1C5);_T1C6= env;_T1C7= e;_T1C8= 
Cyc_List_length(dles);_T1C9= (unsigned)_T1C8;_T1CA= Cyc_AssnDef_uint(_T1C9);_T1CB= e;_T1CC= _T1CB->topt;{void*res=Cyc_Vcgen_myalloc(_T1C6,_T1C7,_T1CA,_T1CC);_T1CD= amin;_T1CE= res;_T1CF= 
Cyc_AssnDef_zero();_T1D0= Cyc_AssnDef_neq(_T1CE,_T1CF);_T1D1= Cyc_AssnDef_numelts_term(res);_T1D2= size;_T1D3= Cyc_AssnDef_eq(_T1D1,_T1D2);_T1D4= Cyc_AssnDef_and(_T1D0,_T1D3);amin= Cyc_AssnDef_and_assnmap_assn(_T1CD,_T1D4);{struct _tuple13 _T309;
# 1384
_T309.f0= res;_T309.f1= amin;_T1D5= _T309;}return _T1D5;}}}}case 26:{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T307=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T302;_T305= _T307->f1;_T304= _T307->f2;_T303= _T307->f3;}{struct Cyc_Absyn_Vardecl*vd=_T305;struct Cyc_Absyn_Exp*e1=_T304;struct Cyc_Absyn_Exp*e2=_T303;_T1D6= env;_T1D7= vd;_T1D8= e1;_T1D9= e2;_T1DA= e;_T1DB= _T1DA->topt;_T1DC= 
# 1386
_check_null(_T1DB);_T1DD= amin;{struct _tuple13 _T307=Cyc_Vcgen_vcgen_comprehension(_T1D6,_T1D7,_T1D8,_T1D9,_T1DC,_T1DD);struct Cyc_AssnDef_AssnMap _T308;void*_T309;_T309= _T307.f0;_T308= _T307.f1;{void*res=_T309;struct Cyc_AssnDef_AssnMap amin=_T308;_T1DE= amin;_T1DF= res;_T1E0= 
Cyc_AssnDef_zero();_T1E1= Cyc_AssnDef_neq(_T1DF,_T1E0);amin= Cyc_AssnDef_and_assnmap_assn(_T1DE,_T1E1);{struct _tuple13 _T30A;
_T30A.f0= res;_T30A.f1= amin;_T1E2= _T30A;}return _T1E2;}}}default:  {
# 1390
struct _tuple13 _T307=Cyc_Vcgen_vcgen_rexp(env,e1,amin);struct Cyc_AssnDef_AssnMap _T308;void*_T309;_T309= _T307.f0;_T308= _T307.f1;{void*t=_T309;struct Cyc_AssnDef_AssnMap amin=_T308;_T1E3= env;_T1E4= e;_T1E5= 
Cyc_AssnDef_one();_T1E6= e;_T1E7= _T1E6->topt;{void*res=Cyc_Vcgen_myalloc(_T1E3,_T1E4,_T1E5,_T1E7);
struct _tuple13 _T30A=Cyc_AssnDef_lookup_var_map(Cyc_AssnDef_memory,amin);struct Cyc_AssnDef_AssnMap _T30B;void*_T30C;_T30C= _T30A.f0;_T30B= _T30A.f1;{void*mem=_T30C;struct Cyc_AssnDef_AssnMap amin=_T30B;_T1E8= amin;_T1E9= mem;_T1EA= res;_T1EB= e1;_T1EC= _T1EB->topt;_T1ED= 
Cyc_AssnDef_select(_T1E9,_T1EA,_T1EC);_T1EE= t;_T1EF= Cyc_AssnDef_eq(_T1ED,_T1EE);_T1F0= res;_T1F1= Cyc_AssnDef_zero();_T1F2= Cyc_AssnDef_neq(_T1F0,_T1F1);_T1F3= Cyc_AssnDef_and(_T1EF,_T1F2);amin= Cyc_AssnDef_and_assnmap_assn(_T1E8,_T1F3);{struct _tuple13 _T30D;
_T30D.f0= res;_T30D.f1= amin;_T1F4= _T30D;}return _T1F4;}}}}};}}case 31: goto _LL28;case 32: _LL28: goto _LL2A;case 17: _LL2A: goto _LL2C;case 18: _LL2C: goto _LL2E;case 38: _LL2E: goto _LL30;case 19: _LL30: {
# 1402
struct _tuple15 _T302=Cyc_Evexp_eval_const_uint_exp(e);intptr_t _T303;unsigned _T304;_T304= _T302.f0;_T303= _T302.f1;{unsigned cn=_T304;intptr_t known=_T303;_T1F5= known;
if(!_T1F5)goto _TL117;{struct _tuple13 _T305;
({__typeof__(Cyc_AssnDef_uint(cn))_T306=Cyc_AssnDef_uint(cn);_T305.f0= _T306;});_T305.f1= amin;_T1F6= _T305;}return _T1F6;_TL117:{struct _tuple13 _T305;
({__typeof__(Cyc_AssnDef_cnst(e))_T306=Cyc_AssnDef_cnst(e);_T305.f0= _T306;});_T305.f1= amin;_T1F7= _T305;}return _T1F7;}}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T302=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T2F3;_T2FF= _T302->f1;_T2F9= _T302->f2;_T2F8= _T302->f3;_T2F7= _T302->f4;}{struct Cyc_Absyn_Exp*e1=_T2FF;struct _fat_ptr*f=_T2F9;intptr_t is_tagged=_T2F8;intptr_t is_read=_T2F7;
# 1407
struct _tuple13 _T302=Cyc_Vcgen_vcgen_rexp(env,e1,amin);struct Cyc_AssnDef_AssnMap _T303;void*_T304;_T304= _T302.f0;_T303= _T302.f1;{void*t=_T304;struct Cyc_AssnDef_AssnMap amin=_T303;_T1F8= e1;_T1F9= _T1F8->topt;_T1FA= 
_check_null(_T1F9);_T1FB= f;{int i=Cyc_CfFlowInfo_get_field_index(_T1FA,_T1FB);_T1FC= env;_T1FD= _T1FC->pure_exp;
# 1410
if(_T1FD)goto _TL119;else{goto _TL11B;}_TL11B: _T1FE= is_tagged;if(!_T1FE)goto _TL119;_T1FF= is_read;if(!_T1FF)goto _TL119;_T200= 
# 1412
Cyc_AssnDef_tagof_tm(t);_T201= i;_T202= (unsigned)_T201;_T203= Cyc_AssnDef_uint(_T202);{void*ck=Cyc_AssnDef_eq(_T200,_T203);_T204= env;_T205= amin;_T206= 
Cyc_AssnDef_not(ck);_T207= Cyc_AssnDef_and_assnmap_assn(_T205,_T206);_T208= 
Cyc_Absyn_exn_type();_T209= Cyc_AssnDef_fresh_var(0,_T208);
# 1413
Cyc_Vcgen_update_try_assnmap(_T204,_T207,_T209);
# 1415
amin= Cyc_AssnDef_and_assnmap_assn(amin,ck);}goto _TL11A;_TL119: _TL11A:{struct _tuple13 _T305;_T20B= t;_T20C= i;_T20D= (unsigned)_T20C;_T20E= e;_T20F= _T20E->topt;
# 1417
({__typeof__(Cyc_AssnDef_proj(_T20B,_T20D,_T20F))_T306=Cyc_AssnDef_proj(_T20B,_T20D,_T20F);_T305.f0= _T306;});_T305.f1= amin;_T20A= _T305;}return _T20A;}}}case 37:{struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*_T302=(struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*)_T2F3;_T2FF= _T302->f1;_T2F9= _T302->f2;}{struct Cyc_Absyn_Exp*e1=_T2FF;struct _fat_ptr*f=_T2F9;_T210= e1;_T211= _T210->topt;_T212= 
# 1420
_check_null(_T211);_T213= f;{int i=Cyc_CfFlowInfo_get_field_index(_T212,_T213);
struct _tuple13 _T302=Cyc_Vcgen_vcgen_rexp(env,e1,amin);struct Cyc_AssnDef_AssnMap _T303;void*_T304;_T304= _T302.f0;_T303= _T302.f1;{void*t=_T304;struct Cyc_AssnDef_AssnMap am=_T303;_T214= env;_T215= Cyc_Absyn_sint_type;_T216= 
Cyc_AssnDef_tagof_tm(t);_T217= i;_T218= (unsigned)_T217;_T219= Cyc_AssnDef_uint(_T218);_T21A= am;_T21B= Cyc_Vcgen_vcgen_binop(_T214,_T215,5U,_T216,_T219,_T21A);return _T21B;}}}case 15:{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T302=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_T2F3;_T2FF= _T302->f1;}{struct Cyc_Absyn_Exp*e1=_T2FF;_T21C= 
# 1424
Cyc_Vcgen_vcgen_lexp(env,e1,amin);return _T21C;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T302=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T2F3;_T2FF= _T302->f1;}{struct Cyc_Absyn_Exp*e1=_T2FF;_T21D= env;_T21E= e1;_T21F= 
# 1426
Cyc_Vcgen_zero_exp();_T220= amin;{struct _tuple24 _T302=Cyc_Vcgen_vcgen_deref(_T21D,_T21E,_T21F,_T220);struct Cyc_AssnDef_AssnMap _T303;void*_T304;_T304= _T302.f0;_T303= _T302.f2;{void*t1=_T304;struct Cyc_AssnDef_AssnMap amin=_T303;
struct _tuple13 _T305=Cyc_AssnDef_lookup_var_map(Cyc_AssnDef_memory,amin);struct Cyc_AssnDef_AssnMap _T306;void*_T307;_T307= _T305.f0;_T306= _T305.f1;{void*mem=_T307;struct Cyc_AssnDef_AssnMap amin=_T306;{struct _tuple13 _T308;_T222= mem;_T223= t1;_T224= e;_T225= _T224->topt;
({__typeof__(Cyc_AssnDef_select(_T222,_T223,_T225))_T309=Cyc_AssnDef_select(_T222,_T223,_T225);_T308.f0= _T309;});_T308.f1= amin;_T221= _T308;}return _T221;}}}}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T302=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T2F3;_T2FF= _T302->f1;_T2F9= _T302->f2;_T2F8= _T302->f3;_T2F7= _T302->f4;}{struct Cyc_Absyn_Exp*e1=_T2FF;struct _fat_ptr*f=_T2F9;intptr_t is_tagged=_T2F8;intptr_t is_read=_T2F7;_T226= env;_T227= e1;_T228= 
# 1430
Cyc_Vcgen_zero_exp();_T229= amin;{struct _tuple24 _T302=Cyc_Vcgen_vcgen_deref(_T226,_T227,_T228,_T229);struct Cyc_AssnDef_AssnMap _T303;void*_T304;_T304= _T302.f0;_T303= _T302.f2;{void*t1=_T304;struct Cyc_AssnDef_AssnMap amin=_T303;_T22A= e1;_T22B= _T22A->topt;_T22C= 
_check_null(_T22B);_T22D= Cyc_Tcutil_pointer_elt_type(_T22C);_T22E= f;{int i=Cyc_CfFlowInfo_get_field_index(_T22D,_T22E);
struct _tuple13 _T305=Cyc_AssnDef_lookup_var_map(Cyc_AssnDef_memory,amin);struct Cyc_AssnDef_AssnMap _T306;void*_T307;_T307= _T305.f0;_T306= _T305.f1;{void*mem=_T307;struct Cyc_AssnDef_AssnMap amin=_T306;_T22F= env;_T230= _T22F->pure_exp;
if(_T230)goto _TL11C;else{goto _TL11E;}_TL11E: _T231= is_tagged;if(!_T231)goto _TL11C;_T232= is_read;if(!_T232)goto _TL11C;_T233= 
Cyc_AssnDef_select(mem,t1,0);_T234= Cyc_AssnDef_tagof_tm(_T233);_T235= i;_T236= (unsigned)_T235;_T237= Cyc_AssnDef_uint(_T236);{void*ck=Cyc_AssnDef_eq(_T234,_T237);_T238= env;_T239= amin;_T23A= 
Cyc_AssnDef_not(ck);_T23B= Cyc_AssnDef_and_assnmap_assn(_T239,_T23A);_T23C= 
Cyc_Absyn_exn_type();_T23D= Cyc_AssnDef_fresh_var(0,_T23C);
# 1435
Cyc_Vcgen_update_try_assnmap(_T238,_T23B,_T23D);
# 1437
amin= Cyc_AssnDef_and_assnmap_assn(amin,ck);}goto _TL11D;_TL11C: _TL11D: _T23E= e1;_T23F= _T23E->topt;_T240= 
# 1439
_check_null(_T23F);{void*elt_type=Cyc_Tcutil_pointer_elt_type(_T240);{struct _tuple13 _T308;_T242= 
Cyc_AssnDef_select(mem,t1,elt_type);_T243= i;_T244= (unsigned)_T243;_T245= e;_T246= _T245->topt;({__typeof__(Cyc_AssnDef_proj(_T242,_T244,_T246))_T309=Cyc_AssnDef_proj(_T242,_T244,_T246);_T308.f0= _T309;});_T308.f1= amin;_T241= _T308;}return _T241;}}}}}}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T302=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T2F3;_T2FF= _T302->f1;_T2FC= _T302->f2;}{struct Cyc_Absyn_Exp*e1=_T2FF;struct Cyc_Absyn_Exp*e2=_T2FC;
# 1442
struct _tuple24 _T302=Cyc_Vcgen_vcgen_deref(env,e1,e2,amin);struct Cyc_AssnDef_AssnMap _T303;void*_T304;void*_T305;_T305= _T302.f0;_T304= _T302.f1;_T303= _T302.f2;{void*t1=_T305;void*t2=_T304;struct Cyc_AssnDef_AssnMap amin=_T303;
struct _tuple13 _T306=Cyc_AssnDef_lookup_var_map(Cyc_AssnDef_memory,amin);struct Cyc_AssnDef_AssnMap _T307;void*_T308;_T308= _T306.f0;_T307= _T306.f1;{void*mem=_T308;struct Cyc_AssnDef_AssnMap amin=_T307;{struct _tuple13 _T309;_T248= mem;_T249= 
Cyc_AssnDef_plus(t1,t2,0);_T24A= e;_T24B= _T24A->topt;({__typeof__(Cyc_AssnDef_select(_T248,_T249,_T24B))_T30A=Cyc_AssnDef_select(_T248,_T249,_T24B);_T309.f0= _T30A;});_T309.f1= amin;_T247= _T309;}return _T247;}}}case 30:{struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_T302=(struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*)_T2F3;_T2FF= _T302->f1;_T2F6= _T302->f2;_T2F5= _T302->f3;}{struct Cyc_List_List*es=_T2FF;struct Cyc_Absyn_Datatypedecl*dd=_T2F6;struct Cyc_Absyn_Datatypefield*df=_T2F5;
# 1446
struct _tuple18 _T302=Cyc_Vcgen_vcgen_rexps(env,es,amin);struct Cyc_AssnDef_AssnMap _T303;struct Cyc_List_List*_T304;_T304= _T302.f0;_T303= _T302.f1;{struct Cyc_List_List*ts=_T304;struct Cyc_AssnDef_AssnMap amin=_T303;
unsigned i=Cyc_Vcgen_datatype_constructor_index(dd,df);{struct _tuple13 _T305;_T24D= i;_T24E= ts;_T24F= e;_T250= _T24F->topt;
({__typeof__(Cyc_AssnDef_datatype_aggr(_T24D,_T24E,_T250))_T306=Cyc_AssnDef_datatype_aggr(_T24D,_T24E,_T250);_T305.f0= _T306;});_T305.f1= amin;_T24C= _T305;}return _T24C;}}case 24:{struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*_T302=(struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*)_T2F3;_T2FF= _T302->f2;}{struct Cyc_List_List*dles=_T2FF;_T2FF= dles;goto _LL42;}case 25:{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T302=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T2F3;_T2FF= _T302->f1;}_LL42: {struct Cyc_List_List*dles=_T2FF;_T2FF= dles;goto _LL44;}case 35:{struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_T302=(struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*)_T2F3;_T2FF= _T302->f2;}_LL44: {struct Cyc_List_List*dles=_T2FF;
# 1456
_TL122: if(dles!=0)goto _TL120;else{goto _TL121;}
_TL120: _T251= dles;_T252= _T251->hd;{struct _tuple26*_T302=(struct _tuple26*)_T252;struct Cyc_Absyn_Exp*_T303;{struct _tuple26 _T304=*_T302;_T303= _T304.f1;}{struct Cyc_Absyn_Exp*e=_T303;_T253= 
Cyc_Vcgen_vcgen_rexp(env,e,amin);amin= _T253.f1;}}_T254= dles;
# 1456
dles= _T254->tl;goto _TL122;_TL121:{struct _tuple13 _T302;
# 1460
({__typeof__(Cyc_AssnDef_fresh_var(0,0))_T303=Cyc_AssnDef_fresh_var(0,0);_T302.f0= _T303;});_T302.f1= amin;_T255= _T302;}return _T255;}case 28:{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T302=(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T2F3;_T2FF= _T302->f3;}{struct Cyc_List_List*dles=_T2FF;_T2FF= dles;goto _LL48;}case 29:{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T302=(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_T2F3;_T2FF= _T302->f3;}_LL48: {struct Cyc_List_List*dles=_T2FF;_T256= e;_T257= _T256->topt;{
# 1464
void*atype=_check_null(_T257);
struct _tuple21 _T302=Cyc_Vcgen_get_aggr_info(atype);enum Cyc_Absyn_AggrKind _T303;intptr_t _T304;_T304= _T302.f0;_T303= _T302.f1;{intptr_t is_tagged=_T304;enum Cyc_Absyn_AggrKind ak=_T303;
struct Cyc_List_List*dlvs=0;
unsigned tag=0U;
_TL126: if(dles!=0)goto _TL124;else{goto _TL125;}
_TL124: _T258= dles;_T259= _T258->hd;{struct _tuple26*_T305=(struct _tuple26*)_T259;struct Cyc_Absyn_Exp*_T306;struct Cyc_List_List*_T307;{struct _tuple26 _T308=*_T305;_T307= _T308.f0;_T306= _T308.f1;}{struct Cyc_List_List*dl=_T307;struct Cyc_Absyn_Exp*e=_T306;
struct _tuple13 _T308=Cyc_Vcgen_vcgen_rexp(env,e,amin);struct Cyc_AssnDef_AssnMap _T309;void*_T30A;_T30A= _T308.f0;_T309= _T308.f1;{void*v=_T30A;struct Cyc_AssnDef_AssnMap a=_T309;
amin= a;{struct _fat_ptr*_T30B;if(dl==0)goto _TL127;_T25A= dl;_T25B= (struct Cyc_List_List*)_T25A;_T25C= _T25B->hd;_T25D= (int*)_T25C;_T25E= *_T25D;if(_T25E!=1)goto _TL129;_T25F= dl;_T260= (struct Cyc_List_List*)_T25F;_T261= _T260->tl;if(_T261!=0)goto _TL12B;_T262= dl;{struct Cyc_List_List _T30C=*_T262;_T263= _T30C.hd;{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T30D=(struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_T263;_T30B= _T30D->f1;}}{struct _fat_ptr*f=_T30B;
# 1474
int i=Cyc_CfFlowInfo_get_field_index(atype,f);_T264= i;
tag= (unsigned)_T264;{struct Cyc_List_List*_T30C=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple22*_T30D=_cycalloc(sizeof(struct _tuple22));
_T30D->f0= i;_T30D->f1= v;_T266= (struct _tuple22*)_T30D;}_T30C->hd= _T266;_T30C->tl= dlvs;_T265= (struct Cyc_List_List*)_T30C;}dlvs= _T265;goto _LL128;}_TL12B: goto _LL12B;_TL129: goto _LL12B;_TL127: _LL12B: _T267= 
# 1479
_tag_fat("no field name in designator!",sizeof(char),29U);_T268= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T267,_T268);_LL128:;}}}}_T269= dles;
# 1468
dles= _T269->tl;goto _TL126;_TL125: _T26A= & Cyc_Vcgen_cmp_index__fn;_T26B= dlvs;
# 1482
dlvs= Cyc_List_rimp_merge_sort(_T26A,_T26B);_T26C= & Cyc_Vcgen_index_term__fn;_T26D= dlvs;{
struct Cyc_List_List*vs=Cyc_List_map(_T26C,_T26D);_T26F= ak;_T270= (int)_T26F;
if(_T270!=1)goto _TL12D;_T271= tag;_T272= vs;_T273= e;_T274= _T273->topt;_T26E= Cyc_AssnDef_union_aggr(_T271,_T272,_T274);goto _TL12E;_TL12D: _T275= vs;_T276= e;_T277= _T276->topt;_T26E= Cyc_AssnDef_struct_aggr(_T275,_T277);_TL12E: {void*res=_T26E;{struct _tuple13 _T305;
_T305.f0= res;_T305.f1= amin;_T278= _T305;}return _T278;}}}}}case 26:{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T302=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T2F3;_T2FF= _T302->f1;_T2FC= _T302->f2;_T2FA= _T302->f3;}{struct Cyc_Absyn_Vardecl*vd=_T2FF;struct Cyc_Absyn_Exp*e1=_T2FC;struct Cyc_Absyn_Exp*e2=_T2FA;_T279= env;_T27A= vd;_T27B= e1;_T27C= e2;_T27D= e;_T27E= _T27D->topt;_T27F= 
# 1487
_check_null(_T27E);_T280= amin;_T281= Cyc_Vcgen_vcgen_comprehension(_T279,_T27A,_T27B,_T27C,_T27F,_T280);return _T281;}case 27:{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T302=(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_T2F3;_T2FF= _T302->f1;}{struct Cyc_Absyn_Exp*e=_T2FF;{struct _tuple13 _T302;
# 1489
({__typeof__(Cyc_AssnDef_fresh_var(0,0))_T303=Cyc_AssnDef_fresh_var(0,0);_T302.f0= _T303;});_T283= Cyc_Vcgen_vcgen_rexp(env,e,amin);_T302.f1= _T283.f1;_T282= _T302;}return _T282;}case 33:{struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*_T302=(struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*)_T2F3;_T2F4= _T302->f1;}{struct Cyc_Absyn_MallocInfo mi=_T2F4;_T284= mi;_T285= _T284.rgn;
# 1491
if(_T285==0)goto _TL12F;_T286= env;_T287= mi;_T288= _T287.rgn;_T289= amin;_T28A= 
Cyc_Vcgen_vcgen_rexp(_T286,_T288,_T289);amin= _T28A.f1;goto _TL130;_TL12F: _TL130: _T28B= env;_T28C= mi;_T28D= _T28C.num_elts;_T28E= amin;{
struct _tuple13 _T302=Cyc_Vcgen_vcgen_rexp(_T28B,_T28D,_T28E);struct Cyc_AssnDef_AssnMap _T303;void*_T304;_T304= _T302.f0;_T303= _T302.f1;{void*t=_T304;struct Cyc_AssnDef_AssnMap am1=_T303;_T28F= env;_T290= e;_T291= t;_T292= e;_T293= _T292->topt;{
void*res=Cyc_Vcgen_myalloc(_T28F,_T290,_T291,_T293);_T294= am1;_T295= res;_T296= 
Cyc_AssnDef_zero();_T297= Cyc_AssnDef_neq(_T295,_T296);_T298= Cyc_AssnDef_numelts_term(res);_T299= t;_T29A= Cyc_AssnDef_eq(_T298,_T299);_T29B= Cyc_AssnDef_and(_T297,_T29A);{struct Cyc_AssnDef_AssnMap am2=Cyc_AssnDef_and_assnmap_assn(_T294,_T29B);{struct _tuple13 _T305;
_T305.f0= res;_T305.f1= am2;_T29C= _T305;}return _T29C;}}}}}case 34:{struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*_T302=(struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*)_T2F3;_T2FF= _T302->f1;_T2FC= _T302->f2;}{struct Cyc_Absyn_Exp*e1=_T2FF;struct Cyc_Absyn_Exp*e2=_T2FC;
# 1499
struct _tuple13 _T302=Cyc_Vcgen_vcgen_lexp(env,e1,amin);struct Cyc_AssnDef_AssnMap _T303;void*_T304;_T304= _T302.f0;_T303= _T302.f1;{void*lt1=_T304;struct Cyc_AssnDef_AssnMap am1=_T303;
struct _tuple13 _T305=Cyc_Vcgen_vcgen_lexp(env,e2,am1);struct Cyc_AssnDef_AssnMap _T306;void*_T307;_T307= _T305.f0;_T306= _T305.f1;{void*lt2=_T307;struct Cyc_AssnDef_AssnMap am2=_T306;
struct _tuple13 _T308=Cyc_Vcgen_deref_lterm(env,lt1,am2);struct Cyc_AssnDef_AssnMap _T309;void*_T30A;_T30A= _T308.f0;_T309= _T308.f1;{void*t1=_T30A;struct Cyc_AssnDef_AssnMap am3=_T309;
struct _tuple13 _T30B=Cyc_Vcgen_deref_lterm(env,lt2,am3);struct Cyc_AssnDef_AssnMap _T30C;void*_T30D;_T30D= _T30B.f0;_T30C= _T30B.f1;{void*t2=_T30D;struct Cyc_AssnDef_AssnMap am4=_T30C;
struct Cyc_AssnDef_AssnMap am5=Cyc_Vcgen_do_assign(env,am4,lt1,t2);
struct Cyc_AssnDef_AssnMap am6=Cyc_Vcgen_do_assign(env,am5,lt2,t1);{struct _tuple13 _T30E;
({__typeof__(Cyc_AssnDef_fresh_var(0,0))_T30F=Cyc_AssnDef_fresh_var(0,0);_T30E.f0= _T30F;});_T30E.f1= am6;_T29D= _T30E;}return _T29D;}}}}}case 36:{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T302=(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T2F3;_T2FF= _T302->f1;}{struct Cyc_Absyn_Stmt*s=_T2FF;_T29E= env;{
# 1507
void**old_exp_stmt=_T29E->exp_stmt;_T29F= env;{void**_T302=_cycalloc(sizeof(void*));
({__typeof__(Cyc_AssnDef_fresh_var(0,0))_T303=Cyc_AssnDef_fresh_var(0,0);*_T302= _T303;});_T2A0= (void**)_T302;}_T29F->exp_stmt= _T2A0;{
struct Cyc_AssnDef_AssnMap amout=Cyc_Vcgen_vcgen_stmt(env,s,amin);_T2A1= env;_T2A2= _T2A1->exp_stmt;_T2A3= 
_check_null(_T2A2);{void*t=*_T2A3;_T2A4= env;
_T2A4->exp_stmt= old_exp_stmt;{struct _tuple13 _T302;
_T302.f0= t;_T302.f1= amout;_T2A5= _T302;}return _T2A5;}}}}case 39:{struct _tuple13 _T302;
# 1514
({__typeof__(Cyc_AssnDef_fresh_var(0,0))_T303=Cyc_AssnDef_fresh_var(0,0);_T302.f0= _T303;});_T302.f1= amin;_T2A6= _T302;}return _T2A6;case 40:{struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*_T302=(struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*)_T2F3;_T2FC= _T302->f1;}{struct Cyc_Absyn_Exp*e=_T2FC;_T2A7= 
# 1516
Cyc_Vcgen_vcgen_rexp(env,e,amin);return _T2A7;}case 41:{struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*_T302=(struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*)_T2F3;_T2FC= _T302->f1;_T2F8= _T302->f2;}_T2A8= (intptr_t)_T2F8;if(!_T2A8)goto _TL131;{struct Cyc_Absyn_Exp*e1=_T2FC;intptr_t static_only=_T2F8;_T2A9= env;{
# 1518
intptr_t old_widen_paths=_T2A9->widen_paths;_T2AA= env;{
intptr_t old_pure_exp=_T2AA->pure_exp;_T2AB= env;
_T2AB->widen_paths= (intptr_t)0;_T2AC= env;
_T2AC->pure_exp= (intptr_t)1;_T2AD= env;_T2AE= e1;{struct Cyc_AssnDef_AssnMap _T302;_T2B0= & Cyc_AssnDef_true_assn;_T2B1= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T2B0;
_T302.assn= (void*)_T2B1;_T2B2= amin;_T302.map= _T2B2.map;_T2AF= _T302;}{struct _tuple19 _T302=Cyc_Vcgen_vcgen_test(_T2AD,_T2AE,_T2AF);struct Cyc_AssnDef_AssnMap _T303;_T303= _T302.f0;{struct Cyc_AssnDef_AssnMap amt=_T303;_T2B3= env;
_T2B3->widen_paths= old_widen_paths;_T2B4= env;
_T2B4->pure_exp= old_pure_exp;_T2B5= amin;_T2B6= _T2B5.assn;_T2B7= amt;_T2B8= _T2B7.assn;_T2B9= 
Cyc_Vcgen_implies(_T2B6,_T2B8);if(_T2B9)goto _TL133;else{goto _TL135;}
_TL135:{struct Cyc_String_pa_PrintArg_struct _T304;_T304.tag= 0;_T2BB= amt;_T2BC= _T2BB.assn;({__typeof__(Cyc_AssnDef_assn2string(_T2BC))_T305=Cyc_AssnDef_assn2string(_T2BC);_T304.f1= _T305;});_T2BA= _T304;}{struct Cyc_String_pa_PrintArg_struct _T304=_T2BA;{struct Cyc_String_pa_PrintArg_struct _T305;_T305.tag= 0;
({__typeof__(Cyc_AssnDef_assnmap2string(amin))_T306=Cyc_AssnDef_assnmap2string(amin);_T305.f1= _T306;});_T2BD= _T305;}{struct Cyc_String_pa_PrintArg_struct _T305=_T2BD;void*_T306[2];_T306[0]= & _T304;_T306[1]= & _T305;_T2BE= e;_T2BF= _T2BE->loc;_T2C0= 
# 1526
_tag_fat("cannot prove @assert(%s)\nfrom\n %s",sizeof(char),34U);_T2C1= _tag_fat(_T306,sizeof(void*),2);Cyc_Warn_err(_T2BF,_T2C0,_T2C1);}}goto _TL134;_TL133: _TL134:{struct _tuple13 _T304;
# 1528
({__typeof__(Cyc_AssnDef_one())_T305=Cyc_AssnDef_one();_T304.f0= _T305;});_T2C3= amin;_T2C4= amt;_T2C5= _T2C4.assn;({__typeof__(Cyc_AssnDef_and_assnmap_assn(_T2C3,_T2C5))_T305=Cyc_AssnDef_and_assnmap_assn(_T2C3,_T2C5);_T304.f1= _T305;});_T2C2= _T304;}return _T2C2;}}}}}_TL131:{struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*_T302=(struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*)_T2F3;_T2FC= _T302->f1;_T2C6= (struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*)_T2F3;_T2C7= & _T2C6->f3;_T2FF= (intptr_t*)_T2C7;}{struct Cyc_Absyn_Exp*e1=_T2FC;intptr_t*do_check=(intptr_t*)_T2FF;
# 1532
struct _tuple19 _T302=Cyc_Vcgen_vcgen_test(env,e1,amin);struct Cyc_AssnDef_AssnMap _T303;struct Cyc_AssnDef_AssnMap _T304;_T304= _T302.f0;_T303= _T302.f1;{struct Cyc_AssnDef_AssnMap amt=_T304;struct Cyc_AssnDef_AssnMap amf=_T303;_T2C8= amf;_T2C9= _T2C8.assn;_T2CA= & Cyc_AssnDef_false_assn;_T2CB= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_T2CA;_T2CC= (void*)_T2CB;_T2CD= 
# 1534
Cyc_Vcgen_implies(_T2C9,_T2CC);if(!_T2CD)goto _TL136;_T2CE= 
Cyc_Vcgen_is_pure_exp(e1);if(!_T2CE)goto _TL138;_T2CF= do_check;
*_T2CF= (intptr_t)0;goto _TL139;
# 1538
_TL138: _T2D0= do_check;*_T2D0= (intptr_t)1;_TL139: goto _TL137;
# 1540
_TL136: _T2D1= do_check;*_T2D1= (intptr_t)1;_T2D2= Cyc_Flags_warn_assert;
if(!_T2D2)goto _TL13A;{struct Cyc_Warn_String_Warn_Warg_struct _T305;_T305.tag= 0;
({__typeof__(_tag_fat("assert(",sizeof(char),8U))_T306=_tag_fat("assert(",sizeof(char),8U);_T305.f1= _T306;});_T2D3= _T305;}{struct Cyc_Warn_String_Warn_Warg_struct _T305=_T2D3;{struct Cyc_Warn_Exp_Warn_Warg_struct _T306;_T306.tag= 4;_T306.f1= e1;_T2D4= _T306;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T306=_T2D4;{struct Cyc_Warn_String_Warn_Warg_struct _T307;_T307.tag= 0;({__typeof__(_tag_fat(") might fail at run-time",sizeof(char),25U))_T308=_tag_fat(") might fail at run-time",sizeof(char),25U);_T307.f1= _T308;});_T2D5= _T307;}{struct Cyc_Warn_String_Warn_Warg_struct _T307=_T2D5;void*_T308[3];_T308[0]= & _T305;_T308[1]= & _T306;_T308[2]= & _T307;_T2D6= e;_T2D7= _T2D6->loc;_T2D8= _tag_fat(_T308,sizeof(void*),3);Cyc_Warn_warn2(_T2D7,_T2D8);}}}goto _TL13B;_TL13A: _TL13B: _T2D9= 
Cyc_Absyn_exn_type();{void*v=Cyc_AssnDef_fresh_var(0,_T2D9);
Cyc_Vcgen_update_try_assnmap(env,amf,v);}_TL137:{struct _tuple13 _T305;
# 1546
({__typeof__(Cyc_AssnDef_one())_T306=Cyc_AssnDef_one();_T305.f0= _T306;});_T305.f1= amt;_T2DA= _T305;}return _T2DA;}}default:{struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*_T302=(struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*)_T2F3;_T2FC= _T302->f1;}{struct Cyc_Absyn_Exp*e1=_T2FC;_T2DB= env;{
# 1548
intptr_t old_widen_paths=_T2DB->widen_paths;_T2DC= env;{
intptr_t old_pure_exp=_T2DC->pure_exp;_T2DD= env;
_T2DD->widen_paths= (intptr_t)0;_T2DE= env;
_T2DE->pure_exp= (intptr_t)1;_T2DF= env;_T2E0= e1;{struct Cyc_AssnDef_AssnMap _T302;_T2E2= & Cyc_AssnDef_true_assn;_T2E3= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T2E2;
_T302.assn= (void*)_T2E3;_T2E4= amin;_T302.map= _T2E4.map;_T2E1= _T302;}{struct _tuple19 _T302=Cyc_Vcgen_vcgen_test(_T2DF,_T2E0,_T2E1);struct Cyc_AssnDef_AssnMap _T303;_T303= _T302.f0;{struct Cyc_AssnDef_AssnMap amt=_T303;_T2E5= env;
_T2E5->widen_paths= old_widen_paths;_T2E6= env;
_T2E6->pure_exp= old_pure_exp;_T2E7= amin;_T2E8= _T2E7.assn;_T2E9= amt;_T2EA= _T2E9.assn;_T2EB= 
Cyc_Vcgen_implies(_T2E8,_T2EA);if(!_T2EB)goto _TL13C;{struct Cyc_String_pa_PrintArg_struct _T304;_T304.tag= 0;
({__typeof__(Cyc_AssnDef_assnmap2string(amt))_T305=Cyc_AssnDef_assnmap2string(amt);_T304.f1= _T305;});_T2EC= _T304;}{struct Cyc_String_pa_PrintArg_struct _T304=_T2EC;{struct Cyc_String_pa_PrintArg_struct _T305;_T305.tag= 0;
({__typeof__(Cyc_AssnDef_assnmap2string(amin))_T306=Cyc_AssnDef_assnmap2string(amin);_T305.f1= _T306;});_T2ED= _T305;}{struct Cyc_String_pa_PrintArg_struct _T305=_T2ED;void*_T306[2];_T306[0]= & _T304;_T306[1]= & _T305;_T2EE= e;_T2EF= _T2EE->loc;_T2F0= 
# 1556
_tag_fat("proved @assert_false(%s)\nfrom\n %s",sizeof(char),34U);_T2F1= _tag_fat(_T306,sizeof(void*),2);Cyc_Warn_err(_T2EF,_T2F0,_T2F1);}}goto _TL13D;_TL13C: _TL13D:{struct _tuple13 _T304;
# 1558
({__typeof__(Cyc_AssnDef_one())_T305=Cyc_AssnDef_one();_T304.f0= _T305;});_T304.f1= amin;_T2F2= _T304;}return _T2F2;}}}}}};}}
# 1564
static struct _tuple13 Cyc_Vcgen_vcgen_rexp(struct Cyc_Vcgen_Env*env,struct Cyc_Absyn_Exp*e,struct Cyc_AssnDef_AssnMap amin){struct Cyc_Absyn_Exp*_T0;void*_T1;void*_T2;int*_T3;int _T4;struct Cyc_List_List _T5;struct Cyc_AssnDef_ExistAssnFn*_T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;struct Cyc_AssnDef_AssnMap _T9;void*_TA;void*_TB;struct _tuple13 _TC;
struct _tuple13 _TD=Cyc_Vcgen_vcgen_rexp_inner(env,e,amin);struct Cyc_AssnDef_AssnMap _TE;void*_TF;_TF= _TD.f0;_TE= _TD.f1;{void*t=_TF;struct Cyc_AssnDef_AssnMap am=_TE;_T0= e;_T1= _T0->topt;_T2= 
_check_null(_T1);{void*_T10=Cyc_Absyn_compress(_T2);struct Cyc_AssnDef_ExistAssnFn*_T11;_T3= (int*)_T10;_T4= *_T3;if(_T4!=12)goto _TL13E;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T12=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T10;_T11= _T12->f3;}{struct Cyc_AssnDef_ExistAssnFn*af=_T11;{struct Cyc_List_List _T12;
# 1568
_T12.hd= t;_T12.tl= 0;_T5= _T12;}{struct Cyc_List_List terms=_T5;_T6= 
_check_null(af);_T7= & terms;_T8= (struct Cyc_List_List*)_T7;{void*assn=Cyc_AssnDef_existassnfn2assn(_T6,_T8);_T9= am;_TA= _T9.assn;_TB= assn;
({__typeof__(Cyc_AssnDef_and(_TA,_TB))_T12=Cyc_AssnDef_and(_TA,_TB);am.assn= _T12;});goto _LL3;}}}_TL13E: goto _LL3;_LL3:;}{struct _tuple13 _T10;
# 1575
_T10.f0= t;_T10.f1= am;_TC= _T10;}return _TC;}}
# 1578
static struct _tuple18 Cyc_Vcgen_vcgen_rexps(struct Cyc_Vcgen_Env*env,struct Cyc_List_List*es,struct Cyc_AssnDef_AssnMap amin){struct Cyc_Vcgen_Env*_T0;struct Cyc_List_List*_T1;void*_T2;struct Cyc_Absyn_Exp*_T3;struct Cyc_AssnDef_AssnMap _T4;struct Cyc_List_List*_T5;struct Cyc_List_List*_T6;struct _tuple18 _T7;
struct Cyc_List_List*result=0;
_TL143: if(es!=0)goto _TL141;else{goto _TL142;}
_TL141: _T0= env;_T1= es;_T2= _T1->hd;_T3= (struct Cyc_Absyn_Exp*)_T2;_T4= amin;{struct _tuple13 _T8=Cyc_Vcgen_vcgen_rexp(_T0,_T3,_T4);struct Cyc_AssnDef_AssnMap _T9;void*_TA;_TA= _T8.f0;_T9= _T8.f1;{void*t=_TA;struct Cyc_AssnDef_AssnMap am=_T9;{struct Cyc_List_List*_TB=_cycalloc(sizeof(struct Cyc_List_List));
_TB->hd= t;_TB->tl= result;_T5= (struct Cyc_List_List*)_TB;}result= _T5;
amin= am;}}_T6= es;
# 1580
es= _T6->tl;goto _TL143;_TL142:{struct _tuple18 _T8;
# 1585
({__typeof__(Cyc_List_imp_rev(result))_T9=Cyc_List_imp_rev(result);_T8.f0= _T9;});_T8.f1= amin;_T7= _T8;}return _T7;}
# 1590
static struct _tuple13 Cyc_Vcgen_vcgen_lexp(struct Cyc_Vcgen_Env*env,struct Cyc_Absyn_Exp*e,struct Cyc_AssnDef_AssnMap amin){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T3;void*_T4;int*_T5;unsigned _T6;void*_T7;void*_T8;struct Cyc_Absyn_Vardecl*_T9;void*_TA;int*_TB;int _TC;struct Cyc_Absyn_Vardecl*_TD;void*_TE;void*_TF;void*_T10;intptr_t _T11;struct _tuple13 _T12;void*_T13;void*_T14;void*_T15;struct _tuple13 _T16;void*_T17;void*_T18;struct _tuple13 _T19;struct Cyc_Vcgen_Env*_T1A;struct Cyc_Absyn_Exp*_T1B;struct Cyc_Absyn_Exp*_T1C;struct Cyc_AssnDef_AssnMap _T1D;struct _tuple13 _T1E;struct _tuple13 _T1F;struct Cyc_Vcgen_Env*_T20;struct Cyc_Absyn_Exp*_T21;struct Cyc_Absyn_Exp*_T22;struct Cyc_AssnDef_AssnMap _T23;struct Cyc_Absyn_Exp*_T24;void*_T25;void*_T26;void*_T27;struct _fat_ptr*_T28;struct Cyc_Absyn_Exp*_T29;void*_T2A;void*_T2B;void*_T2C;void*_T2D;uintptr_t _T2E;struct Cyc_Absyn_Tqual _T2F;void*_T30;void*_T31;struct _tuple13 _T32;void*_T33;int _T34;unsigned _T35;void*_T36;struct Cyc_Absyn_Exp*_T37;void*_T38;void*_T39;struct _fat_ptr*_T3A;struct Cyc_Absyn_Exp*_T3B;void*_T3C;void*_T3D;void*_T3E;void*_T3F;uintptr_t _T40;struct Cyc_Absyn_Tqual _T41;void*_T42;void*_T43;struct _tuple13 _T44;void*_T45;int _T46;unsigned _T47;void*_T48;struct _tuple13 _T49;struct Cyc_Absyn_Exp*_T4A;void*_T4B;void*_T4C;void*_T4D;void*_T4E;uintptr_t _T4F;struct Cyc_Absyn_Tqual _T50;void*_T51;void*_T52;struct _tuple13 _T53;_T0= e;{
void*_T54=_T0->r;struct _fat_ptr*_T55;struct Cyc_Absyn_Exp*_T56;struct Cyc_Absyn_Exp*_T57;struct Cyc_Absyn_Vardecl*_T58;_T1= (int*)_T54;_T2= *_T1;switch(_T2){case 1: _T3= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T54;_T4= _T3->f1;_T5= (int*)_T4;_T6= *_T5;switch(_T6){case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T59=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T54;_T7= _T59->f1;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T5A=(struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_T7;_T58= _T5A->f1;}}{struct Cyc_Absyn_Vardecl*vd=_T58;_T58= vd;goto _LL4;}case 4:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T59=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T54;_T8= _T59->f1;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T5A=(struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T8;_T58= _T5A->f1;}}_LL4: {struct Cyc_Absyn_Vardecl*vd=_T58;_T9= vd;_TA= _T9->type;{
# 1596
void*_T59=Cyc_Absyn_compress(_TA);struct Cyc_Absyn_ArrayInfo _T5A;_TB= (int*)_T59;_TC= *_TB;if(_TC!=5)goto _TL146;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T5B=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T59;_T5A= _T5B->f1;}{struct Cyc_Absyn_ArrayInfo ai=_T5A;_TD= vd;_TE= _TD->type;_TF= Cyc_Absyn_heap_rgn_type;_T10= Cyc_Absyn_al_qual_type;_T11= (intptr_t)0;{
# 1599
void*p=Cyc_Tcutil_promote_array(_TE,_TF,_T10,_T11);{struct _tuple13 _T5B;_T13= 
Cyc_Vcgen_myaddr(env,vd);_T14= Cyc_AssnDef_zero();_T15= p;({__typeof__(Cyc_AssnDef_offseti(_T13,_T14,_T15))_T5C=Cyc_AssnDef_offseti(_T13,_T14,_T15);_T5B.f0= _T5C;});_T5B.f1= amin;_T12= _T5B;}return _T12;}}_TL146:{struct _tuple13 _T5B;
# 1602
({__typeof__(Cyc_Vcgen_myaddr(env,vd))_T5C=Cyc_Vcgen_myaddr(env,vd);_T5B.f0= _T5C;});_T5B.f1= amin;_T16= _T5B;}return _T16;;}}case 3:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T59=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T54;_T17= _T59->f1;{struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_T5A=(struct Cyc_Absyn_Param_b_Absyn_Binding_struct*)_T17;_T58= _T5A->f1;}}{struct Cyc_Absyn_Vardecl*vd=_T58;_T58= vd;goto _LL8;}case 5:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T59=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T54;_T18= _T59->f1;{struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_T5A=(struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*)_T18;_T58= _T5A->f1;}}_LL8: {struct Cyc_Absyn_Vardecl*vd=_T58;{struct _tuple13 _T59;
# 1609
({__typeof__(Cyc_Vcgen_myaddr(env,vd))_T5A=Cyc_Vcgen_myaddr(env,vd);_T59.f0= _T5A;});_T59.f1= amin;_T19= _T59;}return _T19;}default: goto _LL15;};case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T59=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T54;_T57= _T59->f1;}{struct Cyc_Absyn_Exp*e1=_T57;_T1A= env;_T1B= e1;_T1C= 
# 1614
Cyc_Vcgen_zero_exp();_T1D= amin;{struct _tuple24 _T59=Cyc_Vcgen_vcgen_deref(_T1A,_T1B,_T1C,_T1D);struct Cyc_AssnDef_AssnMap _T5A;void*_T5B;void*_T5C;_T5C= _T59.f0;_T5B= _T59.f1;_T5A= _T59.f2;{void*t1=_T5C;void*t2=_T5B;struct Cyc_AssnDef_AssnMap am1=_T5A;{struct _tuple13 _T5D;
_T5D.f0= t1;_T5D.f1= am1;_T1E= _T5D;}return _T1E;}}}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T59=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T54;_T57= _T59->f1;_T56= _T59->f2;}{struct Cyc_Absyn_Exp*e1=_T57;struct Cyc_Absyn_Exp*e2=_T56;
# 1619
struct _tuple24 _T59=Cyc_Vcgen_vcgen_deref(env,e1,e2,amin);struct Cyc_AssnDef_AssnMap _T5A;void*_T5B;void*_T5C;_T5C= _T59.f0;_T5B= _T59.f1;_T5A= _T59.f2;{void*t1=_T5C;void*t2=_T5B;struct Cyc_AssnDef_AssnMap am1=_T5A;{struct _tuple13 _T5D;
({__typeof__(Cyc_AssnDef_offseti(t1,t2,0))_T5E=Cyc_AssnDef_offseti(t1,t2,0);_T5D.f0= _T5E;});_T5D.f1= am1;_T1F= _T5D;}return _T1F;}}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T59=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T54;_T57= _T59->f1;_T55= _T59->f2;}{struct Cyc_Absyn_Exp*e1=_T57;struct _fat_ptr*f=_T55;_T20= env;_T21= e1;_T22= 
# 1623
Cyc_Vcgen_zero_exp();_T23= amin;{struct _tuple24 _T59=Cyc_Vcgen_vcgen_deref(_T20,_T21,_T22,_T23);struct Cyc_AssnDef_AssnMap _T5A;void*_T5B;void*_T5C;_T5C= _T59.f0;_T5B= _T59.f1;_T5A= _T59.f2;{void*t1=_T5C;void*t2=_T5B;struct Cyc_AssnDef_AssnMap am1=_T5A;_T24= e1;_T25= _T24->topt;_T26= 
_check_null(_T25);_T27= Cyc_Tcutil_pointer_elt_type(_T26);_T28= f;{int i=Cyc_CfFlowInfo_get_field_index(_T27,_T28);_T29= e;_T2A= _T29->topt;_T2B= 
# 1626
_check_null(_T2A);_T2C= Cyc_Absyn_heap_rgn_type;_T2D= Cyc_Absyn_al_qual_type;_T2E= (uintptr_t)0U;_T2F= 
Cyc_Absyn_empty_tqual(_T2E);_T30= Cyc_Absyn_false_type;_T31= Cyc_Absyn_false_type;{
# 1626
void*tp=Cyc_Absyn_at_type(_T2B,_T2C,_T2D,_T2F,_T30,_T31);{struct _tuple13 _T5D;_T33= t1;_T34= i;_T35= (unsigned)_T34;_T36= tp;
# 1628
({__typeof__(Cyc_AssnDef_offsetf(_T33,_T35,_T36))_T5E=Cyc_AssnDef_offsetf(_T33,_T35,_T36);_T5D.f0= _T5E;});_T5D.f1= am1;_T32= _T5D;}return _T32;}}}}}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T59=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T54;_T57= _T59->f1;_T55= _T59->f2;}{struct Cyc_Absyn_Exp*e1=_T57;struct _fat_ptr*f=_T55;
# 1630
struct _tuple13 _T59=Cyc_Vcgen_vcgen_lexp(env,e1,amin);struct Cyc_AssnDef_AssnMap _T5A;void*_T5B;_T5B= _T59.f0;_T5A= _T59.f1;{void*t1=_T5B;struct Cyc_AssnDef_AssnMap am1=_T5A;_T37= e1;_T38= _T37->topt;_T39= 
_check_null(_T38);_T3A= f;{int i=Cyc_CfFlowInfo_get_field_index(_T39,_T3A);_T3B= e;_T3C= _T3B->topt;_T3D= 
# 1633
_check_null(_T3C);_T3E= Cyc_Absyn_heap_rgn_type;_T3F= Cyc_Absyn_al_qual_type;_T40= (uintptr_t)0U;_T41= 
Cyc_Absyn_empty_tqual(_T40);_T42= Cyc_Absyn_false_type;_T43= Cyc_Absyn_false_type;{
# 1633
void*tp=Cyc_Absyn_at_type(_T3D,_T3E,_T3F,_T41,_T42,_T43);{struct _tuple13 _T5C;_T45= t1;_T46= i;_T47= (unsigned)_T46;_T48= tp;
# 1635
({__typeof__(Cyc_AssnDef_offsetf(_T45,_T47,_T48))_T5D=Cyc_AssnDef_offsetf(_T45,_T47,_T48);_T5C.f0= _T5D;});_T5C.f1= am1;_T44= _T5C;}return _T44;}}}}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T59=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T54;_T57= _T59->f1;}{struct Cyc_Absyn_Exp*e1=_T57;_T57= e1;goto _LL14;}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T59=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T54;_T57= _T59->f1;}_LL14: {struct Cyc_Absyn_Exp*e1=_T57;_T49= 
# 1639
Cyc_Vcgen_vcgen_lexp(env,e1,amin);return _T49;}default: _LL15: _T4A= e;_T4B= _T4A->topt;_T4C= 
# 1642
_check_null(_T4B);_T4D= Cyc_Absyn_heap_rgn_type;_T4E= Cyc_Absyn_al_qual_type;_T4F= (uintptr_t)0U;_T50= 
Cyc_Absyn_empty_tqual(_T4F);_T51= Cyc_Absyn_false_type;_T52= Cyc_Absyn_false_type;{
# 1642
void*tp=Cyc_Absyn_at_type(_T4C,_T4D,_T4E,_T50,_T51,_T52);{struct _tuple13 _T59;
# 1644
({__typeof__(Cyc_AssnDef_fresh_var(0,tp))_T5A=Cyc_AssnDef_fresh_var(0,tp);_T59.f0= _T5A;});_T59.f1= amin;_T53= _T59;}return _T53;}};}}
# 1650
static intptr_t Cyc_Vcgen_unsigned_comparison(struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){struct Cyc_Absyn_Exp*_T0;void*_T1;void*_T2;struct Cyc_Absyn_Exp*_T3;void*_T4;void*_T5;struct _tuple23 _T6;void*_T7;int*_T8;int _T9;void*_TA;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB;void*_TC;int*_TD;int _TE;void*_TF;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T10;void*_T11;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T12;enum Cyc_Absyn_Sign _T13;intptr_t _T14;void*_T15;int*_T16;int _T17;void*_T18;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T19;void*_T1A;int*_T1B;int _T1C;void*_T1D;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1E;void*_T1F;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T20;enum Cyc_Absyn_Sign _T21;void*_T22;int*_T23;int _T24;void*_T25;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T26;void*_T27;int*_T28;int _T29;void*_T2A;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2B;void*_T2C;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T2D;enum Cyc_Absyn_Sign _T2E;void*_T2F;int*_T30;int _T31;void*_T32;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T33;void*_T34;int*_T35;int _T36;void*_T37;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T38;void*_T39;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T3A;enum Cyc_Absyn_Sign _T3B;intptr_t _T3C;void*_T3D;int*_T3E;int _T3F;void*_T40;int*_T41;int _T42;void*_T43;int*_T44;int _T45;void*_T46;int*_T47;int _T48;intptr_t _T49;intptr_t _T4A;_T0= e1;_T1= _T0->topt;_T2= 
_check_null(_T1);{void*t1=Cyc_Absyn_compress(_T2);_T3= e2;_T4= _T3->topt;_T5= 
_check_null(_T4);{void*t2=Cyc_Absyn_compress(_T5);{struct _tuple23 _T4B;
_T4B.f0= t1;_T4B.f1= t2;_T6= _T4B;}{struct _tuple23 _T4B=_T6;_T7= _T4B.f0;_T8= (int*)_T7;_T9= *_T8;if(_T9!=0)goto _TL148;_TA= _T4B.f0;_TB= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA;_TC= _TB->f1;_TD= (int*)_TC;_TE= *_TD;if(_TE!=1)goto _TL14A;_TF= _T4B.f0;_T10= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TF;_T11= _T10->f1;_T12= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T11;_T13= _T12->f1;if(_T13!=Cyc_Absyn_Unsigned)goto _TL14C;_T14= (intptr_t)1;
# 1655
return _T14;_TL14C: _T15= _T4B.f1;_T16= (int*)_T15;_T17= *_T16;if(_T17!=0)goto _TL14E;_T18= _T4B.f1;_T19= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T18;_T1A= _T19->f1;_T1B= (int*)_T1A;_T1C= *_T1B;if(_T1C!=1)goto _TL150;_T1D= _T4B.f1;_T1E= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1D;_T1F= _T1E->f1;_T20= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T1F;_T21= _T20->f1;if(_T21!=Cyc_Absyn_Unsigned)goto _TL152;goto _LL3;_TL152: goto _LL7;_TL150: goto _LL7;_TL14E: goto _LL7;_TL14A: _T22= _T4B.f1;_T23= (int*)_T22;_T24= *_T23;if(_T24!=0)goto _TL154;_T25= _T4B.f1;_T26= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T25;_T27= _T26->f1;_T28= (int*)_T27;_T29= *_T28;if(_T29!=1)goto _TL156;_T2A= _T4B.f1;_T2B= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2A;_T2C= _T2B->f1;_T2D= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T2C;_T2E= _T2D->f1;if(_T2E!=Cyc_Absyn_Unsigned)goto _TL158;goto _LL3;_TL158: goto _LL7;_TL156: goto _LL7;_TL154: goto _LL7;_TL148: _T2F= _T4B.f1;_T30= (int*)_T2F;_T31= *_T30;if(_T31!=0)goto _TL15A;_T32= _T4B.f1;_T33= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T32;_T34= _T33->f1;_T35= (int*)_T34;_T36= *_T35;if(_T36!=1)goto _TL15C;_T37= _T4B.f1;_T38= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T37;_T39= _T38->f1;_T3A= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T39;_T3B= _T3A->f1;if(_T3B!=Cyc_Absyn_Unsigned)goto _TL15E;_LL3: _T3C= (intptr_t)1;
# 1657
return _T3C;_TL15E: _T3D= _T4B.f0;_T3E= (int*)_T3D;_T3F= *_T3E;if(_T3F!=4)goto _TL160;goto _LL7;_TL160: goto _LL7;_TL15C: _T40= _T4B.f0;_T41= (int*)_T40;_T42= *_T41;if(_T42!=4)goto _TL162;goto _LL7;_TL162: goto _LL7;_TL15A: _T43= _T4B.f0;_T44= (int*)_T43;_T45= *_T44;if(_T45!=4)goto _TL164;_T46= _T4B.f1;_T47= (int*)_T46;_T48= *_T47;if(_T48!=4)goto _TL166;_T49= (intptr_t)1;
# 1659
return _T49;_TL166: goto _LL7;_TL164: _LL7: _T4A= (intptr_t)0;
# 1661
return _T4A;;}}}}
# 1671
static struct _tuple19 Cyc_Vcgen_vcgen_test(struct Cyc_Vcgen_Env*env,struct Cyc_Absyn_Exp*e,struct Cyc_AssnDef_AssnMap ain){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct _tuple19 _T3;struct Cyc_Vcgen_Env*_T4;struct Cyc_AssnDef_AssnMap _T5;struct Cyc_Vcgen_Env*_T6;struct Cyc_AssnDef_AssnMap _T7;struct _tuple19 _T8;struct Cyc_Vcgen_Env*_T9;struct Cyc_AssnDef_AssnMap _TA;struct _tuple19 _TB;struct Cyc_Vcgen_Env*_TC;struct Cyc_AssnDef_AssnMap _TD;struct _tuple19 _TE;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_TF;enum Cyc_Absyn_Primop _T10;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T11;struct Cyc_List_List*_T12;struct Cyc_List_List*_T13;void*_T14;struct _tuple19 _T15;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T16;struct Cyc_List_List*_T17;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T18;struct Cyc_List_List*_T19;struct Cyc_List_List*_T1A;struct Cyc_List_List*_T1B;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T1C;struct Cyc_List_List*_T1D;struct Cyc_List_List*_T1E;struct Cyc_List_List*_T1F;struct Cyc_List_List*_T20;struct Cyc_List_List*_T21;struct Cyc_List_List*_T22;void*_T23;struct Cyc_List_List*_T24;void*_T25;enum Cyc_Absyn_Primop _T26;int _T27;struct Cyc_AssnDef_AssnMap _T28;void*_T29;struct Cyc_AssnDef_AssnMap _T2A;void*_T2B;struct Cyc_AssnDef_AssnMap _T2C;void*_T2D;struct Cyc_AssnDef_AssnMap _T2E;void*_T2F;struct Cyc_AssnDef_AssnMap _T30;void*_T31;struct Cyc_AssnDef_AssnMap _T32;void*_T33;struct Cyc_AssnDef_AssnMap _T34;void*_T35;struct Cyc_AssnDef_AssnMap _T36;void*_T37;struct Cyc_AssnDef_AssnMap _T38;void*_T39;struct Cyc_AssnDef_AssnMap _T3A;void*_T3B;struct Cyc_AssnDef_AssnMap _T3C;void*_T3D;struct Cyc_AssnDef_AssnMap _T3E;void*_T3F;struct Cyc_AssnDef_AssnMap _T40;void*_T41;struct Cyc_AssnDef_AssnMap _T42;void*_T43;struct Cyc_AssnDef_AssnMap _T44;void*_T45;struct Cyc_AssnDef_AssnMap _T46;void*_T47;struct Cyc_AssnDef_AssnMap _T48;void*_T49;struct Cyc_AssnDef_AssnMap _T4A;void*_T4B;struct Cyc_AssnDef_AssnMap _T4C;void*_T4D;struct Cyc_AssnDef_AssnMap _T4E;void*_T4F;struct Cyc_Vcgen_Env*_T50;struct Cyc_Absyn_Exp*_T51;void*_T52;enum Cyc_Absyn_Primop _T53;void*_T54;void*_T55;struct Cyc_AssnDef_AssnMap _T56;struct Cyc_AssnDef_AssnMap _T57;void*_T58;void*_T59;void*_T5A;struct Cyc_AssnDef_AssnMap _T5B;void*_T5C;void*_T5D;void*_T5E;struct _tuple19 _T5F;struct Cyc_Absyn_Exp*_T60;void*_T61;void*_T62;struct _fat_ptr*_T63;int _T64;unsigned _T65;struct Cyc_AssnDef_AssnMap _T66;void*_T67;struct Cyc_AssnDef_AssnMap _T68;void*_T69;struct _tuple19 _T6A;void*_T6B;struct _tuple23 _T6C;struct Cyc_Absyn_Exp*_T6D;void*_T6E;void*_T6F;void*_T70;int*_T71;int _T72;void*_T73;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T74;void*_T75;int*_T76;int _T77;void*_T78;int*_T79;int _T7A;void*_T7B;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T7C;void*_T7D;int*_T7E;int _T7F;void*_T80;void*_T81;void*_T82;void*_T83;enum Cyc_Absyn_Size_of _T84;enum Cyc_Absyn_Size_of _T85;int _T86;enum Cyc_Absyn_Size_of _T87;enum Cyc_Absyn_Size_of _T88;int _T89;enum Cyc_Absyn_Size_of _T8A;int _T8B;enum Cyc_Absyn_Size_of _T8C;int _T8D;struct _tuple19 _T8E;void*_T8F;int*_T90;int _T91;void*_T92;struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T93;unsigned _T94;struct _tuple19 _T95;struct Cyc_AssnDef_AssnMap _T96;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T97;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T98;void*_T99;struct _tuple19 _T9A;struct Cyc_AssnDef_AssnMap _T9B;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T9C;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T9D;void*_T9E;struct _tuple19 _T9F;struct Cyc_AssnDef_AssnMap _TA0;void*_TA1;void*_TA2;void*_TA3;struct Cyc_AssnDef_AssnMap _TA4;void*_TA5;void*_TA6;void*_TA7;_T0= e;{
void*_TA8=_T0->r;struct _fat_ptr*_TA9;enum Cyc_Absyn_Primop _TAA;struct Cyc_Absyn_Exp*_TAB;struct Cyc_Absyn_Exp*_TAC;void*_TAD;_T1= (int*)_TA8;_T2= *_T1;switch(_T2){case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_TAE=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_TA8;_TAD= _TAE->f1;_TAC= _TAE->f2;_TAB= _TAE->f3;}{struct Cyc_Absyn_Exp*e1=_TAD;struct Cyc_Absyn_Exp*e2=_TAC;struct Cyc_Absyn_Exp*e3=_TAB;
# 1674
struct _tuple19 _TAE=Cyc_Vcgen_vcgen_test(env,e1,ain);struct Cyc_AssnDef_AssnMap _TAF;struct Cyc_AssnDef_AssnMap _TB0;_TB0= _TAE.f0;_TAF= _TAE.f1;{struct Cyc_AssnDef_AssnMap a1t=_TB0;struct Cyc_AssnDef_AssnMap a1f=_TAF;
struct _tuple19 _TB1=Cyc_Vcgen_vcgen_test(env,e2,a1t);struct Cyc_AssnDef_AssnMap _TB2;struct Cyc_AssnDef_AssnMap _TB3;_TB3= _TB1.f0;_TB2= _TB1.f1;{struct Cyc_AssnDef_AssnMap a2t=_TB3;struct Cyc_AssnDef_AssnMap a2f=_TB2;
struct _tuple19 _TB4=Cyc_Vcgen_vcgen_test(env,e3,a1f);struct Cyc_AssnDef_AssnMap _TB5;struct Cyc_AssnDef_AssnMap _TB6;_TB6= _TB4.f0;_TB5= _TB4.f1;{struct Cyc_AssnDef_AssnMap a3t=_TB6;struct Cyc_AssnDef_AssnMap a3f=_TB5;{struct _tuple19 _TB7;_T4= env;_T5= 
Cyc_AssnDef_or_assnmap_assnmap(a2t,a3t);({__typeof__(Cyc_Vcgen_may_widen(_T4,_T5))_TB8=Cyc_Vcgen_may_widen(_T4,_T5);_TB7.f0= _TB8;});_T6= env;_T7= 
Cyc_AssnDef_or_assnmap_assnmap(a2f,a3f);({__typeof__(Cyc_Vcgen_may_widen(_T6,_T7))_TB8=Cyc_Vcgen_may_widen(_T6,_T7);_TB7.f1= _TB8;});_T3= _TB7;}
# 1677
return _T3;}}}}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_TAE=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_TA8;_TAD= _TAE->f1;_TAC= _TAE->f2;}{struct Cyc_Absyn_Exp*e1=_TAD;struct Cyc_Absyn_Exp*e2=_TAC;
# 1680
struct _tuple19 _TAE=Cyc_Vcgen_vcgen_test(env,e1,ain);struct Cyc_AssnDef_AssnMap _TAF;struct Cyc_AssnDef_AssnMap _TB0;_TB0= _TAE.f0;_TAF= _TAE.f1;{struct Cyc_AssnDef_AssnMap a1t=_TB0;struct Cyc_AssnDef_AssnMap a1f=_TAF;
struct _tuple19 _TB1=Cyc_Vcgen_vcgen_test(env,e2,a1t);struct Cyc_AssnDef_AssnMap _TB2;struct Cyc_AssnDef_AssnMap _TB3;_TB3= _TB1.f0;_TB2= _TB1.f1;{struct Cyc_AssnDef_AssnMap a2t=_TB3;struct Cyc_AssnDef_AssnMap a2f=_TB2;{struct _tuple19 _TB4;
_TB4.f0= a2t;_T9= env;_TA= Cyc_AssnDef_or_assnmap_assnmap(a1f,a2f);({__typeof__(Cyc_Vcgen_may_widen(_T9,_TA))_TB5=Cyc_Vcgen_may_widen(_T9,_TA);_TB4.f1= _TB5;});_T8= _TB4;}return _T8;}}}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_TAE=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_TA8;_TAD= _TAE->f1;_TAC= _TAE->f2;}{struct Cyc_Absyn_Exp*e1=_TAD;struct Cyc_Absyn_Exp*e2=_TAC;
# 1684
struct _tuple19 _TAE=Cyc_Vcgen_vcgen_test(env,e1,ain);struct Cyc_AssnDef_AssnMap _TAF;struct Cyc_AssnDef_AssnMap _TB0;_TB0= _TAE.f0;_TAF= _TAE.f1;{struct Cyc_AssnDef_AssnMap a1t=_TB0;struct Cyc_AssnDef_AssnMap a1f=_TAF;
struct _tuple19 _TB1=Cyc_Vcgen_vcgen_test(env,e2,a1f);struct Cyc_AssnDef_AssnMap _TB2;struct Cyc_AssnDef_AssnMap _TB3;_TB3= _TB1.f0;_TB2= _TB1.f1;{struct Cyc_AssnDef_AssnMap a2t=_TB3;struct Cyc_AssnDef_AssnMap a2f=_TB2;{struct _tuple19 _TB4;_TC= env;_TD= 
Cyc_AssnDef_or_assnmap_assnmap(a1t,a2t);({__typeof__(Cyc_Vcgen_may_widen(_TC,_TD))_TB5=Cyc_Vcgen_may_widen(_TC,_TD);_TB4.f0= _TB5;});_TB4.f1= a2f;_TB= _TB4;}return _TB;}}}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_TAE=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_TA8;_TAD= _TAE->f1;_TAC= _TAE->f2;}{struct Cyc_Absyn_Exp*e1=_TAD;struct Cyc_Absyn_Exp*e2=_TAC;
# 1688
struct _tuple13 _TAE=Cyc_Vcgen_vcgen_rexp(env,e1,ain);struct Cyc_AssnDef_AssnMap _TAF;_TAF= _TAE.f1;{struct Cyc_AssnDef_AssnMap ain=_TAF;_TE= 
Cyc_Vcgen_vcgen_test(env,e2,ain);return _TE;}}case 3: _TF= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_TA8;_T10= _TF->f1;if(_T10!=Cyc_Absyn_Not)goto _TL169;_T11= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_TA8;_T12= _T11->f2;if(_T12==0)goto _TL16B;{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_TAE=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_TA8;_T13= _TAE->f2;{struct Cyc_List_List _TAF=*_T13;_T14= _TAF.hd;_TAD= (struct Cyc_Absyn_Exp*)_T14;}}{struct Cyc_Absyn_Exp*e1=_TAD;
# 1691
struct _tuple19 _TAE=Cyc_Vcgen_vcgen_test(env,e1,ain);struct Cyc_AssnDef_AssnMap _TAF;struct Cyc_AssnDef_AssnMap _TB0;_TB0= _TAE.f0;_TAF= _TAE.f1;{struct Cyc_AssnDef_AssnMap at=_TB0;struct Cyc_AssnDef_AssnMap af=_TAF;{struct _tuple19 _TB1;
_TB1.f0= af;_TB1.f1= at;_T15= _TB1;}return _T15;}}_TL16B: goto _LL11;_TL169: _T16= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_TA8;_T17= _T16->f2;if(_T17==0)goto _TL16D;_T18= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_TA8;_T19= _T18->f2;_T1A= (struct Cyc_List_List*)_T19;_T1B= _T1A->tl;if(_T1B==0)goto _TL16F;_T1C= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_TA8;_T1D= _T1C->f2;_T1E= (struct Cyc_List_List*)_T1D;_T1F= _T1E->tl;_T20= (struct Cyc_List_List*)_T1F;_T21= _T20->tl;if(_T21!=0)goto _TL171;{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_TAE=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_TA8;_TAA= _TAE->f1;_T22= _TAE->f2;{struct Cyc_List_List _TAF=*_T22;_T23= _TAF.hd;_TAD= (struct Cyc_Absyn_Exp*)_T23;_T24= _TAF.tl;{struct Cyc_List_List _TB0=*_T24;_T25= _TB0.hd;_TAC= (struct Cyc_Absyn_Exp*)_T25;}}}{enum Cyc_Absyn_Primop p=_TAA;struct Cyc_Absyn_Exp*e1=_TAD;struct Cyc_Absyn_Exp*e2=_TAC;
# 1702
struct _tuple13 _TAE=Cyc_Vcgen_vcgen_rexp(env,e1,ain);struct Cyc_AssnDef_AssnMap _TAF;void*_TB0;_TB0= _TAE.f0;_TAF= _TAE.f1;{void*t1=_TB0;struct Cyc_AssnDef_AssnMap a1=_TAF;
struct _tuple13 _TB1=Cyc_Vcgen_vcgen_rexp(env,e2,a1);struct Cyc_AssnDef_AssnMap _TB2;void*_TB3;_TB3= _TB1.f0;_TB2= _TB1.f1;{void*t2=_TB3;struct Cyc_AssnDef_AssnMap a2=_TB2;
struct Cyc_AssnDef_AssnMap at=a2;
struct Cyc_AssnDef_AssnMap af=a2;_T26= p;_T27= (int)_T26;switch(_T27){case Cyc_Absyn_Eq: _T28= at;_T29= 
# 1709
Cyc_AssnDef_eq(t1,t2);at= Cyc_AssnDef_and_assnmap_assn(_T28,_T29);_T2A= af;_T2B= 
Cyc_AssnDef_neq(t1,t2);af= Cyc_AssnDef_and_assnmap_assn(_T2A,_T2B);goto _LL37;case Cyc_Absyn_Neq: _T2C= at;_T2D= 
# 1713
Cyc_AssnDef_neq(t1,t2);at= Cyc_AssnDef_and_assnmap_assn(_T2C,_T2D);_T2E= af;_T2F= 
Cyc_AssnDef_eq(t1,t2);af= Cyc_AssnDef_and_assnmap_assn(_T2E,_T2F);goto _LL37;case Cyc_Absyn_ULt: _T30= at;_T31= 
# 1717
Cyc_AssnDef_ult(t1,t2);at= Cyc_AssnDef_and_assnmap_assn(_T30,_T31);_T32= af;_T33= 
Cyc_AssnDef_ulte(t2,t1);af= Cyc_AssnDef_and_assnmap_assn(_T32,_T33);goto _LL37;case Cyc_Absyn_Lt: _T34= at;_T35= 
# 1721
Cyc_AssnDef_slt(t1,t2);at= Cyc_AssnDef_and_assnmap_assn(_T34,_T35);_T36= af;_T37= 
Cyc_AssnDef_slte(t2,t1);af= Cyc_AssnDef_and_assnmap_assn(_T36,_T37);goto _LL37;case Cyc_Absyn_ULte: _T38= at;_T39= 
# 1725
Cyc_AssnDef_ulte(t1,t2);at= Cyc_AssnDef_and_assnmap_assn(_T38,_T39);_T3A= af;_T3B= 
Cyc_AssnDef_ult(t2,t1);af= Cyc_AssnDef_and_assnmap_assn(_T3A,_T3B);goto _LL37;case Cyc_Absyn_Lte: _T3C= at;_T3D= 
# 1729
Cyc_AssnDef_slte(t1,t2);at= Cyc_AssnDef_and_assnmap_assn(_T3C,_T3D);_T3E= af;_T3F= 
Cyc_AssnDef_slt(t2,t1);af= Cyc_AssnDef_and_assnmap_assn(_T3E,_T3F);goto _LL37;case Cyc_Absyn_UGt: _T40= at;_T41= 
# 1733
Cyc_AssnDef_ult(t2,t1);at= Cyc_AssnDef_and_assnmap_assn(_T40,_T41);_T42= af;_T43= 
Cyc_AssnDef_ulte(t1,t2);af= Cyc_AssnDef_and_assnmap_assn(_T42,_T43);goto _LL37;case Cyc_Absyn_Gt: _T44= at;_T45= 
# 1737
Cyc_AssnDef_slt(t2,t1);at= Cyc_AssnDef_and_assnmap_assn(_T44,_T45);_T46= af;_T47= 
Cyc_AssnDef_slte(t1,t2);af= Cyc_AssnDef_and_assnmap_assn(_T46,_T47);goto _LL37;case Cyc_Absyn_UGte: _T48= at;_T49= 
# 1741
Cyc_AssnDef_ulte(t2,t1);at= Cyc_AssnDef_and_assnmap_assn(_T48,_T49);_T4A= af;_T4B= 
Cyc_AssnDef_ult(t1,t2);af= Cyc_AssnDef_and_assnmap_assn(_T4A,_T4B);goto _LL37;case Cyc_Absyn_Gte: _T4C= at;_T4D= 
# 1745
Cyc_AssnDef_slte(t2,t1);at= Cyc_AssnDef_and_assnmap_assn(_T4C,_T4D);_T4E= af;_T4F= 
Cyc_AssnDef_slt(t1,t2);af= Cyc_AssnDef_and_assnmap_assn(_T4E,_T4F);goto _LL37;default: _T50= env;_T51= e;_T52= _T51->topt;_T53= p;_T54= t1;_T55= t2;_T56= at;{
# 1749
struct _tuple13 _TB4=Cyc_Vcgen_vcgen_binop(_T50,_T52,_T53,_T54,_T55,_T56);struct Cyc_AssnDef_AssnMap _TB5;void*_TB6;_TB6= _TB4.f0;_TB5= _TB4.f1;{void*t=_TB6;struct Cyc_AssnDef_AssnMap am=_TB5;_T57= at;_T58= 
Cyc_AssnDef_one();_T59= t;_T5A= Cyc_AssnDef_ulte(_T58,_T59);at= Cyc_AssnDef_and_assnmap_assn(_T57,_T5A);_T5B= af;_T5C= t;_T5D= 
Cyc_AssnDef_zero();_T5E= Cyc_AssnDef_eq(_T5C,_T5D);af= Cyc_AssnDef_and_assnmap_assn(_T5B,_T5E);goto _LL37;}}}_LL37:{struct _tuple19 _TB4;
# 1754
_TB4.f0= at;_TB4.f1= af;_T5F= _TB4;}return _T5F;}}}_TL171: goto _LL11;_TL16F: goto _LL11;_TL16D: goto _LL11;case 37:{struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*_TAE=(struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*)_TA8;_TAD= _TAE->f1;_TA9= _TAE->f2;}{struct Cyc_Absyn_Exp*e1=_TAD;struct _fat_ptr*f=_TA9;_T60= e1;_T61= _T60->topt;_T62= 
# 1695
_check_null(_T61);_T63= f;_T64= Cyc_CfFlowInfo_get_field_index(_T62,_T63);_T65= (unsigned)_T64;{void*i=Cyc_AssnDef_uint(_T65);
struct _tuple13 _TAE=Cyc_Vcgen_vcgen_rexp(env,e1,ain);struct Cyc_AssnDef_AssnMap _TAF;void*_TB0;_TB0= _TAE.f0;_TAF= _TAE.f1;{void*t=_TB0;struct Cyc_AssnDef_AssnMap ain=_TAF;
void*tt=Cyc_AssnDef_tagof_tm(t);_T66= ain;_T67= 
Cyc_AssnDef_eq(tt,i);{struct Cyc_AssnDef_AssnMap at=Cyc_AssnDef_and_assnmap_assn(_T66,_T67);_T68= ain;_T69= 
Cyc_AssnDef_neq(tt,i);{struct Cyc_AssnDef_AssnMap af=Cyc_AssnDef_and_assnmap_assn(_T68,_T69);{struct _tuple19 _TB1;
_TB1.f0= at;_TB1.f1= af;_T6A= _TB1;}return _T6A;}}}}}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_TAE=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_TA8;_T6B= _TAE->f1;_TAD= (void*)_T6B;_TAC= _TAE->f2;}{void*tp=_TAD;struct Cyc_Absyn_Exp*e1=_TAC;{struct _tuple23 _TAE;
# 1756
({__typeof__(Cyc_Absyn_compress(tp))_TAF=Cyc_Absyn_compress(tp);_TAE.f0= _TAF;});_T6D= e1;_T6E= _T6D->topt;_T6F= _check_null(_T6E);({__typeof__(Cyc_Absyn_compress(_T6F))_TAF=Cyc_Absyn_compress(_T6F);_TAE.f1= _TAF;});_T6C= _TAE;}{struct _tuple23 _TAE=_T6C;enum Cyc_Absyn_Size_of _TAF;enum Cyc_Absyn_Sign _TB0;enum Cyc_Absyn_Size_of _TB1;enum Cyc_Absyn_Sign _TB2;_T70= _TAE.f0;_T71= (int*)_T70;_T72= *_T71;if(_T72!=0)goto _TL174;_T73= _TAE.f0;_T74= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T73;_T75= _T74->f1;_T76= (int*)_T75;_T77= *_T76;if(_T77!=1)goto _TL176;_T78= _TAE.f1;_T79= (int*)_T78;_T7A= *_T79;if(_T7A!=0)goto _TL178;_T7B= _TAE.f1;_T7C= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T7B;_T7D= _T7C->f1;_T7E= (int*)_T7D;_T7F= *_T7E;if(_T7F!=1)goto _TL17A;_T80= _TAE.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB3=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T80;_T81= _TB3->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TB4=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T81;_TB2= _TB4->f1;_TB1= _TB4->f2;}}_T82= _TAE.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB3=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T82;_T83= _TB3->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TB4=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T83;_TB0= _TB4->f1;_TAF= _TB4->f2;}}{enum Cyc_Absyn_Sign u1=_TB2;enum Cyc_Absyn_Size_of s1=_TB1;enum Cyc_Absyn_Sign u2=_TB0;enum Cyc_Absyn_Size_of s2=_TAF;_T85= s1;_T86= (int)_T85;
# 1763
if(_T86!=3)goto _TL17C;_T84= 2U;goto _TL17D;_TL17C: _T84= s1;_TL17D: s1= _T84;_T88= s2;_T89= (int)_T88;
if(_T89!=3)goto _TL17E;_T87= 2U;goto _TL17F;_TL17E: _T87= s2;_TL17F: s2= _T87;_T8A= s1;_T8B= (int)_T8A;_T8C= s2;_T8D= (int)_T8C;
if(_T8B!=_T8D)goto _TL180;_T8E= 
Cyc_Vcgen_vcgen_test(env,e1,ain);return _T8E;_TL180: goto _LL51;}_TL17A: goto _LL54;_TL178: goto _LL54;_TL176: goto _LL54;_TL174: _LL54: goto _LL51;_LL51:;}goto _LL12;}default: _LL11: _LL12: {
# 1773
struct _tuple13 _TAE=Cyc_Vcgen_vcgen_rexp(env,e,ain);struct Cyc_AssnDef_AssnMap _TAF;void*_TB0;_TB0= _TAE.f0;_TAF= _TAE.f1;{void*t=_TB0;struct Cyc_AssnDef_AssnMap aout=_TAF;_T8F= t;_T90= (int*)_T8F;_T91= *_T90;if(_T91!=0)goto _TL182;_T92= t;_T93= (struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T92;_T94= _T93->f1;if(_T94!=0)goto _TL184;{struct _tuple19 _TB1;_T96= aout;_T97= & Cyc_AssnDef_false_assn;_T98= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_T97;_T99= (void*)_T98;
# 1776
({__typeof__(Cyc_AssnDef_and_assnmap_assn(_T96,_T99))_TB2=Cyc_AssnDef_and_assnmap_assn(_T96,_T99);_TB1.f0= _TB2;});_TB1.f1= aout;_T95= _TB1;}return _T95;_TL184:{struct _tuple19 _TB1;
# 1778
_TB1.f0= aout;_T9B= aout;_T9C= & Cyc_AssnDef_false_assn;_T9D= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_T9C;_T9E= (void*)_T9D;({__typeof__(Cyc_AssnDef_and_assnmap_assn(_T9B,_T9E))_TB2=Cyc_AssnDef_and_assnmap_assn(_T9B,_T9E);_TB1.f1= _TB2;});_T9A= _TB1;}return _T9A;_TL182:{struct _tuple19 _TB1;_TA0= aout;_TA1= 
# 1780
Cyc_AssnDef_one();_TA2= t;_TA3= Cyc_AssnDef_ulte(_TA1,_TA2);({__typeof__(Cyc_AssnDef_and_assnmap_assn(_TA0,_TA3))_TB2=Cyc_AssnDef_and_assnmap_assn(_TA0,_TA3);_TB1.f0= _TB2;});_TA4= aout;_TA5= t;_TA6= Cyc_AssnDef_zero();_TA7= Cyc_AssnDef_eq(_TA5,_TA6);({__typeof__(Cyc_AssnDef_and_assnmap_assn(_TA4,_TA7))_TB2=Cyc_AssnDef_and_assnmap_assn(_TA4,_TA7);_TB1.f1= _TB2;});_T9F= _TB1;}return _T9F;;}}};}}
# 1785
static void Cyc_Vcgen_update_return(struct Cyc_Vcgen_Env*env,void*topt,struct Cyc_AssnDef_AssnMap a,void*tp){struct Cyc_AssnDef_AssnMap _T0;void*_T1;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T2;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T3;void*_T4;struct Cyc_Vcgen_Env*_T5;struct Cyc_AssnDef_AssnMap*_T6;struct Cyc_Vcgen_Env*_T7;struct Cyc_Absyn_Vardecl*_T8;struct Cyc_Vcgen_Env*_T9;struct Cyc_AssnDef_AssnMap _TA;struct Cyc_Vcgen_Env*_TB;struct Cyc_Vcgen_Env*_TC;struct Cyc_Absyn_Vardecl*_TD;void*_TE;void*_TF;struct Cyc_Vcgen_Env*_T10;struct Cyc_Vcgen_Env*_T11;struct Cyc_AssnDef_AssnMap*_T12;struct Cyc_AssnDef_AssnMap*_T13;struct Cyc_AssnDef_AssnMap _T14;struct Cyc_AssnDef_AssnMap _T15;struct Cyc_AssnDef_AssnMap _T16;struct Cyc_Vcgen_Env*_T17;struct Cyc_AssnDef_AssnMap*_T18;struct Cyc_AssnDef_AssnMap*_T19;_T0= a;_T1= _T0.assn;_T2= & Cyc_AssnDef_false_assn;_T3= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_T2;_T4= (void*)_T3;
# 1787
if(_T1!=_T4)goto _TL186;
return;_TL186: {
void*t;
if(topt==0)goto _TL188;
t= topt;goto _TL189;
# 1793
_TL188: t= Cyc_AssnDef_fresh_var(0,tp);_TL189: _T5= env;_T6= _T5->res_assnmap;
# 1795
if(_T6!=0)goto _TL18A;
return;_TL18A: _T7= env;_T8= _T7->result;
if(_T8==0)goto _TL18C;_T9= env;_TA= a;_TB= env;_TC= env;_TD= _TC->result;_TE= 
Cyc_Vcgen_myaddr(_TB,_TD);_TF= t;a= Cyc_Vcgen_do_assign(_T9,_TA,_TE,_TF);goto _TL18D;_TL18C: _TL18D: _T10= env;_T11= env;_T12= _T11->res_assnmap;_T13= 
# 1800
_check_null(_T12);_T14= *_T13;_T15= a;_T16= Cyc_AssnDef_or_assnmap_assnmap(_T14,_T15);a= Cyc_Vcgen_may_widen(_T10,_T16);_T17= env;_T18= _T17->res_assnmap;_T19= 
_check_null(_T18);*_T19= a;}}
# 1804
static struct Cyc_Absyn_Exp*Cyc_Vcgen_find_assert_e(struct Cyc_Absyn_Stmt*s){intptr_t _T0;struct Cyc_Absyn_Stmt*_T1;int*_T2;unsigned _T3;struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_T4;struct Cyc_Absyn_Exp*_T5;struct Cyc_Absyn_Exp*_T6;void*_T7;int*_T8;int _T9;struct Cyc_Absyn_Exp*_TA;void*_TB;intptr_t _TC;struct Cyc_Absyn_Exp*_TD;
_TL18E: _T0= (intptr_t)1;if(_T0)goto _TL18F;else{goto _TL190;}
_TL18F: _T1= s;{void*_TE=_T1->r;struct Cyc_Absyn_Stmt*_TF;intptr_t _T10;struct Cyc_Absyn_Exp*_T11;_T2= (int*)_TE;_T3= *_T2;switch(_T3){case 1: _T4= (struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_TE;_T5= _T4->f1;_T6= (struct Cyc_Absyn_Exp*)_T5;_T7= _T6->r;_T8= (int*)_T7;_T9= *_T8;if(_T9!=41)goto _TL192;{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_T12=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_TE;_TA= _T12->f1;{struct Cyc_Absyn_Exp _T13=*_TA;_TB= _T13.r;{struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*_T14=(struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*)_TB;_T11= _T14->f1;_T10= _T14->f2;}}}_TC= (intptr_t)_T10;if(!_TC)goto _TL194;{struct Cyc_Absyn_Exp*e=_T11;intptr_t static_only=_T10;_TD= e;
# 1808
return _TD;}_TL194: goto _LL5;_TL192: goto _LL5;case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T12=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_TE;_TF= _T12->f1;}{struct Cyc_Absyn_Stmt*sa=_TF;
# 1810
s= sa;goto _TL18E;}default: _LL5:
# 1813
 return 0;};}goto _TL18E;_TL190:;}
# 1826
static struct Cyc_AssnDef_AssnMap Cyc_Vcgen_vcgen_stmt(struct Cyc_Vcgen_Env*env,struct Cyc_Absyn_Stmt*s,struct Cyc_AssnDef_AssnMap amin){struct Cyc_Absyn_Stmt*_T0;int*_T1;unsigned _T2;struct Cyc_AssnDef_AssnMap _T3;struct Cyc_Vcgen_Env*_T4;void**_T5;struct Cyc_Vcgen_Env*_T6;void**_T7;struct Cyc_AssnDef_AssnMap _T8;struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T9;struct Cyc_Absyn_Exp*_TA;struct Cyc_Vcgen_Env*_TB;void*_TC;struct Cyc_AssnDef_AssnMap _TD;struct Cyc_Absyn_Exp*_TE;void*_TF;struct Cyc_AssnDef_AssnMap _T10;struct Cyc_AssnDef_AssnMap _T11;struct Cyc_Vcgen_Env*_T12;struct Cyc_AssnDef_AssnMap _T13;struct Cyc_AssnDef_AssnMap _T14;struct Cyc_Vcgen_Env*_T15;struct Cyc_AssnDef_AssnMap*_T16;struct Cyc_AssnDef_AssnMap*_T17;struct Cyc_Vcgen_Env*_T18;struct Cyc_AssnDef_AssnMap*_T19;struct Cyc_AssnDef_AssnMap*_T1A;struct Cyc_AssnDef_AssnMap _T1B;struct Cyc_AssnDef_AssnMap _T1C;struct Cyc_AssnDef_AssnMap _T1D;struct Cyc_Vcgen_Env*_T1E;struct Cyc_Hashtable_Table*_T1F;struct Cyc_Absyn_Stmt*_T20;void*_T21;void*_T22;struct Cyc_AssnDef_AssnMap _T23;struct _tuple10 _T24;struct _tuple10 _T25;struct Cyc_AssnDef_AssnMap _T26;struct _tuple10 _T27;struct _tuple10 _T28;struct _tuple10 _T29;struct _tuple10 _T2A;struct Cyc_AssnDef_AssnMap _T2B;struct _tuple10 _T2C;struct _tuple10 _T2D;struct Cyc_AssnDef_AssnMap _T2E;void*_T2F;struct Cyc_AssnDef_AssnMap _T30;struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*_T31;struct Cyc_Absyn_Switch_clause**_T32;struct _fat_ptr _T33;struct _fat_ptr _T34;struct Cyc_Absyn_Switch_clause**_T35;struct Cyc_Absyn_Switch_clause*_T36;struct Cyc_Core_Opt*_T37;struct Cyc_Core_Opt*_T38;void*_T39;struct Cyc_List_List*_T3A;struct _tuple0 _T3B;struct Cyc_List_List*_T3C;struct Cyc_List_List*_T3D;void*_T3E;struct Cyc_Vcgen_Env*_T3F;struct Cyc_AssnDef_AssnMap _T40;void*_T41;struct Cyc_List_List*_T42;void*_T43;struct Cyc_List_List*_T44;struct Cyc_List_List*_T45;struct Cyc_Vcgen_Env*_T46;struct Cyc_Absyn_Switch_clause*_T47;struct Cyc_Absyn_Stmt*_T48;struct Cyc_AssnDef_AssnMap _T49;struct Cyc_AssnDef_AssnMap _T4A;struct Cyc_Vcgen_Env*_T4B;struct Cyc_Absyn_Exp*_T4C;struct Cyc_AssnDef_AssnMap _T4D;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T4E;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T4F;struct Cyc_AssnDef_AssnMap _T50;struct Cyc_AssnDef_AssnMap _T51;void*_T52;struct Cyc_AssnDef_AssnMap _T53;void*_T54;intptr_t _T55;struct Cyc_String_pa_PrintArg_struct _T56;struct Cyc_String_pa_PrintArg_struct _T57;struct Cyc_Absyn_Stmt*_T58;uintptr_t _T59;struct _fat_ptr _T5A;struct _fat_ptr _T5B;struct Cyc_Vcgen_Env*_T5C;struct Cyc_Absyn_Exp*_T5D;struct Cyc_AssnDef_AssnMap _T5E;struct Cyc_Vcgen_Env*_T5F;struct Cyc_Hashtable_Table*_T60;struct Cyc_Absyn_Stmt*_T61;void*_T62;void*_T63;struct Cyc_Absyn_Stmt*_T64;int*_T65;int _T66;struct Cyc_Vcgen_Env*_T67;struct Cyc_Absyn_Exp*_T68;struct Cyc_AssnDef_AssnMap _T69;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T6A;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T6B;struct Cyc_AssnDef_AssnMap _T6C;struct Cyc_AssnDef_AssnMap _T6D;void*_T6E;struct Cyc_AssnDef_AssnMap _T6F;void*_T70;intptr_t _T71;struct Cyc_String_pa_PrintArg_struct _T72;struct Cyc_AssnDef_AssnMap _T73;void*_T74;struct Cyc_String_pa_PrintArg_struct _T75;struct Cyc_Absyn_Stmt*_T76;uintptr_t _T77;struct _fat_ptr _T78;struct _fat_ptr _T79;struct _fat_ptr _T7A;struct _fat_ptr _T7B;struct Cyc_AssnDef_AssnMap _T7C;void*_T7D;struct Cyc_Vcgen_Env*_T7E;struct Cyc_Vcgen_Env*_T7F;struct Cyc_AssnDef_AssnMap*_T80;struct Cyc_Vcgen_Env*_T81;struct Cyc_AssnDef_AssnMap*_T82;struct Cyc_AssnDef_AssnMap*_T83;struct Cyc_Vcgen_Env*_T84;struct Cyc_Absyn_Vardecl*_T85;struct Cyc_AssnDef_AssnMap _T86;struct Cyc_Vcgen_Env*_T87;struct Cyc_AssnDef_AssnMap _T88;struct Cyc_AssnDef_AssnMap _T89;
LOOP: {
struct Cyc_AssnDef_AssnMap oldam=Cyc_Vcgen_lookup_stmt_assnmap(env,s);
amin= Cyc_AssnDef_or_assnmap_assnmap(oldam,amin);_T0= s;{
void*_T8A=_T0->r;struct Cyc_Absyn_Switch_clause*_T8B;struct Cyc_List_List*_T8C;struct Cyc_Absyn_Stmt*_T8D;struct Cyc_Absyn_Stmt*_T8E;struct Cyc_Absyn_Exp*_T8F;struct Cyc_Absyn_Stmt*_T90;void*_T91;void*_T92;_T1= (int*)_T8A;_T2= *_T1;switch(_T2){case 0: _T3= amin;
# 1832
return _T3;case 1:{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_T93=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_T8A;_T92= _T93->f1;}{struct Cyc_Absyn_Exp*e=_T92;
# 1834
struct _tuple13 _T93=Cyc_Vcgen_vcgen_rexp(env,e,amin);struct Cyc_AssnDef_AssnMap _T94;void*_T95;_T95= _T93.f0;_T94= _T93.f1;{void*t=_T95;struct Cyc_AssnDef_AssnMap amout=_T94;_T4= env;_T5= _T4->exp_stmt;
if(_T5==0)goto _TL197;_T6= env;_T7= _T6->exp_stmt;
*_T7= t;goto _TL198;_TL197: _TL198: _T8= amout;
return _T8;}}case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T93=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T8A;_T92= _T93->f1;_T91= _T93->f2;}{struct Cyc_Absyn_Stmt*s1=_T92;struct Cyc_Absyn_Stmt*s2=_T91;
# 1839
amin= Cyc_Vcgen_vcgen_stmt(env,s1,amin);
s= s2;goto LOOP;}case 3: _T9= (struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_T8A;_TA= _T9->f1;if(_TA==0)goto _TL199;{struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T93=(struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_T8A;_T92= _T93->f1;}{struct Cyc_Absyn_Exp*e=_T92;
# 1843
struct _tuple13 _T93=Cyc_Vcgen_vcgen_rexp(env,e,amin);struct Cyc_AssnDef_AssnMap _T94;void*_T95;_T95= _T93.f0;_T94= _T93.f1;{void*t=_T95;struct Cyc_AssnDef_AssnMap amout=_T94;_TB= env;_TC= t;_TD= amout;_TE= e;_TF= _TE->topt;
Cyc_Vcgen_update_return(_TB,_TC,_TD,_TF);_T10= 
Cyc_AssnDef_false_assnmap();return _T10;}}_TL199:
# 1847
 Cyc_Vcgen_update_return(env,0,amin,0);_T11= 
Cyc_AssnDef_false_assnmap();return _T11;case 4:{struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*_T93=(struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*)_T8A;_T92= _T93->f1;_T91= _T93->f2;_T90= _T93->f3;}{struct Cyc_Absyn_Exp*e1=_T92;struct Cyc_Absyn_Stmt*s1=_T91;struct Cyc_Absyn_Stmt*s2=_T90;
# 1850
struct _tuple19 _T93=Cyc_Vcgen_vcgen_test(env,e1,amin);struct Cyc_AssnDef_AssnMap _T94;struct Cyc_AssnDef_AssnMap _T95;_T95= _T93.f0;_T94= _T93.f1;{struct Cyc_AssnDef_AssnMap amt=_T95;struct Cyc_AssnDef_AssnMap amf=_T94;
amt= Cyc_Vcgen_vcgen_stmt(env,s1,amt);
amf= Cyc_Vcgen_vcgen_stmt(env,s2,amf);_T12= env;_T13= 
Cyc_AssnDef_or_assnmap_assnmap(amt,amf);_T14= Cyc_Vcgen_may_widen(_T12,_T13);return _T14;}}case 7: _T15= env;_T16= _T15->continue_assnmap;_T17= 
# 1855
_check_null(_T16);_T18= env;_T19= _T18->continue_assnmap;_T1A= _check_null(_T19);_T1B= *_T1A;_T1C= amin;({__typeof__(Cyc_AssnDef_or_assnmap_assnmap(_T1B,_T1C))_T93=Cyc_AssnDef_or_assnmap_assnmap(_T1B,_T1C);*_T17= _T93;});_T1D= 
Cyc_AssnDef_false_assnmap();return _T1D;case 6: _T1E= env;_T1F= _T1E->succ_table;_T20= s;_T21= (void*)_T20;_T22= Cyc_Hashtable_lookup(_T1F,_T21);{
# 1858
struct Cyc_Absyn_Stmt*dest=(struct Cyc_Absyn_Stmt*)_T22;
if(dest!=0)goto _TL19B;
Cyc_Vcgen_update_return(env,0,amin,0);goto _TL19C;
# 1862
_TL19B: Cyc_Vcgen_update_stmt_assnmap(env,dest,amin);_TL19C: _T23= 
Cyc_AssnDef_false_assnmap();return _T23;}case 5:{struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*_T93=(struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*)_T8A;_T24= _T93->f1;_T92= _T24.f0;_T25= _T93->f1;_T91= _T25.f1;_T90= _T93->f2;}{struct Cyc_Absyn_Exp*e=_T92;struct Cyc_Absyn_Stmt*dummy=_T91;struct Cyc_Absyn_Stmt*s1=_T90;_T26= 
# 1865
Cyc_Vcgen_vcgen_loop(env,0,0,e,dummy,s1,0,amin);return _T26;}case 9:{struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*_T93=(struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*)_T8A;_T92= _T93->f1;_T27= _T93->f2;_T91= _T27.f0;_T28= _T93->f2;_T90= _T28.f1;_T29= _T93->f3;_T8F= _T29.f0;_T2A= _T93->f3;_T8E= _T2A.f1;_T8D= _T93->f4;}{struct Cyc_Absyn_Exp*e1=_T92;struct Cyc_Absyn_Exp*e2=_T91;struct Cyc_Absyn_Stmt*dummy2=_T90;struct Cyc_Absyn_Exp*e3=_T8F;struct Cyc_Absyn_Stmt*dummy3=_T8E;struct Cyc_Absyn_Stmt*s1=_T8D;_T2B= 
# 1867
Cyc_Vcgen_vcgen_loop(env,e1,0,e2,dummy2,s1,e3,amin);return _T2B;}case 14:{struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*_T93=(struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*)_T8A;_T92= _T93->f1;_T2C= _T93->f2;_T91= _T2C.f0;_T2D= _T93->f2;_T90= _T2D.f1;}{struct Cyc_Absyn_Stmt*s1=_T92;struct Cyc_Absyn_Exp*e=_T91;struct Cyc_Absyn_Stmt*dummy=_T90;_T2E= 
# 1869
Cyc_Vcgen_vcgen_loop(env,0,s1,e,dummy,s1,0,amin);return _T2E;}case 10:{struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_T93=(struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*)_T8A;_T92= _T93->f1;_T8C= _T93->f2;_T2F= _T93->f3;_T91= (void*)_T2F;}{struct Cyc_Absyn_Exp*e=_T92;struct Cyc_List_List*scs=_T8C;void*dtree=_T91;
# 1871
struct _tuple13 _T93=Cyc_Vcgen_vcgen_rexp(env,e,amin);struct Cyc_AssnDef_AssnMap _T94;void*_T95;_T95= _T93.f0;_T94= _T93.f1;{void*t=_T95;struct Cyc_AssnDef_AssnMap am=_T94;_T30= 
Cyc_Vcgen_vcgen_switch(env,t,scs,am);return _T30;}}case 11: _T31= (struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*)_T8A;_T32= _T31->f2;if(_T32!=0)goto _TL19D;_T33= 
# 1874
_tag_fat("vcgen fallthru",sizeof(char),15U);_T34= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T33,_T34);goto _TL19E;_TL19D:{struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*_T93=(struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*)_T8A;_T92= _T93->f1;_T35= _T93->f2;{struct Cyc_Absyn_Switch_clause*_T94=*_T35;_T8B= _T94;}}{struct Cyc_List_List*es=_T92;struct Cyc_Absyn_Switch_clause*dest=_T8B;
# 1877
struct _tuple18 _T93=Cyc_Vcgen_vcgen_rexps(env,es,amin);struct Cyc_AssnDef_AssnMap _T94;struct Cyc_List_List*_T95;_T95= _T93.f0;_T94= _T93.f1;{struct Cyc_List_List*ts=_T95;struct Cyc_AssnDef_AssnMap am=_T94;
if(ts==0)goto _TL19F;_T36= dest;_T37= _T36->pat_vars;_T38= 
# 1880
_check_null(_T37);_T39= _T38->v;_T3A= (struct Cyc_List_List*)_T39;_T3B= Cyc_List_split(_T3A);_T3C= _T3B.f0;{struct Cyc_List_List*x=Cyc_Tcutil_filter_nulls(_T3C);
# 1882
_TL1A4: if(x!=0)goto _TL1A2;else{goto _TL1A3;}
_TL1A2: _T3D= x;_T3E= _T3D->hd;{struct Cyc_Absyn_Vardecl*vd=(struct Cyc_Absyn_Vardecl*)_T3E;
if(vd==0)goto _TL1A5;_T3F= env;_T40= am;_T41= 
Cyc_Vcgen_myaddr(env,vd);_T42= _check_null(ts);_T43= _T42->hd;am= Cyc_Vcgen_do_assign(_T3F,_T40,_T41,_T43);goto _TL1A6;_TL1A5: _TL1A6:;}_T44= x;
# 1882
x= _T44->tl;_T45= ts;ts= _T45->tl;goto _TL1A4;_TL1A3:;}goto _TL1A0;_TL19F: _TL1A0: _T46= env;_T47= dest;_T48= _T47->body;_T49= am;
# 1888
Cyc_Vcgen_update_stmt_assnmap(_T46,_T48,_T49);_T4A= 
Cyc_AssnDef_false_assnmap();return _T4A;}}_TL19E:;case 12:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T93=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T8A;_T92= _T93->f1;_T90= _T93->f2;}{struct Cyc_Absyn_Decl*d=_T92;struct Cyc_Absyn_Stmt*s1=_T90;
# 1891
amin= Cyc_Vcgen_vcgen_local_decl(env,d,amin);
s= s1;goto LOOP;}case 13:{struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*_T93=(struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*)_T8A;_T90= _T93->f2;}{struct Cyc_Absyn_Stmt*s1=_T90;
# 1898
struct Cyc_Absyn_Exp*label_assn_opt=Cyc_Vcgen_find_assert_e(s1);
if(label_assn_opt!=0)goto _TL1A7;
# 1904
amin= Cyc_AssnDef_true_assnmap();goto _TL1A8;
# 1907
_TL1A7: _T4B= env;_T4C= label_assn_opt;{struct Cyc_AssnDef_AssnMap _T93;_T4E= & Cyc_AssnDef_true_assn;_T4F= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T4E;_T93.assn= (void*)_T4F;_T50= amin;_T93.map= _T50.map;_T4D= _T93;}{struct _tuple19 _T93=Cyc_Vcgen_vcgen_test(_T4B,_T4C,_T4D);struct Cyc_AssnDef_AssnMap _T94;_T94= _T93.f0;{struct Cyc_AssnDef_AssnMap amt=_T94;_T51= amin;_T52= _T51.assn;_T53= amt;_T54= _T53.assn;_T55= 
Cyc_Vcgen_implies(_T52,_T54);if(_T55)goto _TL1A9;else{goto _TL1AB;}
_TL1AB:{struct Cyc_String_pa_PrintArg_struct _T95;_T95.tag= 0;({__typeof__(Cyc_AssnDef_assnmap2string(amin))_T96=Cyc_AssnDef_assnmap2string(amin);_T95.f1= _T96;});_T56= _T95;}{struct Cyc_String_pa_PrintArg_struct _T95=_T56;{struct Cyc_String_pa_PrintArg_struct _T96;_T96.tag= 0;
({__typeof__(Cyc_AssnDef_assnmap2string(amt))_T97=Cyc_AssnDef_assnmap2string(amt);_T96.f1= _T97;});_T57= _T96;}{struct Cyc_String_pa_PrintArg_struct _T96=_T57;void*_T97[2];_T97[0]= & _T95;_T97[1]= & _T96;_T58= s;_T59= _T58->loc;_T5A= 
# 1909
_tag_fat("can not prove @assert(%s) \n from %s",sizeof(char),36U);_T5B= _tag_fat(_T97,sizeof(void*),2);Cyc_Warn_err(_T59,_T5A,_T5B);}}goto _TL1AA;_TL1A9: _TL1AA: _T5C= env;_T5D= label_assn_opt;_T5E= 
# 1914
Cyc_AssnDef_true_assnmap();{struct _tuple19 _T95=Cyc_Vcgen_vcgen_test(_T5C,_T5D,_T5E);struct Cyc_AssnDef_AssnMap _T96;_T96= _T95.f0;{struct Cyc_AssnDef_AssnMap amt=_T96;
amin= amt;}}}}_TL1A8:
# 1917
 s= s1;goto LOOP;}case 8: _T5F= env;_T60= _T5F->succ_table;_T61= s;_T62= (void*)_T61;_T63= Cyc_Hashtable_lookup(_T60,_T62);{
# 1922
struct Cyc_Absyn_Stmt*destopt=(struct Cyc_Absyn_Stmt*)_T63;
if(destopt==0)goto _TL1AC;_T64= destopt;{
void*_T93=_T64->r;struct Cyc_Absyn_Stmt*_T94;_T65= (int*)_T93;_T66= *_T65;if(_T66!=13)goto _TL1AE;{struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*_T95=(struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*)_T93;_T94= _T95->f2;}{struct Cyc_Absyn_Stmt*s1=_T94;
# 1926
struct Cyc_Absyn_Exp*label_assn_opt=Cyc_Vcgen_find_assert_e(s1);
if(label_assn_opt!=0)goto _TL1B0;goto _LL3A;_TL1B0: {
# 1929
struct Cyc_Absyn_Exp*label_assn=label_assn_opt;_T67= env;_T68= label_assn;{struct Cyc_AssnDef_AssnMap _T95;_T6A= & Cyc_AssnDef_true_assn;_T6B= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T6A;
_T95.assn= (void*)_T6B;_T6C= amin;_T95.map= _T6C.map;_T69= _T95;}{struct _tuple19 _T95=Cyc_Vcgen_vcgen_test(_T67,_T68,_T69);struct Cyc_AssnDef_AssnMap _T96;_T96= _T95.f0;{struct Cyc_AssnDef_AssnMap amt=_T96;_T6D= amin;_T6E= _T6D.assn;_T6F= amt;_T70= _T6F.assn;_T71= 
Cyc_Vcgen_implies(_T6E,_T70);if(_T71)goto _TL1B2;else{goto _TL1B4;}
_TL1B4:{struct Cyc_String_pa_PrintArg_struct _T97;_T97.tag= 0;_T73= amt;_T74= _T73.assn;({__typeof__(Cyc_AssnDef_assn2string(_T74))_T98=Cyc_AssnDef_assn2string(_T74);_T97.f1= _T98;});_T72= _T97;}{struct Cyc_String_pa_PrintArg_struct _T97=_T72;{struct Cyc_String_pa_PrintArg_struct _T98;_T98.tag= 0;
({__typeof__(Cyc_AssnDef_assnmap2string(amin))_T99=Cyc_AssnDef_assnmap2string(amin);_T98.f1= _T99;});_T75= _T98;}{struct Cyc_String_pa_PrintArg_struct _T98=_T75;void*_T99[2];_T99[0]= & _T97;_T99[1]= & _T98;_T76= s;_T77= _T76->loc;_T78= 
# 1932
_tag_fat("cannot prove @assert(%s)\nfrom %s",sizeof(char),33U);_T79= _tag_fat(_T99,sizeof(void*),2);Cyc_Warn_err(_T77,_T78,_T79);}}goto _TL1B3;_TL1B2: _TL1B3: goto _LL3A;}}}}_TL1AE: _T7A= 
# 1936
_tag_fat("vcgen goto",sizeof(char),11U);_T7B= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T7A,_T7B);_LL3A:;}goto _TL1AD;_TL1AC: _TL1AD: _T7C= 
# 1939
Cyc_AssnDef_false_assnmap();return _T7C;}default:{struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*_T93=(struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*)_T8A;_T90= _T93->f1;_T8C= _T93->f2;_T7D= _T93->f3;_T92= (void*)_T7D;}{struct Cyc_Absyn_Stmt*s=_T90;struct Cyc_List_List*scs=_T8C;void*dtree=_T92;_T7E= env;{
# 1957 "cyclone/library/compiler/vcgen.cyc"
struct Cyc_AssnDef_AssnMap*old_try_assnmap=_T7E->try_assnmap;_T7F= env;{struct Cyc_AssnDef_AssnMap*_T93=_cycalloc(sizeof(struct Cyc_AssnDef_AssnMap));
# 1959
({__typeof__(Cyc_AssnDef_false_assnmap())_T94=Cyc_AssnDef_false_assnmap();*_T93= _T94;});_T80= (struct Cyc_AssnDef_AssnMap*)_T93;}_T7F->try_assnmap= _T80;{
# 1962
struct Cyc_AssnDef_AssnMap am1=Cyc_Vcgen_vcgen_stmt(env,s,amin);_T81= env;_T82= _T81->try_assnmap;_T83= 
# 1964
_check_null(_T82);{struct Cyc_AssnDef_AssnMap new_try_assnmap=*_T83;_T84= env;
_T84->try_assnmap= old_try_assnmap;_T85= 
# 1968
Cyc_AssnDef_exception_vardecl();_T86= am1;{struct _tuple13 _T93=Cyc_AssnDef_lookup_var_map(_T85,_T86);struct Cyc_AssnDef_AssnMap _T94;void*_T95;_T95= _T93.f0;_T94= _T93.f1;{void*exc=_T95;struct Cyc_AssnDef_AssnMap am2=_T94;
struct Cyc_AssnDef_AssnMap am3=Cyc_Vcgen_vcgen_switch(env,exc,scs,new_try_assnmap);_T87= env;_T88= 
Cyc_AssnDef_or_assnmap_assnmap(am1,am2);_T89= Cyc_Vcgen_may_widen(_T87,_T88);return _T89;}}}}}}};}}}struct _tuple27{struct Cyc_List_List*f0;struct Cyc_Absyn_Pat*f1;};
# 1975
static struct _tuple19 Cyc_Vcgen_vcgen_pat(struct Cyc_Vcgen_Env*env,struct Cyc_Absyn_Pat*p,void*lvalue,void*v,struct Cyc_AssnDef_AssnMap amin){struct Cyc_Absyn_Pat*_T0;int*_T1;unsigned _T2;struct _tuple19 _T3;struct _tuple19 _T4;struct Cyc_Vcgen_Env*_T5;struct Cyc_AssnDef_AssnMap _T6;void*_T7;void*_T8;struct _tuple19 _T9;struct Cyc_Vcgen_Env*_TA;struct Cyc_AssnDef_AssnMap _TB;void*_TC;void*_TD;struct _fat_ptr _TE;struct _fat_ptr _TF;struct _tuple19 _T10;struct Cyc_Vcgen_Env*_T11;struct Cyc_AssnDef_AssnMap _T12;void*_T13;void*_T14;struct _tuple19 _T15;struct Cyc_Vcgen_Env*_T16;struct Cyc_AssnDef_AssnMap _T17;void*_T18;void*_T19;struct _tuple19 _T1A;struct Cyc_AssnDef_AssnMap _T1B;void*_T1C;struct Cyc_AssnDef_AssnMap _T1D;void*_T1E;int _T1F;unsigned _T20;struct _tuple19 _T21;struct Cyc_AssnDef_AssnMap _T22;void*_T23;struct Cyc_AssnDef_AssnMap _T24;void*_T25;char _T26;unsigned _T27;struct _tuple19 _T28;struct Cyc_AssnDef_AssnMap _T29;void*_T2A;struct Cyc_AssnDef_AssnMap _T2B;void*_T2C;struct _fat_ptr _T2D;int _T2E;uintptr_t _T2F;struct Cyc_Absyn_Exp*_T30;int _T31;unsigned _T32;struct _tuple19 _T33;struct Cyc_AssnDef_AssnMap _T34;void*_T35;struct Cyc_AssnDef_AssnMap _T36;void*_T37;struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*_T38;void*_T39;uintptr_t _T3A;struct Cyc_Absyn_Exp*_T3B;struct Cyc_Absyn_Pat*_T3C;struct _tuple19 _T3D;struct Cyc_AssnDef_AssnMap _T3E;void*_T3F;struct Cyc_AssnDef_AssnMap _T40;void*_T41;void*_T42;struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*_T43;void*_T44;uintptr_t _T45;struct Cyc_Absyn_Exp*_T46;struct Cyc_Absyn_Pat*_T47;struct _tuple19 _T48;struct Cyc_AssnDef_AssnMap _T49;void*_T4A;struct Cyc_AssnDef_AssnMap _T4B;void*_T4C;void*_T4D;void*_T4E;struct Cyc_Absyn_Pat*_T4F;void*_T50;struct _tuple19 _T51;struct Cyc_AssnDef_AssnMap _T52;void*_T53;void*_T54;void*_T55;struct Cyc_AssnDef_AssnMap _T56;void*_T57;void*_T58;void*_T59;void*_T5A;struct Cyc_List_List*_T5B;void*_T5C;struct _tuple27*_T5D;struct Cyc_Absyn_Pat*_T5E;void*_T5F;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T60;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T61;void*_T62;struct _tuple27*_T63;struct Cyc_List_List*_T64;intptr_t _T65;void*_T66;int _T67;unsigned _T68;void*_T69;struct Cyc_AssnDef_AssnMap _T6A;void*_T6B;void*_T6C;int _T6D;unsigned _T6E;struct Cyc_Absyn_Pat*_T6F;void*_T70;void*_T71;int _T72;unsigned _T73;struct Cyc_Vcgen_Env*_T74;struct Cyc_AssnDef_AssnMap _T75;struct Cyc_List_List*_T76;struct _tuple19 _T77;unsigned _T78;void*_T79;int _T7A;unsigned _T7B;void*_T7C;struct Cyc_List_List*_T7D;void*_T7E;void*_T7F;unsigned _T80;struct Cyc_Absyn_Pat*_T81;void*_T82;struct Cyc_Vcgen_Env*_T83;struct Cyc_AssnDef_AssnMap _T84;struct Cyc_List_List*_T85;struct Cyc_AssnDef_AssnMap _T86;void*_T87;struct _tuple19 _T88;struct _fat_ptr _T89;struct _fat_ptr _T8A;_T0= p;{
# 1977
void*_T8B=_T0->r;struct Cyc_Absyn_Datatypefield*_T8C;struct Cyc_Absyn_Datatypedecl*_T8D;struct Cyc_List_List*_T8E;struct Cyc_Absyn_Enumfield*_T8F;struct _fat_ptr _T90;char _T91;int _T92;enum Cyc_Absyn_Sign _T93;struct Cyc_Absyn_Vardecl*_T94;struct Cyc_Absyn_Pat*_T95;void*_T96;_T1= (int*)_T8B;_T2= *_T1;switch(_T2){case 0:{struct _tuple19 _T97;
# 1979
_T97.f0= amin;({__typeof__(Cyc_AssnDef_false_assnmap())_T98=Cyc_AssnDef_false_assnmap();_T97.f1= _T98;});_T3= _T97;}return _T3;case 1:{struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T97=(struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T8B;_T96= _T97->f1;_T95= _T97->f2;}{struct Cyc_Absyn_Vardecl*vd=_T96;struct Cyc_Absyn_Pat*p2=_T95;
# 1981
struct _tuple19 _T97=Cyc_Vcgen_vcgen_pat(env,p2,lvalue,v,amin);struct Cyc_AssnDef_AssnMap _T98;struct Cyc_AssnDef_AssnMap _T99;_T99= _T97.f0;_T98= _T97.f1;{struct Cyc_AssnDef_AssnMap amt=_T99;struct Cyc_AssnDef_AssnMap amf=_T98;{struct _tuple19 _T9A;_T5= env;_T6= amt;_T7= 
Cyc_Vcgen_myaddr(env,vd);_T8= v;({__typeof__(Cyc_Vcgen_do_assign(_T5,_T6,_T7,_T8))_T9B=Cyc_Vcgen_do_assign(_T5,_T6,_T7,_T8);_T9A.f0= _T9B;});_T9A.f1= amf;_T4= _T9A;}return _T4;}}case 2:{struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct*_T97=(struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct*)_T8B;_T96= _T97->f1;_T94= _T97->f2;}{struct Cyc_Absyn_Tvar*tv=_T96;struct Cyc_Absyn_Vardecl*vd=_T94;{struct _tuple19 _T97;_TA= env;_TB= amin;_TC= 
# 1984
Cyc_Vcgen_myaddr(env,vd);_TD= v;({__typeof__(Cyc_Vcgen_do_assign(_TA,_TB,_TC,_TD))_T98=Cyc_Vcgen_do_assign(_TA,_TB,_TC,_TD);_T97.f0= _T98;});({__typeof__(Cyc_AssnDef_false_assnmap())_T98=Cyc_AssnDef_false_assnmap();_T97.f1= _T98;});_T9= _T97;}return _T9;}case 3:{struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*_T97=(struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*)_T8B;_T96= _T97->f1;_T95= _T97->f2;}{struct Cyc_Absyn_Vardecl*vd=_T96;struct Cyc_Absyn_Pat*p2=_T95;
# 1986
struct _tuple19 _T97=Cyc_Vcgen_vcgen_pat(env,p2,lvalue,v,amin);struct Cyc_AssnDef_AssnMap _T98;struct Cyc_AssnDef_AssnMap _T99;_T99= _T97.f0;_T98= _T97.f1;{struct Cyc_AssnDef_AssnMap amt=_T99;struct Cyc_AssnDef_AssnMap amf=_T98;
if(lvalue!=0)goto _TL1B6;_TE= 
_tag_fat("vcgen reference pattern matching",sizeof(char),33U);_TF= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TE,_TF);goto _TL1B7;_TL1B6: _TL1B7:{struct _tuple19 _T9A;_T11= env;_T12= amt;_T13= 
Cyc_Vcgen_myaddr(env,vd);_T14= lvalue;({__typeof__(Cyc_Vcgen_do_assign(_T11,_T12,_T13,_T14))_T9B=Cyc_Vcgen_do_assign(_T11,_T12,_T13,_T14);_T9A.f0= _T9B;});_T9A.f1= amf;_T10= _T9A;}return _T10;}}case 4:{struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct*_T97=(struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct*)_T8B;_T96= _T97->f2;}{struct Cyc_Absyn_Vardecl*vd=_T96;{struct _tuple19 _T97;_T16= env;_T17= amin;_T18= 
# 1991
Cyc_Vcgen_myaddr(env,vd);_T19= v;({__typeof__(Cyc_Vcgen_do_assign(_T16,_T17,_T18,_T19))_T98=Cyc_Vcgen_do_assign(_T16,_T17,_T18,_T19);_T97.f0= _T98;});({__typeof__(Cyc_AssnDef_false_assnmap())_T98=Cyc_AssnDef_false_assnmap();_T97.f1= _T98;});_T15= _T97;}return _T15;}case 8:  {
# 1993
void*t=Cyc_AssnDef_zero();{struct _tuple19 _T97;_T1B= amin;_T1C= 
Cyc_AssnDef_eq(v,t);({__typeof__(Cyc_AssnDef_and_assnmap_assn(_T1B,_T1C))_T98=Cyc_AssnDef_and_assnmap_assn(_T1B,_T1C);_T97.f0= _T98;});_T1D= amin;_T1E= Cyc_AssnDef_neq(v,t);({__typeof__(Cyc_AssnDef_and_assnmap_assn(_T1D,_T1E))_T98=Cyc_AssnDef_and_assnmap_assn(_T1D,_T1E);_T97.f1= _T98;});_T1A= _T97;}return _T1A;}case 9:{struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*_T97=(struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*)_T8B;_T93= _T97->f1;_T92= _T97->f2;}{enum Cyc_Absyn_Sign s=_T93;int i=_T92;_T1F= i;_T20= (unsigned)_T1F;{
# 1996
void*t=Cyc_AssnDef_uint(_T20);{struct _tuple19 _T97;_T22= amin;_T23= 
Cyc_AssnDef_eq(v,t);({__typeof__(Cyc_AssnDef_and_assnmap_assn(_T22,_T23))_T98=Cyc_AssnDef_and_assnmap_assn(_T22,_T23);_T97.f0= _T98;});_T24= amin;_T25= Cyc_AssnDef_neq(v,t);({__typeof__(Cyc_AssnDef_and_assnmap_assn(_T24,_T25))_T98=Cyc_AssnDef_and_assnmap_assn(_T24,_T25);_T97.f1= _T98;});_T21= _T97;}return _T21;}}case 10:{struct Cyc_Absyn_Char_p_Absyn_Raw_pat_struct*_T97=(struct Cyc_Absyn_Char_p_Absyn_Raw_pat_struct*)_T8B;_T91= _T97->f1;}{char c=_T91;_T26= c;_T27= (unsigned)_T26;{
# 1999
void*t=Cyc_AssnDef_uint(_T27);{struct _tuple19 _T97;_T29= amin;_T2A= 
Cyc_AssnDef_eq(v,t);({__typeof__(Cyc_AssnDef_and_assnmap_assn(_T29,_T2A))_T98=Cyc_AssnDef_and_assnmap_assn(_T29,_T2A);_T97.f0= _T98;});_T2B= amin;_T2C= Cyc_AssnDef_neq(v,t);({__typeof__(Cyc_AssnDef_and_assnmap_assn(_T2B,_T2C))_T98=Cyc_AssnDef_and_assnmap_assn(_T2B,_T2C);_T97.f1= _T98;});_T28= _T97;}return _T28;}}case 11:{struct Cyc_Absyn_Float_p_Absyn_Raw_pat_struct*_T97=(struct Cyc_Absyn_Float_p_Absyn_Raw_pat_struct*)_T8B;_T90= _T97->f1;_T92= _T97->f2;}{struct _fat_ptr f=_T90;int i=_T92;_T2D= f;_T2E= i;_T2F= (uintptr_t)0U;{
# 2002
struct Cyc_Absyn_Exp*e=Cyc_Absyn_float_exp(_T2D,_T2E,_T2F);_T30= e;_T31= i;_T32= (unsigned)_T31;
({__typeof__(Cyc_Absyn_gen_float_type(_T32))_T97=Cyc_Absyn_gen_float_type(_T32);_T30->topt= _T97;});{
void*t=Cyc_AssnDef_cnst(e);{struct _tuple19 _T97;_T34= amin;_T35= 
Cyc_AssnDef_eq(v,t);({__typeof__(Cyc_AssnDef_and_assnmap_assn(_T34,_T35))_T98=Cyc_AssnDef_and_assnmap_assn(_T34,_T35);_T97.f0= _T98;});_T36= amin;_T37= Cyc_AssnDef_neq(v,t);({__typeof__(Cyc_AssnDef_and_assnmap_assn(_T36,_T37))_T98=Cyc_AssnDef_and_assnmap_assn(_T36,_T37);_T97.f1= _T98;});_T33= _T97;}return _T33;}}}case 12:{struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct*_T97=(struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct*)_T8B;_T96= _T97->f1;_T8F= _T97->f2;}{struct Cyc_Absyn_Enumdecl*ed=_T96;struct Cyc_Absyn_Enumfield*ef=_T8F;{struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*_T97=_cycalloc(sizeof(struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct));_T97->tag= 31;
# 2007
_T97->f1= ed;_T97->f2= ef;_T38= (struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*)_T97;}_T39= (void*)_T38;_T3A= (uintptr_t)0U;{struct Cyc_Absyn_Exp*e=Cyc_Absyn_new_exp(_T39,_T3A);_T3B= e;_T3C= p;
_T3B->topt= _T3C->topt;{
void*t=Cyc_AssnDef_cnst(e);{struct _tuple19 _T97;_T3E= amin;_T3F= 
Cyc_AssnDef_eq(v,t);({__typeof__(Cyc_AssnDef_and_assnmap_assn(_T3E,_T3F))_T98=Cyc_AssnDef_and_assnmap_assn(_T3E,_T3F);_T97.f0= _T98;});_T40= amin;_T41= Cyc_AssnDef_neq(v,t);({__typeof__(Cyc_AssnDef_and_assnmap_assn(_T40,_T41))_T98=Cyc_AssnDef_and_assnmap_assn(_T40,_T41);_T97.f1= _T98;});_T3D= _T97;}return _T3D;}}}case 13:{struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct*_T97=(struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct*)_T8B;_T42= _T97->f1;_T96= (void*)_T42;_T8F= _T97->f2;}{void*type=_T96;struct Cyc_Absyn_Enumfield*ef=_T8F;{struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*_T97=_cycalloc(sizeof(struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct));_T97->tag= 32;
# 2012
_T97->f1= type;_T97->f2= ef;_T43= (struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*)_T97;}_T44= (void*)_T43;_T45= (uintptr_t)0U;{struct Cyc_Absyn_Exp*e=Cyc_Absyn_new_exp(_T44,_T45);_T46= e;_T47= p;
_T46->topt= _T47->topt;{
void*t=Cyc_AssnDef_cnst(e);{struct _tuple19 _T97;_T49= amin;_T4A= 
Cyc_AssnDef_eq(v,t);({__typeof__(Cyc_AssnDef_and_assnmap_assn(_T49,_T4A))_T98=Cyc_AssnDef_and_assnmap_assn(_T49,_T4A);_T97.f0= _T98;});_T4B= amin;_T4C= Cyc_AssnDef_neq(v,t);({__typeof__(Cyc_AssnDef_and_assnmap_assn(_T4B,_T4C))_T98=Cyc_AssnDef_and_assnmap_assn(_T4B,_T4C);_T97.f1= _T98;});_T48= _T97;}return _T48;}}}case 5:{struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*_T97=(struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*)_T8B;_T96= _T97->f1;}{struct Cyc_Absyn_Pat*p2=_T96;
# 2018
struct _tuple13 _T97=Cyc_AssnDef_lookup_var_map(Cyc_AssnDef_memory,amin);struct Cyc_AssnDef_AssnMap _T98;void*_T99;_T99= _T97.f0;_T98= _T97.f1;{void*mem=_T99;struct Cyc_AssnDef_AssnMap amin=_T98;_T4D= mem;_T4E= v;_T4F= p;_T50= _T4F->topt;{
void*v2=Cyc_AssnDef_select(_T4D,_T4E,_T50);
struct _tuple19 _T9A=Cyc_Vcgen_vcgen_pat(env,p2,v,v2,amin);struct Cyc_AssnDef_AssnMap _T9B;struct Cyc_AssnDef_AssnMap _T9C;_T9C= _T9A.f0;_T9B= _T9A.f1;{struct Cyc_AssnDef_AssnMap amt=_T9C;struct Cyc_AssnDef_AssnMap amf=_T9B;{struct _tuple19 _T9D;_T52= amt;_T53= 
# 2022
Cyc_AssnDef_zero();_T54= v;_T55= Cyc_AssnDef_neq(_T53,_T54);({__typeof__(Cyc_AssnDef_and_assnmap_assn(_T52,_T55))_T9E=Cyc_AssnDef_and_assnmap_assn(_T52,_T55);_T9D.f0= _T9E;});_T56= amf;_T57= Cyc_AssnDef_zero();_T58= v;_T59= Cyc_AssnDef_eq(_T57,_T58);({__typeof__(Cyc_AssnDef_or_assnmap_assn(_T56,_T59))_T9E=Cyc_AssnDef_or_assnmap_assn(_T56,_T59);_T9D.f1= _T9E;});_T51= _T9D;}return _T51;}}}}case 6:{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T97=(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T8B;_T5A= _T97->f1;_T96= (void*)_T5A;_T8E= _T97->f4;}{void*topt=_T96;struct Cyc_List_List*dlps=_T8E;
# 2024
void*type=_check_null(topt);
struct _tuple21 _T97=Cyc_Vcgen_get_aggr_info(type);struct Cyc_List_List*_T98;intptr_t _T99;_T99= _T97.f0;_T98= _T97.f2;{intptr_t is_tagged=_T99;struct Cyc_List_List*fields=_T98;
struct Cyc_AssnDef_AssnMap amt=amin;
struct Cyc_AssnDef_AssnMap amf=Cyc_AssnDef_false_assnmap();
_TL1BB: if(dlps!=0)goto _TL1B9;else{goto _TL1BA;}
_TL1B9: _T5B= dlps;_T5C= _T5B->hd;{struct _tuple27*tup=(struct _tuple27*)_T5C;_T5D= tup;{
struct Cyc_Absyn_Pat*p2=_T5D->f1;_T5E= p2;_T5F= _T5E->r;_T60= & Cyc_Absyn_Wild_p_val;_T61= (struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*)_T60;_T62= (void*)_T61;
if(_T5F!=_T62)goto _TL1BC;goto _TL1B8;_TL1BC: _T63= tup;_T64= _T63->f0;{
# 2033
struct _fat_ptr*f=Cyc_Absyn_designatorlist_to_fieldname(_T64);
int i=Cyc_CfFlowInfo_get_field_index(type,f);_T65= is_tagged;
if(!_T65)goto _TL1BE;_T66= 
# 2038
Cyc_AssnDef_tagof_tm(v);_T67= i;_T68= (unsigned)_T67;_T69= Cyc_AssnDef_uint(_T68);{void*tag_check=Cyc_AssnDef_eq(_T66,_T69);
amt= Cyc_AssnDef_and_assnmap_assn(amt,tag_check);_T6A= amf;_T6B= 
Cyc_AssnDef_not(tag_check);amf= Cyc_AssnDef_or_assnmap_assn(_T6A,_T6B);}goto _TL1BF;_TL1BE: _TL1BF: _T6C= v;_T6D= i;_T6E= (unsigned)_T6D;_T6F= p2;_T70= _T6F->topt;{
# 2042
void*member=Cyc_AssnDef_proj(_T6C,_T6E,_T70);
void*path=0;
if(lvalue==0)goto _TL1C0;_T71= lvalue;_T72= i;_T73= (unsigned)_T72;
path= Cyc_AssnDef_offsetf(_T71,_T73,0);goto _TL1C1;_TL1C0: _TL1C1: {
struct _tuple19 _T9A=Cyc_Vcgen_vcgen_pat(env,p2,path,member,amt);struct Cyc_AssnDef_AssnMap _T9B;struct Cyc_AssnDef_AssnMap _T9C;_T9C= _T9A.f0;_T9B= _T9A.f1;{struct Cyc_AssnDef_AssnMap amt2=_T9C;struct Cyc_AssnDef_AssnMap amf2=_T9B;_T74= env;_T75= 
Cyc_AssnDef_or_assnmap_assnmap(amf,amf2);amf= Cyc_Vcgen_may_widen(_T74,_T75);
amt= amt2;}}}}}}_TL1B8: _T76= dlps;
# 2028
dlps= _T76->tl;goto _TL1BB;_TL1BA:{struct _tuple19 _T9A;
# 2050
_T9A.f0= amt;_T9A.f1= amf;_T77= _T9A;}return _T77;}}case 7:{struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_T97=(struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*)_T8B;_T8D= _T97->f1;_T8C= _T97->f2;_T8E= _T97->f3;}{struct Cyc_Absyn_Datatypedecl*dd=_T8D;struct Cyc_Absyn_Datatypefield*df=_T8C;struct Cyc_List_List*ps=_T8E;_T78= 
# 2054
Cyc_Vcgen_datatype_constructor_index(dd,df);{int i=(int)_T78;_T79= 
Cyc_AssnDef_tagof_tm(v);_T7A= i;_T7B= (unsigned)_T7A;_T7C= Cyc_AssnDef_uint(_T7B);{void*tag_check=Cyc_AssnDef_eq(_T79,_T7C);
struct Cyc_AssnDef_AssnMap amt=Cyc_AssnDef_and_assnmap_assn(amin,tag_check);
struct Cyc_AssnDef_AssnMap amf=Cyc_AssnDef_false_assnmap();{
unsigned j=0U;_TL1C5: if(ps!=0)goto _TL1C3;else{goto _TL1C4;}
_TL1C3: _T7D= ps;_T7E= _T7D->hd;{struct Cyc_Absyn_Pat*p2=(struct Cyc_Absyn_Pat*)_T7E;_T7F= v;_T80= j;_T81= p2;_T82= _T81->topt;{
void*member=Cyc_AssnDef_proj(_T7F,_T80,_T82);
void*path=0;
if(lvalue==0)goto _TL1C6;
path= Cyc_AssnDef_offsetf(lvalue,j,0);goto _TL1C7;_TL1C6: _TL1C7: {
# 2065
struct _tuple19 _T97=Cyc_Vcgen_vcgen_pat(env,p2,path,member,amt);struct Cyc_AssnDef_AssnMap _T98;struct Cyc_AssnDef_AssnMap _T99;_T99= _T97.f0;_T98= _T97.f1;{struct Cyc_AssnDef_AssnMap amt2=_T99;struct Cyc_AssnDef_AssnMap amf2=_T98;_T83= env;_T84= 
Cyc_AssnDef_or_assnmap_assnmap(amf,amf2);amf= Cyc_Vcgen_may_widen(_T83,_T84);
amt= amt2;}}}}_T85= ps;
# 2058
ps= _T85->tl;j= j + 1;goto _TL1C5;_TL1C4:;}_T86= amf;_T87= 
# 2069
Cyc_AssnDef_not(tag_check);amf= Cyc_AssnDef_or_assnmap_assn(_T86,_T87);{struct _tuple19 _T97;
_T97.f0= amt;_T97.f1= amf;_T88= _T97;}return _T88;}}}case 14: goto _LL20;case 15: _LL20: goto _LL22;default: _LL22: _T89= 
# 2074
_tag_fat("vcgen pat found bad pattern",sizeof(char),28U);_T8A= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T89,_T8A);};}}
# 2078
static struct Cyc_AssnDef_AssnMap Cyc_Vcgen_vcgen_switch(struct Cyc_Vcgen_Env*env,void*v,struct Cyc_List_List*scs,struct Cyc_AssnDef_AssnMap amin){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Vcgen_Env*_T2;struct Cyc_Absyn_Switch_clause*_T3;struct Cyc_Absyn_Pat*_T4;void*_T5;struct Cyc_AssnDef_AssnMap _T6;struct Cyc_Absyn_Switch_clause*_T7;struct Cyc_Absyn_Exp*_T8;struct Cyc_Vcgen_Env*_T9;struct Cyc_Absyn_Switch_clause*_TA;struct Cyc_Absyn_Exp*_TB;struct Cyc_AssnDef_AssnMap _TC;struct Cyc_Vcgen_Env*_TD;struct Cyc_AssnDef_AssnMap _TE;struct Cyc_Vcgen_Env*_TF;struct Cyc_AssnDef_AssnMap _T10;struct Cyc_Vcgen_Env*_T11;struct Cyc_Absyn_Switch_clause*_T12;struct Cyc_Absyn_Stmt*_T13;struct Cyc_AssnDef_AssnMap _T14;struct Cyc_AssnDef_AssnMap _T15;struct Cyc_AssnDef_AssnMap _T16;struct Cyc_Vcgen_Env*_T17;intptr_t _T18;struct Cyc_List_List*_T19;struct Cyc_AssnDef_AssnMap _T1A;
# 2082
struct Cyc_AssnDef_AssnMap res=Cyc_AssnDef_false_assnmap();
_TL1CB: if(scs!=0)goto _TL1C9;else{goto _TL1CA;}
_TL1C9: _T0= scs;_T1= _T0->hd;{struct Cyc_Absyn_Switch_clause*sc=(struct Cyc_Absyn_Switch_clause*)_T1;_T2= env;_T3= sc;_T4= _T3->pattern;_T5= v;_T6= amin;{
struct _tuple19 _T1B=Cyc_Vcgen_vcgen_pat(_T2,_T4,0,_T5,_T6);struct Cyc_AssnDef_AssnMap _T1C;struct Cyc_AssnDef_AssnMap _T1D;_T1D= _T1B.f0;_T1C= _T1B.f1;{struct Cyc_AssnDef_AssnMap amt=_T1D;struct Cyc_AssnDef_AssnMap amf=_T1C;_T7= sc;_T8= _T7->where_clause;
if(_T8==0)goto _TL1CC;_T9= env;_TA= sc;_TB= _TA->where_clause;_TC= amt;{
struct _tuple19 _T1E=Cyc_Vcgen_vcgen_test(_T9,_TB,_TC);struct Cyc_AssnDef_AssnMap _T1F;struct Cyc_AssnDef_AssnMap _T20;_T20= _T1E.f0;_T1F= _T1E.f1;{struct Cyc_AssnDef_AssnMap amt2=_T20;struct Cyc_AssnDef_AssnMap amf2=_T1F;
amt= amt2;_TD= env;_TE= 
Cyc_AssnDef_or_assnmap_assnmap(amf,amf2);amf= Cyc_Vcgen_may_widen(_TD,_TE);}}goto _TL1CD;_TL1CC: _TL1CD: _TF= env;_T10= res;_T11= env;_T12= sc;_T13= _T12->body;_T14= amt;_T15= 
# 2091
Cyc_Vcgen_vcgen_stmt(_T11,_T13,_T14);_T16= Cyc_AssnDef_or_assnmap_assnmap(_T10,_T15);res= Cyc_Vcgen_may_widen(_TF,_T16);_T17= env;_T18= _T17->widen_paths;
if(_T18)goto _TL1CE;else{goto _TL1D0;}
_TL1D0: amin= amf;goto _TL1CF;_TL1CE: _TL1CF:;}}}_T19= scs;
# 2083
scs= _T19->tl;goto _TL1CB;_TL1CA: _T1A= res;
# 2095
return _T1A;}
# 2098
struct Cyc_AssnDef_AssnMap Cyc_Vcgen_clause2assn(struct Cyc_Absyn_Exp*e){struct _tuple19 _T0;struct Cyc_AssnDef_AssnMap _T1;
struct Cyc_Vcgen_Env*env=Cyc_Vcgen_bogus_env();
# 2101
struct Cyc_AssnDef_AssnMap am=Cyc_AssnDef_true_assnmap();
struct _tuple13 _T2=Cyc_AssnDef_lookup_var_map(Cyc_AssnDef_memory,am);struct Cyc_AssnDef_AssnMap _T3;_T3= _T2.f1;{struct Cyc_AssnDef_AssnMap am=_T3;_T0= 
Cyc_Vcgen_vcgen_test(env,e,am);{struct Cyc_AssnDef_AssnMap res=_T0.f0;_T1= res;
return _T1;}}}
# 2229 "cyclone/library/compiler/vcgen.cyc"
void Cyc_Vcgen_vcgen_fundecl(uintptr_t loc,struct Cyc_JumpAnalysis_Jump_Anal_Result*tables,struct Cyc_Absyn_Fndecl*fd,struct Cyc_Hashtable_Table**assn_info,struct Cyc_Hashtable_Table*fn_precond_info,intptr_t use_precond){struct Cyc_Absyn_Fndecl*_T0;struct Cyc_Absyn_FnInfo*_T1;struct Cyc_Absyn_FnInfo*_T2;struct Cyc_List_List*_T3;void*_T4;struct Cyc_Absyn_Vardecl*_T5;struct Cyc_List_List*_T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;struct Cyc_AssnDef_AssnMap _TA;struct Cyc_AssnDef_AssnMap _TB;struct Cyc_AssnDef_AssnMap _TC;struct Cyc_AssnDef_AssnMap _TD;struct Cyc_AssnDef_AssnMap*_TE;struct Cyc_AssnDef_AssnMap*_TF;struct _tuple1*_T10;struct _tuple1*_T11;struct _fat_ptr*_T12;uintptr_t _T13;struct _tuple1*_T14;struct Cyc_Absyn_Fndecl*_T15;struct Cyc_Absyn_FnInfo _T16;void*_T17;struct Cyc_Vcgen_Env*_T18;struct Cyc_Absyn_Fndecl*_T19;struct Cyc_Absyn_Stmt*_T1A;struct Cyc_AssnDef_AssnMap _T1B;struct Cyc_Vcgen_Env*_T1C;struct Cyc_AssnDef_AssnMap*_T1D;struct Cyc_AssnDef_AssnMap*_T1E;struct Cyc_List_List*_T1F;struct Cyc_List_List*_T20;struct Cyc_AssnDef_ExistAssnFn*_T21;struct Cyc_List_List*_T22;struct Cyc_List_List*_T23;struct Cyc_AssnDef_AssnMap _T24;void*_T25;void*_T26;intptr_t _T27;struct Cyc_String_pa_PrintArg_struct _T28;struct Cyc_String_pa_PrintArg_struct _T29;struct Cyc_Vcgen_Env*_T2A;struct Cyc_AssnDef_AssnMap*_T2B;struct Cyc_AssnDef_AssnMap*_T2C;struct Cyc_AssnDef_AssnMap _T2D;uintptr_t _T2E;struct _fat_ptr _T2F;struct _fat_ptr _T30;struct Cyc_Absyn_Fndecl*_T31;struct Cyc_List_List*_T32;void*_T33;void*_T34;struct Cyc_AssnDef_AssnMap _T35;void*_T36;struct Cyc_Vcgen_Env*_T37;struct Cyc_AssnDef_AssnMap*_T38;struct Cyc_AssnDef_AssnMap*_T39;struct Cyc_AssnDef_ExistAssnFn*_T3A;struct Cyc_List_List*_T3B;struct Cyc_AssnDef_AssnMap _T3C;void*_T3D;void*_T3E;intptr_t _T3F;struct Cyc_String_pa_PrintArg_struct _T40;struct Cyc_String_pa_PrintArg_struct _T41;struct Cyc_Vcgen_Env*_T42;struct Cyc_AssnDef_AssnMap*_T43;struct Cyc_AssnDef_AssnMap*_T44;struct Cyc_AssnDef_AssnMap _T45;uintptr_t _T46;struct _fat_ptr _T47;struct _fat_ptr _T48;_T0= fd;_T1= & _T0->i;_T2= (struct Cyc_Absyn_FnInfo*)_T1;{
# 2235
struct _tuple20 _T49=
Cyc_Vcgen_get_requires_and_ensures_info(_T2);struct Cyc_Absyn_Vardecl*_T4A;struct Cyc_AssnDef_ExistAssnFn*_T4B;struct Cyc_AssnDef_ExistAssnFn*_T4C;struct Cyc_AssnDef_ExistAssnFn*_T4D;struct Cyc_AssnDef_ExistAssnFn*_T4E;struct Cyc_List_List*_T4F;struct Cyc_List_List*_T50;_T50= _T49.f0;_T4F= _T49.f1;_T4E= _T49.f2;_T4D= _T49.f3;_T4C= _T49.f4;_T4B= _T49.f5;_T4A= _T49.f6;{struct Cyc_List_List*args=_T50;struct Cyc_List_List*arvds=_T4F;struct Cyc_AssnDef_ExistAssnFn*checkopt=_T4E;struct Cyc_AssnDef_ExistAssnFn*reqopt=_T4D;struct Cyc_AssnDef_ExistAssnFn*ensopt=_T4C;struct Cyc_AssnDef_ExistAssnFn*thrwsopt=_T4B;struct Cyc_Absyn_Vardecl*ret_value=_T4A;
struct Cyc_AssnDef_AssnMap am=Cyc_AssnDef_true_assnmap();
# 2242
struct Cyc_List_List*actuals=0;{
struct Cyc_List_List*as=arvds;_TL1D4: if(as!=0)goto _TL1D2;else{goto _TL1D3;}
_TL1D2: _T3= as;_T4= _T3->hd;_T5= (struct Cyc_Absyn_Vardecl*)_T4;{struct Cyc_Absyn_Vardecl*vd=_check_null(_T5);
struct _tuple13 _T51=Cyc_AssnDef_lookup_var_map(vd,am);struct Cyc_AssnDef_AssnMap _T52;void*_T53;_T53= _T51.f0;_T52= _T51.f1;{void*actual=_T53;struct Cyc_AssnDef_AssnMap am2=_T52;
am= am2;{struct Cyc_List_List*_T54=_cycalloc(sizeof(struct Cyc_List_List));
_T54->hd= actual;_T54->tl= actuals;_T6= (struct Cyc_List_List*)_T54;}actuals= _T6;}}_T7= as;
# 2243
as= _T7->tl;goto _TL1D4;_TL1D3:;}
# 2249
actuals= Cyc_List_imp_rev(actuals);{
# 2251
struct _tuple13 _T51=Cyc_AssnDef_lookup_var_map(Cyc_AssnDef_memory,am);struct Cyc_AssnDef_AssnMap _T52;void*_T53;_T53= _T51.f0;_T52= _T51.f1;{void*initmem=_T53;struct Cyc_AssnDef_AssnMap am2=_T52;
struct Cyc_AssnDef_AssnMap _T54=Cyc_AssnDef_update_var_map(Cyc_AssnDef_pre_memory,initmem,am2);{struct Cyc_AssnDef_AssnMap am2=_T54;
am= am2;{
# 2255
struct Cyc_List_List*args;args= _cycalloc(sizeof(struct Cyc_List_List));_T8= args;_T8->hd= initmem;_T9= args;_T9->tl= actuals;
# 2257
if(checkopt==0)goto _TL1D5;{struct Cyc_AssnDef_AssnMap _T55;
({__typeof__(Cyc_AssnDef_existassnfn2assn(checkopt,args))_T56=Cyc_AssnDef_existassnfn2assn(checkopt,args);_T55.assn= _T56;});_TB= am;_T55.map= _TB.map;_TA= _T55;}am= _TA;goto _TL1D6;_TL1D5: _TL1D6:
# 2261
 if(reqopt==0)goto _TL1D7;{struct Cyc_AssnDef_AssnMap _T55;
({__typeof__(Cyc_AssnDef_existassnfn2assn(reqopt,args))_T56=Cyc_AssnDef_existassnfn2assn(reqopt,args);_T55.assn= _T56;});_TD= am;_T55.map= _TD.map;_TC= _T55;}am= _TC;goto _TL1D8;_TL1D7: _TL1D8: {
# 2289 "cyclone/library/compiler/vcgen.cyc"
struct Cyc_AssnDef_AssnMap*thrws_assn=0;
if(thrwsopt==0)goto _TL1D9;{struct Cyc_AssnDef_AssnMap*_T55=_cycalloc(sizeof(struct Cyc_AssnDef_AssnMap));
({__typeof__(Cyc_AssnDef_false_assnmap())_T56=Cyc_AssnDef_false_assnmap();*_T55= _T56;});_TE= (struct Cyc_AssnDef_AssnMap*)_T55;}thrws_assn= _TE;goto _TL1DA;_TL1D9: _TL1DA: {
# 2294
struct Cyc_AssnDef_AssnMap*result_assn;result_assn= _cycalloc(sizeof(struct Cyc_AssnDef_AssnMap));_TF= result_assn;({__typeof__(Cyc_AssnDef_false_assnmap())_T55=Cyc_AssnDef_false_assnmap();*_TF= _T55;});
if(ret_value!=0)goto _TL1DB;{
struct _tuple1*v;v= _cycalloc(sizeof(struct _tuple1));_T10= v;({__typeof__(Cyc_Absyn_Loc_n())_T55=Cyc_Absyn_Loc_n();_T10->f0= _T55;});_T11= v;{struct _fat_ptr*_T55=_cycalloc(sizeof(struct _fat_ptr));({__typeof__(_tag_fat("return_value",sizeof(char),13U))_T56=_tag_fat("return_value",sizeof(char),13U);*_T55= _T56;});_T12= (struct _fat_ptr*)_T55;}_T11->f1= _T12;_T13= (uintptr_t)0U;_T14= v;_T15= fd;_T16= _T15->i;_T17= _T16.ret_type;
ret_value= Cyc_Absyn_new_vardecl(_T13,_T14,_T17,0,0);}goto _TL1DC;_TL1DB: _TL1DC: {
# 2299
struct Cyc_Vcgen_Env*env=Cyc_Vcgen_initial_env(tables,fd,assn_info,fn_precond_info,result_assn,thrws_assn,ret_value);_T18= env;_T19= fd;_T1A= _T19->body;_T1B= am;{
# 2302
struct Cyc_AssnDef_AssnMap amout=Cyc_Vcgen_vcgen_stmt(_T18,_T1A,_T1B);
# 2305
Cyc_Vcgen_update_return(env,0,amout,0);_T1C= env;_T1D= _T1C->res_assnmap;_T1E= 
# 2308
_check_null(_T1D);{struct Cyc_AssnDef_AssnMap res=*_T1E;
void*res_term=Cyc_AssnDef_fresh_var(0,0);
if(ret_value==0)goto _TL1DD;{
struct _tuple13 _T55=Cyc_AssnDef_lookup_var_map(ret_value,res);struct Cyc_AssnDef_AssnMap _T56;void*_T57;_T57= _T55.f0;_T56= _T55.f1;{void*r=_T57;struct Cyc_AssnDef_AssnMap a=_T56;
res_term= r;
res= a;}}goto _TL1DE;_TL1DD: _TL1DE: {
# 2315
struct _tuple13 _T55=Cyc_AssnDef_lookup_var_map(Cyc_AssnDef_memory,res);struct Cyc_AssnDef_AssnMap _T56;void*_T57;_T57= _T55.f0;_T56= _T55.f1;{void*new_memory=_T57;struct Cyc_AssnDef_AssnMap res=_T56;
struct _tuple13 _T58=Cyc_AssnDef_lookup_var_map(Cyc_AssnDef_pre_memory,res);struct Cyc_AssnDef_AssnMap _T59;void*_T5A;_T5A= _T58.f0;_T59= _T58.f1;{void*pre_mem=_T5A;struct Cyc_AssnDef_AssnMap res=_T59;
struct Cyc_List_List*pre_memory_and_actuals;pre_memory_and_actuals= _cycalloc(sizeof(struct Cyc_List_List));_T1F= pre_memory_and_actuals;_T1F->hd= pre_mem;_T20= pre_memory_and_actuals;_T20->tl= actuals;
if(ensopt==0)goto _TL1DF;_T21= ensopt;{struct Cyc_List_List*_T5B=_cycalloc(sizeof(struct Cyc_List_List));
# 2320
_T5B->hd= res_term;{struct Cyc_List_List*_T5C=_cycalloc(sizeof(struct Cyc_List_List));_T5C->hd= new_memory;_T5C->tl= pre_memory_and_actuals;_T23= (struct Cyc_List_List*)_T5C;}_T5B->tl= _T23;_T22= (struct Cyc_List_List*)_T5B;}{
# 2319
void*ens=
Cyc_AssnDef_existassnfn2assn(_T21,_T22);_T24= res;_T25= _T24.assn;_T26= ens;_T27= 
Cyc_Vcgen_implies(_T25,_T26);if(_T27)goto _TL1E1;else{goto _TL1E3;}
_TL1E3:{struct Cyc_String_pa_PrintArg_struct _T5B;_T5B.tag= 0;({__typeof__(Cyc_AssnDef_assn2string(ens))_T5C=Cyc_AssnDef_assn2string(ens);_T5B.f1= _T5C;});_T28= _T5B;}{struct Cyc_String_pa_PrintArg_struct _T5B=_T28;{struct Cyc_String_pa_PrintArg_struct _T5C;_T5C.tag= 0;_T2A= env;_T2B= _T2A->res_assnmap;_T2C= 
_check_null(_T2B);_T2D= *_T2C;({__typeof__(Cyc_AssnDef_assnmap2string(_T2D))_T5D=Cyc_AssnDef_assnmap2string(_T2D);_T5C.f1= _T5D;});_T29= _T5C;}{struct Cyc_String_pa_PrintArg_struct _T5C=_T29;void*_T5D[2];_T5D[0]= & _T5B;_T5D[1]= & _T5C;_T2E= loc;_T2F= 
# 2322
_tag_fat("cannot prove the @ensures clause\n\t%s\nfrom\n\t%s",sizeof(char),46U);_T30= _tag_fat(_T5D,sizeof(void*),2);Cyc_Warn_err(_T2E,_T2F,_T30);}}goto _TL1E2;_TL1E1: _TL1E2:;}goto _TL1E0;
# 2327
_TL1DF: _T31= fd;_T32= pre_memory_and_actuals;_T33= res_term;_T34= new_memory;_T35= res;_T36= _T35.assn;Cyc_Vcgen_insert_fn_info(_T31,_T32,_T33,_T34,_T36);_TL1E0:
# 2347 "cyclone/library/compiler/vcgen.cyc"
 if(thrwsopt==0)goto _TL1E4;_T37= env;_T38= _T37->try_assnmap;_T39= 
_check_null(_T38);{struct Cyc_AssnDef_AssnMap res=*_T39;
# 2350
struct _tuple13 _T5B=Cyc_AssnDef_lookup_var_map(Cyc_AssnDef_memory,res);struct Cyc_AssnDef_AssnMap _T5C;void*_T5D;_T5D= _T5B.f0;_T5C= _T5B.f1;{void*new_memory=_T5D;struct Cyc_AssnDef_AssnMap res=_T5C;_T3A= thrwsopt;{struct Cyc_List_List*_T5E=_cycalloc(sizeof(struct Cyc_List_List));
_T5E->hd= new_memory;_T5E->tl= pre_memory_and_actuals;_T3B= (struct Cyc_List_List*)_T5E;}{void*thr=Cyc_AssnDef_existassnfn2assn(_T3A,_T3B);_T3C= res;_T3D= _T3C.assn;_T3E= thr;_T3F= 
Cyc_Vcgen_implies(_T3D,_T3E);if(_T3F)goto _TL1E6;else{goto _TL1E8;}
_TL1E8:{struct Cyc_String_pa_PrintArg_struct _T5E;_T5E.tag= 0;({__typeof__(Cyc_AssnDef_assn2string(thr))_T5F=Cyc_AssnDef_assn2string(thr);_T5E.f1= _T5F;});_T40= _T5E;}{struct Cyc_String_pa_PrintArg_struct _T5E=_T40;{struct Cyc_String_pa_PrintArg_struct _T5F;_T5F.tag= 0;_T42= env;_T43= _T42->try_assnmap;_T44= 
_check_null(_T43);_T45= *_T44;({__typeof__(Cyc_AssnDef_assnmap2string(_T45))_T60=Cyc_AssnDef_assnmap2string(_T45);_T5F.f1= _T60;});_T41= _T5F;}{struct Cyc_String_pa_PrintArg_struct _T5F=_T41;void*_T60[2];_T60[0]= & _T5E;_T60[1]= & _T5F;_T46= loc;_T47= 
# 2353
_tag_fat("cannot prove the @throws clause\n\t%s\nfrom\n\t%s",sizeof(char),45U);_T48= _tag_fat(_T60,sizeof(void*),2);Cyc_Warn_err(_T46,_T47,_T48);}}goto _TL1E7;_TL1E6: _TL1E7:;}}}goto _TL1E5;_TL1E4: _TL1E5:;}}}}}}}}}}}}}}}
