#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};struct Cyc_Core_DynamicRegion;struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 179 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);struct Cyc_AssnDef_ExistAssnFn;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple0{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};
# 148 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{intptr_t print_const: 1;intptr_t q_volatile: 1;intptr_t q_restrict: 1;intptr_t real_const: 1;uintptr_t loc;};
# 181
enum Cyc_Absyn_Sign{Cyc_Absyn_Signed =0U,Cyc_Absyn_Unsigned =1U,Cyc_Absyn_None =2U};
# 187
enum Cyc_Absyn_AggrKind{Cyc_Absyn_StructA =0U,Cyc_Absyn_UnionA =1U};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;intptr_t inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;intptr_t c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;uintptr_t zt_loc;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};struct _union_Cnst_Null_c{int tag;int val;};struct _tuple3{enum Cyc_Absyn_Sign f0;char f1;};struct _union_Cnst_Char_c{int tag;struct _tuple3 val;};struct _union_Cnst_Wchar_c{int tag;struct _fat_ptr val;};struct _tuple4{enum Cyc_Absyn_Sign f0;short f1;};struct _union_Cnst_Short_c{int tag;struct _tuple4 val;};struct _tuple5{enum Cyc_Absyn_Sign f0;int f1;};struct _union_Cnst_Int_c{int tag;struct _tuple5 val;};struct _tuple6{enum Cyc_Absyn_Sign f0;long long f1;};struct _union_Cnst_Long_c{int tag;struct _tuple6 val;};struct _union_Cnst_LongLong_c{int tag;struct _tuple6 val;};struct _union_Cnst_Int128_c{int tag;struct _tuple6 val;};struct _tuple7{struct _fat_ptr f0;int f1;};struct _union_Cnst_Float_c{int tag;struct _tuple7 val;};struct _union_Cnst_String_c{int tag;struct _fat_ptr val;};struct _union_Cnst_Wstring_c{int tag;struct _fat_ptr val;};union Cyc_Absyn_Cnst{struct _union_Cnst_Null_c Null_c;struct _union_Cnst_Char_c Char_c;struct _union_Cnst_Wchar_c Wchar_c;struct _union_Cnst_Short_c Short_c;struct _union_Cnst_Int_c Int_c;struct _union_Cnst_Long_c Long_c;struct _union_Cnst_LongLong_c LongLong_c;struct _union_Cnst_Int128_c Int128_c;struct _union_Cnst_Float_c Float_c;struct _union_Cnst_String_c String_c;struct _union_Cnst_Wstring_c Wstring_c;};
# 602 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Primop{Cyc_Absyn_Plus =0U,Cyc_Absyn_Times =1U,Cyc_Absyn_Minus =2U,Cyc_Absyn_Div =3U,Cyc_Absyn_Mod =4U,Cyc_Absyn_Eq =5U,Cyc_Absyn_Neq =6U,Cyc_Absyn_Gt =7U,Cyc_Absyn_Lt =8U,Cyc_Absyn_Gte =9U,Cyc_Absyn_Lte =10U,Cyc_Absyn_Not =11U,Cyc_Absyn_Bitnot =12U,Cyc_Absyn_Bitand =13U,Cyc_Absyn_Bitor =14U,Cyc_Absyn_Bitxor =15U,Cyc_Absyn_Bitlshift =16U,Cyc_Absyn_Bitlrshift =17U,Cyc_Absyn_Numelts =18U,Cyc_Absyn_Tagof =19U,Cyc_Absyn_UDiv =20U,Cyc_Absyn_UMod =21U,Cyc_Absyn_UGt =22U,Cyc_Absyn_ULt =23U,Cyc_Absyn_UGte =24U,Cyc_Absyn_ULte =25U};struct Cyc_Absyn_PrimopOpt{enum Cyc_Absyn_Primop v;};
# 637
enum Cyc_Absyn_Incrementor{Cyc_Absyn_PreInc =0U,Cyc_Absyn_PostInc =1U,Cyc_Absyn_PreDec =2U,Cyc_Absyn_PostDec =3U};struct Cyc_Absyn_VarargCallInfo{int num_varargs;struct Cyc_List_List*injectors;struct Cyc_Absyn_VarargInfo*vai;};
# 662
enum Cyc_Absyn_Coercion{Cyc_Absyn_Unknown_coercion =0U,Cyc_Absyn_No_coercion =1U,Cyc_Absyn_Null_to_NonNull =2U,Cyc_Absyn_Subset_coercion =3U,Cyc_Absyn_Other_coercion =4U};struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct{int tag;union Cyc_Absyn_Cnst f1;};struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct{int tag;enum Cyc_Absyn_Primop f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_PrimopOpt*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;enum Cyc_Absyn_Incrementor f2;};struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_VarargCallInfo*f3;intptr_t f4;};struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Exp*f2;intptr_t f3;enum Cyc_Absyn_Coercion f4;};struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;intptr_t f3;intptr_t f4;};struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;intptr_t f3;intptr_t f4;};struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;intptr_t f4;};struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;void*f2;intptr_t f3;};struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct{int tag;struct _tuple0*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;struct Cyc_Absyn_Aggrdecl*f4;};struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_Exp{void*topt;void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Decl*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Stmt{void*r;uintptr_t loc;void*annot;};struct Cyc_Absyn_Local_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;uintptr_t varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;intptr_t escapes;intptr_t is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;intptr_t is_inline;struct _tuple0*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;intptr_t escapes;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;intptr_t tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;intptr_t expected_mem_kind;};struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Decl{void*r;uintptr_t loc;};
# 1072
void*Cyc_Absyn_compress(void*);
# 1090
extern void*Cyc_Absyn_char_type;extern void*Cyc_Absyn_uint_type;
# 1092
extern void*Cyc_Absyn_sint_type;
# 1153
void*Cyc_Absyn_cstar_type(void*,struct Cyc_Absyn_Tqual);
# 1158
void*Cyc_Absyn_strctq(struct _tuple0*);
void*Cyc_Absyn_unionq_type(struct _tuple0*);
# 1194
struct Cyc_Absyn_Exp*Cyc_Absyn_signed_int_exp(int,uintptr_t);
# 1196
struct Cyc_Absyn_Exp*Cyc_Absyn_char_exp(char,uintptr_t);
# 1201
struct Cyc_Absyn_Exp*Cyc_Absyn_var_exp(struct _tuple0*,uintptr_t);
struct Cyc_Absyn_Exp*Cyc_Absyn_varb_exp(void*,uintptr_t);
# 1217
struct Cyc_Absyn_Exp*Cyc_Absyn_lt_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,uintptr_t);
# 1225
struct Cyc_Absyn_Exp*Cyc_Absyn_assign_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,uintptr_t);
struct Cyc_Absyn_Exp*Cyc_Absyn_increment_exp(struct Cyc_Absyn_Exp*,enum Cyc_Absyn_Incrementor,uintptr_t);
# 1230
struct Cyc_Absyn_Exp*Cyc_Absyn_seq_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,uintptr_t);
# 1237
struct Cyc_Absyn_Exp*Cyc_Absyn_cast_exp(void*,struct Cyc_Absyn_Exp*,intptr_t,enum Cyc_Absyn_Coercion,uintptr_t);
# 1242
struct Cyc_Absyn_Exp*Cyc_Absyn_deref_exp(struct Cyc_Absyn_Exp*,uintptr_t);
struct Cyc_Absyn_Exp*Cyc_Absyn_aggrmember_exp(struct Cyc_Absyn_Exp*,struct _fat_ptr*,uintptr_t);
struct Cyc_Absyn_Exp*Cyc_Absyn_aggrarrow_exp(struct Cyc_Absyn_Exp*,struct _fat_ptr*,uintptr_t);
struct Cyc_Absyn_Exp*Cyc_Absyn_subscript_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,uintptr_t);
# 1247
struct Cyc_Absyn_Exp*Cyc_Absyn_stmt_exp(struct Cyc_Absyn_Stmt*,uintptr_t);
# 1262
struct Cyc_Absyn_Exp*Cyc_Absyn_set_type(struct Cyc_Absyn_Exp*,void*);
# 1267
struct Cyc_Absyn_Stmt*Cyc_Absyn_exp_stmt(struct Cyc_Absyn_Exp*,uintptr_t);
struct Cyc_Absyn_Stmt*Cyc_Absyn_seq_stmt(struct Cyc_Absyn_Stmt*,struct Cyc_Absyn_Stmt*,uintptr_t);
# 1275
struct Cyc_Absyn_Stmt*Cyc_Absyn_for_stmt(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Stmt*,uintptr_t);
# 1278
struct Cyc_Absyn_Stmt*Cyc_Absyn_decl_stmt(struct Cyc_Absyn_Decl*,struct Cyc_Absyn_Stmt*,uintptr_t);
struct Cyc_Absyn_Stmt*Cyc_Absyn_declare_stmt(struct _tuple0*,void*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Stmt*,uintptr_t);
# 1359
struct _fat_ptr*Cyc_Absyn_designatorlist_to_fieldname(struct Cyc_List_List*);
# 1362
void Cyc_Absyn_visit_stmt(const struct _CycFn*,const struct _CycFn*,void*,struct Cyc_Absyn_Stmt*);struct Cyc_Hashtable_Table;struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};struct Cyc_Set_Set;struct Cyc_Xarray_Xarray{struct _fat_ptr elmts;int num_elmts;};struct Cyc_Toc_TocState{struct Cyc_List_List**tuple_types;struct Cyc_List_List**anon_aggr_types;struct Cyc_Dict_Dict*aggrs_so_far;struct Cyc_List_List**abs_struct_types;struct Cyc_Set_Set**datatypes_so_far;struct Cyc_Dict_Dict*xdatatypes_so_far;struct Cyc_Dict_Dict*qvar_tags;struct Cyc_Xarray_Xarray*temp_labels;};struct Cyc_Toc_TocStateWrap{struct Cyc_Core_DynamicRegion*dyn;struct Cyc_Toc_TocState*state;};struct Cyc_Toc_TocContext{struct Cyc_List_List*result_decls;struct Cyc_Hashtable_Table**pop_tables;struct Cyc_Hashtable_Table**fn_pop_table;int tuple_type_counter;int temp_var_counter;int fresh_label_counter;struct Cyc_Toc_TocStateWrap*toc_state;struct Cyc_List_List*tagged_union_cache;void*void_star_type_cache;void*fat_ptr_type_cache;void*rgn_type_cache;void*aqualt_type_cache;struct Cyc_Absyn_Exp*aliasable_qual_exp_cache;struct Cyc_Absyn_Exp*get_exn_thrown_exp_cache;struct _fat_ptr globals;struct Cyc_List_List*fn_values;intptr_t c_fn_ptrs;void*fn_value_type_cache;};
# 133 "cyclone/library/compiler/toc.h"
struct _tuple0*Cyc_Toc_temp_var(struct Cyc_Toc_TocContext*);extern char Cyc_Toc_NewInfo[8U];struct Cyc_Toc_NewInfo_Absyn_AbsynAnnot_struct{char*tag;struct Cyc_Absyn_Exp*f1;void*f2;};
# 42 "cyclone/library/compiler/tcutil.h"
intptr_t Cyc_Tcutil_is_array_type(void*);
# 96
struct Cyc_Absyn_Exp*Cyc_Tcutil_deep_copy_exp(intptr_t,struct Cyc_Absyn_Exp*);
# 129
int Cyc_Tcutil_typecmp(void*,void*);
# 51 "cyclone/library/compiler/warn.h"
void*Cyc_Warn_impos(struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Exp_Warn_Warg_struct{int tag;struct Cyc_Absyn_Exp*f1;};
# 82
void*Cyc_Warn_impos2(struct _fat_ptr);
# 50 "cyclone/library/compiler/remove_aggregates.cyc"
static struct Cyc_Absyn_Exp*Cyc_RemoveAggrs_deep_copy(struct Cyc_Absyn_Exp*e){intptr_t _T0;struct Cyc_Absyn_Exp*_T1;struct Cyc_Absyn_Exp*_T2;_T0= (intptr_t)1;_T1= e;_T2= Cyc_Tcutil_deep_copy_exp(_T0,_T1);return _T2;}
# 54
static struct Cyc_Absyn_Exp*Cyc_RemoveAggrs_member_exp(struct Cyc_Absyn_Exp*e,struct _fat_ptr*f,uintptr_t loc){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;struct Cyc_Absyn_Exp*_T3;struct Cyc_Absyn_Exp*_T4;_T0= e;{
void*_T5=_T0->r;struct Cyc_Absyn_Exp*_T6;_T1= (int*)_T5;_T2= *_T1;if(_T2!=20)goto _TL0;{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T7=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T5;_T6= _T7->f1;}{struct Cyc_Absyn_Exp*e1=_T6;_T3= 
# 57
Cyc_Absyn_aggrarrow_exp(e1,f,loc);return _T3;}_TL0: _T4= 
# 59
Cyc_Absyn_aggrmember_exp(e,f,loc);return _T4;;}}
# 65
enum Cyc_RemoveAggrs_ExpContext{Cyc_RemoveAggrs_Initializer =0U,Cyc_RemoveAggrs_NewDest =1U,Cyc_RemoveAggrs_AggrField =2U,Cyc_RemoveAggrs_Other =3U};struct Cyc_RemoveAggrs_Env{enum Cyc_RemoveAggrs_ExpContext ctxt;struct Cyc_Absyn_Exp*dest;};
# 76
static struct Cyc_RemoveAggrs_Env Cyc_RemoveAggrs_other_env={Cyc_RemoveAggrs_Other,0};
# 78
static struct Cyc_RemoveAggrs_Env Cyc_RemoveAggrs_no_init(struct Cyc_RemoveAggrs_Env env){struct Cyc_RemoveAggrs_Env _T0;struct Cyc_RemoveAggrs_Env _T1;enum Cyc_RemoveAggrs_ExpContext _T2;int _T3;_T1= env;_T2= _T1.ctxt;_T3= (int)_T2;if(_T3!=0)goto _TL2;_T0= Cyc_RemoveAggrs_other_env;goto _TL3;_TL2: _T0= env;_TL3: return _T0;}
# 80
enum Cyc_RemoveAggrs_ExpResult{Cyc_RemoveAggrs_WasArray =0U,Cyc_RemoveAggrs_UsedInitializer =1U,Cyc_RemoveAggrs_OtherRes =2U};struct Cyc_RemoveAggrs_Result{enum Cyc_RemoveAggrs_ExpResult res;};
# 84
static struct Cyc_RemoveAggrs_Result Cyc_RemoveAggrs_remove_aggrs_exp(struct Cyc_Toc_TocContext*,struct Cyc_RemoveAggrs_Env,struct Cyc_Absyn_Exp*);
static void Cyc_RemoveAggrs_remove_aggrs_stmt(struct Cyc_Toc_TocContext*,struct Cyc_Absyn_Stmt*);
# 87
static void Cyc_RemoveAggrs_noarray_remove_aggrs_exp(struct Cyc_Toc_TocContext*ctxt,struct Cyc_RemoveAggrs_Env env,struct Cyc_Absyn_Exp*e){enum Cyc_RemoveAggrs_ExpResult _T0;int _T1;struct Cyc_Warn_String_Warn_Warg_struct _T2;struct Cyc_Warn_Exp_Warn_Warg_struct _T3;struct _fat_ptr _T4;
struct Cyc_RemoveAggrs_Result _T5=Cyc_RemoveAggrs_remove_aggrs_exp(ctxt,env,e);enum Cyc_RemoveAggrs_ExpResult _T6;_T6= _T5.res;{enum Cyc_RemoveAggrs_ExpResult r=_T6;_T0= r;_T1= (int)_T0;
if(_T1!=0)goto _TL4;{struct Cyc_Warn_String_Warn_Warg_struct _T7;_T7.tag= 0;
({__typeof__(_tag_fat("remove_aggrs_exp -- unexpected array or comprehension: ",sizeof(char),56U))_T8=_tag_fat("remove_aggrs_exp -- unexpected array or comprehension: ",sizeof(char),56U);_T7.f1= _T8;});_T2= _T7;}{struct Cyc_Warn_String_Warn_Warg_struct _T7=_T2;{struct Cyc_Warn_Exp_Warn_Warg_struct _T8;_T8.tag= 4;_T8.f1= e;_T3= _T8;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T8=_T3;void*_T9[2];_T9[0]= & _T7;_T9[1]= & _T8;_T4= _tag_fat(_T9,sizeof(void*),2);Cyc_Warn_impos2(_T4);}}goto _TL5;_TL4: _TL5:;}}
# 93
static intptr_t Cyc_RemoveAggrs_can_use_initializer(struct Cyc_Absyn_Exp*e,void*t){int _T0;struct Cyc_Absyn_Exp*_T1;void*_T2;uintptr_t _T3;struct Cyc_Absyn_Exp*_T4;void*_T5;intptr_t _T6;struct Cyc_Absyn_Exp*_T7;void*_T8;void*_T9;void*_TA;int _TB;intptr_t _TC;_T1= e;_T2= _T1->topt;_T3= (uintptr_t)_T2;
if(!_T3)goto _TL6;_T4= e;_T5= _T4->topt;_T6= Cyc_Tcutil_is_array_type(_T5);if(_T6)goto _TL6;else{goto _TL8;}_TL8: _T7= e;_T8= _T7->topt;_T9= 
_check_null(_T8);_TA= t;_TB= Cyc_Tcutil_typecmp(_T9,_TA);_T0= _TB==0;goto _TL7;_TL6: _T0= 0;_TL7: _TC= (intptr_t)_T0;
# 94
return _TC;}struct _tuple13{struct Cyc_List_List*f0;struct Cyc_Absyn_Exp*f1;};extern void*Cyc_Absyn_unionq_type(struct _tuple0*);void* __attribute__((weak )) Cyc_Absyn_unionq_type__entry(const struct _CycFn*self,void*a0){return Cyc_Absyn_unionq_type((struct _tuple0*)a0);}const struct _CycFn Cyc_Absyn_unionq_type__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_unionq_type__entry,(void(*)(void))Cyc_Absyn_unionq_type};extern void*Cyc_Absyn_strctq(struct _tuple0*);void* __attribute__((weak )) Cyc_Absyn_strctq__entry(const struct _CycFn*self,void*a0){return Cyc_Absyn_strctq((struct _tuple0*)a0);}const struct _CycFn Cyc_Absyn_strctq__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_strctq__entry,(void(*)(void))Cyc_Absyn_strctq};
# 98
static struct Cyc_RemoveAggrs_Result Cyc_RemoveAggrs_remove_aggrs_exp(struct Cyc_Toc_TocContext*ctxt,struct Cyc_RemoveAggrs_Env env,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T3;union Cyc_Absyn_Cnst _T4;struct _union_Cnst_String_c _T5;unsigned _T6;union Cyc_Absyn_Cnst _T7;struct _union_Cnst_String_c _T8;struct Cyc_RemoveAggrs_Env _T9;enum Cyc_RemoveAggrs_ExpContext _TA;int _TB;struct Cyc_Absyn_Exp*_TC;void*_TD;void*_TE;intptr_t _TF;struct _fat_ptr _T10;struct _fat_ptr _T11;unsigned char*_T12;const char*_T13;const char*_T14;unsigned _T15;int _T16;char _T17;uintptr_t _T18;struct Cyc_Absyn_Exp*_T19;struct Cyc_List_List*_T1A;struct _tuple13*_T1B;struct Cyc_Absyn_Exp*_T1C;struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T1D;struct Cyc_RemoveAggrs_Result _T1E;struct Cyc_Absyn_Exp*_T1F;char**_T20;char*_T21;char*_T22;void*_T23;struct Cyc_RemoveAggrs_Env _T24;enum Cyc_RemoveAggrs_ExpContext _T25;int _T26;struct Cyc_RemoveAggrs_Env _T27;struct Cyc_Absyn_Exp*_T28;struct Cyc_Absyn_Exp*_T29;void*_T2A;intptr_t _T2B;struct Cyc_Toc_TocContext*_T2C;struct Cyc_RemoveAggrs_Env _T2D;struct Cyc_RemoveAggrs_Env _T2E;struct Cyc_Absyn_Exp*_T2F;struct Cyc_Absyn_Exp*_T30;struct Cyc_RemoveAggrs_Env _T31;struct Cyc_Absyn_Exp*_T32;struct Cyc_Absyn_Exp*_T33;uintptr_t _T34;struct Cyc_Absyn_Exp*_T35;struct Cyc_RemoveAggrs_Env _T36;struct Cyc_Absyn_Exp*_T37;void*_T38;void*_T39;struct Cyc_Absyn_Exp*_T3A;struct Cyc_Absyn_Exp*_T3B;uintptr_t _T3C;struct Cyc_Absyn_Exp*_T3D;struct Cyc_Absyn_Exp*_T3E;struct Cyc_Absyn_Exp*_T3F;struct _tuple0*_T40;uintptr_t _T41;struct Cyc_Absyn_Exp*_T42;void*_T43;struct Cyc_Toc_TocContext*_T44;struct Cyc_RemoveAggrs_Env _T45;struct Cyc_Absyn_Exp*_T46;struct Cyc_Absyn_Exp*_T47;void*_T48;struct Cyc_Absyn_Exp*_T49;void*_T4A;struct Cyc_Absyn_Exp*_T4B;intptr_t _T4C;uintptr_t _T4D;struct Cyc_Absyn_Exp*_T4E;struct Cyc_Absyn_Exp*_T4F;void*_T50;void*_T51;struct _tuple0*_T52;void*_T53;struct Cyc_Absyn_Exp*_T54;struct Cyc_Absyn_Exp*_T55;uintptr_t _T56;struct Cyc_Absyn_Stmt*_T57;struct Cyc_Absyn_Exp*_T58;uintptr_t _T59;struct Cyc_Absyn_Stmt*_T5A;uintptr_t _T5B;struct Cyc_Absyn_Stmt*_T5C;uintptr_t _T5D;struct Cyc_Absyn_Exp*_T5E;struct Cyc_Absyn_Stmt*_T5F;uintptr_t _T60;struct Cyc_Absyn_Exp*_T61;struct _fat_ptr _T62;struct _fat_ptr _T63;int _T64;struct Cyc_RemoveAggrs_Env _T65;enum Cyc_RemoveAggrs_ExpContext _T66;int _T67;struct Cyc_RemoveAggrs_Env _T68;enum Cyc_RemoveAggrs_ExpContext _T69;int _T6A;const struct _CycFn*_T6B;struct Cyc_Absyn_Aggrdecl*_T6C;uintptr_t _T6D;struct Cyc_Absyn_Aggrdecl*_T6E;enum Cyc_Absyn_AggrKind _T6F;int _T70;void*_T71;void(*_T72)(void);void*(*_T73)(const struct _CycFn*self,void*);struct _tuple0*_T74;void*_T75;intptr_t _T76;struct _tuple0**_T77;struct _tuple0**_T78;struct _tuple0*_T79;uintptr_t _T7A;struct Cyc_Absyn_Exp*_T7B;void*_T7C;struct Cyc_RemoveAggrs_Env _T7D;struct Cyc_Absyn_Exp*_T7E;struct Cyc_RemoveAggrs_Env _T7F;enum Cyc_RemoveAggrs_ExpContext _T80;int _T81;struct Cyc_Absyn_Exp*_T82;uintptr_t _T83;struct Cyc_Absyn_Exp*_T84;void*_T85;struct Cyc_List_List*_T86;void*_T87;struct Cyc_Absyn_Exp*_T88;struct _fat_ptr*_T89;uintptr_t _T8A;struct Cyc_Absyn_Exp*_T8B;struct Cyc_Absyn_Exp*_T8C;void*_T8D;void*_T8E;struct Cyc_Toc_TocContext*_T8F;struct Cyc_RemoveAggrs_Env _T90;struct Cyc_Absyn_Exp*_T91;struct Cyc_List_List*_T92;struct _fat_ptr _T93;struct _fat_ptr _T94;struct Cyc_List_List*_T95;void*_T96;struct _tuple13*_T97;struct _tuple13 _T98;struct Cyc_List_List*_T99;struct Cyc_List_List*_T9A;void*_T9B;struct _tuple13*_T9C;struct _tuple13 _T9D;struct Cyc_Absyn_Exp*_T9E;void*_T9F;struct Cyc_Warn_String_Warn_Warg_struct _TA0;struct Cyc_Warn_Exp_Warn_Warg_struct _TA1;struct Cyc_Warn_String_Warn_Warg_struct _TA2;struct _fat_ptr _TA3;struct Cyc_Absyn_Exp*_TA4;struct Cyc_Absyn_Exp*_TA5;uintptr_t _TA6;struct Cyc_Absyn_Exp*_TA7;struct Cyc_Absyn_Exp*_TA8;void*_TA9;void*_TAA;struct Cyc_List_List*_TAB;intptr_t _TAC;struct Cyc_Absyn_Exp*_TAD;struct _tuple0**_TAE;struct _tuple0*_TAF;void*_TB0;struct Cyc_Absyn_Exp*_TB1;uintptr_t _TB2;struct Cyc_Absyn_Stmt*_TB3;struct Cyc_Absyn_Exp*_TB4;uintptr_t _TB5;struct Cyc_Absyn_Stmt*_TB6;uintptr_t _TB7;struct Cyc_Absyn_Stmt*_TB8;uintptr_t _TB9;struct Cyc_Absyn_Stmt*_TBA;uintptr_t _TBB;struct Cyc_Absyn_Exp*_TBC;struct Cyc_Absyn_Exp*_TBD;struct Cyc_Absyn_Exp*_TBE;struct Cyc_Absyn_Exp*_TBF;struct Cyc_Absyn_Exp*_TC0;struct Cyc_Absyn_Exp*_TC1;uintptr_t _TC2;struct Cyc_Absyn_Exp*_TC3;void*_TC4;struct Cyc_Absyn_Exp*_TC5;struct Cyc_RemoveAggrs_Env _TC6;struct _fat_ptr _TC7;struct _fat_ptr _TC8;struct Cyc_RemoveAggrs_Env _TC9;struct Cyc_Absyn_Exp*_TCA;struct Cyc_Absyn_Exp*_TCB;void*_TCC;void*_TCD;int*_TCE;int _TCF;struct Cyc_Absyn_ArrayInfo _TD0;void*_TD1;struct Cyc_Absyn_ArrayInfo _TD2;struct Cyc_Absyn_Tqual _TD3;struct Cyc_Absyn_Exp*_TD4;void*_TD5;struct Cyc_List_List*_TD6;void*_TD7;struct Cyc_Absyn_Exp*_TD8;int _TD9;uintptr_t _TDA;struct Cyc_Absyn_Exp*_TDB;void*_TDC;struct Cyc_Absyn_Exp*_TDD;uintptr_t _TDE;struct Cyc_Absyn_Exp*_TDF;void*_TE0;struct Cyc_Toc_TocContext*_TE1;struct Cyc_RemoveAggrs_Env _TE2;struct Cyc_Absyn_Exp*_TE3;struct Cyc_List_List*_TE4;struct Cyc_List_List*_TE5;void*_TE6;struct _tuple13*_TE7;struct _tuple13 _TE8;struct Cyc_List_List*_TE9;struct Cyc_List_List*_TEA;void*_TEB;struct _tuple13*_TEC;struct _tuple13 _TED;struct Cyc_Absyn_Exp*_TEE;struct Cyc_Absyn_Exp*_TEF;uintptr_t _TF0;struct Cyc_Absyn_Exp*_TF1;struct Cyc_Absyn_Exp*_TF2;void*_TF3;void*_TF4;struct Cyc_List_List*_TF5;struct Cyc_Absyn_Exp*_TF6;struct Cyc_Absyn_Exp*_TF7;struct Cyc_Absyn_Exp*_TF8;struct Cyc_Absyn_Exp*_TF9;struct Cyc_RemoveAggrs_Env _TFA;struct _fat_ptr _TFB;struct _fat_ptr _TFC;struct Cyc_Absyn_Vardecl*_TFD;struct _tuple0*_TFE;uintptr_t _TFF;struct Cyc_Absyn_Exp*_T100;void*_T101;struct Cyc_Absyn_Exp*_T102;uintptr_t _T103;struct Cyc_Absyn_Exp*_T104;void*_T105;struct Cyc_Absyn_Exp*_T106;uintptr_t _T107;struct _tuple0*_T108;uintptr_t _T109;struct Cyc_Absyn_Exp*_T10A;void*_T10B;struct Cyc_Absyn_Exp*_T10C;struct _tuple0*_T10D;uintptr_t _T10E;struct Cyc_Absyn_Exp*_T10F;void*_T110;struct Cyc_Absyn_Exp*_T111;uintptr_t _T112;struct _tuple0*_T113;uintptr_t _T114;struct Cyc_Absyn_Exp*_T115;void*_T116;struct Cyc_Absyn_Exp*_T117;uintptr_t _T118;struct Cyc_RemoveAggrs_Env _T119;struct Cyc_Absyn_Exp*_T11A;struct Cyc_Absyn_Exp*_T11B;void*_T11C;void*_T11D;int*_T11E;int _T11F;struct Cyc_Absyn_ArrayInfo _T120;void*_T121;struct Cyc_Absyn_ArrayInfo _T122;struct Cyc_Absyn_Tqual _T123;struct Cyc_Absyn_Exp*_T124;void*_T125;struct Cyc_RemoveAggrs_Env _T126;struct Cyc_Absyn_Exp*_T127;struct _tuple0*_T128;uintptr_t _T129;struct Cyc_Absyn_Exp*_T12A;void*_T12B;struct Cyc_Absyn_Exp*_T12C;uintptr_t _T12D;struct Cyc_Toc_TocContext*_T12E;struct Cyc_RemoveAggrs_Env _T12F;struct Cyc_Absyn_Exp*_T130;struct Cyc_Absyn_Exp*_T131;struct Cyc_Absyn_Exp*_T132;struct Cyc_Absyn_Exp*_T133;struct Cyc_Absyn_Exp*_T134;uintptr_t _T135;struct Cyc_Absyn_Stmt*_T136;uintptr_t _T137;intptr_t _T138;struct Cyc_RemoveAggrs_Env _T139;struct Cyc_Absyn_Exp*_T13A;struct Cyc_Absyn_Exp*_T13B;struct _tuple0*_T13C;uintptr_t _T13D;struct Cyc_Absyn_Exp*_T13E;void*_T13F;struct Cyc_Absyn_Exp*_T140;uintptr_t _T141;struct Cyc_Absyn_Exp*_T142;uintptr_t _T143;struct Cyc_Absyn_Exp*_T144;void*_T145;struct Cyc_Absyn_Exp*_T146;uintptr_t _T147;struct Cyc_Absyn_Stmt*_T148;struct Cyc_Absyn_Exp*_T149;uintptr_t _T14A;struct Cyc_Absyn_Stmt*_T14B;uintptr_t _T14C;struct Cyc_Absyn_Exp*_T14D;struct _tuple0*_T14E;void*_T14F;struct Cyc_Absyn_Exp*_T150;struct _tuple0*_T151;void*_T152;struct Cyc_Absyn_Stmt*_T153;uintptr_t _T154;struct Cyc_Absyn_Stmt*_T155;uintptr_t _T156;struct Cyc_Absyn_Stmt*_T157;uintptr_t _T158;struct Cyc_Absyn_Exp*_T159;void*_T15A;struct Cyc_Absyn_Exp*_T15B;uintptr_t _T15C;struct Cyc_Absyn_Stmt*_T15D;uintptr_t _T15E;struct Cyc_Absyn_Stmt*_T15F;uintptr_t _T160;struct Cyc_Absyn_Exp*_T161;struct Cyc_Absyn_Exp*_T162;struct Cyc_RemoveAggrs_Env _T163;struct Cyc_Warn_String_Warn_Warg_struct _T164;struct _fat_ptr _T165;struct Cyc_Absyn_Exp*_T166;struct Cyc_Absyn_Exp*_T167;struct Cyc_Toc_TocContext*_T168;struct Cyc_RemoveAggrs_Env _T169;struct Cyc_Absyn_Exp*_T16A;struct Cyc_Toc_TocContext*_T16B;struct Cyc_RemoveAggrs_Env _T16C;struct Cyc_Absyn_Exp*_T16D;struct Cyc_RemoveAggrs_Env _T16E;struct Cyc_RemoveAggrs_Env _T16F;struct Cyc_RemoveAggrs_Env _T170;struct Cyc_Absyn_Exp*_T171;struct Cyc_RemoveAggrs_Env _T172;struct Cyc_Absyn_Exp*_T173;struct Cyc_Toc_TocContext*_T174;struct Cyc_RemoveAggrs_Env _T175;struct Cyc_Absyn_Exp*_T176;struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T177;struct Cyc_Absyn_VarargCallInfo*_T178;struct Cyc_Toc_TocContext*_T179;struct Cyc_RemoveAggrs_Env _T17A;struct Cyc_List_List*_T17B;void*_T17C;struct Cyc_Absyn_Exp*_T17D;struct Cyc_List_List*_T17E;struct Cyc_Warn_String_Warn_Warg_struct _T17F;struct Cyc_Warn_Exp_Warn_Warg_struct _T180;struct _fat_ptr _T181;struct Cyc_RemoveAggrs_Env _T182;enum Cyc_RemoveAggrs_ExpContext _T183;int _T184;intptr_t _T185;struct Cyc_Absyn_Exp*_T186;struct Cyc_RemoveAggrs_Env _T187;struct Cyc_Absyn_Exp*_T188;struct Cyc_Absyn_Exp*_T189;struct Cyc_Absyn_Exp*_T18A;uintptr_t _T18B;struct Cyc_Absyn_Exp*_T18C;struct Cyc_RemoveAggrs_Env _T18D;enum Cyc_RemoveAggrs_ExpContext _T18E;int _T18F;intptr_t _T190;struct Cyc_Absyn_Exp*_T191;struct Cyc_RemoveAggrs_Env _T192;struct Cyc_Absyn_Exp*_T193;struct Cyc_Absyn_Exp*_T194;uintptr_t _T195;struct Cyc_Absyn_Exp*_T196;struct Cyc_Absyn_Exp*_T197;void*_T198;void*_T199;struct Cyc_Absyn_Exp*_T19A;struct Cyc_Absyn_Exp*_T19B;uintptr_t _T19C;struct Cyc_Absyn_Exp*_T19D;struct Cyc_RemoveAggrs_Result _T19E;
enum Cyc_RemoveAggrs_ExpResult res=2U;
intptr_t did_assign=(intptr_t)0;_T0= e;{
# 102
void*_T19F=_T0->r;struct Cyc_Absyn_Stmt*_T1A0;struct Cyc_Absyn_Exp*_T1A1;intptr_t _T1A2;struct Cyc_Absyn_Exp*_T1A3;struct Cyc_Absyn_Vardecl*_T1A4;struct Cyc_Absyn_Aggrdecl*_T1A5;struct Cyc_List_List*_T1A6;struct _tuple0*_T1A7;struct Cyc_Absyn_Exp*_T1A8;struct _fat_ptr _T1A9;_T1= (int*)_T19F;_T2= *_T1;switch(_T2){case 0: _T3= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T19F;_T4= _T3->f1;_T5= _T4.String_c;_T6= _T5.tag;if(_T6!=10)goto _TLA;{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T1AA=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T19F;_T7= _T1AA->f1;_T8= _T7.String_c;_T1A9= _T8.val;}{struct _fat_ptr s=_T1A9;_T9= env;_TA= _T9.ctxt;_TB= (int)_TA;
# 105
if(_TB!=2)goto _TLC;_TC= e;_TD= _TC->topt;_TE= _check_null(_TD);_TF= Cyc_Tcutil_is_array_type(_TE);if(!_TF)goto _TLC;{
struct Cyc_List_List*dles=0;_T10= s;{
unsigned n=_get_fat_size(_T10,sizeof(char));{
unsigned i=0U;_TL11: if(i < n)goto _TLF;else{goto _TL10;}
_TLF: _T11= s;_T12= _T11.curr;_T13= (const char*)_T12;_T14= _check_null(_T13);_T15= i;_T16= (int)_T15;_T17= _T14[_T16];_T18= (uintptr_t)0U;{struct Cyc_Absyn_Exp*c=Cyc_Absyn_char_exp(_T17,_T18);_T19= c;
_T19->topt= Cyc_Absyn_char_type;{struct Cyc_List_List*_T1AA=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple13*_T1AB=_cycalloc(sizeof(struct _tuple13));
_T1AB->f0= 0;_T1AB->f1= c;_T1B= (struct _tuple13*)_T1AB;}_T1AA->hd= _T1B;_T1AA->tl= dles;_T1A= (struct Cyc_List_List*)_T1AA;}dles= _T1A;}
# 108
i= i + 1;goto _TL11;_TL10:;}
# 113
dles= Cyc_List_imp_rev(dles);_T1C= e;{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T1AA=_cycalloc(sizeof(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct));_T1AA->tag= 25;
_T1AA->f1= dles;_T1D= (struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T1AA;}_T1C->r= (void*)_T1D;_T1E= 
Cyc_RemoveAggrs_remove_aggrs_exp(ctxt,env,e);return _T1E;}}_TLC: goto _LL0;}_TLA: goto _LL6;case 17: _LL6: goto _LL8;case 19: _LL8: goto _LLA;case 32: _LLA: goto _LLC;case 31: _LLC: goto _LLE;case 39: _LLE: goto _LL10;case 1: _LL10: goto _LL0;case 16:{struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*_T1AA=(struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*)_T19F;_T1A8= _T1AA->f2;}{struct Cyc_Absyn_Exp*e1=_T1A8;_T1F= e;{
# 128
void*_T1AA=_T1F->annot;void*_T1AB;struct Cyc_Absyn_Exp*_T1AC;_T20= (char**)_T1AA;_T21= *_T20;_T22= Cyc_Toc_NewInfo;if(_T21!=_T22)goto _TL12;{struct Cyc_Toc_NewInfo_Absyn_AbsynAnnot_struct*_T1AD=(struct Cyc_Toc_NewInfo_Absyn_AbsynAnnot_struct*)_T1AA;_T1AC= _T1AD->f1;_T23= _T1AD->f2;_T1AB= (void*)_T23;}{struct Cyc_Absyn_Exp*mexp=_T1AC;void*typ=_T1AB;_T24= env;_T25= _T24.ctxt;_T26= (int)_T25;
# 131
if(_T26!=0)goto _TL14;_T27= env;_T28= _T27.dest;_T29= _check_null(_T28);_T2A= typ;_T2B= Cyc_RemoveAggrs_can_use_initializer(_T29,_T2A);if(!_T2B)goto _TL14;_T2C= ctxt;{struct Cyc_RemoveAggrs_Env _T1AD;
_T1AD.ctxt= 1U;_T2E= env;_T1AD.dest= _T2E.dest;_T2D= _T1AD;}_T2F= e1;Cyc_RemoveAggrs_remove_aggrs_exp(_T2C,_T2D,_T2F);_T30= e;_T31= env;_T32= _T31.dest;_T33= mexp;_T34= (uintptr_t)0U;_T35= 
Cyc_Absyn_assign_exp(_T32,_T33,_T34);_T36= env;_T37= _T36.dest;_T38= _T37->topt;_T39= _check_null(_T38);_T3A= Cyc_Absyn_set_type(_T35,_T39);_T3B= e1;_T3C= (uintptr_t)0U;_T3D= Cyc_Absyn_seq_exp(_T3A,_T3B,_T3C);_T30->r= _T3D->r;_T3E= e;_T3F= e1;
# 136
_T3E->topt= _T3F->topt;
res= 1U;goto _LL41;_TL14: {
# 140
struct _tuple0*xvar=Cyc_Toc_temp_var(ctxt);_T40= xvar;_T41= (uintptr_t)0U;_T42= 
Cyc_Absyn_var_exp(_T40,_T41);_T43= typ;{struct Cyc_Absyn_Exp*xexp=Cyc_Absyn_set_type(_T42,_T43);_T44= ctxt;{struct Cyc_RemoveAggrs_Env _T1AD;
_T1AD.ctxt= 1U;_T1AD.dest= xexp;_T45= _T1AD;}_T46= e1;Cyc_RemoveAggrs_remove_aggrs_exp(_T44,_T45,_T46);{
struct Cyc_Absyn_Exp*body_exp=xexp;_T47= e;_T48= _T47->topt;
if(_T48==0)goto _TL16;_T49= e;_T4A= _T49->topt;_T4B= xexp;_T4C= (intptr_t)0;_T4D= (uintptr_t)0U;_T4E= 
# 146
Cyc_Absyn_cast_exp(_T4A,_T4B,_T4C,1U,_T4D);_T4F= e;_T50= _T4F->topt;_T51= _check_null(_T50);
# 145
body_exp= 
Cyc_Absyn_set_type(_T4E,_T51);goto _TL17;_TL16: _TL17: _T52= xvar;_T53= typ;_T54= mexp;_T55= e1;_T56= (uintptr_t)0U;_T57= 
# 148
Cyc_Absyn_exp_stmt(_T55,_T56);_T58= body_exp;_T59= (uintptr_t)0U;_T5A= Cyc_Absyn_exp_stmt(_T58,_T59);_T5B= (uintptr_t)0U;_T5C= Cyc_Absyn_seq_stmt(_T57,_T5A,_T5B);_T5D= (uintptr_t)0U;{
# 147
struct Cyc_Absyn_Stmt*s=Cyc_Absyn_declare_stmt(_T52,_T53,_T54,_T5C,_T5D);_T5E= e;_T5F= s;_T60= (uintptr_t)0U;_T61= 
# 149
Cyc_Absyn_stmt_exp(_T5F,_T60);_T5E->r= _T61->r;goto _LL41;}}}}}_TL12: _T62= 
# 152
_tag_fat("removeAggrs: toc did not set a new-destination",sizeof(char),47U);_T63= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T62,_T63);_LL41:;}goto _LL0;}case 28:{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T1AA=(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T19F;_T1A7= _T1AA->f1;_T1A6= _T1AA->f3;_T1A5= _T1AA->f4;}{struct _tuple0*tdn=_T1A7;struct Cyc_List_List*dles=_T1A6;struct Cyc_Absyn_Aggrdecl*sdopt=_T1A5;
# 157
did_assign= (intptr_t)1;_T65= env;_T66= _T65.ctxt;_T67= (int)_T66;
if(_T67==2)goto _TL18;_T68= env;_T69= _T68.ctxt;_T6A= (int)_T69;_T64= _T6A!=1;goto _TL19;_TL18: _T64= 0;_TL19: {intptr_t do_stmt_exp=(intptr_t)_T64;
struct Cyc_Absyn_Exp*dest;
struct _tuple0**v;_T6C= sdopt;_T6D= (uintptr_t)_T6C;
if(!_T6D)goto _TL1A;_T6E= sdopt;_T6F= _T6E->kind;_T70= (int)_T6F;if(_T70!=1)goto _TL1A;_T6B= & Cyc_Absyn_unionq_type__fn;goto _TL1B;_TL1A: _T6B= & Cyc_Absyn_strctq__fn;_TL1B: {const struct _CycFn*f=_T6B;{const struct _CycFn*_T1AA=f;_T72= _T1AA->call;_T73= (void*(*)(const struct _CycFn*self,void*))_T72;_T74= tdn;_T75= (void*)_T74;_T71= _T73(_T1AA,_T75);}{
void*ty=_T71;_T76= do_stmt_exp;
if(!_T76)goto _TL1C;{struct _tuple0**_T1AA=_cycalloc(sizeof(struct _tuple0*));
({__typeof__(Cyc_Toc_temp_var(ctxt))_T1AB=Cyc_Toc_temp_var(ctxt);*_T1AA= _T1AB;});_T77= (struct _tuple0**)_T1AA;}v= _T77;_T78= v;_T79= *_T78;_T7A= (uintptr_t)0U;_T7B= 
Cyc_Absyn_var_exp(_T79,_T7A);_T7C= ty;dest= Cyc_Absyn_set_type(_T7B,_T7C);goto _TL1D;
# 167
_TL1C: v= 0;_T7D= env;_T7E= _T7D.dest;
dest= _check_null(_T7E);_T7F= env;_T80= _T7F.ctxt;_T81= (int)_T80;
if(_T81!=1)goto _TL1E;_T82= dest;_T83= (uintptr_t)0U;_T84= 
Cyc_Absyn_deref_exp(_T82,_T83);_T85= ty;dest= Cyc_Absyn_set_type(_T84,_T85);goto _TL1F;_TL1E: _TL1F: _TL1D:{
# 173
struct Cyc_List_List*dles2=dles;_TL23: if(dles2!=0)goto _TL21;else{goto _TL22;}
_TL21: _T86= dles2;_T87= _T86->hd;{struct _tuple13*_T1AA=(struct _tuple13*)_T87;struct Cyc_Absyn_Exp*_T1AB;struct Cyc_List_List*_T1AC;{struct _tuple13 _T1AD=*_T1AA;_T1AC= _T1AD.f0;_T1AB= _T1AD.f1;}{struct Cyc_List_List*ds=_T1AC;struct Cyc_Absyn_Exp*field_exp=_T1AB;
struct _fat_ptr*f=Cyc_Absyn_designatorlist_to_fieldname(ds);_T88= 
Cyc_RemoveAggrs_deep_copy(dest);_T89= f;_T8A= (uintptr_t)0U;_T8B= Cyc_RemoveAggrs_member_exp(_T88,_T89,_T8A);_T8C= field_exp;_T8D= _T8C->topt;_T8E= _check_null(_T8D);{struct Cyc_Absyn_Exp*field_dest=Cyc_Absyn_set_type(_T8B,_T8E);_T8F= ctxt;{struct Cyc_RemoveAggrs_Env _T1AD;
_T1AD.ctxt= 2U;_T1AD.dest= field_dest;_T90= _T1AD;}_T91= field_exp;Cyc_RemoveAggrs_remove_aggrs_exp(_T8F,_T90,_T91);}}}_T92= dles2;
# 173
dles2= _T92->tl;goto _TL23;_TL22:;}
# 180
if(dles!=0)goto _TL24;_T93= 
_tag_fat("zero-field aggregate",sizeof(char),21U);_T94= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T93,_T94);goto _TL25;_TL24: _TL25: _T95= dles;_T96= _T95->hd;_T97= (struct _tuple13*)_T96;_T98= *_T97;{
# 183
struct Cyc_Absyn_Exp*init_e=_T98.f1;_T99= dles;
dles= _T99->tl;_TL29: if(dles!=0)goto _TL27;else{goto _TL28;}
_TL27: _T9A= dles;_T9B= _T9A->hd;_T9C= (struct _tuple13*)_T9B;_T9D= *_T9C;{struct Cyc_Absyn_Exp*e2=_T9D.f1;_T9E= e2;_T9F= _T9E->topt;
if(_T9F!=0)goto _TL2A;{struct Cyc_Warn_String_Warn_Warg_struct _T1AA;_T1AA.tag= 0;
({__typeof__(_tag_fat("expression ",sizeof(char),12U))_T1AB=_tag_fat("expression ",sizeof(char),12U);_T1AA.f1= _T1AB;});_TA0= _T1AA;}{struct Cyc_Warn_String_Warn_Warg_struct _T1AA=_TA0;{struct Cyc_Warn_Exp_Warn_Warg_struct _T1AB;_T1AB.tag= 4;_T1AB.f1= e2;_TA1= _T1AB;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T1AB=_TA1;{struct Cyc_Warn_String_Warn_Warg_struct _T1AC;_T1AC.tag= 0;({__typeof__(_tag_fat(" missing type!",sizeof(char),15U))_T1AD=_tag_fat(" missing type!",sizeof(char),15U);_T1AC.f1= _T1AD;});_TA2= _T1AC;}{struct Cyc_Warn_String_Warn_Warg_struct _T1AC=_TA2;void*_T1AD[3];_T1AD[0]= & _T1AA;_T1AD[1]= & _T1AB;_T1AD[2]= & _T1AC;_TA3= _tag_fat(_T1AD,sizeof(void*),3);Cyc_Warn_impos2(_TA3);}}}goto _TL2B;_TL2A: _TL2B: _TA4= init_e;_TA5= e2;_TA6= (uintptr_t)0U;_TA7= 
Cyc_Absyn_seq_exp(_TA4,_TA5,_TA6);_TA8= e2;_TA9= _TA8->topt;_TAA= _check_null(_TA9);init_e= Cyc_Absyn_set_type(_TA7,_TAA);}_TAB= dles;
# 184
dles= _TAB->tl;goto _TL29;_TL28: _TAC= do_stmt_exp;
# 190
if(!_TAC)goto _TL2C;_TAD= e;_TAE= 
_check_null(v);_TAF= *_TAE;_TB0= ty;_TB1= init_e;_TB2= (uintptr_t)0U;_TB3= 
Cyc_Absyn_exp_stmt(_TB1,_TB2);_TB4= dest;_TB5= (uintptr_t)0U;_TB6= Cyc_Absyn_exp_stmt(_TB4,_TB5);_TB7= (uintptr_t)0U;_TB8= Cyc_Absyn_seq_stmt(_TB3,_TB6,_TB7);_TB9= (uintptr_t)0U;_TBA= 
# 191
Cyc_Absyn_declare_stmt(_TAF,_TB0,0,_TB8,_TB9);_TBB= (uintptr_t)0U;_TBC= Cyc_Absyn_stmt_exp(_TBA,_TBB);_TAD->r= _TBC->r;goto _TL2D;
# 196
_TL2C: _TBD= e;_TBE= init_e;_TBD->r= _TBE->r;_TBF= e;_TC0= init_e;
_TBF->topt= _TC0->topt;_TL2D: goto _LL0;}}}}}case 25:{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T1AA=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T19F;_T1A6= _T1AA->f1;}{struct Cyc_List_List*dles=_T1A6;
# 205
res= 0U;
if(dles!=0)goto _TL2E;_TC1= e;_TC2= (uintptr_t)0U;_TC3= 
Cyc_Absyn_signed_int_exp(0,_TC2);_TC4= Cyc_Absyn_sint_type;_TC5= Cyc_Absyn_set_type(_TC3,_TC4);*_TC1= *_TC5;goto _LL0;_TL2E: _TC6= env;{
# 210
enum Cyc_RemoveAggrs_ExpContext _T1AA=_TC6.ctxt;if(_T1AA!=Cyc_RemoveAggrs_Other)goto _TL30;_TC7= 
# 212
_tag_fat("remove-aggrs: Array_e in bad position",sizeof(char),38U);_TC8= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TC7,_TC8);goto _TL31;_TL30: goto _LL49;_TL31: _LL49:;}
# 216
did_assign= (intptr_t)1;_TC9= env;_TCA= _TC9.dest;{
struct Cyc_Absyn_Exp*dest=_check_null(_TCA);
void*dest_type;_TCB= dest;_TCC= _TCB->topt;_TCD= 
_check_null(_TCC);{void*_T1AA=Cyc_Absyn_compress(_TCD);struct Cyc_Absyn_ArrayInfo _T1AB;_TCE= (int*)_T1AA;_TCF= *_TCE;if(_TCF!=5)goto _TL32;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T1AC=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T1AA;_T1AB= _T1AC->f1;}{struct Cyc_Absyn_ArrayInfo ai=_T1AB;_TD0= ai;_TD1= _TD0.elt_type;_TD2= ai;_TD3= _TD2.tq;
# 221
dest_type= Cyc_Absyn_cstar_type(_TD1,_TD3);goto _LL4E;}_TL32: _TD4= dest;_TD5= _TD4->topt;
# 224
dest_type= _check_null(_TD5);goto _LL4E;_LL4E:;}{
# 228
int i=0;{
struct Cyc_List_List*dles2=dles;_TL37: if(dles2!=0)goto _TL35;else{goto _TL36;}
# 232
_TL35: _TD6= dles2;_TD7= _TD6->hd;{struct _tuple13*_T1AA=(struct _tuple13*)_TD7;struct Cyc_Absyn_Exp*_T1AB;{struct _tuple13 _T1AC=*_T1AA;_T1AB= _T1AC.f1;}{struct Cyc_Absyn_Exp*field_exp=_T1AB;_TD8= 
# 234
Cyc_RemoveAggrs_deep_copy(dest);_TD9= i;_TDA= (uintptr_t)0U;_TDB= Cyc_Absyn_signed_int_exp(_TD9,_TDA);_TDC= Cyc_Absyn_sint_type;_TDD= Cyc_Absyn_set_type(_TDB,_TDC);_TDE= (uintptr_t)0U;_TDF= Cyc_Absyn_subscript_exp(_TD8,_TDD,_TDE);_TE0= dest_type;{
# 233
struct Cyc_Absyn_Exp*fielddest=
Cyc_Absyn_set_type(_TDF,_TE0);_TE1= ctxt;{struct Cyc_RemoveAggrs_Env _T1AC;
# 236
_T1AC.ctxt= 2U;_T1AC.dest= fielddest;_TE2= _T1AC;}_TE3= field_exp;Cyc_RemoveAggrs_remove_aggrs_exp(_TE1,_TE2,_TE3);}}}_TE4= dles2;
# 229
dles2= _TE4->tl;i= i + 1;goto _TL37;_TL36:;}_TE5= dles;_TE6= _TE5->hd;_TE7= (struct _tuple13*)_TE6;_TE8= *_TE7;{
# 238
struct Cyc_Absyn_Exp*init_e=_TE8.f1;_TE9= dles;
dles= _TE9->tl;_TL3B: if(dles!=0)goto _TL39;else{goto _TL3A;}
_TL39: _TEA= dles;_TEB= _TEA->hd;_TEC= (struct _tuple13*)_TEB;_TED= *_TEC;{struct Cyc_Absyn_Exp*e2=_TED.f1;_TEE= init_e;_TEF= e2;_TF0= (uintptr_t)0U;_TF1= 
Cyc_Absyn_seq_exp(_TEE,_TEF,_TF0);_TF2= e2;_TF3= _TF2->topt;_TF4= _check_null(_TF3);init_e= Cyc_Absyn_set_type(_TF1,_TF4);}_TF5= dles;
# 239
dles= _TF5->tl;goto _TL3B;_TL3A: _TF6= e;_TF7= init_e;
# 243
_TF6->r= _TF7->r;_TF8= e;_TF9= init_e;
_TF8->topt= _TF9->topt;goto _LL0;}}}}case 26:{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T1AA=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T19F;_T1A4= _T1AA->f1;_T1A8= _T1AA->f2;_T1A3= _T1AA->f3;_T1A2= _T1AA->f4;}{struct Cyc_Absyn_Vardecl*vd=_T1A4;struct Cyc_Absyn_Exp*bd=_T1A8;struct Cyc_Absyn_Exp*body=_T1A3;intptr_t zero_term=_T1A2;
# 250
did_assign= (intptr_t)1;
res= 0U;_TFA= env;{
enum Cyc_RemoveAggrs_ExpContext _T1AA=_TFA.ctxt;if(_T1AA!=Cyc_RemoveAggrs_Other)goto _TL3C;_TFB= 
# 254
_tag_fat("remove-aggrs: comprehension in bad position",sizeof(char),44U);_TFC= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TFB,_TFC);goto _TL3D;_TL3C: goto _LL56;_TL3D: _LL56:;}{
# 258
struct _tuple0*max=Cyc_Toc_temp_var(ctxt);_TFD= vd;{
struct _tuple0*i=_TFD->name;_TFE= i;_TFF= (uintptr_t)0U;_T100= 
Cyc_Absyn_var_exp(_TFE,_TFF);_T101= Cyc_Absyn_sint_type;_T102= Cyc_Absyn_set_type(_T100,_T101);_T103= (uintptr_t)0U;_T104= 
Cyc_Absyn_signed_int_exp(0,_T103);_T105= Cyc_Absyn_sint_type;_T106= Cyc_Absyn_set_type(_T104,_T105);_T107= (uintptr_t)0U;{
# 260
struct Cyc_Absyn_Exp*ea=Cyc_Absyn_assign_exp(_T102,_T106,_T107);_T108= i;_T109= (uintptr_t)0U;_T10A= 
# 263
Cyc_Absyn_var_exp(_T108,_T109);_T10B= Cyc_Absyn_uint_type;_T10C= Cyc_Absyn_set_type(_T10A,_T10B);_T10D= max;_T10E= (uintptr_t)0U;_T10F= Cyc_Absyn_var_exp(_T10D,_T10E);_T110= Cyc_Absyn_uint_type;_T111= Cyc_Absyn_set_type(_T10F,_T110);_T112= (uintptr_t)0U;{
# 262
struct Cyc_Absyn_Exp*eb=
Cyc_Absyn_lt_exp(_T10C,_T111,_T112);_T113= i;_T114= (uintptr_t)0U;_T115= 
Cyc_Absyn_var_exp(_T113,_T114);_T116= Cyc_Absyn_uint_type;_T117= Cyc_Absyn_set_type(_T115,_T116);_T118= (uintptr_t)0U;{struct Cyc_Absyn_Exp*ec=Cyc_Absyn_increment_exp(_T117,0U,_T118);_T119= env;_T11A= _T119.dest;{
struct Cyc_Absyn_Exp*dest=_check_null(_T11A);
void*dest_type;_T11B= dest;_T11C= _T11B->topt;_T11D= 
_check_null(_T11C);{void*_T1AA=Cyc_Absyn_compress(_T11D);struct Cyc_Absyn_ArrayInfo _T1AB;_T11E= (int*)_T1AA;_T11F= *_T11E;if(_T11F!=5)goto _TL3E;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T1AC=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T1AA;_T1AB= _T1AC->f1;}{struct Cyc_Absyn_ArrayInfo ai=_T1AB;_T120= ai;_T121= _T120.elt_type;_T122= ai;_T123= _T122.tq;
# 269
dest_type= Cyc_Absyn_cstar_type(_T121,_T123);goto _LL5B;}_TL3E: _T124= dest;_T125= _T124->topt;
# 272
dest_type= _check_null(_T125);_LL5B:;}_T126= env;_T127= _T126.dest;_T128= i;_T129= (uintptr_t)0U;_T12A= 
# 274
Cyc_Absyn_var_exp(_T128,_T129);_T12B= Cyc_Absyn_uint_type;_T12C= Cyc_Absyn_set_type(_T12A,_T12B);_T12D= (uintptr_t)0U;{struct Cyc_Absyn_Exp*lval=Cyc_Absyn_subscript_exp(_T127,_T12C,_T12D);
Cyc_Absyn_set_type(lval,dest_type);_T12E= ctxt;{struct Cyc_RemoveAggrs_Env _T1AA;
_T1AA.ctxt= 2U;({__typeof__(Cyc_RemoveAggrs_deep_copy(lval))_T1AB=Cyc_RemoveAggrs_deep_copy(lval);_T1AA.dest= _T1AB;});_T12F= _T1AA;}_T130= body;Cyc_RemoveAggrs_remove_aggrs_exp(_T12E,_T12F,_T130);_T131= ea;_T132= eb;_T133= ec;_T134= body;_T135= (uintptr_t)0U;_T136= 
Cyc_Absyn_exp_stmt(_T134,_T135);_T137= (uintptr_t)0U;{struct Cyc_Absyn_Stmt*s=Cyc_Absyn_for_stmt(_T131,_T132,_T133,_T136,_T137);_T138= zero_term;
if(!_T138)goto _TL40;_T139= env;_T13A= _T139.dest;_T13B= 
# 286
Cyc_RemoveAggrs_deep_copy(_T13A);_T13C= max;_T13D= (uintptr_t)0U;_T13E= Cyc_Absyn_var_exp(_T13C,_T13D);_T13F= Cyc_Absyn_sint_type;_T140= Cyc_Absyn_set_type(_T13E,_T13F);_T141= (uintptr_t)0U;_T142= Cyc_Absyn_subscript_exp(_T13B,_T140,_T141);_T143= (uintptr_t)0U;_T144= 
Cyc_Absyn_signed_int_exp(0,_T143);_T145= Cyc_Absyn_sint_type;_T146= Cyc_Absyn_set_type(_T144,_T145);_T147= (uintptr_t)0U;{
# 285
struct Cyc_Absyn_Exp*ex=Cyc_Absyn_assign_exp(_T142,_T146,_T147);_T148= s;_T149= ex;_T14A= (uintptr_t)0U;_T14B= 
# 288
Cyc_Absyn_exp_stmt(_T149,_T14A);_T14C= (uintptr_t)0U;s= Cyc_Absyn_seq_stmt(_T148,_T14B,_T14C);}goto _TL41;_TL40: _TL41:
# 292
 Cyc_RemoveAggrs_noarray_remove_aggrs_exp(ctxt,Cyc_RemoveAggrs_other_env,bd);_T14D= e;_T14E= max;_T14F= Cyc_Absyn_uint_type;_T150= bd;_T151= i;_T152= Cyc_Absyn_uint_type;_T153= s;_T154= (uintptr_t)0U;_T155= 
# 294
Cyc_Absyn_declare_stmt(_T151,_T152,0,_T153,_T154);_T156= (uintptr_t)0U;_T157= 
# 293
Cyc_Absyn_declare_stmt(_T14E,_T14F,_T150,_T155,_T156);_T158= (uintptr_t)0U;_T159= 
# 295
Cyc_Absyn_signed_int_exp(0,_T158);_T15A= Cyc_Absyn_sint_type;_T15B= Cyc_Absyn_set_type(_T159,_T15A);_T15C= (uintptr_t)0U;_T15D= Cyc_Absyn_exp_stmt(_T15B,_T15C);_T15E= (uintptr_t)0U;_T15F= 
# 293
Cyc_Absyn_seq_stmt(_T157,_T15D,_T15E);_T160= (uintptr_t)0U;_T161= Cyc_Absyn_stmt_exp(_T15F,_T160);_T14D->r= _T161->r;_T162= e;
# 298
_T162->topt= Cyc_Absyn_sint_type;goto _LL0;}}}}}}}}}case 27:{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T1AA=(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_T19F;_T1A8= _T1AA->f1;}{struct Cyc_Absyn_Exp*bd=_T1A8;
# 302
did_assign= (intptr_t)1;
res= 0U;_T163= env;{
enum Cyc_RemoveAggrs_ExpContext _T1AA=_T163.ctxt;if(_T1AA!=Cyc_RemoveAggrs_Other)goto _TL42;{struct Cyc_Warn_String_Warn_Warg_struct _T1AB;_T1AB.tag= 0;
# 306
({__typeof__(_tag_fat("remove-aggrs: no-init-comp in bad position",sizeof(char),43U))_T1AC=_tag_fat("remove-aggrs: no-init-comp in bad position",sizeof(char),43U);_T1AB.f1= _T1AC;});_T164= _T1AB;}{struct Cyc_Warn_String_Warn_Warg_struct _T1AB=_T164;void*_T1AC[1];_T1AC[0]= & _T1AB;_T165= _tag_fat(_T1AC,sizeof(void*),1);Cyc_Warn_impos2(_T165);}goto _TL43;_TL42: goto _LL60;_TL43: _LL60:;}_T166= e;_T167= bd;
# 311
*_T166= *_T167;goto _LL0;}case 4:{struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_T1AA=(struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*)_T19F;_T1A8= _T1AA->f1;_T1A3= _T1AA->f3;}{struct Cyc_Absyn_Exp*e1=_T1A8;struct Cyc_Absyn_Exp*e2=_T1A3;
# 315
Cyc_RemoveAggrs_noarray_remove_aggrs_exp(ctxt,Cyc_RemoveAggrs_other_env,e1);
Cyc_RemoveAggrs_remove_aggrs_exp(ctxt,Cyc_RemoveAggrs_other_env,e2);goto _LL0;}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T1AA=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T19F;_T1A8= _T1AA->f1;_T1A3= _T1AA->f2;}{struct Cyc_Absyn_Exp*e1=_T1A8;struct Cyc_Absyn_Exp*e2=_T1A3;
# 319
did_assign= (intptr_t)1;
Cyc_RemoveAggrs_noarray_remove_aggrs_exp(ctxt,Cyc_RemoveAggrs_other_env,e1);_T168= ctxt;_T169= 
Cyc_RemoveAggrs_no_init(env);_T16A= e2;Cyc_RemoveAggrs_noarray_remove_aggrs_exp(_T168,_T169,_T16A);goto _LL0;}case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T1AA=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T19F;_T1A8= _T1AA->f1;_T1A3= _T1AA->f2;_T1A1= _T1AA->f3;}{struct Cyc_Absyn_Exp*e1=_T1A8;struct Cyc_Absyn_Exp*e2=_T1A3;struct Cyc_Absyn_Exp*e3=_T1A1;
# 324
did_assign= (intptr_t)1;
Cyc_RemoveAggrs_noarray_remove_aggrs_exp(ctxt,Cyc_RemoveAggrs_other_env,e1);_T16B= ctxt;_T16C= 
Cyc_RemoveAggrs_no_init(env);_T16D= e2;Cyc_RemoveAggrs_noarray_remove_aggrs_exp(_T16B,_T16C,_T16D);{struct Cyc_RemoveAggrs_Env _T1AA;_T16F= env;
_T1AA.ctxt= _T16F.ctxt;_T170= env;_T171= _T170.dest;if(_T171!=0)goto _TL44;_T1AA.dest= 0;goto _TL45;_TL44: _T172= env;_T173= _T172.dest;({__typeof__(Cyc_RemoveAggrs_deep_copy(_T173))_T1AB=Cyc_RemoveAggrs_deep_copy(_T173);_T1AA.dest= _T1AB;});_TL45: _T16E= _T1AA;}{struct Cyc_RemoveAggrs_Env env3=_T16E;_T174= ctxt;_T175= 
Cyc_RemoveAggrs_no_init(env3);_T176= e3;Cyc_RemoveAggrs_noarray_remove_aggrs_exp(_T174,_T175,_T176);goto _LL0;}}case 10: _T177= (struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T19F;_T178= _T177->f3;if(_T178!=0)goto _TL46;{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T1AA=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T19F;_T1A8= _T1AA->f1;_T1A6= _T1AA->f2;}{struct Cyc_Absyn_Exp*e=_T1A8;struct Cyc_List_List*es=_T1A6;
# 332
Cyc_RemoveAggrs_noarray_remove_aggrs_exp(ctxt,Cyc_RemoveAggrs_other_env,e);_T1A6= es;goto _LL24;}_TL46: goto _LL3F;case 3:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T1AA=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T19F;_T1A6= _T1AA->f2;}_LL24: {struct Cyc_List_List*es=_T1A6;
# 335
_TL4B: if(es!=0)goto _TL49;else{goto _TL4A;}
_TL49: _T179= ctxt;_T17A= Cyc_RemoveAggrs_other_env;_T17B= es;_T17C= _T17B->hd;_T17D= (struct Cyc_Absyn_Exp*)_T17C;Cyc_RemoveAggrs_noarray_remove_aggrs_exp(_T179,_T17A,_T17D);_T17E= es;
# 335
es= _T17E->tl;goto _TL4B;_TL4A: goto _LL0;}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T1AA=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T19F;_T1A8= _T1AA->f1;_T1A3= _T1AA->f2;}{struct Cyc_Absyn_Exp*e1=_T1A8;struct Cyc_Absyn_Exp*e2=_T1A3;_T1A8= e1;_T1A3= e2;goto _LL28;}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T1AA=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T19F;_T1A8= _T1AA->f1;_T1A3= _T1AA->f2;}_LL28: {struct Cyc_Absyn_Exp*e1=_T1A8;struct Cyc_Absyn_Exp*e2=_T1A3;_T1A8= e1;_T1A3= e2;goto _LL2A;}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T1AA=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T19F;_T1A8= _T1AA->f1;_T1A3= _T1AA->f2;}_LL2A: {struct Cyc_Absyn_Exp*e1=_T1A8;struct Cyc_Absyn_Exp*e2=_T1A3;
# 344
Cyc_RemoveAggrs_noarray_remove_aggrs_exp(ctxt,Cyc_RemoveAggrs_other_env,e1);
Cyc_RemoveAggrs_noarray_remove_aggrs_exp(ctxt,Cyc_RemoveAggrs_other_env,e2);goto _LL0;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T1AA=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T19F;_T1A8= _T1AA->f1;}{struct Cyc_Absyn_Exp*e1=_T1A8;_T1A8= e1;goto _LL2E;}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T1AA=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T19F;_T1A8= _T1AA->f1;}_LL2E: {struct Cyc_Absyn_Exp*e1=_T1A8;_T1A8= e1;goto _LL30;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T1AA=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T19F;_T1A8= _T1AA->f2;}_LL30: {struct Cyc_Absyn_Exp*e1=_T1A8;_T1A8= e1;goto _LL32;}case 15:{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T1AA=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_T19F;_T1A8= _T1AA->f1;}_LL32: {struct Cyc_Absyn_Exp*e1=_T1A8;_T1A8= e1;goto _LL34;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T1AA=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T19F;_T1A8= _T1AA->f1;}_LL34: {struct Cyc_Absyn_Exp*e1=_T1A8;_T1A8= e1;goto _LL36;}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T1AA=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T19F;_T1A8= _T1AA->f1;}_LL36: {struct Cyc_Absyn_Exp*e1=_T1A8;_T1A8= e1;goto _LL38;}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T1AA=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T19F;_T1A8= _T1AA->f1;}_LL38: {struct Cyc_Absyn_Exp*e1=_T1A8;_T1A8= e1;goto _LL3A;}case 18:{struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*_T1AA=(struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*)_T19F;_T1A8= _T1AA->f1;}_LL3A: {struct Cyc_Absyn_Exp*e1=_T1A8;_T1A8= e1;goto _LL3C;}case 5:{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_T1AA=(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_T19F;_T1A8= _T1AA->f1;}_LL3C: {struct Cyc_Absyn_Exp*e1=_T1A8;
# 366
Cyc_RemoveAggrs_noarray_remove_aggrs_exp(ctxt,Cyc_RemoveAggrs_other_env,e1);goto _LL0;}case 36:{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T1AA=(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T19F;_T1A0= _T1AA->f1;}{struct Cyc_Absyn_Stmt*s=_T1A0;
# 371
Cyc_RemoveAggrs_remove_aggrs_stmt(ctxt,s);goto _LL0;}default: _LL3F:{struct Cyc_Warn_String_Warn_Warg_struct _T1AA;_T1AA.tag= 0;
# 375
({__typeof__(_tag_fat("bad exp after translation to C: ",sizeof(char),33U))_T1AB=_tag_fat("bad exp after translation to C: ",sizeof(char),33U);_T1AA.f1= _T1AB;});_T17F= _T1AA;}{struct Cyc_Warn_String_Warn_Warg_struct _T1AA=_T17F;{struct Cyc_Warn_Exp_Warn_Warg_struct _T1AB;_T1AB.tag= 4;_T1AB.f1= e;_T180= _T1AB;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T1AB=_T180;void*_T1AC[2];_T1AC[0]= & _T1AA;_T1AC[1]= & _T1AB;_T181= _tag_fat(_T1AC,sizeof(void*),2);Cyc_Warn_impos2(_T181);}}}_LL0:;}_T182= env;_T183= _T182.ctxt;_T184= (int)_T183;
# 377
if(_T184!=2)goto _TL4C;_T185= did_assign;if(_T185)goto _TL4C;else{goto _TL4E;}
_TL4E: _T186= e;_T187= env;_T188= _T187.dest;_T189= _check_null(_T188);_T18A= Cyc_RemoveAggrs_deep_copy(e);_T18B= (uintptr_t)0U;_T18C= Cyc_Absyn_assign_exp(_T189,_T18A,_T18B);_T186->r= _T18C->r;goto _TL4D;_TL4C: _TL4D: _T18D= env;_T18E= _T18D.ctxt;_T18F= (int)_T18E;
if(_T18F!=1)goto _TL4F;_T190= did_assign;if(_T190)goto _TL4F;else{goto _TL51;}
_TL51: _T191= e;_T192= env;_T193= _T192.dest;_T194= 
_check_null(_T193);_T195= (uintptr_t)0U;_T196= Cyc_Absyn_deref_exp(_T194,_T195);_T197= e;_T198= _T197->topt;_T199= _check_null(_T198);_T19A= Cyc_Absyn_set_type(_T196,_T199);_T19B= Cyc_RemoveAggrs_deep_copy(e);_T19C= (uintptr_t)0U;_T19D= Cyc_Absyn_assign_exp(_T19A,_T19B,_T19C);
# 380
_T191->r= _T19D->r;goto _TL50;_TL4F: _TL50:{struct Cyc_RemoveAggrs_Result _T19F;
# 383
_T19F.res= res;_T19E= _T19F;}return _T19E;}
# 390
static intptr_t Cyc_RemoveAggrs_remove_aggrs_stmt_f1(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*e){intptr_t _T0;
Cyc_RemoveAggrs_remove_aggrs_exp(ctxt,Cyc_RemoveAggrs_other_env,e);_T0= (intptr_t)0;
return _T0;}
# 394
static intptr_t Cyc_RemoveAggrs_remove_aggrs_stmt_f2(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Stmt*_T0;int*_T1;int _T2;struct Cyc_Absyn_Decl*_T3;int*_T4;unsigned _T5;struct Cyc_Absyn_Vardecl*_T6;enum Cyc_Absyn_Scope _T7;int _T8;intptr_t _T9;struct Cyc_Absyn_Vardecl*_TA;struct Cyc_Absyn_Exp*_TB;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_TC;void*_TD;uintptr_t _TE;struct Cyc_Absyn_Exp*_TF;struct Cyc_Absyn_Vardecl*_T10;struct Cyc_Toc_TocContext*_T11;struct Cyc_RemoveAggrs_Env _T12;struct Cyc_Absyn_Vardecl*_T13;struct Cyc_Absyn_Exp*_T14;struct Cyc_Absyn_Exp*_T15;enum Cyc_RemoveAggrs_ExpResult _T16;int _T17;enum Cyc_RemoveAggrs_ExpResult _T18;int _T19;struct Cyc_Absyn_Stmt*_T1A;struct Cyc_Absyn_Decl*_T1B;struct Cyc_Absyn_Vardecl*_T1C;struct Cyc_Absyn_Exp*_T1D;struct Cyc_Absyn_Exp*_T1E;uintptr_t _T1F;struct Cyc_Absyn_Stmt*_T20;struct Cyc_Absyn_Stmt*_T21;uintptr_t _T22;struct Cyc_Absyn_Stmt*_T23;uintptr_t _T24;struct Cyc_Absyn_Stmt*_T25;struct Cyc_Absyn_Vardecl*_T26;intptr_t _T27;struct Cyc_Toc_TocContext*_T28;struct Cyc_Absyn_Fndecl*_T29;struct Cyc_Absyn_Stmt*_T2A;intptr_t _T2B;struct _fat_ptr _T2C;struct _fat_ptr _T2D;intptr_t _T2E;_T0= s;{
void*_T2F=_T0->r;struct Cyc_Absyn_Stmt*_T30;struct Cyc_Absyn_Decl*_T31;_T1= (int*)_T2F;_T2= *_T1;if(_T2!=12)goto _TL52;{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T32=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T2F;_T31= _T32->f1;_T30= _T32->f2;}{struct Cyc_Absyn_Decl*d=_T31;struct Cyc_Absyn_Stmt*s2=_T30;
# 397
Cyc_RemoveAggrs_remove_aggrs_stmt(ctxt,s2);_T3= d;{
void*_T32=_T3->r;struct Cyc_Absyn_Fndecl*_T33;struct Cyc_Absyn_Vardecl*_T34;_T4= (int*)_T32;_T5= *_T4;switch(_T5){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T35=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T32;_T34= _T35->f1;}{struct Cyc_Absyn_Vardecl*vd=_T34;_T6= vd;_T7= _T6->sc;_T8= (int)_T7;
# 400
if(_T8!=0)goto _TL55;_T9= (intptr_t)0;
return _T9;_TL55: _TA= vd;_TB= _TA->initializer;
# 409
if(_TB==0)goto _TL57;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T35=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T35->tag= 4;
_T35->f1= vd;_TC= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T35;}_TD= (void*)_TC;_TE= (uintptr_t)0U;{struct Cyc_Absyn_Exp*var_exp=Cyc_Absyn_varb_exp(_TD,_TE);_TF= var_exp;_T10= vd;
_TF->topt= _T10->type;_T11= ctxt;{struct Cyc_RemoveAggrs_Env _T35;
_T35.ctxt= 0U;_T35.dest= var_exp;_T12= _T35;}_T13= vd;_T14= _T13->initializer;_T15= _check_null(_T14);{struct Cyc_RemoveAggrs_Result _T35=Cyc_RemoveAggrs_remove_aggrs_exp(_T11,_T12,_T15);enum Cyc_RemoveAggrs_ExpResult _T36;_T36= _T35.res;{enum Cyc_RemoveAggrs_ExpResult r=_T36;_T16= r;_T17= (int)_T16;
if(_T17==0)goto _TL5B;else{goto _TL5C;}_TL5C: _T18= r;_T19= (int)_T18;if(_T19==1)goto _TL5B;else{goto _TL59;}
_TL5B: _T1A= s;_T1B= d;_T1C= vd;_T1D= _T1C->initializer;_T1E= _check_null(_T1D);_T1F= (uintptr_t)0U;_T20= Cyc_Absyn_exp_stmt(_T1E,_T1F);_T21= s2;_T22= (uintptr_t)0U;_T23= Cyc_Absyn_seq_stmt(_T20,_T21,_T22);_T24= (uintptr_t)0U;_T25= Cyc_Absyn_decl_stmt(_T1B,_T23,_T24);_T1A->r= _T25->r;_T26= vd;
_T26->initializer= 0;goto _TL5A;_TL59: _TL5A:;}}}goto _TL58;_TL57: _TL58: _T27= (intptr_t)0;
# 418
return _T27;}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T35=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T32;_T33= _T35->f1;}{struct Cyc_Absyn_Fndecl*fd=_T33;_T28= ctxt;_T29= fd;_T2A= _T29->body;
# 420
Cyc_RemoveAggrs_remove_aggrs_stmt(_T28,_T2A);_T2B= (intptr_t)0;
return _T2B;}default: _T2C= 
# 423
_tag_fat("bad local declaration after xlation to C",sizeof(char),41U);_T2D= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T2C,_T2D);};}}goto _TL53;_TL52: _T2E= (intptr_t)1;
# 426
return _T2E;_TL53:;}}static intptr_t Cyc_RemoveAggrs_remove_aggrs_stmt_f1(struct Cyc_Toc_TocContext*,struct Cyc_Absyn_Exp*);static void*Cyc_RemoveAggrs_remove_aggrs_stmt_f1__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_RemoveAggrs_remove_aggrs_stmt_f1((struct Cyc_Toc_TocContext*)a0,(struct Cyc_Absyn_Exp*)a1));}static const struct _CycFn Cyc_RemoveAggrs_remove_aggrs_stmt_f1__fn={(void(*)(void))Cyc_RemoveAggrs_remove_aggrs_stmt_f1__entry,(void(*)(void))Cyc_RemoveAggrs_remove_aggrs_stmt_f1};static intptr_t Cyc_RemoveAggrs_remove_aggrs_stmt_f2(struct Cyc_Toc_TocContext*,struct Cyc_Absyn_Stmt*);static void*Cyc_RemoveAggrs_remove_aggrs_stmt_f2__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_RemoveAggrs_remove_aggrs_stmt_f2((struct Cyc_Toc_TocContext*)a0,(struct Cyc_Absyn_Stmt*)a1));}static const struct _CycFn Cyc_RemoveAggrs_remove_aggrs_stmt_f2__fn={(void(*)(void))Cyc_RemoveAggrs_remove_aggrs_stmt_f2__entry,(void(*)(void))Cyc_RemoveAggrs_remove_aggrs_stmt_f2};
# 429
static void Cyc_RemoveAggrs_remove_aggrs_stmt(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Stmt*s){const struct _CycFn*_T0;const struct _CycFn*_T1;struct Cyc_Toc_TocContext*_T2;void*_T3;struct Cyc_Absyn_Stmt*_T4;_T0= & Cyc_RemoveAggrs_remove_aggrs_stmt_f1__fn;_T1= & Cyc_RemoveAggrs_remove_aggrs_stmt_f2__fn;_T2= ctxt;_T3= (void*)_T2;_T4= s;
Cyc_Absyn_visit_stmt(_T0,_T1,_T3,_T4);}
# 433
struct Cyc_List_List*Cyc_RemoveAggrs_remove_aggrs(struct Cyc_Toc_TocContext*ctxt,struct Cyc_List_List*ds){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Decl*_T2;int*_T3;unsigned _T4;struct Cyc_Absyn_Fndecl*_T5;enum Cyc_Absyn_Scope _T6;int _T7;struct Cyc_Toc_TocContext*_T8;struct Cyc_Absyn_Fndecl*_T9;struct Cyc_Absyn_Stmt*_TA;struct _fat_ptr _TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct _fat_ptr _TE;struct Cyc_List_List*_TF;struct Cyc_List_List*_T10;{
struct Cyc_List_List*ds2=ds;_TL60: if(ds2!=0)goto _TL5E;else{goto _TL5F;}
_TL5E: _T0= ds2;_T1= _T0->hd;_T2= (struct Cyc_Absyn_Decl*)_T1;{void*_T11=_T2->r;struct Cyc_Absyn_Fndecl*_T12;_T3= (int*)_T11;_T4= *_T3;switch(_T4){case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T13=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T11;_T12= _T13->f1;}{struct Cyc_Absyn_Fndecl*fd=_T12;_T5= fd;_T6= _T5->orig_scope;_T7= (int)_T6;
# 437
if(_T7==4)goto _TL62;_T8= ctxt;_T9= fd;_TA= _T9->body;
Cyc_RemoveAggrs_remove_aggrs_stmt(_T8,_TA);goto _TL63;_TL62: _TL63: goto _LL0;}case 0: goto _LL6;case 5: _LL6: goto _LL8;case 7: _LL8: goto _LLA;case 8: _LLA: goto _LL0;case 4: goto _LLE;case 6: _LLE: goto _LL10;case 2: _LL10: goto _LL12;case 3: _LL12: _TB= 
# 449
_tag_fat("Cyclone decl after xlation to C",sizeof(char),32U);_TC= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TB,_TC);case 9: goto _LL16;case 10: _LL16: goto _LL18;case 11: _LL18: goto _LL1A;case 12: _LL1A: goto _LL1C;case 13: _LL1C: goto _LL1E;case 14: _LL1E: goto _LL20;case 15: _LL20: goto _LL22;default: _LL22: _TD= 
# 458
_tag_fat("translation unit after xlation to C",sizeof(char),36U);_TE= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TD,_TE);}_LL0:;}_TF= ds2;
# 434
ds2= _TF->tl;goto _TL60;_TL5F:;}_T10= ds;
# 460
return _T10;}
