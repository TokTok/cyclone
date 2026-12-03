#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 79 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_map(const struct _CycFn*,struct Cyc_List_List*);struct Cyc_AssnDef_ExistAssnFn;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple0{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};
# 148 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{intptr_t print_const: 1;intptr_t q_volatile: 1;intptr_t q_restrict: 1;intptr_t real_const: 1;uintptr_t loc;};
# 187
enum Cyc_Absyn_AggrKind{Cyc_Absyn_StructA =0U,Cyc_Absyn_UnionA =1U};
# 211 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_AliasHint{Cyc_Absyn_UniqueHint =0U,Cyc_Absyn_RefcntHint =1U,Cyc_Absyn_RestrictedHint =2U,Cyc_Absyn_NoHint =3U};
# 218
enum Cyc_Absyn_KindQual{Cyc_Absyn_AnyKind =0U,Cyc_Absyn_MemKind =1U,Cyc_Absyn_BoxKind =2U,Cyc_Absyn_EffKind =3U,Cyc_Absyn_IntKind =4U,Cyc_Absyn_BoolKind =5U,Cyc_Absyn_PtrBndKind =6U,Cyc_Absyn_AqualKind =7U};struct Cyc_Absyn_Kind{enum Cyc_Absyn_KindQual kind;enum Cyc_Absyn_AliasHint aliashint;};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_PtrLoc{uintptr_t ptr_loc;uintptr_t rgn_loc;uintptr_t zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;intptr_t inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;intptr_t c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;uintptr_t zt_loc;};struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;};struct Cyc_Absyn_TypeDecl{void*r;uintptr_t loc;};struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct{int tag;void*f1;};struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct{int tag;void*f1;void*f2;};struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct{int tag;void*f1;void*f2;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Evar_Absyn_Type_struct{int tag;struct Cyc_Core_Opt*f1;void*f2;int f3;struct Cyc_Core_Opt*f4;};struct Cyc_Absyn_VarType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Tvar*f1;};struct Cyc_Absyn_Cvar_Absyn_Type_struct{int tag;struct Cyc_Core_Opt*f1;void*f2;int f3;void*f4;const char*f5;const char*f6;intptr_t f7;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};struct Cyc_Absyn_FnType_Absyn_Type_struct{int tag;struct Cyc_Absyn_FnInfo f1;};struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct{int tag;enum Cyc_Absyn_AggrKind f1;intptr_t f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_TypedefType_Absyn_Type_struct{int tag;struct _tuple0*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_Typedefdecl*f3;void*f4;};struct Cyc_Absyn_ValueofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct{int tag;struct Cyc_Absyn_TypeDecl*f1;void**f2;};struct Cyc_Absyn_TypeofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_SubsetType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_AssnDef_ExistAssnFn*f3;};
# 602
enum Cyc_Absyn_Primop{Cyc_Absyn_Plus =0U,Cyc_Absyn_Times =1U,Cyc_Absyn_Minus =2U,Cyc_Absyn_Div =3U,Cyc_Absyn_Mod =4U,Cyc_Absyn_Eq =5U,Cyc_Absyn_Neq =6U,Cyc_Absyn_Gt =7U,Cyc_Absyn_Lt =8U,Cyc_Absyn_Gte =9U,Cyc_Absyn_Lte =10U,Cyc_Absyn_Not =11U,Cyc_Absyn_Bitnot =12U,Cyc_Absyn_Bitand =13U,Cyc_Absyn_Bitor =14U,Cyc_Absyn_Bitxor =15U,Cyc_Absyn_Bitlshift =16U,Cyc_Absyn_Bitlrshift =17U,Cyc_Absyn_Numelts =18U,Cyc_Absyn_Tagof =19U,Cyc_Absyn_UDiv =20U,Cyc_Absyn_UMod =21U,Cyc_Absyn_UGt =22U,Cyc_Absyn_ULt =23U,Cyc_Absyn_UGte =24U,Cyc_Absyn_ULte =25U};struct Cyc_Absyn_PrimopOpt{enum Cyc_Absyn_Primop v;};
# 637
enum Cyc_Absyn_Incrementor{Cyc_Absyn_PreInc =0U,Cyc_Absyn_PostInc =1U,Cyc_Absyn_PreDec =2U,Cyc_Absyn_PostDec =3U};struct Cyc_Absyn_VarargCallInfo{int num_varargs;struct Cyc_List_List*injectors;struct Cyc_Absyn_VarargInfo*vai;};
# 662
enum Cyc_Absyn_Coercion{Cyc_Absyn_Unknown_coercion =0U,Cyc_Absyn_No_coercion =1U,Cyc_Absyn_Null_to_NonNull =2U,Cyc_Absyn_Subset_coercion =3U,Cyc_Absyn_Other_coercion =4U};
# 677
enum Cyc_Absyn_MallocKind{Cyc_Absyn_Malloc =0U,Cyc_Absyn_Calloc =1U,Cyc_Absyn_Vmalloc =2U};struct Cyc_Absyn_MallocInfo{enum Cyc_Absyn_MallocKind mknd;struct Cyc_Absyn_Exp*rgn;struct Cyc_Absyn_Exp*aqual;void**elt_type;struct Cyc_Absyn_Exp*num_elts;intptr_t fat_result;intptr_t inline_call;};struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct{int tag;enum Cyc_Absyn_Primop f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_PrimopOpt*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;enum Cyc_Absyn_Incrementor f2;};struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_VarargCallInfo*f3;intptr_t f4;};struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;intptr_t f2;};struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Exp*f2;intptr_t f3;enum Cyc_Absyn_Coercion f4;};struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;intptr_t f3;intptr_t f4;};struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;intptr_t f3;intptr_t f4;};struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct _tuple8{struct _fat_ptr*f0;struct Cyc_Absyn_Tqual f1;void*f2;};struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct{int tag;struct _tuple8*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;intptr_t f4;};struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;void*f2;intptr_t f3;};struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct{int tag;struct _tuple0*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;struct Cyc_Absyn_Aggrdecl*f4;};struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct{int tag;void*f1;intptr_t f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;struct Cyc_Absyn_Datatypedecl*f2;struct Cyc_Absyn_Datatypefield*f3;};struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_MallocInfo f1;};struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Core_Opt*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;};struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;intptr_t f2;intptr_t f3;};struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Exp{void*topt;void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Stmt*f2;struct Cyc_Absyn_Stmt*f3;};struct _tuple9{struct Cyc_Absyn_Exp*f0;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct{int tag;struct _tuple9 f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _tuple9 f2;struct _tuple9 f3;struct Cyc_Absyn_Stmt*f4;};struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_List_List*f1;struct Cyc_Absyn_Switch_clause**f2;};struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Decl*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct{int tag;struct _fat_ptr*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct _tuple9 f2;};struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Stmt{void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Pat*f2;};struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;};struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Pat*f2;};struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;};struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Pat*f1;};struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct{int tag;void*f1;intptr_t f2;struct Cyc_List_List*f3;struct Cyc_List_List*f4;intptr_t f5;};struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;struct Cyc_Absyn_Datatypefield*f2;struct Cyc_List_List*f3;intptr_t f4;};struct Cyc_Absyn_UnknownCall_p_Absyn_Raw_pat_struct{int tag;struct _tuple0*f1;struct Cyc_List_List*f2;intptr_t f3;};struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Pat{void*r;void*topt;uintptr_t loc;};struct Cyc_Absyn_Switch_clause{struct Cyc_Absyn_Pat*pattern;struct Cyc_Core_Opt*pat_vars;struct Cyc_Absyn_Exp*where_clause;struct Cyc_Absyn_Stmt*body;uintptr_t loc;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;uintptr_t varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;intptr_t escapes;intptr_t is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;intptr_t is_inline;struct _tuple0*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;intptr_t escapes;};struct Cyc_Absyn_Aggrfield{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*width;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*requires_clause;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;intptr_t tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;intptr_t expected_mem_kind;};struct Cyc_Absyn_Datatypefield{struct _tuple0*name;struct Cyc_List_List*typs;uintptr_t loc;enum Cyc_Absyn_Scope sc;};struct Cyc_Absyn_Datatypedecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*fields;intptr_t is_extensible;};struct Cyc_Absyn_Typedefdecl{struct _tuple0*name;struct Cyc_Absyn_Tqual tq;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*kind;void*defn;struct Cyc_List_List*atts;intptr_t extern_c;};struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Pat*f1;struct Cyc_Core_Opt*f2;struct Cyc_Absyn_Exp*f3;void*f4;};struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;};struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Typedefdecl*f1;};struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct{int tag;struct _fat_ptr*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct{int tag;struct _tuple0*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Decl{void*r;uintptr_t loc;};
# 1054
int Cyc_Absyn_tvar_cmp(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Tvar*);
# 1072
void*Cyc_Absyn_compress(void*);
# 1107
extern void*Cyc_Absyn_var_type(struct Cyc_Absyn_Tvar*);
# 29 "cyclone/library/compiler/currgn.h"
extern struct _fat_ptr Cyc_CurRgn_curr_rgn_name;
# 34 "cyclone/library/compiler/kinds.h"
extern struct Cyc_Absyn_Kind Cyc_Kinds_ek;
# 85 "cyclone/library/compiler/kinds.h"
void*Cyc_Kinds_kind_to_bound(struct Cyc_Absyn_Kind*);
# 39 "cyclone/library/compiler/tcutil.h"
intptr_t Cyc_Tcutil_is_function_type(void*);
# 93
void*Cyc_Tcutil_copy_type(void*);
# 132
void*Cyc_Tcutil_substitute(struct Cyc_List_List*,void*);
void*Cyc_Tcutil_substitute_nofun(struct Cyc_List_List*,void*);
# 211
int Cyc_Tcutil_new_tvar_id (void);
# 51 "cyclone/library/compiler/warn.h"
void*Cyc_Warn_impos(struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Tvar_Warn_Warg_struct{int tag;struct Cyc_Absyn_Tvar*f1;};
# 79
void Cyc_Warn_err2(uintptr_t,struct _fat_ptr);
# 29 "./cyclone/library/std/assert.h"
extern void*Cyc___assert_fail(struct _fat_ptr,struct _fat_ptr,unsigned);
# 34 "cyclone/library/compiler/currgn.cyc"
static struct Cyc_Absyn_Tvar*Cyc_CurRgn_curr_tvar=0;
static void*Cyc_CurRgn_curr_rgn_typ=0;static char _TmpG0[3U]="`C";
# 37
struct _fat_ptr Cyc_CurRgn_curr_rgn_name={(unsigned char*)_TmpG0,(unsigned char*)_TmpG0,(unsigned char*)_TmpG0 + 3U};
# 39
struct Cyc_Absyn_Tvar*Cyc_CurRgn_curr_rgn_tvar (void){struct Cyc_Absyn_Tvar*_T0;struct _fat_ptr*_T1;struct Cyc_Absyn_Kind*_T2;struct Cyc_Absyn_Kind*_T3;struct Cyc_Absyn_Tvar*_T4;
if(Cyc_CurRgn_curr_tvar!=0)goto _TL0;{struct Cyc_Absyn_Tvar*_T5=_cycalloc(sizeof(struct Cyc_Absyn_Tvar));{struct _fat_ptr*_T6=_cycalloc(sizeof(struct _fat_ptr));
# 42
*_T6= Cyc_CurRgn_curr_rgn_name;_T1= (struct _fat_ptr*)_T6;}_T5->name= _T1;({__typeof__(Cyc_Tcutil_new_tvar_id())_T6=Cyc_Tcutil_new_tvar_id();_T5->identity= _T6;});_T2= & Cyc_Kinds_ek;_T3= (struct Cyc_Absyn_Kind*)_T2;({__typeof__(Cyc_Kinds_kind_to_bound(_T3))_T6=Cyc_Kinds_kind_to_bound(_T3);_T5->kind= _T6;});_T5->aquals_bound= 0;_T0= (struct Cyc_Absyn_Tvar*)_T5;}
# 41
Cyc_CurRgn_curr_tvar= _T0;
# 43
Cyc_CurRgn_curr_rgn_typ= Cyc_Absyn_var_type(Cyc_CurRgn_curr_tvar);goto _TL1;_TL0: _TL1: _T4= 
# 45
_check_null(Cyc_CurRgn_curr_tvar);return _T4;}
# 48
void*Cyc_CurRgn_curr_rgn_type (void){struct Cyc_Absyn_Tvar*_T0;void*_T1;
Cyc_CurRgn_curr_rgn_tvar();_T0= 
_check_null(Cyc_CurRgn_curr_tvar);Cyc_CurRgn_curr_rgn_typ= Cyc_Absyn_var_type(_T0);_T1= Cyc_CurRgn_curr_rgn_typ;
return _T1;}struct _tuple13{struct Cyc_Absyn_Tvar*f0;void*f1;};
# 54
void Cyc_CurRgn_subst_inst(struct Cyc_List_List*inst,struct Cyc_Absyn_Tvar*tv,void*t){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Tvar**_T2;void**_T3;struct Cyc_Absyn_Tvar**_T4;struct Cyc_Absyn_Tvar*_T5;struct Cyc_Absyn_Tvar*_T6;int _T7;void**_T8;struct Cyc_List_List*_T9;
_TL5: if(inst!=0)goto _TL3;else{goto _TL4;}
_TL3: _T0= inst;_T1= _T0->hd;{struct _tuple13*_TA=(struct _tuple13*)_T1;void*_TB;void*_TC;{struct _tuple13 _TD=*_TA;_T2= & _TA->f0;_TC= (struct Cyc_Absyn_Tvar**)_T2;_T3= & _TA->f1;_TB= (void**)_T3;}{struct Cyc_Absyn_Tvar**tvi=(struct Cyc_Absyn_Tvar**)_TC;void**ti=(void**)_TB;_T4= tvi;_T5= *_T4;_T6= tv;_T7= 
Cyc_Absyn_tvar_cmp(_T5,_T6);if(_T7!=0)goto _TL6;_T8= ti;
*_T8= t;
return;_TL6:;}}_T9= inst;goto _TL5;_TL4:;}
# 67
static struct _tuple8*Cyc_CurRgn_argtype(struct _tuple8*arg){struct _tuple8*_T0;void*_T1;int*_T2;int _T3;void*_T4;struct Cyc_Absyn_PtrInfo _T5;intptr_t _T6;struct _tuple8*_T7;struct _tuple8*_T8;int*_T9;int _TA;struct Cyc_Absyn_PtrInfo _TB;int*_TC;int _TD;struct Cyc_Absyn_FnType_Absyn_Type_struct*_TE;struct Cyc_List_List**_TF;struct Cyc_List_List**_T10;struct Cyc_List_List**_T11;struct Cyc_List_List*_T12;struct _tuple8*_T13;struct _fat_ptr _T14;struct _fat_ptr _T15;struct _fat_ptr _T16;struct _fat_ptr _T17;void*_T18;struct Cyc_Absyn_Tqual _T19;struct _fat_ptr*_T1A;_T0= arg;{struct _tuple8 _T1B=*_T0;_T1A= _T1B.f0;_T19= _T1B.f1;_T18= _T1B.f2;}{struct _fat_ptr*vopt=_T1A;struct Cyc_Absyn_Tqual tq=_T19;void*t=_T18;{void*_T1B;_T1= t;_T2= (int*)_T1;_T3= *_T2;if(_T3!=4)goto _TL8;_T4= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T1C=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T4;_T5= _T1C->f1;_T1B= _T5.elt_type;}{void*t1=_T1B;_T6= 
# 71
Cyc_Tcutil_is_function_type(t1);if(_T6)goto _TLA;else{goto _TLC;}
_TLC: _T7= arg;return _T7;_TLA: goto _LL3;}_TL8: _T8= arg;
# 75
return _T8;_LL3:;}{
# 77
void*t2=Cyc_Tcutil_copy_type(t);
void*_T1B=Cyc_Absyn_compress(t2);void*_T1C;_T9= (int*)_T1B;_TA= *_T9;if(_TA!=4)goto _TLD;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T1D=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T1B;_TB= _T1D->f1;_T1C= _TB.elt_type;}{void*t1=_T1C;
# 80
void*_T1D=Cyc_Absyn_compress(t1);void*_T1E;_TC= (int*)_T1D;_TD= *_TC;if(_TD!=6)goto _TLF;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T1F=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T1D;_TE= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T1D;_TF= & _TE->f1.tvars;_T1E= (struct Cyc_List_List**)_TF;}{struct Cyc_List_List**tvars=(struct Cyc_List_List**)_T1E;_T10= tvars;{
# 84
struct Cyc_List_List*tvars2=*_T10;_T11= tvars;{struct Cyc_List_List*_T1F=_cycalloc(sizeof(struct Cyc_List_List));
({__typeof__(_check_null(Cyc_CurRgn_curr_tvar))_T20=_check_null(Cyc_CurRgn_curr_tvar);_T1F->hd= _T20;});_T1F->tl= tvars2;_T12= (struct Cyc_List_List*)_T1F;}*_T11= _T12;{struct _tuple8*_T1F=_cycalloc(sizeof(struct _tuple8));
_T1F->f0= vopt;_T1F->f1= tq;_T1F->f2= t2;_T13= (struct _tuple8*)_T1F;}return _T13;}}_TLF: _T14= 
# 88
_tag_fat("internal compiler error: not a function type",sizeof(char),45U);_T15= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T14,_T15);;}goto _TLE;_TLD: _T16= 
# 91
_tag_fat("internal compiler error: not a pointer type",sizeof(char),44U);_T17= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T16,_T17);_TLE:;}}}static struct _tuple8*Cyc_CurRgn_argtype(struct _tuple8*);static void*Cyc_CurRgn_argtype__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_CurRgn_argtype((struct _tuple8*)a0);}static const struct _CycFn Cyc_CurRgn_argtype__fn={(void(*)(void))Cyc_CurRgn_argtype__entry,(void(*)(void))Cyc_CurRgn_argtype};
# 96
void*Cyc_CurRgn_instantiate(void*fntype,void*currgn){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Absyn_FnInfo _T4;struct Cyc_Absyn_FnInfo _T5;struct Cyc_Absyn_FnInfo _T6;struct Cyc_Absyn_FnInfo _T7;void*_T8;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T9;struct Cyc_List_List**_TA;struct Cyc_List_List**_TB;struct Cyc_List_List**_TC;const struct _CycFn*_TD;struct Cyc_List_List**_TE;struct Cyc_List_List*_TF;struct Cyc_List_List*_T10;struct _tuple13*_T11;struct Cyc_List_List*_T12;void*_T13;int*_T14;int _T15;void*_T16;struct Cyc_Absyn_FnInfo _T17;void*_T18;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T19;struct Cyc_List_List**_T1A;struct Cyc_List_List**_T1B;struct Cyc_List_List**_T1C;void*_T1D;void*_T1E;void*_T1F;void*_T20;struct Cyc_Absyn_Tqual _T21;void*_T22;struct Cyc_List_List*_T23;_T0= fntype;_T1= (int*)_T0;_T2= *_T1;if(_T2!=6)goto _TL11;_T3= fntype;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T24=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T3;_T4= _T24->f1;_T23= _T4.tvars;_T5= _T24->f1;_T22= _T5.effect;_T6= _T24->f1;_T21= _T6.ret_tqual;_T7= _T24->f1;_T20= _T7.ret_type;_T8= fntype;_T9= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T8;_TA= & _T9->f1.args;_T1F= (struct Cyc_List_List**)_TA;}{struct Cyc_List_List*tvars=_T23;void*eff=_T22;struct Cyc_Absyn_Tqual res_tq=_T21;void*res_typ=_T20;struct Cyc_List_List**args_info=(struct Cyc_List_List**)_T1F;_TB= args_info;{
# 102
struct Cyc_List_List*old_args_info=*_TB;_TC= args_info;_TD= & Cyc_CurRgn_argtype__fn;_TE= args_info;_TF= *_TE;
# 104
({__typeof__(Cyc_List_map(_TD,_TF))_T24=Cyc_List_map(_TD,_TF);*_TC= _T24;});{
# 106
struct Cyc_List_List*inst;inst= _cycalloc(sizeof(struct Cyc_List_List));_T10= inst;{struct _tuple13*_T24=_cycalloc(sizeof(struct _tuple13));({__typeof__(_check_null(Cyc_CurRgn_curr_tvar))_T25=_check_null(Cyc_CurRgn_curr_tvar);_T24->f0= _T25;});_T24->f1= currgn;_T11= (struct _tuple13*)_T24;}_T10->hd= _T11;_T12= inst;_T12->tl= 0;{
void*fntype2=Cyc_Tcutil_substitute(inst,fntype);{void*_T24;struct Cyc_List_List*_T25;_T13= fntype2;_T14= (int*)_T13;_T15= *_T14;if(_T15!=6)goto _TL13;_T16= fntype2;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T26=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T16;_T17= _T26->f1;_T25= _T17.tvars;_T18= fntype2;_T19= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T18;_T1A= & _T19->f1.args;_T24= (struct Cyc_List_List**)_T1A;}{struct Cyc_List_List*tvars=_T25;struct Cyc_List_List**args_info2=(struct Cyc_List_List**)_T24;_T1B= args_info2;
# 111
*_T1B= old_args_info;{
struct Cyc_List_List*tvars2=tvars;goto _LL5;}}_TL13: goto _LL5;_LL5:;}_T1C= args_info;
# 117
*_T1C= old_args_info;_T1D= fntype2;
return _T1D;}}}}_TL11: _T1E= fntype;
# 120
return _T1E;;}
# 125
intptr_t Cyc_CurRgn_is_not_curr_rgn(struct Cyc_Absyn_Tvar*v){struct Cyc_Absyn_Tvar*_T0;struct Cyc_Absyn_Tvar*_T1;int _T2;int _T3;intptr_t _T4;_T0= v;_T1= _check_null(Cyc_CurRgn_curr_tvar);_T2= Cyc_Absyn_tvar_cmp(_T0,_T1);_T3= _T2!=0;_T4= (intptr_t)_T3;return _T4;}
# 127
intptr_t Cyc_CurRgn_is_curr_rgn(struct Cyc_Absyn_Tvar*v){struct Cyc_Absyn_Tvar*_T0;struct Cyc_Absyn_Tvar*_T1;int _T2;int _T3;intptr_t _T4;_T0= v;_T1= _check_null(Cyc_CurRgn_curr_tvar);_T2= Cyc_Absyn_tvar_cmp(_T0,_T1);_T3= _T2==0;_T4= (intptr_t)_T3;return _T4;}struct Cyc_CurRgn_rgnsubenv{struct Cyc_List_List*inst;intptr_t in_externC;intptr_t toplevel;};
# 135
static void Cyc_CurRgn_rgnsubstmt(struct Cyc_CurRgn_rgnsubenv,struct Cyc_Absyn_Stmt*);
static void Cyc_CurRgn_rgnsubexp(struct Cyc_CurRgn_rgnsubenv,struct Cyc_Absyn_Exp*);
static void Cyc_CurRgn_rgnsubexpopt(struct Cyc_CurRgn_rgnsubenv,struct Cyc_Absyn_Exp*);
static void Cyc_CurRgn_rgnsubds(struct Cyc_CurRgn_rgnsubenv,struct Cyc_List_List*);
static void Cyc_CurRgn_rgnsubdtdecl(uintptr_t,struct Cyc_CurRgn_rgnsubenv,struct Cyc_Absyn_Datatypedecl*);
static void Cyc_CurRgn_rgnsubaggrdecl(uintptr_t,struct Cyc_CurRgn_rgnsubenv,struct Cyc_Absyn_Aggrdecl*);
# 143
static void Cyc_CurRgn_check_tvar(uintptr_t loc,struct Cyc_Absyn_Tvar*tv){struct Cyc_Absyn_Tvar*_T0;struct Cyc_Absyn_Tvar*_T1;int _T2;struct Cyc_Warn_String_Warn_Warg_struct _T3;struct Cyc_Warn_Tvar_Warn_Warg_struct _T4;uintptr_t _T5;struct _fat_ptr _T6;_T0= tv;_T1= 
_check_null(Cyc_CurRgn_curr_tvar);_T2= Cyc_Absyn_tvar_cmp(_T0,_T1);if(_T2!=0)goto _TL15;{struct Cyc_Warn_String_Warn_Warg_struct _T7;_T7.tag= 0;
({__typeof__(_tag_fat("Cannot abstract special type variable ",sizeof(char),39U))_T8=_tag_fat("Cannot abstract special type variable ",sizeof(char),39U);_T7.f1= _T8;});_T3= _T7;}{struct Cyc_Warn_String_Warn_Warg_struct _T7=_T3;{struct Cyc_Warn_Tvar_Warn_Warg_struct _T8;_T8.tag= 7;({__typeof__(_check_null(Cyc_CurRgn_curr_tvar))_T9=_check_null(Cyc_CurRgn_curr_tvar);_T8.f1= _T9;});_T4= _T8;}{struct Cyc_Warn_Tvar_Warn_Warg_struct _T8=_T4;void*_T9[2];_T9[0]= & _T7;_T9[1]= & _T8;_T5= loc;_T6= _tag_fat(_T9,sizeof(void*),2);Cyc_Warn_err2(_T5,_T6);}}goto _TL16;_TL15: _TL16:;}
# 148
static void Cyc_CurRgn_check_tvars(uintptr_t loc,struct Cyc_List_List*tvs){uintptr_t _T0;struct Cyc_List_List*_T1;void*_T2;struct Cyc_Absyn_Tvar*_T3;struct Cyc_List_List*_T4;
_TL1A: if(tvs!=0)goto _TL18;else{goto _TL19;}
_TL18: _T0= loc;_T1= tvs;_T2= _T1->hd;_T3= (struct Cyc_Absyn_Tvar*)_T2;Cyc_CurRgn_check_tvar(_T0,_T3);_T4= tvs;
# 149
tvs= _T4->tl;goto _TL1A;_TL19:;}
# 153
static void Cyc_CurRgn_rgnsubtypes(uintptr_t,struct Cyc_CurRgn_rgnsubenv,struct Cyc_List_List*);
# 156
static void Cyc_CurRgn_rgnsubtype(uintptr_t loc,struct Cyc_CurRgn_rgnsubenv env,void*type){int*_T0;unsigned _T1;struct Cyc_CurRgn_rgnsubenv _T2;intptr_t _T3;uintptr_t _T4;struct Cyc_CurRgn_rgnsubenv _T5;struct Cyc_Absyn_Vardecl*_T6;void*_T7;struct Cyc_Absyn_ArrayInfo _T8;struct Cyc_Absyn_ArrayInfo _T9;struct Cyc_Absyn_ArrayInfo _TA;struct Cyc_Absyn_PtrInfo _TB;struct Cyc_Absyn_PtrInfo _TC;struct Cyc_Absyn_PtrAtts _TD;struct Cyc_Absyn_PtrInfo _TE;struct Cyc_Absyn_PtrAtts _TF;struct Cyc_Absyn_PtrInfo _T10;struct Cyc_Absyn_PtrAtts _T11;struct Cyc_Absyn_PtrInfo _T12;struct Cyc_Absyn_PtrAtts _T13;uintptr_t _T14;struct Cyc_CurRgn_rgnsubenv _T15;struct Cyc_List_List*_T16;void*_T17;struct Cyc_Absyn_Aggrfield*_T18;void*_T19;struct Cyc_CurRgn_rgnsubenv _T1A;struct Cyc_List_List*_T1B;void*_T1C;struct Cyc_Absyn_Aggrfield*_T1D;struct Cyc_Absyn_Exp*_T1E;struct Cyc_List_List*_T1F;void*_T20;void*_T21;void*_T22;struct _fat_ptr _T23;struct _fat_ptr _T24;struct Cyc_Absyn_TypeDecl*_T25;int*_T26;unsigned _T27;
void*_T28=Cyc_Absyn_compress(type);void**_T29;struct Cyc_Absyn_TypeDecl*_T2A;struct Cyc_Absyn_Exp*_T2B;struct Cyc_List_List*_T2C;void*_T2D;void*_T2E;void*_T2F;void*_T30;void*_T31;_T0= (int*)_T28;_T1= *_T0;switch(_T1){case 2:{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T32=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T28;_T31= _T32->f1;}{struct Cyc_Absyn_Tvar*v=_T31;_T2= env;_T3= _T2.toplevel;
# 159
if(!_T3)goto _TL1C;
Cyc_CurRgn_check_tvar(loc,v);goto _TL1D;_TL1C: _TL1D:
 return;}case 8:{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T32=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T28;_T31= _T32->f2;}{struct Cyc_List_List*ts=_T31;
# 163
Cyc_CurRgn_rgnsubtypes(loc,env,ts);
return;}case 12:{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T32=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T28;_T31= _T32->f1;_T30= _T32->f2;}{struct Cyc_Absyn_Vardecl*vd=_T31;struct Cyc_Absyn_Exp*e=_T30;_T4= loc;_T5= env;_T6= vd;_T7= _T6->type;
# 166
Cyc_CurRgn_rgnsubtype(_T4,_T5,_T7);
Cyc_CurRgn_rgnsubexpopt(env,e);
return;}case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T32=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T28;_T8= _T32->f1;_T31= _T8.elt_type;_T9= _T32->f1;_T30= _T9.num_elts;_TA= _T32->f1;_T2F= _TA.zero_term;}{void*t1=_T31;struct Cyc_Absyn_Exp*e=_T30;void*zt=_T2F;
# 170
Cyc_CurRgn_rgnsubtype(loc,env,t1);
Cyc_CurRgn_rgnsubexpopt(env,e);
Cyc_CurRgn_rgnsubtype(loc,env,zt);
return;}case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T32=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T28;_TB= _T32->f1;_T31= _TB.elt_type;_TC= _T32->f1;_TD= _TC.ptr_atts;_T30= _TD.eff;_TE= _T32->f1;_TF= _TE.ptr_atts;_T2F= _TF.bounds;_T10= _T32->f1;_T11= _T10.ptr_atts;_T2E= _T11.zero_term;_T12= _T32->f1;_T13= _T12.ptr_atts;_T2D= _T13.autoreleased;}{void*t1=_T31;void*r=_T30;void*b=_T2F;void*zt=_T2E;void*rel=_T2D;
# 175
Cyc_CurRgn_rgnsubtype(loc,env,t1);
Cyc_CurRgn_rgnsubtype(loc,env,r);
Cyc_CurRgn_rgnsubtype(loc,env,b);
Cyc_CurRgn_rgnsubtype(loc,env,zt);
Cyc_CurRgn_rgnsubtype(loc,env,rel);
return;}case 6:
# 183
 return;case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T32=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T28;_T31= _T32->f3;}{struct Cyc_List_List*fs=_T31;
# 185
_TL21: if(fs!=0)goto _TL1F;else{goto _TL20;}
_TL1F: _T14= loc;_T15= env;_T16= fs;_T17= _T16->hd;_T18= (struct Cyc_Absyn_Aggrfield*)_T17;_T19= _T18->type;Cyc_CurRgn_rgnsubtype(_T14,_T15,_T19);_T1A= env;_T1B= fs;_T1C= _T1B->hd;_T1D= (struct Cyc_Absyn_Aggrfield*)_T1C;_T1E= _T1D->requires_clause;
Cyc_CurRgn_rgnsubexpopt(_T1A,_T1E);_T1F= fs;
# 185
fs= _T1F->tl;goto _TL21;_TL20:
# 189
 return;}case 3:{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T32=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T28;_T20= _T32->f2;_T31= (void*)_T20;}{void*r=_T31;_T31= r;goto _LL12;}case 1:{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T32=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T28;_T21= _T32->f2;_T31= (void*)_T21;}_LL12: {void*r=_T31;
# 193
if(r==0)goto _TL22;
Cyc_CurRgn_rgnsubtype(loc,env,r);goto _TL23;_TL22: _TL23:
 return;}case 0:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T32=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T28;_T22= _T32->f1;_T31= (void*)_T22;_T2C= _T32->f2;}{void*c=_T31;struct Cyc_List_List*ts=_T2C;
# 197
Cyc_CurRgn_rgnsubtypes(loc,env,ts);
return;}case 9:{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T32=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_T28;_T2B= _T32->f1;}{struct Cyc_Absyn_Exp*e=_T2B;
# 200
Cyc_CurRgn_rgnsubexp(env,e);
return;}case 11:{struct Cyc_Absyn_TypeofType_Absyn_Type_struct*_T32=(struct Cyc_Absyn_TypeofType_Absyn_Type_struct*)_T28;_T2B= _T32->f1;}{struct Cyc_Absyn_Exp*e=_T2B;
# 203
Cyc_CurRgn_rgnsubexp(env,e);
return;}default:{struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T32=(struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T28;_T2A= _T32->f1;_T29= _T32->f2;}{struct Cyc_Absyn_TypeDecl*td=_T2A;void**topt=_T29;
# 206
if(topt!=0)goto _TL24;goto _TL25;_TL24: _T23= _tag_fat("topt == NULL",sizeof(char),13U);_T24= _tag_fat("cyclone/library/compiler/currgn.cyc",sizeof(char),36U);Cyc___assert_fail(_T23,_T24,206U);_TL25: _T25= td;{
void*_T32=_T25->r;struct Cyc_Absyn_Datatypedecl*_T33;struct Cyc_Absyn_Aggrdecl*_T34;_T26= (int*)_T32;_T27= *_T26;switch(_T27){case 0:{struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct*_T35=(struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct*)_T32;_T34= _T35->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_T34;
# 209
Cyc_CurRgn_rgnsubaggrdecl(loc,env,ad);
return;}case 2:{struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct*_T35=(struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct*)_T32;_T33= _T35->f1;}{struct Cyc_Absyn_Datatypedecl*dtd=_T33;
# 212
Cyc_CurRgn_rgnsubdtdecl(loc,env,dtd);
return;}default:
# 215
 return;};}
# 217
return;}};}
# 221
static void Cyc_CurRgn_rgnsubtypes(uintptr_t loc,struct Cyc_CurRgn_rgnsubenv env,struct Cyc_List_List*ts){uintptr_t _T0;struct Cyc_CurRgn_rgnsubenv _T1;struct Cyc_List_List*_T2;void*_T3;struct Cyc_List_List*_T4;
_TL2A: if(ts!=0)goto _TL28;else{goto _TL29;}
_TL28: _T0= loc;_T1= env;_T2= ts;_T3= _T2->hd;Cyc_CurRgn_rgnsubtype(_T0,_T1,_T3);_T4= ts;
# 222
ts= _T4->tl;goto _TL2A;_TL29:;}
# 228
static void Cyc_CurRgn_rgnsubexp(struct Cyc_CurRgn_rgnsubenv env,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T3;void**_T4;struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T5;void**_T6;struct Cyc_Absyn_Exp*_T7;uintptr_t _T8;struct Cyc_CurRgn_rgnsubenv _T9;void**_TA;void*_TB;struct Cyc_CurRgn_rgnsubenv _TC;intptr_t _TD;void**_TE;struct Cyc_CurRgn_rgnsubenv _TF;struct Cyc_List_List*_T10;void**_T11;void*_T12;struct Cyc_CurRgn_rgnsubenv _T13;struct Cyc_List_List*_T14;void*_T15;struct Cyc_Absyn_Exp*_T16;struct Cyc_List_List*_T17;struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T18;void**_T19;struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T1A;void**_T1B;struct Cyc_Absyn_Exp*_T1C;uintptr_t _T1D;struct Cyc_CurRgn_rgnsubenv _T1E;void**_T1F;void*_T20;struct Cyc_CurRgn_rgnsubenv _T21;intptr_t _T22;void**_T23;struct Cyc_CurRgn_rgnsubenv _T24;struct Cyc_List_List*_T25;void**_T26;void*_T27;struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*_T28;void**_T29;struct Cyc_Absyn_Exp*_T2A;uintptr_t _T2B;struct Cyc_CurRgn_rgnsubenv _T2C;void**_T2D;void*_T2E;struct Cyc_CurRgn_rgnsubenv _T2F;intptr_t _T30;struct Cyc_CurRgn_rgnsubenv _T31;struct Cyc_List_List*_T32;void**_T33;void*_T34;void*_T35;void**_T36;void*_T37;int*_T38;int _T39;struct Cyc_Absyn_Exp*_T3A;struct Cyc_Absyn_Exp*_T3B;struct Cyc_Absyn_Exp*_T3C;struct Cyc_Absyn_Exp*_T3D;struct Cyc_Absyn_Exp*_T3E;struct Cyc_Absyn_Exp*_T3F;void**_T40;struct Cyc_CurRgn_rgnsubenv _T41;struct Cyc_List_List*_T42;void*_T43;struct Cyc_Absyn_Exp*_T44;struct Cyc_List_List*_T45;struct Cyc_Absyn_Exp*_T46;uintptr_t _T47;struct Cyc_CurRgn_rgnsubenv _T48;struct Cyc_List_List*_T49;void*_T4A;struct Cyc_CurRgn_rgnsubenv _T4B;intptr_t _T4C;struct Cyc_List_List*_T4D;struct Cyc_CurRgn_rgnsubenv _T4E;struct Cyc_List_List*_T4F;struct Cyc_List_List*_T50;void*_T51;void*_T52;struct Cyc_List_List*_T53;struct Cyc_Absyn_Exp*_T54;uintptr_t _T55;struct Cyc_CurRgn_rgnsubenv _T56;struct _tuple8*_T57;struct _tuple8 _T58;void*_T59;struct Cyc_CurRgn_rgnsubenv _T5A;intptr_t _T5B;struct _tuple8*_T5C;struct Cyc_CurRgn_rgnsubenv _T5D;struct Cyc_List_List*_T5E;struct _tuple8*_T5F;struct _tuple8 _T60;void*_T61;struct Cyc_Absyn_Exp*_T62;uintptr_t _T63;struct Cyc_CurRgn_rgnsubenv _T64;struct Cyc_List_List*_T65;void*_T66;struct Cyc_CurRgn_rgnsubenv _T67;intptr_t _T68;struct Cyc_List_List*_T69;struct Cyc_CurRgn_rgnsubenv _T6A;struct Cyc_List_List*_T6B;struct Cyc_List_List*_T6C;void*_T6D;void*_T6E;struct Cyc_List_List*_T6F;struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T70;void**_T71;void**_T72;void*_T73;struct Cyc_Absyn_Exp*_T74;uintptr_t _T75;struct Cyc_CurRgn_rgnsubenv _T76;void**_T77;void*_T78;struct Cyc_CurRgn_rgnsubenv _T79;intptr_t _T7A;void**_T7B;struct Cyc_CurRgn_rgnsubenv _T7C;struct Cyc_List_List*_T7D;void**_T7E;void*_T7F;void*_T80;struct Cyc_Absyn_MallocInfo _T81;struct Cyc_Absyn_MallocInfo _T82;struct Cyc_Absyn_MallocInfo _T83;struct Cyc_Absyn_MallocInfo _T84;struct Cyc_CurRgn_rgnsubenv _T85;intptr_t _T86;struct _fat_ptr _T87;struct _fat_ptr _T88;struct Cyc_Absyn_Exp*_T89;uintptr_t _T8A;struct Cyc_CurRgn_rgnsubenv _T8B;void**_T8C;void*_T8D;void**_T8E;struct Cyc_CurRgn_rgnsubenv _T8F;struct Cyc_List_List*_T90;void**_T91;void*_T92;struct Cyc_Absyn_Exp*_T93;void*_T94;struct Cyc_Absyn_Exp*_T95;uintptr_t _T96;struct Cyc_CurRgn_rgnsubenv _T97;struct Cyc_Absyn_Exp*_T98;void*_T99;struct Cyc_CurRgn_rgnsubenv _T9A;intptr_t _T9B;struct Cyc_Absyn_Exp*_T9C;struct Cyc_CurRgn_rgnsubenv _T9D;struct Cyc_List_List*_T9E;struct Cyc_Absyn_Exp*_T9F;void*_TA0;void*_TA1;_T0= e;{
void*_TA2=_T0->r;struct Cyc_Absyn_Stmt*_TA3;struct Cyc_List_List*_TA4;struct _tuple8*_TA5;struct Cyc_Absyn_VarargCallInfo*_TA6;struct Cyc_Absyn_Datatypefield*_TA7;struct Cyc_Absyn_Datatypedecl*_TA8;intptr_t _TA9;struct Cyc_Absyn_Vardecl*_TAA;struct Cyc_Absyn_Exp*_TAB;struct Cyc_Absyn_Exp*_TAC;struct Cyc_Absyn_Exp*_TAD;struct Cyc_List_List*_TAE;void**_TAF;_T1= (int*)_TA2;_T2= *_T1;switch(_T2){case 0: goto _LL4;case 31: _LL4: goto _LL6;case 32: _LL6: goto _LL8;case 2: _LL8: goto _LLA;case 39: _LLA: goto _LLC;case 1: _LLC: goto _LL0;case 19:{struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_TB0=(struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*)_TA2;_T3= (struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*)_TA2;_T4= & _T3->f1;_TAF= (void**)_T4;_TAE= _TB0->f2;}{void**t=_TAF;struct Cyc_List_List*f=_TAE;_TAF= t;goto _LL10;}case 17:{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_TB0=(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_TA2;_T5= (struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_TA2;_T6= & _T5->f1;_TAF= (void**)_T6;}_LL10: {void**t=_TAF;_T7= e;_T8= _T7->loc;_T9= env;_TA= t;_TB= *_TA;
# 241
Cyc_CurRgn_rgnsubtype(_T8,_T9,_TB);_TC= env;_TD= _TC.toplevel;
if(_TD)goto _TL2C;else{goto _TL2E;}
_TL2E: _TE= t;_TF= env;_T10= _TF.inst;_T11= t;_T12= *_T11;({__typeof__(Cyc_Tcutil_substitute_nofun(_T10,_T12))_TB0=Cyc_Tcutil_substitute_nofun(_T10,_T12);*_TE= _TB0;});goto _TL2D;_TL2C: _TL2D: goto _LL0;}case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_TB0=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_TA2;_TAD= _TB0->f1;_TAC= _TB0->f2;_TAB= _TB0->f3;}{struct Cyc_Absyn_Exp*e1=_TAD;struct Cyc_Absyn_Exp*e2=_TAC;struct Cyc_Absyn_Exp*e3=_TAB;
# 247
Cyc_CurRgn_rgnsubexp(env,e1);
Cyc_CurRgn_rgnsubexp(env,e2);
Cyc_CurRgn_rgnsubexp(env,e3);goto _LL0;}case 26:{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_TB0=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_TA2;_TAA= _TB0->f1;_TAD= _TB0->f2;_TAC= _TB0->f3;_TA9= _TB0->f4;}{struct Cyc_Absyn_Vardecl*vd=_TAA;struct Cyc_Absyn_Exp*e1=_TAD;struct Cyc_Absyn_Exp*e2=_TAC;intptr_t res=_TA9;_TAD= e1;_TAC= e2;goto _LL16;}case 4:{struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_TB0=(struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*)_TA2;_TAD= _TB0->f1;_TAC= _TB0->f3;}_LL16: {struct Cyc_Absyn_Exp*e1=_TAD;struct Cyc_Absyn_Exp*e2=_TAC;_TAD= e1;_TAC= e2;goto _LL18;}case 34:{struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*_TB0=(struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*)_TA2;_TAD= _TB0->f1;_TAC= _TB0->f2;}_LL18: {struct Cyc_Absyn_Exp*e1=_TAD;struct Cyc_Absyn_Exp*e2=_TAC;_TAD= e1;_TAC= e2;goto _LL1A;}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_TB0=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_TA2;_TAD= _TB0->f1;_TAC= _TB0->f2;}_LL1A: {struct Cyc_Absyn_Exp*e1=_TAD;struct Cyc_Absyn_Exp*e2=_TAC;_TAD= e1;_TAC= e2;goto _LL1C;}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_TB0=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_TA2;_TAD= _TB0->f1;_TAC= _TB0->f2;}_LL1C: {struct Cyc_Absyn_Exp*e1=_TAD;struct Cyc_Absyn_Exp*e2=_TAC;_TAD= e1;_TAC= e2;goto _LL1E;}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_TB0=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_TA2;_TAD= _TB0->f1;_TAC= _TB0->f2;}_LL1E: {struct Cyc_Absyn_Exp*e1=_TAD;struct Cyc_Absyn_Exp*e2=_TAC;_TAD= e1;_TAC= e2;goto _LL20;}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_TB0=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_TA2;_TAD= _TB0->f1;_TAC= _TB0->f2;}_LL20: {struct Cyc_Absyn_Exp*e1=_TAD;struct Cyc_Absyn_Exp*e2=_TAC;
# 265
Cyc_CurRgn_rgnsubexp(env,e1);
Cyc_CurRgn_rgnsubexp(env,e2);goto _LL0;}case 30:{struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_TB0=(struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*)_TA2;_TAE= _TB0->f1;_TA8= _TB0->f2;_TA7= _TB0->f3;}{struct Cyc_List_List*es=_TAE;struct Cyc_Absyn_Datatypedecl*dtd=_TA8;struct Cyc_Absyn_Datatypefield*dtfd=_TA7;_TAE= es;goto _LL24;}case 3:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_TB0=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_TA2;_TAE= _TB0->f2;}_LL24: {struct Cyc_List_List*es=_TAE;
# 273
_TL32: if(es!=0)goto _TL30;else{goto _TL31;}
_TL30: _T13= env;_T14= es;_T15= _T14->hd;_T16= (struct Cyc_Absyn_Exp*)_T15;Cyc_CurRgn_rgnsubexp(_T13,_T16);_T17= es;
# 273
es= _T17->tl;goto _TL32;_TL31: goto _LL0;}case 27:{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_TB0=(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_TA2;_TAD= _TB0->f1;_T18= (struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_TA2;_T19= & _T18->f2;_TAF= (void**)_T19;}{struct Cyc_Absyn_Exp*e1=_TAD;void**t=_TAF;_TAF= t;_TAD= e1;goto _LL28;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_TB0=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_TA2;_T1A= (struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_TA2;_T1B= & _T1A->f1;_TAF= (void**)_T1B;_TAD= _TB0->f2;}_LL28: {void**t=_TAF;struct Cyc_Absyn_Exp*e1=_TAD;_T1C= e;_T1D= _T1C->loc;_T1E= env;_T1F= t;_T20= *_T1F;
# 280
Cyc_CurRgn_rgnsubtype(_T1D,_T1E,_T20);_T21= env;_T22= _T21.toplevel;
if(_T22)goto _TL33;else{goto _TL35;}
_TL35: _T23= t;_T24= env;_T25= _T24.inst;_T26= t;_T27= *_T26;({__typeof__(Cyc_Tcutil_substitute_nofun(_T25,_T27))_TB0=Cyc_Tcutil_substitute_nofun(_T25,_T27);*_T23= _TB0;});goto _TL34;_TL33: _TL34: _TAD= e1;goto _LL2A;}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_TB0=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_TA2;_TAD= _TB0->f1;}_LL2A: {struct Cyc_Absyn_Exp*e1=_TAD;_TAD= e1;goto _LL2C;}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_TB0=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_TA2;_TAD= _TB0->f1;}_LL2C: {struct Cyc_Absyn_Exp*e1=_TAD;_TAD= e1;goto _LL2E;}case 37:{struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*_TB0=(struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*)_TA2;_TAD= _TB0->f1;}_LL2E: {struct Cyc_Absyn_Exp*e1=_TAD;_TAD= e1;goto _LL30;}case 5:{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_TB0=(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_TA2;_TAD= _TB0->f1;}_LL30: {struct Cyc_Absyn_Exp*e1=_TAD;_TAD= e1;goto _LL32;}case 41:{struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*_TB0=(struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*)_TA2;_TAD= _TB0->f1;}_LL32: {struct Cyc_Absyn_Exp*e1=_TAD;_TAD= e1;goto _LL34;}case 42:{struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*_TB0=(struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*)_TA2;_TAD= _TB0->f1;}_LL34: {struct Cyc_Absyn_Exp*e1=_TAD;_TAD= e1;goto _LL36;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_TB0=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_TA2;_TAD= _TB0->f1;}_LL36: {struct Cyc_Absyn_Exp*e1=_TAD;_TAD= e1;goto _LL38;}case 15:{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_TB0=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_TA2;_TAD= _TB0->f1;}_LL38: {struct Cyc_Absyn_Exp*e1=_TAD;_TAD= e1;goto _LL3A;}case 18:{struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*_TB0=(struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*)_TA2;_TAD= _TB0->f1;}_LL3A: {struct Cyc_Absyn_Exp*e1=_TAD;_TAD= e1;goto _LL3C;}case 40:{struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*_TB0=(struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*)_TA2;_TAD= _TB0->f1;}_LL3C: {struct Cyc_Absyn_Exp*e1=_TAD;_TAD= e1;goto _LL3E;}case 11:{struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*_TB0=(struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*)_TA2;_TAD= _TB0->f1;}_LL3E: {struct Cyc_Absyn_Exp*e1=_TAD;_TAD= e1;goto _LL40;}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_TB0=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_TA2;_TAD= _TB0->f1;}_LL40: {struct Cyc_Absyn_Exp*e1=_TAD;
# 308
Cyc_CurRgn_rgnsubexp(env,e1);goto _LL0;}case 38:{struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*_TB0=(struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*)_TA2;_T28= (struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*)_TA2;_T29= & _T28->f1;_TAF= (void**)_T29;}{void**t=_TAF;_T2A= e;_T2B= _T2A->loc;_T2C= env;_T2D= t;_T2E= *_T2D;
# 312
Cyc_CurRgn_rgnsubtype(_T2B,_T2C,_T2E);_T2F= env;_T30= _T2F.toplevel;
if(_T30)goto _TL36;else{goto _TL38;}
_TL38: _T31= env;_T32= _T31.inst;_T33= t;_T34= *_T33;{void*new_typ=Cyc_Tcutil_substitute_nofun(_T32,_T34);_T35= new_typ;_T36= t;_T37= *_T36;
if(_T35!=_T37)goto _TL39;goto _LL0;_TL39: {
# 318
void*_TB0=Cyc_Absyn_compress(new_typ);struct Cyc_Absyn_Exp*_TB1;_T38= (int*)_TB0;_T39= *_T38;if(_T39!=9)goto _TL3B;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_TB2=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_TB0;_TB1= _TB2->f1;}{struct Cyc_Absyn_Exp*e1=_TB1;_T3A= e;_T3B= e1;
# 320
_T3A->r= _T3B->r;_T3C= e;_T3D= e1;
_T3C->topt= _T3D->topt;_T3E= e;_T3F= e1;
_T3E->annot= _T3F->annot;goto _LL57;}_TL3B: _T40= t;
# 325
*_T40= new_typ;goto _LL57;_LL57:;}}goto _TL37;_TL36: _TL37: goto _LL0;}case 10:{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_TB0=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_TA2;_TAD= _TB0->f1;_TAE= _TB0->f2;_TA6= _TB0->f3;_TA9= _TB0->f4;}{struct Cyc_Absyn_Exp*e1=_TAD;struct Cyc_List_List*es=_TAE;struct Cyc_Absyn_VarargCallInfo*vararg=_TA6;intptr_t resv=_TA9;
# 331
_TL3D: if(es!=0)goto _TL3E;else{goto _TL3F;}
_TL3E: _T41= env;_T42= es;_T43= _T42->hd;_T44= (struct Cyc_Absyn_Exp*)_T43;Cyc_CurRgn_rgnsubexp(_T41,_T44);_T45= es;
es= _T45->tl;goto _TL3D;_TL3F:
# 335
 Cyc_CurRgn_rgnsubexp(env,e1);goto _LL0;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_TB0=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_TA2;_TAD= _TB0->f1;_TAE= _TB0->f2;}{struct Cyc_Absyn_Exp*e1=_TAD;struct Cyc_List_List*ts=_TAE;
# 338
_TL40: if(ts!=0)goto _TL41;else{goto _TL42;}
_TL41: _T46= e;_T47= _T46->loc;_T48= env;_T49= ts;_T4A= _T49->hd;Cyc_CurRgn_rgnsubtype(_T47,_T48,_T4A);_T4B= env;_T4C= _T4B.toplevel;
if(_T4C)goto _TL43;else{goto _TL45;}
_TL45: _T4D= ts;_T4E= env;_T4F= _T4E.inst;_T50= ts;_T51= _T50->hd;_T52= Cyc_Tcutil_substitute_nofun(_T4F,_T51);_T4D->hd= (void*)_T52;goto _TL44;_TL43: _TL44: _T53= ts;
ts= _T53->tl;goto _TL40;_TL42:
# 344
 Cyc_CurRgn_rgnsubexp(env,e1);goto _LL0;}case 16:{struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*_TB0=(struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*)_TA2;_TAD= _TB0->f1;_TAC= _TB0->f2;_TAB= _TB0->f3;}{struct Cyc_Absyn_Exp*eopt=_TAD;struct Cyc_Absyn_Exp*e1=_TAC;struct Cyc_Absyn_Exp*qopt=_TAB;
# 348
Cyc_CurRgn_rgnsubexpopt(env,eopt);
Cyc_CurRgn_rgnsubexpopt(env,qopt);
Cyc_CurRgn_rgnsubexp(env,e1);goto _LL0;}case 24:{struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*_TB0=(struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*)_TA2;_TA5= _TB0->f1;_TAE= _TB0->f2;}{struct _tuple8*i=_TA5;struct Cyc_List_List*ds=_TAE;_T54= e;_T55= _T54->loc;_T56= env;_T57= i;_T58= *_T57;_T59= _T58.f2;
# 354
Cyc_CurRgn_rgnsubtype(_T55,_T56,_T59);_T5A= env;_T5B= _T5A.toplevel;
if(_T5B)goto _TL46;else{goto _TL48;}
_TL48: _T5C= i;_T5D= env;_T5E= _T5D.inst;_T5F= i;_T60= *_T5F;_T61= _T60.f2;({__typeof__(Cyc_Tcutil_substitute_nofun(_T5E,_T61))_TB0=Cyc_Tcutil_substitute_nofun(_T5E,_T61);(*_T5C).f2= _TB0;});goto _TL47;_TL46: _TL47:
 Cyc_CurRgn_rgnsubds(env,ds);goto _LL0;}case 35:{struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_TB0=(struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*)_TA2;_TAE= _TB0->f2;}{struct Cyc_List_List*ds=_TAE;
# 361
Cyc_CurRgn_rgnsubds(env,ds);goto _LL0;}case 25:{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_TB0=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_TA2;_TAE= _TB0->f1;}{struct Cyc_List_List*ds=_TAE;
# 364
Cyc_CurRgn_rgnsubds(env,ds);goto _LL0;}case 28:{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_TB0=(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_TA2;_TAE= _TB0->f2;_TA4= _TB0->f3;}{struct Cyc_List_List*ts=_TAE;struct Cyc_List_List*ds=_TA4;
# 368
_TL4C: if(ts!=0)goto _TL4A;else{goto _TL4B;}
_TL4A: _T62= e;_T63= _T62->loc;_T64= env;_T65= ts;_T66= _T65->hd;Cyc_CurRgn_rgnsubtype(_T63,_T64,_T66);_T67= env;_T68= _T67.toplevel;
if(_T68)goto _TL4D;else{goto _TL4F;}
_TL4F: _T69= ts;_T6A= env;_T6B= _T6A.inst;_T6C= ts;_T6D= _T6C->hd;_T6E= Cyc_Tcutil_substitute_nofun(_T6B,_T6D);_T69->hd= (void*)_T6E;goto _TL4E;_TL4D: _TL4E: _T6F= ts;
# 368
ts= _T6F->tl;goto _TL4C;_TL4B:
# 373
 Cyc_CurRgn_rgnsubds(env,ds);goto _LL0;}case 29:{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_TB0=(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_TA2;_T70= (struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_TA2;_T71= & _T70->f1;_TAF= (void**)_T71;_TAE= _TB0->f3;}{void**t=_TAF;struct Cyc_List_List*ds=_TAE;_T72= t;_T73= *_T72;
# 377
if(_T73==0)goto _TL50;_T74= e;_T75= _T74->loc;_T76= env;_T77= t;_T78= *_T77;
Cyc_CurRgn_rgnsubtype(_T75,_T76,_T78);_T79= env;_T7A= _T79.toplevel;
if(_T7A)goto _TL52;else{goto _TL54;}
_TL54: _T7B= t;_T7C= env;_T7D= _T7C.inst;_T7E= t;_T7F= *_T7E;_T80= _check_null(_T7F);({__typeof__(Cyc_Tcutil_substitute_nofun(_T7D,_T80))_TB0=Cyc_Tcutil_substitute_nofun(_T7D,_T80);*_T7B= _TB0;});goto _TL53;_TL52: _TL53: goto _TL51;_TL50: _TL51:
# 382
 Cyc_CurRgn_rgnsubds(env,ds);goto _LL0;}case 33:{struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*_TB0=(struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*)_TA2;_T81= _TB0->f1;_TAD= _T81.rgn;_T82= _TB0->f1;_TAC= _T82.aqual;_T83= _TB0->f1;_TAF= _T83.elt_type;_T84= _TB0->f1;_TAB= _T84.num_elts;}{struct Cyc_Absyn_Exp*rgnopt=_TAD;struct Cyc_Absyn_Exp*aqopt=_TAC;void**elt_t=_TAF;struct Cyc_Absyn_Exp*e1=_TAB;_T85= env;_T86= _T85.toplevel;
# 386
if(_T86)goto _TL55;else{goto _TL57;}_TL57: goto _TL56;_TL55: _T87= _tag_fat("!env.toplevel",sizeof(char),14U);_T88= _tag_fat("cyclone/library/compiler/currgn.cyc",sizeof(char),36U);Cyc___assert_fail(_T87,_T88,386U);_TL56:
 Cyc_CurRgn_rgnsubexpopt(env,rgnopt);
Cyc_CurRgn_rgnsubexpopt(env,aqopt);
if(elt_t==0)goto _TL58;_T89= e;_T8A= _T89->loc;_T8B= env;_T8C= elt_t;_T8D= *_T8C;
Cyc_CurRgn_rgnsubtype(_T8A,_T8B,_T8D);_T8E= elt_t;_T8F= env;_T90= _T8F.inst;_T91= elt_t;_T92= *_T91;
({__typeof__(Cyc_Tcutil_substitute_nofun(_T90,_T92))_TB0=Cyc_Tcutil_substitute_nofun(_T90,_T92);*_T8E= _TB0;});goto _TL59;_TL58: _TL59:
# 393
 Cyc_CurRgn_rgnsubexp(env,e1);goto _LL0;}default:{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_TB0=(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_TA2;_TA3= _TB0->f1;}{struct Cyc_Absyn_Stmt*s=_TA3;
# 397
Cyc_CurRgn_rgnsubstmt(env,s);goto _LL0;}}_LL0:;}_T93= e;_T94= _T93->topt;
# 400
if(_T94==0)goto _TL5A;_T95= e;_T96= _T95->loc;_T97= env;_T98= e;_T99= _T98->topt;
Cyc_CurRgn_rgnsubtype(_T96,_T97,_T99);_T9A= env;_T9B= _T9A.toplevel;
if(_T9B)goto _TL5C;else{goto _TL5E;}
_TL5E: _T9C= e;_T9D= env;_T9E= _T9D.inst;_T9F= e;_TA0= _T9F->topt;_TA1= _check_null(_TA0);({__typeof__(Cyc_Tcutil_substitute_nofun(_T9E,_TA1))_TA2=Cyc_Tcutil_substitute_nofun(_T9E,_TA1);_T9C->topt= _TA2;});goto _TL5D;_TL5C: _TL5D: goto _TL5B;_TL5A: _TL5B:;}
# 407
static void Cyc_CurRgn_rgnsubexpopt(struct Cyc_CurRgn_rgnsubenv env,struct Cyc_Absyn_Exp*e){
if(e!=0)goto _TL5F;
return;_TL5F:
 Cyc_CurRgn_rgnsubexp(env,e);}struct _tuple14{struct Cyc_List_List*f0;struct Cyc_Absyn_Exp*f1;};
# 413
static void Cyc_CurRgn_rgnsubds(struct Cyc_CurRgn_rgnsubenv env,struct Cyc_List_List*ds){struct Cyc_CurRgn_rgnsubenv _T0;struct Cyc_List_List*_T1;void*_T2;struct _tuple14*_T3;struct _tuple14 _T4;struct Cyc_Absyn_Exp*_T5;struct Cyc_List_List*_T6;
_TL64: if(ds!=0)goto _TL62;else{goto _TL63;}
_TL62: _T0= env;_T1= ds;_T2= _T1->hd;_T3= (struct _tuple14*)_T2;_T4= *_T3;_T5= _T4.f1;Cyc_CurRgn_rgnsubexp(_T0,_T5);_T6= ds;
# 414
ds= _T6->tl;goto _TL64;_TL63:;}struct _tuple15{struct Cyc_List_List*f0;struct Cyc_Absyn_Pat*f1;};
# 418
static void Cyc_CurRgn_rgnsubpat(struct Cyc_CurRgn_rgnsubenv env,struct Cyc_Absyn_Pat*p){struct Cyc_CurRgn_rgnsubenv _T0;intptr_t _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct Cyc_Absyn_Pat*_T4;int*_T5;unsigned _T6;struct Cyc_Absyn_Vardecl*_T7;void*_T8;struct Cyc_Absyn_Pat*_T9;uintptr_t _TA;struct Cyc_CurRgn_rgnsubenv _TB;struct Cyc_Absyn_Vardecl*_TC;void*_TD;struct Cyc_Absyn_Vardecl*_TE;struct Cyc_CurRgn_rgnsubenv _TF;struct Cyc_List_List*_T10;struct Cyc_Absyn_Vardecl*_T11;void*_T12;struct Cyc_Absyn_Pat*_T13;uintptr_t _T14;struct Cyc_Absyn_Tvar*_T15;struct Cyc_Absyn_Vardecl*_T16;void*_T17;struct Cyc_Absyn_Pat*_T18;uintptr_t _T19;struct Cyc_CurRgn_rgnsubenv _T1A;struct Cyc_Absyn_Vardecl*_T1B;void*_T1C;struct Cyc_Absyn_Vardecl*_T1D;struct Cyc_CurRgn_rgnsubenv _T1E;struct Cyc_List_List*_T1F;struct Cyc_Absyn_Vardecl*_T20;void*_T21;struct Cyc_Absyn_Vardecl*_T22;void*_T23;struct Cyc_Absyn_Pat*_T24;uintptr_t _T25;struct Cyc_CurRgn_rgnsubenv _T26;struct Cyc_Absyn_Vardecl*_T27;void*_T28;struct Cyc_Absyn_Vardecl*_T29;struct Cyc_CurRgn_rgnsubenv _T2A;struct Cyc_List_List*_T2B;struct Cyc_Absyn_Vardecl*_T2C;void*_T2D;struct Cyc_Absyn_Pat*_T2E;uintptr_t _T2F;struct Cyc_Absyn_Tvar*_T30;struct Cyc_Absyn_Pat*_T31;uintptr_t _T32;struct Cyc_List_List*_T33;void*_T34;struct Cyc_Absyn_Tvar*_T35;struct Cyc_List_List*_T36;struct Cyc_CurRgn_rgnsubenv _T37;struct Cyc_List_List*_T38;void*_T39;struct _tuple15*_T3A;struct _tuple15 _T3B;struct Cyc_Absyn_Pat*_T3C;struct Cyc_List_List*_T3D;struct Cyc_CurRgn_rgnsubenv _T3E;struct Cyc_List_List*_T3F;void*_T40;struct Cyc_Absyn_Pat*_T41;struct Cyc_List_List*_T42;_T0= env;_T1= _T0.toplevel;
if(_T1)goto _TL65;else{goto _TL67;}_TL67: goto _TL66;_TL65: _T2= _tag_fat("!env.toplevel",sizeof(char),14U);_T3= _tag_fat("cyclone/library/compiler/currgn.cyc",sizeof(char),36U);Cyc___assert_fail(_T2,_T3,419U);_TL66: _T4= p;{
void*_T43=_T4->r;struct Cyc_Absyn_Exp*_T44;struct Cyc_List_List*_T45;struct Cyc_List_List*_T46;struct Cyc_Absyn_Tvar*_T47;struct Cyc_Absyn_Pat*_T48;struct Cyc_Absyn_Vardecl*_T49;_T5= (int*)_T43;_T6= *_T5;switch(_T6){case 0:
# 422
 return;case 1:{struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T4A=(struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T43;_T49= _T4A->f1;_T48= _T4A->f2;}{struct Cyc_Absyn_Vardecl*vd=_T49;struct Cyc_Absyn_Pat*p1=_T48;_T49= vd;_T48= p1;goto _LL6;}case 3:{struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*_T4A=(struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*)_T43;_T49= _T4A->f1;_T48= _T4A->f2;}_LL6: {struct Cyc_Absyn_Vardecl*vd=_T49;struct Cyc_Absyn_Pat*p1=_T48;_T7= vd;_T8= _T7->type;
# 428
if(_T8==0)goto _TL69;_T9= p;_TA= _T9->loc;_TB= env;_TC= vd;_TD= _TC->type;
Cyc_CurRgn_rgnsubtype(_TA,_TB,_TD);_TE= vd;_TF= env;_T10= _TF.inst;_T11= vd;_T12= _T11->type;
({__typeof__(Cyc_Tcutil_substitute_nofun(_T10,_T12))_T4A=Cyc_Tcutil_substitute_nofun(_T10,_T12);_TE->type= _T4A;});goto _TL6A;_TL69: _TL6A:
# 432
 Cyc_CurRgn_rgnsubpat(env,p1);
return;}case 2:{struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct*_T4A=(struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct*)_T43;_T47= _T4A->f1;_T49= _T4A->f2;}{struct Cyc_Absyn_Tvar*tv=_T47;struct Cyc_Absyn_Vardecl*vd=_T49;_T13= p;_T14= _T13->loc;_T15= tv;
# 436
Cyc_CurRgn_check_tvar(_T14,_T15);_T16= vd;_T17= _T16->type;
if(_T17==0)goto _TL6B;_T18= p;_T19= _T18->loc;_T1A= env;_T1B= vd;_T1C= _T1B->type;
Cyc_CurRgn_rgnsubtype(_T19,_T1A,_T1C);_T1D= vd;_T1E= env;_T1F= _T1E.inst;_T20= vd;_T21= _T20->type;
({__typeof__(Cyc_Tcutil_substitute_nofun(_T1F,_T21))_T4A=Cyc_Tcutil_substitute_nofun(_T1F,_T21);_T1D->type= _T4A;});goto _TL6C;_TL6B: _TL6C:
# 441
 return;}case 4:{struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct*_T4A=(struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct*)_T43;_T47= _T4A->f1;_T49= _T4A->f2;}{struct Cyc_Absyn_Tvar*tv=_T47;struct Cyc_Absyn_Vardecl*vd=_T49;_T22= vd;_T23= _T22->type;
# 445
if(_T23==0)goto _TL6D;_T24= p;_T25= _T24->loc;_T26= env;_T27= vd;_T28= _T27->type;
Cyc_CurRgn_rgnsubtype(_T25,_T26,_T28);_T29= vd;_T2A= env;_T2B= _T2A.inst;_T2C= vd;_T2D= _T2C->type;
({__typeof__(Cyc_Tcutil_substitute_nofun(_T2B,_T2D))_T4A=Cyc_Tcutil_substitute_nofun(_T2B,_T2D);_T29->type= _T4A;});goto _TL6E;_TL6D: _TL6E: _T2E= p;_T2F= _T2E->loc;_T30= tv;
# 449
Cyc_CurRgn_check_tvar(_T2F,_T30);
return;}case 5:{struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*_T4A=(struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*)_T43;_T48= _T4A->f1;}{struct Cyc_Absyn_Pat*p1=_T48;
# 453
Cyc_CurRgn_rgnsubpat(env,p1);
return;}case 6:{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T4A=(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T43;_T46= _T4A->f3;_T45= _T4A->f4;}{struct Cyc_List_List*tvs=_T46;struct Cyc_List_List*ds=_T45;
# 457
_TL72: if(tvs!=0)goto _TL70;else{goto _TL71;}
_TL70: _T31= p;_T32= _T31->loc;_T33= tvs;_T34= _T33->hd;_T35= (struct Cyc_Absyn_Tvar*)_T34;Cyc_CurRgn_check_tvar(_T32,_T35);_T36= tvs;
# 457
tvs= _T36->tl;goto _TL72;_TL71:
# 459
 _TL76: if(ds!=0)goto _TL74;else{goto _TL75;}
_TL74: _T37= env;_T38= ds;_T39= _T38->hd;_T3A= (struct _tuple15*)_T39;_T3B= *_T3A;_T3C= _T3B.f1;Cyc_CurRgn_rgnsubpat(_T37,_T3C);_T3D= ds;
# 459
ds= _T3D->tl;goto _TL76;_TL75:
# 461
 return;}case 7:{struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_T4A=(struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*)_T43;_T46= _T4A->f3;}{struct Cyc_List_List*ps=_T46;_T46= ps;goto _LL12;}case 15:{struct Cyc_Absyn_UnknownCall_p_Absyn_Raw_pat_struct*_T4A=(struct Cyc_Absyn_UnknownCall_p_Absyn_Raw_pat_struct*)_T43;_T46= _T4A->f2;}_LL12: {struct Cyc_List_List*ps=_T46;
# 467
_TL7A: if(ps!=0)goto _TL78;else{goto _TL79;}
_TL78: _T3E= env;_T3F= ps;_T40= _T3F->hd;_T41= (struct Cyc_Absyn_Pat*)_T40;Cyc_CurRgn_rgnsubpat(_T3E,_T41);_T42= ps;
# 467
ps= _T42->tl;goto _TL7A;_TL79:
# 469
 return;}case 8: goto _LL16;case 9: _LL16: goto _LL18;case 10: _LL18: goto _LL1A;case 11: _LL1A: goto _LL1C;case 12: _LL1C: goto _LL1E;case 13: _LL1E: goto _LL20;case 14: _LL20:
# 478
 return;default:{struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct*_T4A=(struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct*)_T43;_T44= _T4A->f1;}{struct Cyc_Absyn_Exp*e=_T44;
# 481
Cyc_CurRgn_rgnsubexp(env,e);
return;}};}}
# 486
static void Cyc_CurRgn_rgnsubaggrdecl(uintptr_t loc,struct Cyc_CurRgn_rgnsubenv env,struct Cyc_Absyn_Aggrdecl*ad){uintptr_t _T0;struct Cyc_Absyn_Aggrdecl*_T1;struct Cyc_List_List*_T2;struct Cyc_Absyn_Aggrdecl*_T3;struct Cyc_Absyn_AggrdeclImpl*_T4;uintptr_t _T5;struct Cyc_Absyn_Aggrdecl*_T6;struct Cyc_Absyn_AggrdeclImpl*_T7;struct Cyc_List_List*_T8;struct Cyc_Absyn_Aggrdecl*_T9;struct Cyc_Absyn_AggrdeclImpl*_TA;struct Cyc_Absyn_AggrdeclImpl*_TB;struct Cyc_List_List*_TC;int*_TD;unsigned _TE;void*_TF;void*_T10;void*_T11;void*_T12;void*_T13;struct Cyc_List_List*_T14;struct Cyc_Absyn_Aggrdecl*_T15;struct Cyc_Absyn_AggrdeclImpl*_T16;uintptr_t _T17;struct Cyc_CurRgn_rgnsubenv _T18;struct Cyc_List_List*_T19;void*_T1A;struct Cyc_Absyn_Aggrfield*_T1B;void*_T1C;struct Cyc_CurRgn_rgnsubenv _T1D;struct Cyc_List_List*_T1E;void*_T1F;struct Cyc_Absyn_Aggrfield*_T20;struct Cyc_Absyn_Exp*_T21;struct Cyc_List_List*_T22;_T0= loc;_T1= ad;_T2= _T1->tvs;
Cyc_CurRgn_check_tvars(_T0,_T2);_T3= ad;_T4= _T3->impl;
if(_T4==0)goto _TL7B;_T5= loc;_T6= ad;_T7= _T6->impl;_T8= _T7->exist_vars;
Cyc_CurRgn_check_tvars(_T5,_T8);_T9= ad;_TA= _T9->impl;_TB= 
_check_null(_TA);{struct Cyc_List_List*fc=_TB->effconstr;
_TL80: if(fc!=0)goto _TL7E;else{goto _TL7F;}
_TL7E: _TC= fc;{void*_T23=_TC->hd;void*_T24;void*_T25;_TD= (int*)_T23;_TE= *_TD;switch(_TE){case 0:{struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*_T26=(struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*)_T23;_TF= _T26->f1;_T25= (void*)_TF;}{void*e=_T25;
# 494
Cyc_CurRgn_rgnsubtype(loc,env,e);goto _LL0;}case 1:{struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_T26=(struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_T23;_T10= _T26->f1;_T25= (void*)_T10;_T11= _T26->f2;_T24= (void*)_T11;}{void*e1=_T25;void*e2=_T24;_T25= e1;_T24= e2;goto _LL6;}default:{struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*_T26=(struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*)_T23;_T12= _T26->f1;_T25= (void*)_T12;_T13= _T26->f2;_T24= (void*)_T13;}_LL6: {void*e1=_T25;void*e2=_T24;
# 499
Cyc_CurRgn_rgnsubtype(loc,env,e1);
Cyc_CurRgn_rgnsubtype(loc,env,e2);goto _LL0;}}_LL0:;}_T14= fc;
# 491
fc= _T14->tl;goto _TL80;_TL7F: _T15= ad;_T16= _T15->impl;{
# 504
struct Cyc_List_List*fs=_T16->fields;
_TL85: if(fs!=0)goto _TL83;else{goto _TL84;}
_TL83: _T17= loc;_T18= env;_T19= fs;_T1A= _T19->hd;_T1B= (struct Cyc_Absyn_Aggrfield*)_T1A;_T1C= _T1B->type;Cyc_CurRgn_rgnsubtype(_T17,_T18,_T1C);_T1D= env;_T1E= fs;_T1F= _T1E->hd;_T20= (struct Cyc_Absyn_Aggrfield*)_T1F;_T21= _T20->requires_clause;
Cyc_CurRgn_rgnsubexpopt(_T1D,_T21);_T22= fs;
# 505
fs= _T22->tl;goto _TL85;_TL84:;}}goto _TL7C;_TL7B: _TL7C:;}struct _tuple16{struct Cyc_Absyn_Tqual f0;void*f1;};
# 512
static void Cyc_CurRgn_rgnsubdtdecl(uintptr_t loc,struct Cyc_CurRgn_rgnsubenv env,struct Cyc_Absyn_Datatypedecl*tud){uintptr_t _T0;struct Cyc_Absyn_Datatypedecl*_T1;struct Cyc_List_List*_T2;struct Cyc_Absyn_Datatypedecl*_T3;struct Cyc_Core_Opt*_T4;struct Cyc_Absyn_Datatypedecl*_T5;struct Cyc_Core_Opt*_T6;void*_T7;struct Cyc_List_List*_T8;void*_T9;struct Cyc_Absyn_Datatypefield*_TA;struct Cyc_List_List*_TB;void*_TC;void**_TD;uintptr_t _TE;struct Cyc_CurRgn_rgnsubenv _TF;void**_T10;void*_T11;struct Cyc_List_List*_T12;struct Cyc_List_List*_T13;_T0= loc;_T1= tud;_T2= _T1->tvs;
Cyc_CurRgn_check_tvars(_T0,_T2);_T3= tud;_T4= _T3->fields;
if(_T4==0)goto _TL86;_T5= tud;_T6= _T5->fields;_T7= _T6->v;{
struct Cyc_List_List*fs=(struct Cyc_List_List*)_T7;_TL8B: if(fs!=0)goto _TL89;else{goto _TL8A;}
_TL89: _T8= fs;_T9= _T8->hd;_TA= (struct Cyc_Absyn_Datatypefield*)_T9;{struct Cyc_List_List*ts=_TA->typs;
_TL8C: if(ts!=0)goto _TL8D;else{goto _TL8E;}
_TL8D: _TB= ts;_TC= _TB->hd;{struct _tuple16*_T14=(struct _tuple16*)_TC;void*_T15;{struct _tuple16 _T16=*_T14;_TD= & _T14->f1;_T15= (void**)_TD;}{void**typ=(void**)_T15;_TE= loc;_TF= env;_T10= typ;_T11= *_T10;
Cyc_CurRgn_rgnsubtype(_TE,_TF,_T11);_T12= ts;
ts= _T12->tl;}}goto _TL8C;_TL8E:;}_T13= fs;
# 515
fs= _T13->tl;goto _TL8B;_TL8A:;}goto _TL87;_TL86: _TL87:;}
# 525
static void Cyc_CurRgn_rgnsubdecls(struct Cyc_CurRgn_rgnsubenv,struct Cyc_List_List*);
static void Cyc_CurRgn_rgnsubdecl(struct Cyc_CurRgn_rgnsubenv env,struct Cyc_Absyn_Decl*d){struct Cyc_Absyn_Decl*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Vardecl*_T3;struct Cyc_Absyn_Vardecl*_T4;void**_T5;struct Cyc_Absyn_Decl*_T6;uintptr_t _T7;struct Cyc_CurRgn_rgnsubenv _T8;void**_T9;void*_TA;struct Cyc_CurRgn_rgnsubenv _TB;intptr_t _TC;void**_TD;struct Cyc_CurRgn_rgnsubenv _TE;struct Cyc_List_List*_TF;void**_T10;void*_T11;struct Cyc_List_List*_T12;struct _tuple13*_T13;struct Cyc_CurRgn_rgnsubenv _T14;struct Cyc_Absyn_Fndecl*_T15;struct Cyc_Absyn_Stmt*_T16;struct Cyc_CurRgn_rgnsubenv _T17;intptr_t _T18;struct _fat_ptr _T19;struct _fat_ptr _T1A;struct Cyc_Absyn_Decl*_T1B;uintptr_t _T1C;struct Cyc_Absyn_Typedefdecl*_T1D;struct Cyc_List_List*_T1E;struct Cyc_Absyn_Typedefdecl*_T1F;void*_T20;struct Cyc_Absyn_Decl*_T21;uintptr_t _T22;struct Cyc_CurRgn_rgnsubenv _T23;struct Cyc_Absyn_Typedefdecl*_T24;void*_T25;struct Cyc_CurRgn_rgnsubenv _T26;intptr_t _T27;struct _fat_ptr _T28;struct _fat_ptr _T29;struct Cyc_Absyn_Decl*_T2A;uintptr_t _T2B;struct Cyc_CurRgn_rgnsubenv _T2C;struct Cyc_Absyn_Aggrdecl*_T2D;struct Cyc_CurRgn_rgnsubenv _T2E;intptr_t _T2F;struct _fat_ptr _T30;struct _fat_ptr _T31;struct Cyc_Absyn_Decl*_T32;uintptr_t _T33;struct Cyc_CurRgn_rgnsubenv _T34;struct Cyc_Absyn_Datatypedecl*_T35;struct Cyc_CurRgn_rgnsubenv _T36;intptr_t _T37;struct _fat_ptr _T38;struct _fat_ptr _T39;struct Cyc_Absyn_Decl*_T3A;uintptr_t _T3B;struct Cyc_CurRgn_rgnsubenv _T3C;struct Cyc_List_List*_T3D;void*_T3E;struct Cyc_Absyn_Vardecl*_T3F;void*_T40;struct Cyc_List_List*_T41;void*_T42;struct Cyc_Absyn_Vardecl*_T43;struct Cyc_CurRgn_rgnsubenv _T44;struct Cyc_List_List*_T45;struct Cyc_List_List*_T46;void*_T47;struct Cyc_Absyn_Vardecl*_T48;void*_T49;struct Cyc_List_List*_T4A;struct _fat_ptr _T4B;struct _fat_ptr _T4C;_T0= d;{
void*_T4D=_T0->r;struct Cyc_Absyn_Exp*_T4E;struct Cyc_Absyn_Pat*_T4F;struct Cyc_List_List*_T50;struct _fat_ptr*_T51;struct Cyc_Absyn_Datatypedecl*_T52;struct Cyc_Absyn_Aggrdecl*_T53;struct Cyc_Absyn_Typedefdecl*_T54;struct Cyc_Absyn_Fndecl*_T55;struct Cyc_Absyn_Vardecl*_T56;_T1= (int*)_T4D;_T2= *_T1;switch(_T2){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T57=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T4D;_T56= _T57->f1;}{struct Cyc_Absyn_Vardecl*vd=_T56;struct Cyc_Absyn_Exp*_T57;void*_T58;_T3= vd;{struct Cyc_Absyn_Vardecl _T59=*_T3;_T4= vd;_T5= & _T4->type;_T58= (void**)_T5;_T57= _T59.initializer;}{void**t=(void**)_T58;struct Cyc_Absyn_Exp*initializer=_T57;
# 530
Cyc_CurRgn_rgnsubexpopt(env,initializer);_T6= d;_T7= _T6->loc;_T8= env;_T9= t;_TA= *_T9;
Cyc_CurRgn_rgnsubtype(_T7,_T8,_TA);_TB= env;_TC= _TB.toplevel;
if(_TC)goto _TL90;else{goto _TL92;}
_TL92: _TD= t;_TE= env;_TF= _TE.inst;_T10= t;_T11= *_T10;({__typeof__(Cyc_Tcutil_substitute_nofun(_TF,_T11))_T59=Cyc_Tcutil_substitute_nofun(_TF,_T11);*_TD= _T59;});goto _TL91;_TL90: _TL91:
 return;}}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T57=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T4D;_T55= _T57->f1;}{struct Cyc_Absyn_Fndecl*fd=_T55;
# 542
env.toplevel= (intptr_t)0;{struct Cyc_List_List*_T57=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple13*_T58=_cycalloc(sizeof(struct _tuple13));
({__typeof__(_check_null(Cyc_CurRgn_curr_tvar))_T59=_check_null(Cyc_CurRgn_curr_tvar);_T58->f0= _T59;});({__typeof__(_check_null(Cyc_CurRgn_curr_rgn_typ))_T59=_check_null(Cyc_CurRgn_curr_rgn_typ);_T58->f1= _T59;});_T13= (struct _tuple13*)_T58;}_T57->hd= _T13;_T57->tl= 0;_T12= (struct Cyc_List_List*)_T57;}env.inst= _T12;_T14= env;_T15= fd;_T16= _T15->body;
Cyc_CurRgn_rgnsubstmt(_T14,_T16);
# 549
return;}case 8:{struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*_T57=(struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*)_T4D;_T54= _T57->f1;}{struct Cyc_Absyn_Typedefdecl*td=_T54;_T17= env;_T18= _T17.toplevel;
# 552
if(!_T18)goto _TL93;goto _TL94;_TL93: _T19= _tag_fat("env.toplevel",sizeof(char),13U);_T1A= _tag_fat("cyclone/library/compiler/currgn.cyc",sizeof(char),36U);Cyc___assert_fail(_T19,_T1A,552U);_TL94: _T1B= d;_T1C= _T1B->loc;_T1D= td;_T1E= _T1D->tvs;
Cyc_CurRgn_check_tvars(_T1C,_T1E);_T1F= td;_T20= _T1F->defn;
if(_T20==0)goto _TL95;_T21= d;_T22= _T21->loc;_T23= env;_T24= td;_T25= _T24->defn;
Cyc_CurRgn_rgnsubtype(_T22,_T23,_T25);goto _TL96;_TL95: _TL96:
 return;}case 5:{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T57=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T4D;_T53= _T57->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_T53;_T26= env;_T27= _T26.toplevel;
# 559
if(!_T27)goto _TL97;goto _TL98;_TL97: _T28= _tag_fat("env.toplevel",sizeof(char),13U);_T29= _tag_fat("cyclone/library/compiler/currgn.cyc",sizeof(char),36U);Cyc___assert_fail(_T28,_T29,559U);_TL98: _T2A= d;_T2B= _T2A->loc;_T2C= env;_T2D= ad;
Cyc_CurRgn_rgnsubaggrdecl(_T2B,_T2C,_T2D);
return;}case 6:{struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*_T57=(struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*)_T4D;_T52= _T57->f1;}{struct Cyc_Absyn_Datatypedecl*tud=_T52;_T2E= env;_T2F= _T2E.toplevel;
# 564
if(!_T2F)goto _TL99;goto _TL9A;_TL99: _T30= _tag_fat("env.toplevel",sizeof(char),13U);_T31= _tag_fat("cyclone/library/compiler/currgn.cyc",sizeof(char),36U);Cyc___assert_fail(_T30,_T31,564U);_TL9A: _T32= d;_T33= _T32->loc;_T34= env;_T35= tud;
Cyc_CurRgn_rgnsubdtdecl(_T33,_T34,_T35);
return;}case 11: goto _LLE;case 12: _LLE: goto _LL10;case 7: _LL10: goto _LL12;case 13: _LL12: goto _LL14;case 14: _LL14: goto _LL16;case 15: _LL16: goto _LL18;case 16: _LL18:
# 577
 return;case 9:{struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*_T57=(struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*)_T4D;_T51= _T57->f1;_T50= _T57->f2;}{struct _fat_ptr*v=_T51;struct Cyc_List_List*ds2=_T50;_T50= ds2;goto _LL1C;}case 10:{struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*_T57=(struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*)_T4D;_T50= _T57->f2;}_LL1C: {struct Cyc_List_List*ds2=_T50;
# 582
Cyc_CurRgn_rgnsubdecls(env,ds2);
return;}case 2:{struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_T57=(struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*)_T4D;_T4F= _T57->f1;_T4E= _T57->f3;}{struct Cyc_Absyn_Pat*p=_T4F;struct Cyc_Absyn_Exp*e=_T4E;
# 586
Cyc_CurRgn_rgnsubpat(env,p);
Cyc_CurRgn_rgnsubexp(env,e);
return;}case 3:{struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*_T57=(struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*)_T4D;_T50= _T57->f1;}{struct Cyc_List_List*vds=_T50;_T36= env;_T37= _T36.toplevel;
# 591
if(_T37)goto _TL9B;else{goto _TL9D;}_TL9D: goto _TL9C;_TL9B: _T38= _tag_fat("!env.toplevel",sizeof(char),14U);_T39= _tag_fat("cyclone/library/compiler/currgn.cyc",sizeof(char),36U);Cyc___assert_fail(_T38,_T39,591U);_TL9C:
 _TLA1: if(vds!=0)goto _TL9F;else{goto _TLA0;}
_TL9F: _T3A= d;_T3B= _T3A->loc;_T3C= env;_T3D= vds;_T3E= _T3D->hd;_T3F= (struct Cyc_Absyn_Vardecl*)_T3E;_T40= _T3F->type;Cyc_CurRgn_rgnsubtype(_T3B,_T3C,_T40);_T41= vds;_T42= _T41->hd;_T43= (struct Cyc_Absyn_Vardecl*)_T42;_T44= env;_T45= _T44.inst;_T46= vds;_T47= _T46->hd;_T48= (struct Cyc_Absyn_Vardecl*)_T47;_T49= _T48->type;
({__typeof__(Cyc_Tcutil_substitute_nofun(_T45,_T49))_T57=Cyc_Tcutil_substitute_nofun(_T45,_T49);_T43->type= _T57;});_T4A= vds;
# 592
vds= _T4A->tl;goto _TLA1;_TLA0:
# 596
 return;}default: _T4B= 
# 598
_tag_fat("internal compiler error: region or pool at toplevel",sizeof(char),52U);_T4C= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T4B,_T4C);};}}
# 602
static void Cyc_CurRgn_rgnsubstmt(struct Cyc_CurRgn_rgnsubenv env,struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Stmt*_T0;int*_T1;unsigned _T2;struct _tuple9 _T3;struct _tuple9 _T4;struct _tuple9 _T5;struct _tuple9 _T6;struct _tuple9 _T7;struct _tuple9 _T8;struct Cyc_CurRgn_rgnsubenv _T9;struct Cyc_List_List*_TA;void*_TB;struct Cyc_Absyn_Exp*_TC;struct Cyc_List_List*_TD;struct Cyc_List_List*_TE;void*_TF;struct Cyc_List_List*_T10;struct Cyc_List_List*_T11;void*_T12;struct Cyc_List_List*_T13;struct Cyc_Absyn_Decl*_T14;int*_T15;int _T16;struct Cyc_Absyn_Decl*_T17;uintptr_t _T18;struct Cyc_Absyn_Tvar*_T19;struct Cyc_CurRgn_rgnsubenv _T1A;struct Cyc_List_List*_T1B;struct Cyc_Absyn_Tvar*_T1C;void*_T1D;_T0= s;{
void*_T1E=_T0->r;struct Cyc_Absyn_Decl*_T1F;struct Cyc_List_List*_T20;struct _fat_ptr*_T21;struct Cyc_Absyn_Stmt*_T22;struct Cyc_Absyn_Exp*_T23;struct Cyc_Absyn_Exp*_T24;struct Cyc_Absyn_Stmt*_T25;struct Cyc_Absyn_Stmt*_T26;struct Cyc_Absyn_Exp*_T27;_T1= (int*)_T1E;_T2= *_T1;switch(_T2){case 0: goto _LL4;case 6: _LL4: goto _LL6;case 7: _LL6: goto _LL8;case 8: _LL8: goto _LL0;case 1:{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_T28=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_T1E;_T27= _T28->f1;}{struct Cyc_Absyn_Exp*e=_T27;
# 611
Cyc_CurRgn_rgnsubexp(env,e);goto _LL0;}case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T28=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T1E;_T26= _T28->f1;_T25= _T28->f2;}{struct Cyc_Absyn_Stmt*s1=_T26;struct Cyc_Absyn_Stmt*s2=_T25;
# 614
Cyc_CurRgn_rgnsubstmt(env,s1);
Cyc_CurRgn_rgnsubstmt(env,s2);goto _LL0;}case 3:{struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T28=(struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_T1E;_T27= _T28->f1;}{struct Cyc_Absyn_Exp*eopt=_T27;
# 618
Cyc_CurRgn_rgnsubexpopt(env,eopt);goto _LL0;}case 4:{struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*_T28=(struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*)_T1E;_T27= _T28->f1;_T26= _T28->f2;_T25= _T28->f3;}{struct Cyc_Absyn_Exp*e=_T27;struct Cyc_Absyn_Stmt*s1=_T26;struct Cyc_Absyn_Stmt*s2=_T25;
# 622
Cyc_CurRgn_rgnsubexp(env,e);
Cyc_CurRgn_rgnsubstmt(env,s1);
Cyc_CurRgn_rgnsubstmt(env,s2);goto _LL0;}case 14:{struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*_T28=(struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*)_T1E;_T26= _T28->f1;_T3= _T28->f2;_T27= _T3.f0;}{struct Cyc_Absyn_Stmt*s=_T26;struct Cyc_Absyn_Exp*e=_T27;_T27= e;_T26= s;goto _LL14;}case 5:{struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*_T28=(struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*)_T1E;_T4= _T28->f1;_T27= _T4.f0;_T26= _T28->f2;}_LL14: {struct Cyc_Absyn_Exp*e=_T27;struct Cyc_Absyn_Stmt*s1=_T26;
# 630
Cyc_CurRgn_rgnsubexp(env,e);
Cyc_CurRgn_rgnsubstmt(env,s1);goto _LL0;}case 9:{struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*_T28=(struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*)_T1E;_T27= _T28->f1;_T5= _T28->f2;_T24= _T5.f0;_T6= _T28->f2;_T26= _T6.f1;_T7= _T28->f3;_T23= _T7.f0;_T8= _T28->f3;_T25= _T8.f1;_T22= _T28->f4;}{struct Cyc_Absyn_Exp*e1=_T27;struct Cyc_Absyn_Exp*e2=_T24;struct Cyc_Absyn_Stmt*guard_s=_T26;struct Cyc_Absyn_Exp*e3=_T23;struct Cyc_Absyn_Stmt*cont_s=_T25;struct Cyc_Absyn_Stmt*s1=_T22;
# 635
Cyc_CurRgn_rgnsubexp(env,e1);
Cyc_CurRgn_rgnsubexp(env,e2);
Cyc_CurRgn_rgnsubexp(env,e3);
Cyc_CurRgn_rgnsubstmt(env,s1);goto _LL0;}case 13:{struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*_T28=(struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*)_T1E;_T21= _T28->f1;_T26= _T28->f2;}{struct _fat_ptr*l=_T21;struct Cyc_Absyn_Stmt*s1=_T26;
# 642
Cyc_CurRgn_rgnsubstmt(env,s1);goto _LL0;}case 11:{struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*_T28=(struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*)_T1E;_T20= _T28->f1;}{struct Cyc_List_List*es=_T20;
# 646
_TLA3: if(es!=0)goto _TLA4;else{goto _TLA5;}
_TLA4: _T9= env;_TA= es;_TB= _TA->hd;_TC= (struct Cyc_Absyn_Exp*)_TB;Cyc_CurRgn_rgnsubexp(_T9,_TC);_TD= es;
es= _TD->tl;goto _TLA3;_TLA5: goto _LL0;}case 10:{struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_T28=(struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*)_T1E;_T27= _T28->f1;_T20= _T28->f2;}{struct Cyc_Absyn_Exp*e=_T27;struct Cyc_List_List*scs=_T20;
# 653
Cyc_CurRgn_rgnsubexp(env,e);
_TLA6: if(scs!=0)goto _TLA7;else{goto _TLA8;}
_TLA7: _TE= scs;_TF= _TE->hd;{struct Cyc_Absyn_Switch_clause*_T28=(struct Cyc_Absyn_Switch_clause*)_TF;struct Cyc_Absyn_Stmt*_T29;struct Cyc_Absyn_Exp*_T2A;struct Cyc_Absyn_Pat*_T2B;{struct Cyc_Absyn_Switch_clause _T2C=*_T28;_T2B= _T2C.pattern;_T2A= _T2C.where_clause;_T29= _T2C.body;}{struct Cyc_Absyn_Pat*p=_T2B;struct Cyc_Absyn_Exp*eopt=_T2A;struct Cyc_Absyn_Stmt*s1=_T29;
Cyc_CurRgn_rgnsubpat(env,p);
Cyc_CurRgn_rgnsubexpopt(env,eopt);
Cyc_CurRgn_rgnsubstmt(env,s1);_T10= scs;
scs= _T10->tl;}}goto _TLA6;_TLA8: goto _LL0;}case 15:{struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*_T28=(struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*)_T1E;_T26= _T28->f1;_T20= _T28->f2;}{struct Cyc_Absyn_Stmt*s1=_T26;struct Cyc_List_List*scs=_T20;
# 664
_TLA9: if(scs!=0)goto _TLAA;else{goto _TLAB;}
_TLAA: _T11= scs;_T12= _T11->hd;{struct Cyc_Absyn_Switch_clause*_T28=(struct Cyc_Absyn_Switch_clause*)_T12;struct Cyc_Absyn_Stmt*_T29;struct Cyc_Absyn_Exp*_T2A;struct Cyc_Absyn_Pat*_T2B;{struct Cyc_Absyn_Switch_clause _T2C=*_T28;_T2B= _T2C.pattern;_T2A= _T2C.where_clause;_T29= _T2C.body;}{struct Cyc_Absyn_Pat*p=_T2B;struct Cyc_Absyn_Exp*eopt=_T2A;struct Cyc_Absyn_Stmt*s1=_T29;
Cyc_CurRgn_rgnsubpat(env,p);
Cyc_CurRgn_rgnsubexpopt(env,eopt);
Cyc_CurRgn_rgnsubstmt(env,s1);_T13= scs;
scs= _T13->tl;}}goto _TLA9;_TLAB: goto _LL0;}default:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T28=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T1E;_T1F= _T28->f1;_T26= _T28->f2;}{struct Cyc_Absyn_Decl*d=_T1F;struct Cyc_Absyn_Stmt*s1=_T26;_T14= d;{
# 674
void*_T28=_T14->r;struct Cyc_Absyn_Exp*_T29;struct Cyc_Absyn_Vardecl*_T2A;struct Cyc_Absyn_Tvar*_T2B;_T15= (int*)_T28;_T16= *_T15;if(_T16!=4)goto _TLAC;{struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*_T2C=(struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*)_T28;_T2B= _T2C->f1;_T2A= _T2C->f2;_T29= _T2C->f3;}{struct Cyc_Absyn_Tvar*tv=_T2B;struct Cyc_Absyn_Vardecl*vd=_T2A;struct Cyc_Absyn_Exp*open_exp_opt=_T29;_T17= d;_T18= _T17->loc;_T19= tv;
# 676
Cyc_CurRgn_check_tvar(_T18,_T19);
Cyc_CurRgn_rgnsubexpopt(env,open_exp_opt);
# 681
if(open_exp_opt!=0)goto _TLAE;_T1A= env;_T1B= _T1A.inst;_T1C= 
_check_null(Cyc_CurRgn_curr_tvar);_T1D= Cyc_Absyn_var_type(tv);Cyc_CurRgn_subst_inst(_T1B,_T1C,_T1D);
Cyc_CurRgn_rgnsubstmt(env,s1);goto _TLAF;
# 685
_TLAE: Cyc_CurRgn_rgnsubstmt(env,s1);_TLAF: goto _LL27;}_TLAC:
# 689
 Cyc_CurRgn_rgnsubdecl(env,d);
Cyc_CurRgn_rgnsubstmt(env,s1);goto _LL27;_LL27:;}goto _LL0;}}_LL0:;}}
# 697
static void Cyc_CurRgn_rgnsubdecls(struct Cyc_CurRgn_rgnsubenv env,struct Cyc_List_List*ds){struct Cyc_CurRgn_rgnsubenv _T0;struct Cyc_List_List*_T1;void*_T2;struct Cyc_Absyn_Decl*_T3;struct Cyc_List_List*_T4;
_TLB3: if(ds!=0)goto _TLB1;else{goto _TLB2;}
_TLB1: _T0= env;_T1= ds;_T2= _T1->hd;_T3= (struct Cyc_Absyn_Decl*)_T2;Cyc_CurRgn_rgnsubdecl(_T0,_T3);_T4= ds;
# 698
ds= _T4->tl;goto _TLB3;_TLB2:;}
# 702
void Cyc_CurRgn_adjust_all(struct Cyc_List_List*tds){struct Cyc_CurRgn_rgnsubenv _T0;
Cyc_CurRgn_curr_rgn_type();{struct Cyc_CurRgn_rgnsubenv _T1;
_T1.inst= 0;_T1.in_externC= (intptr_t)0;_T1.toplevel= (intptr_t)1;_T0= _T1;}{struct Cyc_CurRgn_rgnsubenv env=_T0;
Cyc_CurRgn_rgnsubdecls(env,tds);}}
