#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};struct Cyc_Core_DynamicRegion;struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 179 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);struct Cyc_AssnDef_ExistAssnFn;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple0{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};
# 148 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{long print_const: 1;long q_volatile: 1;long q_restrict: 1;long real_const: 1;unsigned loc;};
# 180
enum Cyc_Absyn_Sign{Cyc_Absyn_Signed =0U,Cyc_Absyn_Unsigned =1U,Cyc_Absyn_None =2U};
# 186
enum Cyc_Absyn_AggrKind{Cyc_Absyn_StructA =0U,Cyc_Absyn_UnionA =1U};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;long inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;long c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;unsigned zt_loc;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};struct _union_Cnst_Null_c{int tag;int val;};struct _tuple3{enum Cyc_Absyn_Sign f0;char f1;};struct _union_Cnst_Char_c{int tag;struct _tuple3 val;};struct _union_Cnst_Wchar_c{int tag;struct _fat_ptr val;};struct _tuple4{enum Cyc_Absyn_Sign f0;short f1;};struct _union_Cnst_Short_c{int tag;struct _tuple4 val;};struct _tuple5{enum Cyc_Absyn_Sign f0;int f1;};struct _union_Cnst_Int_c{int tag;struct _tuple5 val;};struct _tuple6{enum Cyc_Absyn_Sign f0;long long f1;};struct _union_Cnst_LongLong_c{int tag;struct _tuple6 val;};struct _union_Cnst_Int128_c{int tag;struct _tuple6 val;};struct _tuple7{struct _fat_ptr f0;int f1;};struct _union_Cnst_Float_c{int tag;struct _tuple7 val;};struct _union_Cnst_String_c{int tag;struct _fat_ptr val;};struct _union_Cnst_Wstring_c{int tag;struct _fat_ptr val;};union Cyc_Absyn_Cnst{struct _union_Cnst_Null_c Null_c;struct _union_Cnst_Char_c Char_c;struct _union_Cnst_Wchar_c Wchar_c;struct _union_Cnst_Short_c Short_c;struct _union_Cnst_Int_c Int_c;struct _union_Cnst_LongLong_c LongLong_c;struct _union_Cnst_Int128_c Int128_c;struct _union_Cnst_Float_c Float_c;struct _union_Cnst_String_c String_c;struct _union_Cnst_Wstring_c Wstring_c;};
# 600 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Primop{Cyc_Absyn_Plus =0U,Cyc_Absyn_Times =1U,Cyc_Absyn_Minus =2U,Cyc_Absyn_Div =3U,Cyc_Absyn_Mod =4U,Cyc_Absyn_Eq =5U,Cyc_Absyn_Neq =6U,Cyc_Absyn_Gt =7U,Cyc_Absyn_Lt =8U,Cyc_Absyn_Gte =9U,Cyc_Absyn_Lte =10U,Cyc_Absyn_Not =11U,Cyc_Absyn_Bitnot =12U,Cyc_Absyn_Bitand =13U,Cyc_Absyn_Bitor =14U,Cyc_Absyn_Bitxor =15U,Cyc_Absyn_Bitlshift =16U,Cyc_Absyn_Bitlrshift =17U,Cyc_Absyn_Numelts =18U,Cyc_Absyn_Tagof =19U,Cyc_Absyn_UDiv =20U,Cyc_Absyn_UMod =21U,Cyc_Absyn_UGt =22U,Cyc_Absyn_ULt =23U,Cyc_Absyn_UGte =24U,Cyc_Absyn_ULte =25U};struct Cyc_Absyn_PrimopOpt{enum Cyc_Absyn_Primop v;};
# 635
enum Cyc_Absyn_Incrementor{Cyc_Absyn_PreInc =0U,Cyc_Absyn_PostInc =1U,Cyc_Absyn_PreDec =2U,Cyc_Absyn_PostDec =3U};struct Cyc_Absyn_VarargCallInfo{int num_varargs;struct Cyc_List_List*injectors;struct Cyc_Absyn_VarargInfo*vai;};
# 660
enum Cyc_Absyn_Coercion{Cyc_Absyn_Unknown_coercion =0U,Cyc_Absyn_No_coercion =1U,Cyc_Absyn_Null_to_NonNull =2U,Cyc_Absyn_Subset_coercion =3U,Cyc_Absyn_Other_coercion =4U};struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct{int tag;union Cyc_Absyn_Cnst f1;};struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct{int tag;enum Cyc_Absyn_Primop f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_PrimopOpt*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;enum Cyc_Absyn_Incrementor f2;};struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_VarargCallInfo*f3;long f4;};struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Exp*f2;long f3;enum Cyc_Absyn_Coercion f4;};struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;long f3;long f4;};struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;long f3;long f4;};struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;long f4;};struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;void*f2;long f3;};struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct{int tag;struct _tuple0*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;struct Cyc_Absyn_Aggrdecl*f4;};struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_Exp{void*topt;void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Decl*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Stmt{void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Local_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;unsigned varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;long escapes;long is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;long is_inline;struct _tuple0*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;long escapes;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;long tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;long expected_mem_kind;};struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Decl{void*r;unsigned loc;};
# 1070
void*Cyc_Absyn_compress(void*);
# 1088
extern void*Cyc_Absyn_char_type;extern void*Cyc_Absyn_uint_type;
# 1090
extern void*Cyc_Absyn_sint_type;
# 1151
void*Cyc_Absyn_cstar_type(void*,struct Cyc_Absyn_Tqual);
# 1156
void*Cyc_Absyn_strctq(struct _tuple0*);
void*Cyc_Absyn_unionq_type(struct _tuple0*);
# 1191
struct Cyc_Absyn_Exp*Cyc_Absyn_signed_int_exp(int,unsigned);
# 1193
struct Cyc_Absyn_Exp*Cyc_Absyn_char_exp(char,unsigned);
# 1198
struct Cyc_Absyn_Exp*Cyc_Absyn_var_exp(struct _tuple0*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_varb_exp(void*,unsigned);
# 1214
struct Cyc_Absyn_Exp*Cyc_Absyn_lt_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,unsigned);
# 1222
struct Cyc_Absyn_Exp*Cyc_Absyn_assign_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_increment_exp(struct Cyc_Absyn_Exp*,enum Cyc_Absyn_Incrementor,unsigned);
# 1227
struct Cyc_Absyn_Exp*Cyc_Absyn_seq_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,unsigned);
# 1234
struct Cyc_Absyn_Exp*Cyc_Absyn_cast_exp(void*,struct Cyc_Absyn_Exp*,long,enum Cyc_Absyn_Coercion,unsigned);
# 1239
struct Cyc_Absyn_Exp*Cyc_Absyn_deref_exp(struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_aggrmember_exp(struct Cyc_Absyn_Exp*,struct _fat_ptr*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_aggrarrow_exp(struct Cyc_Absyn_Exp*,struct _fat_ptr*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_subscript_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,unsigned);
# 1244
struct Cyc_Absyn_Exp*Cyc_Absyn_stmt_exp(struct Cyc_Absyn_Stmt*,unsigned);
# 1259
struct Cyc_Absyn_Exp*Cyc_Absyn_set_type(struct Cyc_Absyn_Exp*,void*);
# 1264
struct Cyc_Absyn_Stmt*Cyc_Absyn_exp_stmt(struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Stmt*Cyc_Absyn_seq_stmt(struct Cyc_Absyn_Stmt*,struct Cyc_Absyn_Stmt*,unsigned);
# 1272
struct Cyc_Absyn_Stmt*Cyc_Absyn_for_stmt(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Stmt*,unsigned);
# 1275
struct Cyc_Absyn_Stmt*Cyc_Absyn_decl_stmt(struct Cyc_Absyn_Decl*,struct Cyc_Absyn_Stmt*,unsigned);
struct Cyc_Absyn_Stmt*Cyc_Absyn_declare_stmt(struct _tuple0*,void*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Stmt*,unsigned);
# 1356
struct _fat_ptr*Cyc_Absyn_designatorlist_to_fieldname(struct Cyc_List_List*);
# 1359
void Cyc_Absyn_visit_stmt(const struct _CycFn*,const struct _CycFn*,void*,struct Cyc_Absyn_Stmt*);struct Cyc_Hashtable_Table;struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};struct Cyc_Set_Set;struct Cyc_Xarray_Xarray{struct _fat_ptr elmts;int num_elmts;};struct Cyc_Toc_TocState{struct Cyc_List_List**tuple_types;struct Cyc_List_List**anon_aggr_types;struct Cyc_Dict_Dict*aggrs_so_far;struct Cyc_List_List**abs_struct_types;struct Cyc_Set_Set**datatypes_so_far;struct Cyc_Dict_Dict*xdatatypes_so_far;struct Cyc_Dict_Dict*qvar_tags;struct Cyc_Xarray_Xarray*temp_labels;};struct Cyc_Toc_TocStateWrap{struct Cyc_Core_DynamicRegion*dyn;struct Cyc_Toc_TocState*state;};struct Cyc_Toc_TocContext{struct Cyc_List_List*result_decls;struct Cyc_Hashtable_Table**pop_tables;struct Cyc_Hashtable_Table**fn_pop_table;int tuple_type_counter;int temp_var_counter;int fresh_label_counter;struct Cyc_Toc_TocStateWrap*toc_state;struct Cyc_List_List*tagged_union_cache;void*void_star_type_cache;void*fat_ptr_type_cache;void*rgn_type_cache;void*aqualt_type_cache;struct Cyc_Absyn_Exp*aliasable_qual_exp_cache;struct Cyc_Absyn_Exp*get_exn_thrown_exp_cache;struct _fat_ptr globals;struct Cyc_List_List*fn_values;long c_fn_ptrs;void*fn_value_type_cache;};
# 130 "cyclone/library/compiler/toc.h"
struct _tuple0*Cyc_Toc_temp_var(struct Cyc_Toc_TocContext*);extern char Cyc_Toc_NewInfo[8U];struct Cyc_Toc_NewInfo_Absyn_AbsynAnnot_struct{char*tag;struct Cyc_Absyn_Exp*f1;void*f2;};
# 42 "cyclone/library/compiler/tcutil.h"
long Cyc_Tcutil_is_array_type(void*);
# 95
struct Cyc_Absyn_Exp*Cyc_Tcutil_deep_copy_exp(long,struct Cyc_Absyn_Exp*);
# 128
int Cyc_Tcutil_typecmp(void*,void*);
# 51 "cyclone/library/compiler/warn.h"
void*Cyc_Warn_impos(struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Exp_Warn_Warg_struct{int tag;struct Cyc_Absyn_Exp*f1;};
# 82
void*Cyc_Warn_impos2(struct _fat_ptr);
# 50 "cyclone/library/compiler/remove_aggregates.cyc"
static struct Cyc_Absyn_Exp*Cyc_RemoveAggrs_deep_copy(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;_T0= Cyc_Tcutil_deep_copy_exp(1,e);return _T0;}
# 54
static struct Cyc_Absyn_Exp*Cyc_RemoveAggrs_member_exp(struct Cyc_Absyn_Exp*e,struct _fat_ptr*f,unsigned loc){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;struct Cyc_Absyn_Exp*_T3;struct Cyc_Absyn_Exp*_T4;_T0= e;{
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
static long Cyc_RemoveAggrs_can_use_initializer(struct Cyc_Absyn_Exp*e,void*t){int _T0;struct Cyc_Absyn_Exp*_T1;void*_T2;unsigned long long _T3;struct Cyc_Absyn_Exp*_T4;void*_T5;long _T6;struct Cyc_Absyn_Exp*_T7;void*_T8;void*_T9;void*_TA;int _TB;_T1= e;_T2= _T1->topt;_T3= (unsigned long long)_T2;
if(!_T3)goto _TL6;_T4= e;_T5= _T4->topt;_T6= Cyc_Tcutil_is_array_type(_T5);if(_T6)goto _TL6;else{goto _TL8;}_TL8: _T7= e;_T8= _T7->topt;_T9= 
_check_null(_T8);_TA= t;_TB= Cyc_Tcutil_typecmp(_T9,_TA);_T0= _TB==0;goto _TL7;_TL6: _T0= 0;_TL7:
# 94
 return _T0;}struct _tuple13{struct Cyc_List_List*f0;struct Cyc_Absyn_Exp*f1;};extern void*Cyc_Absyn_unionq_type(struct _tuple0*);void* __attribute__((weak )) Cyc_Absyn_unionq_type__entry(const struct _CycFn*self,void*a0){return Cyc_Absyn_unionq_type((struct _tuple0*)a0);}const struct _CycFn Cyc_Absyn_unionq_type__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_unionq_type__entry,(void(*)(void))Cyc_Absyn_unionq_type};extern void*Cyc_Absyn_strctq(struct _tuple0*);void* __attribute__((weak )) Cyc_Absyn_strctq__entry(const struct _CycFn*self,void*a0){return Cyc_Absyn_strctq((struct _tuple0*)a0);}const struct _CycFn Cyc_Absyn_strctq__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_strctq__entry,(void(*)(void))Cyc_Absyn_strctq};
# 98
static struct Cyc_RemoveAggrs_Result Cyc_RemoveAggrs_remove_aggrs_exp(struct Cyc_Toc_TocContext*ctxt,struct Cyc_RemoveAggrs_Env env,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T3;union Cyc_Absyn_Cnst _T4;struct _union_Cnst_String_c _T5;unsigned _T6;union Cyc_Absyn_Cnst _T7;struct _union_Cnst_String_c _T8;struct Cyc_RemoveAggrs_Env _T9;enum Cyc_RemoveAggrs_ExpContext _TA;int _TB;struct Cyc_Absyn_Exp*_TC;void*_TD;void*_TE;long _TF;struct _fat_ptr _T10;struct _fat_ptr _T11;unsigned char*_T12;const char*_T13;const char*_T14;unsigned _T15;int _T16;char _T17;struct Cyc_Absyn_Exp*_T18;struct Cyc_List_List*_T19;struct _tuple13*_T1A;struct Cyc_Absyn_Exp*_T1B;struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T1C;struct Cyc_RemoveAggrs_Result _T1D;struct Cyc_Absyn_Exp*_T1E;struct Cyc_Toc_NewInfo_Absyn_AbsynAnnot_struct*_T1F;char*_T20;char*_T21;void*_T22;struct Cyc_RemoveAggrs_Env _T23;enum Cyc_RemoveAggrs_ExpContext _T24;int _T25;struct Cyc_RemoveAggrs_Env _T26;struct Cyc_Absyn_Exp*_T27;struct Cyc_Absyn_Exp*_T28;void*_T29;long _T2A;struct Cyc_Toc_TocContext*_T2B;struct Cyc_RemoveAggrs_Env _T2C;struct Cyc_RemoveAggrs_Env _T2D;struct Cyc_Absyn_Exp*_T2E;struct Cyc_Absyn_Exp*_T2F;struct Cyc_RemoveAggrs_Env _T30;struct Cyc_Absyn_Exp*_T31;struct Cyc_Absyn_Exp*_T32;struct Cyc_Absyn_Exp*_T33;struct Cyc_RemoveAggrs_Env _T34;struct Cyc_Absyn_Exp*_T35;void*_T36;void*_T37;struct Cyc_Absyn_Exp*_T38;struct Cyc_Absyn_Exp*_T39;struct Cyc_Absyn_Exp*_T3A;struct Cyc_Absyn_Exp*_T3B;struct Cyc_Absyn_Exp*_T3C;struct Cyc_Absyn_Exp*_T3D;void*_T3E;struct Cyc_Toc_TocContext*_T3F;struct Cyc_RemoveAggrs_Env _T40;struct Cyc_Absyn_Exp*_T41;struct Cyc_Absyn_Exp*_T42;void*_T43;struct Cyc_Absyn_Exp*_T44;void*_T45;struct Cyc_Absyn_Exp*_T46;struct Cyc_Absyn_Exp*_T47;struct Cyc_Absyn_Exp*_T48;void*_T49;void*_T4A;struct _tuple0*_T4B;void*_T4C;struct Cyc_Absyn_Exp*_T4D;struct Cyc_Absyn_Stmt*_T4E;struct Cyc_Absyn_Stmt*_T4F;struct Cyc_Absyn_Stmt*_T50;struct Cyc_Absyn_Exp*_T51;struct Cyc_Absyn_Exp*_T52;struct _fat_ptr _T53;struct _fat_ptr _T54;int _T55;struct Cyc_RemoveAggrs_Env _T56;enum Cyc_RemoveAggrs_ExpContext _T57;int _T58;struct Cyc_RemoveAggrs_Env _T59;enum Cyc_RemoveAggrs_ExpContext _T5A;int _T5B;const struct _CycFn*_T5C;struct Cyc_Absyn_Aggrdecl*_T5D;unsigned long long _T5E;struct Cyc_Absyn_Aggrdecl*_T5F;enum Cyc_Absyn_AggrKind _T60;int _T61;void*_T62;void(*_T63)(void);void*(*_T64)(const struct _CycFn*self,void*);struct _tuple0*_T65;void*_T66;long _T67;struct _tuple0**_T68;struct _tuple0**_T69;struct _tuple0*_T6A;struct Cyc_Absyn_Exp*_T6B;void*_T6C;struct Cyc_RemoveAggrs_Env _T6D;struct Cyc_Absyn_Exp*_T6E;struct Cyc_RemoveAggrs_Env _T6F;enum Cyc_RemoveAggrs_ExpContext _T70;int _T71;struct Cyc_Absyn_Exp*_T72;void*_T73;struct Cyc_List_List*_T74;void*_T75;struct Cyc_Absyn_Exp*_T76;struct _fat_ptr*_T77;struct Cyc_Absyn_Exp*_T78;struct Cyc_Absyn_Exp*_T79;void*_T7A;void*_T7B;struct Cyc_Toc_TocContext*_T7C;struct Cyc_RemoveAggrs_Env _T7D;struct Cyc_Absyn_Exp*_T7E;struct Cyc_List_List*_T7F;struct _fat_ptr _T80;struct _fat_ptr _T81;struct Cyc_List_List*_T82;void*_T83;struct _tuple13*_T84;struct _tuple13 _T85;struct Cyc_List_List*_T86;struct Cyc_List_List*_T87;void*_T88;struct _tuple13*_T89;struct _tuple13 _T8A;struct Cyc_Absyn_Exp*_T8B;void*_T8C;struct Cyc_Warn_String_Warn_Warg_struct _T8D;struct Cyc_Warn_Exp_Warn_Warg_struct _T8E;struct Cyc_Warn_String_Warn_Warg_struct _T8F;struct _fat_ptr _T90;struct Cyc_Absyn_Exp*_T91;struct Cyc_Absyn_Exp*_T92;void*_T93;void*_T94;struct Cyc_List_List*_T95;long _T96;struct Cyc_Absyn_Exp*_T97;struct _tuple0**_T98;struct _tuple0*_T99;void*_T9A;struct Cyc_Absyn_Stmt*_T9B;struct Cyc_Absyn_Stmt*_T9C;struct Cyc_Absyn_Stmt*_T9D;struct Cyc_Absyn_Stmt*_T9E;struct Cyc_Absyn_Exp*_T9F;struct Cyc_Absyn_Exp*_TA0;struct Cyc_Absyn_Exp*_TA1;struct Cyc_Absyn_Exp*_TA2;struct Cyc_Absyn_Exp*_TA3;struct Cyc_Absyn_Exp*_TA4;struct Cyc_Absyn_Exp*_TA5;void*_TA6;struct Cyc_Absyn_Exp*_TA7;struct Cyc_RemoveAggrs_Env _TA8;struct _fat_ptr _TA9;struct _fat_ptr _TAA;struct Cyc_RemoveAggrs_Env _TAB;struct Cyc_Absyn_Exp*_TAC;struct Cyc_Absyn_Exp*_TAD;void*_TAE;void*_TAF;int*_TB0;int _TB1;struct Cyc_Absyn_ArrayInfo _TB2;void*_TB3;struct Cyc_Absyn_ArrayInfo _TB4;struct Cyc_Absyn_Tqual _TB5;struct Cyc_Absyn_Exp*_TB6;void*_TB7;struct Cyc_List_List*_TB8;void*_TB9;struct Cyc_Absyn_Exp*_TBA;struct Cyc_Absyn_Exp*_TBB;void*_TBC;struct Cyc_Absyn_Exp*_TBD;struct Cyc_Absyn_Exp*_TBE;void*_TBF;struct Cyc_Toc_TocContext*_TC0;struct Cyc_RemoveAggrs_Env _TC1;struct Cyc_Absyn_Exp*_TC2;struct Cyc_List_List*_TC3;struct Cyc_List_List*_TC4;void*_TC5;struct _tuple13*_TC6;struct _tuple13 _TC7;struct Cyc_List_List*_TC8;struct Cyc_List_List*_TC9;void*_TCA;struct _tuple13*_TCB;struct _tuple13 _TCC;struct Cyc_Absyn_Exp*_TCD;struct Cyc_Absyn_Exp*_TCE;void*_TCF;void*_TD0;struct Cyc_List_List*_TD1;struct Cyc_Absyn_Exp*_TD2;struct Cyc_Absyn_Exp*_TD3;struct Cyc_Absyn_Exp*_TD4;struct Cyc_Absyn_Exp*_TD5;struct Cyc_RemoveAggrs_Env _TD6;struct _fat_ptr _TD7;struct _fat_ptr _TD8;struct Cyc_Absyn_Vardecl*_TD9;struct Cyc_Absyn_Exp*_TDA;void*_TDB;struct Cyc_Absyn_Exp*_TDC;struct Cyc_Absyn_Exp*_TDD;void*_TDE;struct Cyc_Absyn_Exp*_TDF;struct Cyc_Absyn_Exp*_TE0;void*_TE1;struct Cyc_Absyn_Exp*_TE2;struct Cyc_Absyn_Exp*_TE3;void*_TE4;struct Cyc_Absyn_Exp*_TE5;struct Cyc_Absyn_Exp*_TE6;void*_TE7;struct Cyc_Absyn_Exp*_TE8;struct Cyc_RemoveAggrs_Env _TE9;struct Cyc_Absyn_Exp*_TEA;struct Cyc_Absyn_Exp*_TEB;void*_TEC;void*_TED;int*_TEE;int _TEF;struct Cyc_Absyn_ArrayInfo _TF0;void*_TF1;struct Cyc_Absyn_ArrayInfo _TF2;struct Cyc_Absyn_Tqual _TF3;struct Cyc_Absyn_Exp*_TF4;void*_TF5;struct Cyc_RemoveAggrs_Env _TF6;struct Cyc_Absyn_Exp*_TF7;struct Cyc_Absyn_Exp*_TF8;void*_TF9;struct Cyc_Absyn_Exp*_TFA;struct Cyc_Toc_TocContext*_TFB;struct Cyc_RemoveAggrs_Env _TFC;struct Cyc_Absyn_Exp*_TFD;struct Cyc_Absyn_Exp*_TFE;struct Cyc_Absyn_Exp*_TFF;struct Cyc_Absyn_Exp*_T100;struct Cyc_Absyn_Stmt*_T101;long _T102;struct Cyc_RemoveAggrs_Env _T103;struct Cyc_Absyn_Exp*_T104;struct Cyc_Absyn_Exp*_T105;struct Cyc_Absyn_Exp*_T106;void*_T107;struct Cyc_Absyn_Exp*_T108;struct Cyc_Absyn_Exp*_T109;struct Cyc_Absyn_Exp*_T10A;void*_T10B;struct Cyc_Absyn_Exp*_T10C;struct Cyc_Absyn_Stmt*_T10D;struct Cyc_Absyn_Stmt*_T10E;struct Cyc_Absyn_Exp*_T10F;struct _tuple0*_T110;void*_T111;struct Cyc_Absyn_Exp*_T112;struct Cyc_Absyn_Stmt*_T113;struct Cyc_Absyn_Stmt*_T114;struct Cyc_Absyn_Exp*_T115;void*_T116;struct Cyc_Absyn_Exp*_T117;struct Cyc_Absyn_Stmt*_T118;struct Cyc_Absyn_Stmt*_T119;struct Cyc_Absyn_Exp*_T11A;struct Cyc_Absyn_Exp*_T11B;struct Cyc_RemoveAggrs_Env _T11C;struct Cyc_Warn_String_Warn_Warg_struct _T11D;struct _fat_ptr _T11E;struct Cyc_Absyn_Exp*_T11F;struct Cyc_Absyn_Exp*_T120;struct Cyc_Toc_TocContext*_T121;struct Cyc_RemoveAggrs_Env _T122;struct Cyc_Absyn_Exp*_T123;struct Cyc_Toc_TocContext*_T124;struct Cyc_RemoveAggrs_Env _T125;struct Cyc_Absyn_Exp*_T126;struct Cyc_RemoveAggrs_Env _T127;struct Cyc_RemoveAggrs_Env _T128;struct Cyc_RemoveAggrs_Env _T129;struct Cyc_Absyn_Exp*_T12A;struct Cyc_RemoveAggrs_Env _T12B;struct Cyc_Absyn_Exp*_T12C;struct Cyc_Toc_TocContext*_T12D;struct Cyc_RemoveAggrs_Env _T12E;struct Cyc_Absyn_Exp*_T12F;struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T130;struct Cyc_Absyn_VarargCallInfo*_T131;struct Cyc_Toc_TocContext*_T132;struct Cyc_RemoveAggrs_Env _T133;struct Cyc_List_List*_T134;void*_T135;struct Cyc_Absyn_Exp*_T136;struct Cyc_List_List*_T137;struct Cyc_Warn_String_Warn_Warg_struct _T138;struct Cyc_Warn_Exp_Warn_Warg_struct _T139;struct _fat_ptr _T13A;struct Cyc_RemoveAggrs_Env _T13B;enum Cyc_RemoveAggrs_ExpContext _T13C;int _T13D;long _T13E;struct Cyc_Absyn_Exp*_T13F;struct Cyc_RemoveAggrs_Env _T140;struct Cyc_Absyn_Exp*_T141;struct Cyc_Absyn_Exp*_T142;struct Cyc_Absyn_Exp*_T143;struct Cyc_Absyn_Exp*_T144;struct Cyc_RemoveAggrs_Env _T145;enum Cyc_RemoveAggrs_ExpContext _T146;int _T147;long _T148;struct Cyc_Absyn_Exp*_T149;struct Cyc_RemoveAggrs_Env _T14A;struct Cyc_Absyn_Exp*_T14B;struct Cyc_Absyn_Exp*_T14C;struct Cyc_Absyn_Exp*_T14D;struct Cyc_Absyn_Exp*_T14E;void*_T14F;void*_T150;struct Cyc_Absyn_Exp*_T151;struct Cyc_Absyn_Exp*_T152;struct Cyc_Absyn_Exp*_T153;struct Cyc_RemoveAggrs_Result _T154;
enum Cyc_RemoveAggrs_ExpResult res=2U;
long did_assign=0;_T0= e;{
# 102
void*_T155=_T0->r;struct Cyc_Absyn_Stmt*_T156;struct Cyc_Absyn_Exp*_T157;long _T158;struct Cyc_Absyn_Exp*_T159;struct Cyc_Absyn_Vardecl*_T15A;struct Cyc_Absyn_Aggrdecl*_T15B;struct Cyc_List_List*_T15C;struct _tuple0*_T15D;struct Cyc_Absyn_Exp*_T15E;struct _fat_ptr _T15F;_T1= (int*)_T155;_T2= *_T1;switch(_T2){case 0: _T3= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T155;_T4= _T3->f1;_T5= _T4.String_c;_T6= _T5.tag;if(_T6!=9)goto _TLA;{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T160=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T155;_T7= _T160->f1;_T8= _T7.String_c;_T15F= _T8.val;}{struct _fat_ptr s=_T15F;_T9= env;_TA= _T9.ctxt;_TB= (int)_TA;
# 105
if(_TB!=2)goto _TLC;_TC= e;_TD= _TC->topt;_TE= _check_null(_TD);_TF= Cyc_Tcutil_is_array_type(_TE);if(!_TF)goto _TLC;{
struct Cyc_List_List*dles=0;_T10= s;{
unsigned n=_get_fat_size(_T10,sizeof(char));{
unsigned i=0U;_TL11: if(i < n)goto _TLF;else{goto _TL10;}
_TLF: _T11= s;_T12= _T11.curr;_T13= (const char*)_T12;_T14= _check_null(_T13);_T15= i;_T16= (int)_T15;_T17= _T14[_T16];{struct Cyc_Absyn_Exp*c=Cyc_Absyn_char_exp(_T17,0U);_T18= c;
_T18->topt= Cyc_Absyn_char_type;{struct Cyc_List_List*_T160=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple13*_T161=_cycalloc(sizeof(struct _tuple13));
_T161->f0= 0;_T161->f1= c;_T1A= (struct _tuple13*)_T161;}_T160->hd= _T1A;_T160->tl= dles;_T19= (struct Cyc_List_List*)_T160;}dles= _T19;}
# 108
i= i + 1;goto _TL11;_TL10:;}
# 113
dles= Cyc_List_imp_rev(dles);_T1B= e;{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T160=_cycalloc(sizeof(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct));_T160->tag= 25;
_T160->f1= dles;_T1C= (struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T160;}_T1B->r= (void*)_T1C;_T1D= 
Cyc_RemoveAggrs_remove_aggrs_exp(ctxt,env,e);return _T1D;}}_TLC: goto _LL0;}_TLA: goto _LL6;case 17: _LL6: goto _LL8;case 19: _LL8: goto _LLA;case 32: _LLA: goto _LLC;case 31: _LLC: goto _LLE;case 39: _LLE: goto _LL10;case 1: _LL10: goto _LL0;case 16:{struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*_T160=(struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*)_T155;_T15E= _T160->f2;}{struct Cyc_Absyn_Exp*e1=_T15E;_T1E= e;{
# 128
void*_T160=_T1E->annot;void*_T161;struct Cyc_Absyn_Exp*_T162;_T1F= (struct Cyc_Toc_NewInfo_Absyn_AbsynAnnot_struct*)_T160;_T20= _T1F->tag;_T21= Cyc_Toc_NewInfo;if(_T20!=_T21)goto _TL12;{struct Cyc_Toc_NewInfo_Absyn_AbsynAnnot_struct*_T163=(struct Cyc_Toc_NewInfo_Absyn_AbsynAnnot_struct*)_T160;_T162= _T163->f1;_T22= _T163->f2;_T161= (void*)_T22;}{struct Cyc_Absyn_Exp*mexp=_T162;void*typ=_T161;_T23= env;_T24= _T23.ctxt;_T25= (int)_T24;
# 131
if(_T25!=0)goto _TL14;_T26= env;_T27= _T26.dest;_T28= _check_null(_T27);_T29= typ;_T2A= Cyc_RemoveAggrs_can_use_initializer(_T28,_T29);if(!_T2A)goto _TL14;_T2B= ctxt;{struct Cyc_RemoveAggrs_Env _T163;
_T163.ctxt= 1U;_T2D= env;_T163.dest= _T2D.dest;_T2C= _T163;}_T2E= e1;Cyc_RemoveAggrs_remove_aggrs_exp(_T2B,_T2C,_T2E);_T2F= e;_T30= env;_T31= _T30.dest;_T32= mexp;_T33= 
Cyc_Absyn_assign_exp(_T31,_T32,0U);_T34= env;_T35= _T34.dest;_T36= _T35->topt;_T37= _check_null(_T36);_T38= Cyc_Absyn_set_type(_T33,_T37);_T39= e1;_T3A= Cyc_Absyn_seq_exp(_T38,_T39,0U);_T2F->r= _T3A->r;_T3B= e;_T3C= e1;
# 136
_T3B->topt= _T3C->topt;
res= 1U;goto _LL41;_TL14: {
# 140
struct _tuple0*xvar=Cyc_Toc_temp_var(ctxt);_T3D= 
Cyc_Absyn_var_exp(xvar,0U);_T3E= typ;{struct Cyc_Absyn_Exp*xexp=Cyc_Absyn_set_type(_T3D,_T3E);_T3F= ctxt;{struct Cyc_RemoveAggrs_Env _T163;
_T163.ctxt= 1U;_T163.dest= xexp;_T40= _T163;}_T41= e1;Cyc_RemoveAggrs_remove_aggrs_exp(_T3F,_T40,_T41);{
struct Cyc_Absyn_Exp*body_exp=xexp;_T42= e;_T43= _T42->topt;
if(_T43==0)goto _TL16;_T44= e;_T45= _T44->topt;_T46= xexp;_T47= 
# 146
Cyc_Absyn_cast_exp(_T45,_T46,0,1U,0U);_T48= e;_T49= _T48->topt;_T4A= _check_null(_T49);
# 145
body_exp= 
Cyc_Absyn_set_type(_T47,_T4A);goto _TL17;_TL16: _TL17: _T4B= xvar;_T4C= typ;_T4D= mexp;_T4E= 
# 148
Cyc_Absyn_exp_stmt(e1,0U);_T4F= Cyc_Absyn_exp_stmt(body_exp,0U);_T50= Cyc_Absyn_seq_stmt(_T4E,_T4F,0U);{
# 147
struct Cyc_Absyn_Stmt*s=Cyc_Absyn_declare_stmt(_T4B,_T4C,_T4D,_T50,0U);_T51= e;_T52= 
# 149
Cyc_Absyn_stmt_exp(s,0U);_T51->r= _T52->r;goto _LL41;}}}}}_TL12: _T53= 
# 152
_tag_fat("removeAggrs: toc did not set a new-destination",sizeof(char),47U);_T54= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T53,_T54);_LL41:;}goto _LL0;}case 28:{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T160=(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T155;_T15D= _T160->f1;_T15C= _T160->f3;_T15B= _T160->f4;}{struct _tuple0*tdn=_T15D;struct Cyc_List_List*dles=_T15C;struct Cyc_Absyn_Aggrdecl*sdopt=_T15B;
# 157
did_assign= 1;_T56= env;_T57= _T56.ctxt;_T58= (int)_T57;
if(_T58==2)goto _TL18;_T59= env;_T5A= _T59.ctxt;_T5B= (int)_T5A;_T55= _T5B!=1;goto _TL19;_TL18: _T55= 0;_TL19: {long do_stmt_exp=_T55;
struct Cyc_Absyn_Exp*dest;
struct _tuple0**v;_T5D= sdopt;_T5E= (unsigned long long)_T5D;
if(!_T5E)goto _TL1A;_T5F= sdopt;_T60= _T5F->kind;_T61= (int)_T60;if(_T61!=1)goto _TL1A;_T5C= & Cyc_Absyn_unionq_type__fn;goto _TL1B;_TL1A: _T5C= & Cyc_Absyn_strctq__fn;_TL1B: {const struct _CycFn*f=_T5C;{const struct _CycFn*_T160=f;_T63= _T160->call;_T64= (void*(*)(const struct _CycFn*self,void*))_T63;_T65= tdn;_T66= (void*)_T65;_T62= _T64(_T160,_T66);}{
void*ty=_T62;_T67= do_stmt_exp;
if(!_T67)goto _TL1C;{struct _tuple0**_T160=_cycalloc(sizeof(struct _tuple0*));
({__typeof__(Cyc_Toc_temp_var(ctxt))_T161=Cyc_Toc_temp_var(ctxt);*_T160= _T161;});_T68= (struct _tuple0**)_T160;}v= _T68;_T69= v;_T6A= *_T69;_T6B= 
Cyc_Absyn_var_exp(_T6A,0U);_T6C= ty;dest= Cyc_Absyn_set_type(_T6B,_T6C);goto _TL1D;
# 167
_TL1C: v= 0;_T6D= env;_T6E= _T6D.dest;
dest= _check_null(_T6E);_T6F= env;_T70= _T6F.ctxt;_T71= (int)_T70;
if(_T71!=1)goto _TL1E;_T72= 
Cyc_Absyn_deref_exp(dest,0U);_T73= ty;dest= Cyc_Absyn_set_type(_T72,_T73);goto _TL1F;_TL1E: _TL1F: _TL1D:{
# 173
struct Cyc_List_List*dles2=dles;_TL23: if(dles2!=0)goto _TL21;else{goto _TL22;}
_TL21: _T74= dles2;_T75= _T74->hd;{struct _tuple13*_T160=(struct _tuple13*)_T75;struct Cyc_Absyn_Exp*_T161;struct Cyc_List_List*_T162;{struct _tuple13 _T163=*_T160;_T162= _T163.f0;_T161= _T163.f1;}{struct Cyc_List_List*ds=_T162;struct Cyc_Absyn_Exp*field_exp=_T161;
struct _fat_ptr*f=Cyc_Absyn_designatorlist_to_fieldname(ds);_T76= 
Cyc_RemoveAggrs_deep_copy(dest);_T77= f;_T78= Cyc_RemoveAggrs_member_exp(_T76,_T77,0U);_T79= field_exp;_T7A= _T79->topt;_T7B= _check_null(_T7A);{struct Cyc_Absyn_Exp*field_dest=Cyc_Absyn_set_type(_T78,_T7B);_T7C= ctxt;{struct Cyc_RemoveAggrs_Env _T163;
_T163.ctxt= 2U;_T163.dest= field_dest;_T7D= _T163;}_T7E= field_exp;Cyc_RemoveAggrs_remove_aggrs_exp(_T7C,_T7D,_T7E);}}}_T7F= dles2;
# 173
dles2= _T7F->tl;goto _TL23;_TL22:;}
# 180
if(dles!=0)goto _TL24;_T80= 
_tag_fat("zero-field aggregate",sizeof(char),21U);_T81= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T80,_T81);goto _TL25;_TL24: _TL25: _T82= dles;_T83= _T82->hd;_T84= (struct _tuple13*)_T83;_T85= *_T84;{
# 183
struct Cyc_Absyn_Exp*init_e=_T85.f1;_T86= dles;
dles= _T86->tl;_TL29: if(dles!=0)goto _TL27;else{goto _TL28;}
_TL27: _T87= dles;_T88= _T87->hd;_T89= (struct _tuple13*)_T88;_T8A= *_T89;{struct Cyc_Absyn_Exp*e2=_T8A.f1;_T8B= e2;_T8C= _T8B->topt;
if(_T8C!=0)goto _TL2A;{struct Cyc_Warn_String_Warn_Warg_struct _T160;_T160.tag= 0;
({__typeof__(_tag_fat("expression ",sizeof(char),12U))_T161=_tag_fat("expression ",sizeof(char),12U);_T160.f1= _T161;});_T8D= _T160;}{struct Cyc_Warn_String_Warn_Warg_struct _T160=_T8D;{struct Cyc_Warn_Exp_Warn_Warg_struct _T161;_T161.tag= 4;_T161.f1= e2;_T8E= _T161;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T161=_T8E;{struct Cyc_Warn_String_Warn_Warg_struct _T162;_T162.tag= 0;({__typeof__(_tag_fat(" missing type!",sizeof(char),15U))_T163=_tag_fat(" missing type!",sizeof(char),15U);_T162.f1= _T163;});_T8F= _T162;}{struct Cyc_Warn_String_Warn_Warg_struct _T162=_T8F;void*_T163[3];_T163[0]= & _T160;_T163[1]= & _T161;_T163[2]= & _T162;_T90= _tag_fat(_T163,sizeof(void*),3);Cyc_Warn_impos2(_T90);}}}goto _TL2B;_TL2A: _TL2B: _T91= 
Cyc_Absyn_seq_exp(init_e,e2,0U);_T92= e2;_T93= _T92->topt;_T94= _check_null(_T93);init_e= Cyc_Absyn_set_type(_T91,_T94);}_T95= dles;
# 184
dles= _T95->tl;goto _TL29;_TL28: _T96= do_stmt_exp;
# 190
if(!_T96)goto _TL2C;_T97= e;_T98= 
_check_null(v);_T99= *_T98;_T9A= ty;_T9B= 
Cyc_Absyn_exp_stmt(init_e,0U);_T9C= Cyc_Absyn_exp_stmt(dest,0U);_T9D= Cyc_Absyn_seq_stmt(_T9B,_T9C,0U);_T9E= 
# 191
Cyc_Absyn_declare_stmt(_T99,_T9A,0,_T9D,0U);_T9F= Cyc_Absyn_stmt_exp(_T9E,0U);_T97->r= _T9F->r;goto _TL2D;
# 196
_TL2C: _TA0= e;_TA1= init_e;_TA0->r= _TA1->r;_TA2= e;_TA3= init_e;
_TA2->topt= _TA3->topt;_TL2D: goto _LL0;}}}}}case 25:{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T160=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T155;_T15C= _T160->f1;}{struct Cyc_List_List*dles=_T15C;
# 205
res= 0U;
if(dles!=0)goto _TL2E;_TA4= e;_TA5= 
Cyc_Absyn_signed_int_exp(0,0U);_TA6= Cyc_Absyn_sint_type;_TA7= Cyc_Absyn_set_type(_TA5,_TA6);*_TA4= *_TA7;goto _LL0;_TL2E: _TA8= env;{
# 210
enum Cyc_RemoveAggrs_ExpContext _T160=_TA8.ctxt;if(_T160!=Cyc_RemoveAggrs_Other)goto _TL30;_TA9= 
# 212
_tag_fat("remove-aggrs: Array_e in bad position",sizeof(char),38U);_TAA= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TA9,_TAA);goto _TL31;_TL30: goto _LL49;_TL31: _LL49:;}
# 216
did_assign= 1;_TAB= env;_TAC= _TAB.dest;{
struct Cyc_Absyn_Exp*dest=_check_null(_TAC);
void*dest_type;_TAD= dest;_TAE= _TAD->topt;_TAF= 
_check_null(_TAE);{void*_T160=Cyc_Absyn_compress(_TAF);struct Cyc_Absyn_ArrayInfo _T161;_TB0= (int*)_T160;_TB1= *_TB0;if(_TB1!=5)goto _TL32;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T162=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T160;_T161= _T162->f1;}{struct Cyc_Absyn_ArrayInfo ai=_T161;_TB2= ai;_TB3= _TB2.elt_type;_TB4= ai;_TB5= _TB4.tq;
# 221
dest_type= Cyc_Absyn_cstar_type(_TB3,_TB5);goto _LL4E;}_TL32: _TB6= dest;_TB7= _TB6->topt;
# 224
dest_type= _check_null(_TB7);goto _LL4E;_LL4E:;}{
# 228
int i=0;{
struct Cyc_List_List*dles2=dles;_TL37: if(dles2!=0)goto _TL35;else{goto _TL36;}
# 232
_TL35: _TB8= dles2;_TB9= _TB8->hd;{struct _tuple13*_T160=(struct _tuple13*)_TB9;struct Cyc_Absyn_Exp*_T161;{struct _tuple13 _T162=*_T160;_T161= _T162.f1;}{struct Cyc_Absyn_Exp*field_exp=_T161;_TBA= 
# 234
Cyc_RemoveAggrs_deep_copy(dest);_TBB= Cyc_Absyn_signed_int_exp(i,0U);_TBC= Cyc_Absyn_sint_type;_TBD= Cyc_Absyn_set_type(_TBB,_TBC);_TBE= Cyc_Absyn_subscript_exp(_TBA,_TBD,0U);_TBF= dest_type;{
# 233
struct Cyc_Absyn_Exp*fielddest=
Cyc_Absyn_set_type(_TBE,_TBF);_TC0= ctxt;{struct Cyc_RemoveAggrs_Env _T162;
# 236
_T162.ctxt= 2U;_T162.dest= fielddest;_TC1= _T162;}_TC2= field_exp;Cyc_RemoveAggrs_remove_aggrs_exp(_TC0,_TC1,_TC2);}}}_TC3= dles2;
# 229
dles2= _TC3->tl;i= i + 1;goto _TL37;_TL36:;}_TC4= dles;_TC5= _TC4->hd;_TC6= (struct _tuple13*)_TC5;_TC7= *_TC6;{
# 238
struct Cyc_Absyn_Exp*init_e=_TC7.f1;_TC8= dles;
dles= _TC8->tl;_TL3B: if(dles!=0)goto _TL39;else{goto _TL3A;}
_TL39: _TC9= dles;_TCA= _TC9->hd;_TCB= (struct _tuple13*)_TCA;_TCC= *_TCB;{struct Cyc_Absyn_Exp*e2=_TCC.f1;_TCD= 
Cyc_Absyn_seq_exp(init_e,e2,0U);_TCE= e2;_TCF= _TCE->topt;_TD0= _check_null(_TCF);init_e= Cyc_Absyn_set_type(_TCD,_TD0);}_TD1= dles;
# 239
dles= _TD1->tl;goto _TL3B;_TL3A: _TD2= e;_TD3= init_e;
# 243
_TD2->r= _TD3->r;_TD4= e;_TD5= init_e;
_TD4->topt= _TD5->topt;goto _LL0;}}}}case 26:{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T160=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T155;_T15A= _T160->f1;_T15E= _T160->f2;_T159= _T160->f3;_T158= _T160->f4;}{struct Cyc_Absyn_Vardecl*vd=_T15A;struct Cyc_Absyn_Exp*bd=_T15E;struct Cyc_Absyn_Exp*body=_T159;long zero_term=_T158;
# 250
did_assign= 1;
res= 0U;_TD6= env;{
enum Cyc_RemoveAggrs_ExpContext _T160=_TD6.ctxt;if(_T160!=Cyc_RemoveAggrs_Other)goto _TL3C;_TD7= 
# 254
_tag_fat("remove-aggrs: comprehension in bad position",sizeof(char),44U);_TD8= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TD7,_TD8);goto _TL3D;_TL3C: goto _LL56;_TL3D: _LL56:;}{
# 258
struct _tuple0*max=Cyc_Toc_temp_var(ctxt);_TD9= vd;{
struct _tuple0*i=_TD9->name;_TDA= 
Cyc_Absyn_var_exp(i,0U);_TDB= Cyc_Absyn_sint_type;_TDC= Cyc_Absyn_set_type(_TDA,_TDB);_TDD= 
Cyc_Absyn_signed_int_exp(0,0U);_TDE= Cyc_Absyn_sint_type;_TDF= Cyc_Absyn_set_type(_TDD,_TDE);{
# 260
struct Cyc_Absyn_Exp*ea=Cyc_Absyn_assign_exp(_TDC,_TDF,0U);_TE0= 
# 263
Cyc_Absyn_var_exp(i,0U);_TE1= Cyc_Absyn_uint_type;_TE2= Cyc_Absyn_set_type(_TE0,_TE1);_TE3= Cyc_Absyn_var_exp(max,0U);_TE4= Cyc_Absyn_uint_type;_TE5= Cyc_Absyn_set_type(_TE3,_TE4);{
# 262
struct Cyc_Absyn_Exp*eb=
Cyc_Absyn_lt_exp(_TE2,_TE5,0U);_TE6= 
Cyc_Absyn_var_exp(i,0U);_TE7= Cyc_Absyn_uint_type;_TE8= Cyc_Absyn_set_type(_TE6,_TE7);{struct Cyc_Absyn_Exp*ec=Cyc_Absyn_increment_exp(_TE8,0U,0U);_TE9= env;_TEA= _TE9.dest;{
struct Cyc_Absyn_Exp*dest=_check_null(_TEA);
void*dest_type;_TEB= dest;_TEC= _TEB->topt;_TED= 
_check_null(_TEC);{void*_T160=Cyc_Absyn_compress(_TED);struct Cyc_Absyn_ArrayInfo _T161;_TEE= (int*)_T160;_TEF= *_TEE;if(_TEF!=5)goto _TL3E;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T162=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T160;_T161= _T162->f1;}{struct Cyc_Absyn_ArrayInfo ai=_T161;_TF0= ai;_TF1= _TF0.elt_type;_TF2= ai;_TF3= _TF2.tq;
# 269
dest_type= Cyc_Absyn_cstar_type(_TF1,_TF3);goto _LL5B;}_TL3E: _TF4= dest;_TF5= _TF4->topt;
# 272
dest_type= _check_null(_TF5);_LL5B:;}_TF6= env;_TF7= _TF6.dest;_TF8= 
# 274
Cyc_Absyn_var_exp(i,0U);_TF9= Cyc_Absyn_uint_type;_TFA= Cyc_Absyn_set_type(_TF8,_TF9);{struct Cyc_Absyn_Exp*lval=Cyc_Absyn_subscript_exp(_TF7,_TFA,0U);
Cyc_Absyn_set_type(lval,dest_type);_TFB= ctxt;{struct Cyc_RemoveAggrs_Env _T160;
_T160.ctxt= 2U;({__typeof__(Cyc_RemoveAggrs_deep_copy(lval))_T161=Cyc_RemoveAggrs_deep_copy(lval);_T160.dest= _T161;});_TFC= _T160;}_TFD= body;Cyc_RemoveAggrs_remove_aggrs_exp(_TFB,_TFC,_TFD);_TFE= ea;_TFF= eb;_T100= ec;_T101= 
Cyc_Absyn_exp_stmt(body,0U);{struct Cyc_Absyn_Stmt*s=Cyc_Absyn_for_stmt(_TFE,_TFF,_T100,_T101,0U);_T102= zero_term;
if(!_T102)goto _TL40;_T103= env;_T104= _T103.dest;_T105= 
# 286
Cyc_RemoveAggrs_deep_copy(_T104);_T106= Cyc_Absyn_var_exp(max,0U);_T107= Cyc_Absyn_sint_type;_T108= Cyc_Absyn_set_type(_T106,_T107);_T109= Cyc_Absyn_subscript_exp(_T105,_T108,0U);_T10A= 
Cyc_Absyn_signed_int_exp(0,0U);_T10B= Cyc_Absyn_sint_type;_T10C= Cyc_Absyn_set_type(_T10A,_T10B);{
# 285
struct Cyc_Absyn_Exp*ex=Cyc_Absyn_assign_exp(_T109,_T10C,0U);_T10D= s;_T10E= 
# 288
Cyc_Absyn_exp_stmt(ex,0U);s= Cyc_Absyn_seq_stmt(_T10D,_T10E,0U);}goto _TL41;_TL40: _TL41:
# 292
 Cyc_RemoveAggrs_noarray_remove_aggrs_exp(ctxt,Cyc_RemoveAggrs_other_env,bd);_T10F= e;_T110= max;_T111= Cyc_Absyn_uint_type;_T112= bd;_T113= 
# 294
Cyc_Absyn_declare_stmt(i,Cyc_Absyn_uint_type,0,s,0U);_T114= 
# 293
Cyc_Absyn_declare_stmt(_T110,_T111,_T112,_T113,0U);_T115= 
# 295
Cyc_Absyn_signed_int_exp(0,0U);_T116= Cyc_Absyn_sint_type;_T117= Cyc_Absyn_set_type(_T115,_T116);_T118= Cyc_Absyn_exp_stmt(_T117,0U);_T119= 
# 293
Cyc_Absyn_seq_stmt(_T114,_T118,0U);_T11A= Cyc_Absyn_stmt_exp(_T119,0U);_T10F->r= _T11A->r;_T11B= e;
# 298
_T11B->topt= Cyc_Absyn_sint_type;goto _LL0;}}}}}}}}}case 27:{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T160=(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_T155;_T15E= _T160->f1;}{struct Cyc_Absyn_Exp*bd=_T15E;
# 302
did_assign= 1;
res= 0U;_T11C= env;{
enum Cyc_RemoveAggrs_ExpContext _T160=_T11C.ctxt;if(_T160!=Cyc_RemoveAggrs_Other)goto _TL42;{struct Cyc_Warn_String_Warn_Warg_struct _T161;_T161.tag= 0;
# 306
({__typeof__(_tag_fat("remove-aggrs: no-init-comp in bad position",sizeof(char),43U))_T162=_tag_fat("remove-aggrs: no-init-comp in bad position",sizeof(char),43U);_T161.f1= _T162;});_T11D= _T161;}{struct Cyc_Warn_String_Warn_Warg_struct _T161=_T11D;void*_T162[1];_T162[0]= & _T161;_T11E= _tag_fat(_T162,sizeof(void*),1);Cyc_Warn_impos2(_T11E);}goto _TL43;_TL42: goto _LL60;_TL43: _LL60:;}_T11F= e;_T120= bd;
# 311
*_T11F= *_T120;goto _LL0;}case 4:{struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_T160=(struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*)_T155;_T15E= _T160->f1;_T159= _T160->f3;}{struct Cyc_Absyn_Exp*e1=_T15E;struct Cyc_Absyn_Exp*e2=_T159;
# 315
Cyc_RemoveAggrs_noarray_remove_aggrs_exp(ctxt,Cyc_RemoveAggrs_other_env,e1);
Cyc_RemoveAggrs_remove_aggrs_exp(ctxt,Cyc_RemoveAggrs_other_env,e2);goto _LL0;}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T160=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T155;_T15E= _T160->f1;_T159= _T160->f2;}{struct Cyc_Absyn_Exp*e1=_T15E;struct Cyc_Absyn_Exp*e2=_T159;
# 319
did_assign= 1;
Cyc_RemoveAggrs_noarray_remove_aggrs_exp(ctxt,Cyc_RemoveAggrs_other_env,e1);_T121= ctxt;_T122= 
Cyc_RemoveAggrs_no_init(env);_T123= e2;Cyc_RemoveAggrs_noarray_remove_aggrs_exp(_T121,_T122,_T123);goto _LL0;}case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T160=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T155;_T15E= _T160->f1;_T159= _T160->f2;_T157= _T160->f3;}{struct Cyc_Absyn_Exp*e1=_T15E;struct Cyc_Absyn_Exp*e2=_T159;struct Cyc_Absyn_Exp*e3=_T157;
# 324
did_assign= 1;
Cyc_RemoveAggrs_noarray_remove_aggrs_exp(ctxt,Cyc_RemoveAggrs_other_env,e1);_T124= ctxt;_T125= 
Cyc_RemoveAggrs_no_init(env);_T126= e2;Cyc_RemoveAggrs_noarray_remove_aggrs_exp(_T124,_T125,_T126);{struct Cyc_RemoveAggrs_Env _T160;_T128= env;
_T160.ctxt= _T128.ctxt;_T129= env;_T12A= _T129.dest;if(_T12A!=0)goto _TL44;_T160.dest= 0;goto _TL45;_TL44: _T12B= env;_T12C= _T12B.dest;({__typeof__(Cyc_RemoveAggrs_deep_copy(_T12C))_T161=Cyc_RemoveAggrs_deep_copy(_T12C);_T160.dest= _T161;});_TL45: _T127= _T160;}{struct Cyc_RemoveAggrs_Env env3=_T127;_T12D= ctxt;_T12E= 
Cyc_RemoveAggrs_no_init(env3);_T12F= e3;Cyc_RemoveAggrs_noarray_remove_aggrs_exp(_T12D,_T12E,_T12F);goto _LL0;}}case 10: _T130= (struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T155;_T131= _T130->f3;if(_T131!=0)goto _TL46;{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T160=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T155;_T15E= _T160->f1;_T15C= _T160->f2;}{struct Cyc_Absyn_Exp*e=_T15E;struct Cyc_List_List*es=_T15C;
# 332
Cyc_RemoveAggrs_noarray_remove_aggrs_exp(ctxt,Cyc_RemoveAggrs_other_env,e);_T15C= es;goto _LL24;}_TL46: goto _LL3F;case 3:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T160=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T155;_T15C= _T160->f2;}_LL24: {struct Cyc_List_List*es=_T15C;
# 335
_TL4B: if(es!=0)goto _TL49;else{goto _TL4A;}
_TL49: _T132= ctxt;_T133= Cyc_RemoveAggrs_other_env;_T134= es;_T135= _T134->hd;_T136= (struct Cyc_Absyn_Exp*)_T135;Cyc_RemoveAggrs_noarray_remove_aggrs_exp(_T132,_T133,_T136);_T137= es;
# 335
es= _T137->tl;goto _TL4B;_TL4A: goto _LL0;}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T160=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T155;_T15E= _T160->f1;_T159= _T160->f2;}{struct Cyc_Absyn_Exp*e1=_T15E;struct Cyc_Absyn_Exp*e2=_T159;_T15E= e1;_T159= e2;goto _LL28;}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T160=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T155;_T15E= _T160->f1;_T159= _T160->f2;}_LL28: {struct Cyc_Absyn_Exp*e1=_T15E;struct Cyc_Absyn_Exp*e2=_T159;_T15E= e1;_T159= e2;goto _LL2A;}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T160=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T155;_T15E= _T160->f1;_T159= _T160->f2;}_LL2A: {struct Cyc_Absyn_Exp*e1=_T15E;struct Cyc_Absyn_Exp*e2=_T159;
# 344
Cyc_RemoveAggrs_noarray_remove_aggrs_exp(ctxt,Cyc_RemoveAggrs_other_env,e1);
Cyc_RemoveAggrs_noarray_remove_aggrs_exp(ctxt,Cyc_RemoveAggrs_other_env,e2);goto _LL0;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T160=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T155;_T15E= _T160->f1;}{struct Cyc_Absyn_Exp*e1=_T15E;_T15E= e1;goto _LL2E;}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T160=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T155;_T15E= _T160->f1;}_LL2E: {struct Cyc_Absyn_Exp*e1=_T15E;_T15E= e1;goto _LL30;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T160=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T155;_T15E= _T160->f2;}_LL30: {struct Cyc_Absyn_Exp*e1=_T15E;_T15E= e1;goto _LL32;}case 15:{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T160=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_T155;_T15E= _T160->f1;}_LL32: {struct Cyc_Absyn_Exp*e1=_T15E;_T15E= e1;goto _LL34;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T160=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T155;_T15E= _T160->f1;}_LL34: {struct Cyc_Absyn_Exp*e1=_T15E;_T15E= e1;goto _LL36;}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T160=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T155;_T15E= _T160->f1;}_LL36: {struct Cyc_Absyn_Exp*e1=_T15E;_T15E= e1;goto _LL38;}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T160=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T155;_T15E= _T160->f1;}_LL38: {struct Cyc_Absyn_Exp*e1=_T15E;_T15E= e1;goto _LL3A;}case 18:{struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*_T160=(struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*)_T155;_T15E= _T160->f1;}_LL3A: {struct Cyc_Absyn_Exp*e1=_T15E;_T15E= e1;goto _LL3C;}case 5:{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_T160=(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_T155;_T15E= _T160->f1;}_LL3C: {struct Cyc_Absyn_Exp*e1=_T15E;
# 366
Cyc_RemoveAggrs_noarray_remove_aggrs_exp(ctxt,Cyc_RemoveAggrs_other_env,e1);goto _LL0;}case 36:{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T160=(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T155;_T156= _T160->f1;}{struct Cyc_Absyn_Stmt*s=_T156;
# 371
Cyc_RemoveAggrs_remove_aggrs_stmt(ctxt,s);goto _LL0;}default: _LL3F:{struct Cyc_Warn_String_Warn_Warg_struct _T160;_T160.tag= 0;
# 375
({__typeof__(_tag_fat("bad exp after translation to C: ",sizeof(char),33U))_T161=_tag_fat("bad exp after translation to C: ",sizeof(char),33U);_T160.f1= _T161;});_T138= _T160;}{struct Cyc_Warn_String_Warn_Warg_struct _T160=_T138;{struct Cyc_Warn_Exp_Warn_Warg_struct _T161;_T161.tag= 4;_T161.f1= e;_T139= _T161;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T161=_T139;void*_T162[2];_T162[0]= & _T160;_T162[1]= & _T161;_T13A= _tag_fat(_T162,sizeof(void*),2);Cyc_Warn_impos2(_T13A);}}}_LL0:;}_T13B= env;_T13C= _T13B.ctxt;_T13D= (int)_T13C;
# 377
if(_T13D!=2)goto _TL4C;_T13E= did_assign;if(_T13E)goto _TL4C;else{goto _TL4E;}
_TL4E: _T13F= e;_T140= env;_T141= _T140.dest;_T142= _check_null(_T141);_T143= Cyc_RemoveAggrs_deep_copy(e);_T144= Cyc_Absyn_assign_exp(_T142,_T143,0U);_T13F->r= _T144->r;goto _TL4D;_TL4C: _TL4D: _T145= env;_T146= _T145.ctxt;_T147= (int)_T146;
if(_T147!=1)goto _TL4F;_T148= did_assign;if(_T148)goto _TL4F;else{goto _TL51;}
_TL51: _T149= e;_T14A= env;_T14B= _T14A.dest;_T14C= 
_check_null(_T14B);_T14D= Cyc_Absyn_deref_exp(_T14C,0U);_T14E= e;_T14F= _T14E->topt;_T150= _check_null(_T14F);_T151= Cyc_Absyn_set_type(_T14D,_T150);_T152= Cyc_RemoveAggrs_deep_copy(e);_T153= Cyc_Absyn_assign_exp(_T151,_T152,0U);
# 380
_T149->r= _T153->r;goto _TL50;_TL4F: _TL50:{struct Cyc_RemoveAggrs_Result _T155;
# 383
_T155.res= res;_T154= _T155;}return _T154;}
# 390
static long Cyc_RemoveAggrs_remove_aggrs_stmt_f1(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*e){
Cyc_RemoveAggrs_remove_aggrs_exp(ctxt,Cyc_RemoveAggrs_other_env,e);
return 0;}
# 394
static long Cyc_RemoveAggrs_remove_aggrs_stmt_f2(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Stmt*_T0;int*_T1;int _T2;struct Cyc_Absyn_Decl*_T3;int*_T4;unsigned _T5;struct Cyc_Absyn_Vardecl*_T6;enum Cyc_Absyn_Scope _T7;int _T8;struct Cyc_Absyn_Vardecl*_T9;struct Cyc_Absyn_Exp*_TA;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_TB;void*_TC;struct Cyc_Absyn_Exp*_TD;struct Cyc_Absyn_Vardecl*_TE;struct Cyc_Toc_TocContext*_TF;struct Cyc_RemoveAggrs_Env _T10;struct Cyc_Absyn_Vardecl*_T11;struct Cyc_Absyn_Exp*_T12;struct Cyc_Absyn_Exp*_T13;enum Cyc_RemoveAggrs_ExpResult _T14;int _T15;enum Cyc_RemoveAggrs_ExpResult _T16;int _T17;struct Cyc_Absyn_Stmt*_T18;struct Cyc_Absyn_Decl*_T19;struct Cyc_Absyn_Vardecl*_T1A;struct Cyc_Absyn_Exp*_T1B;struct Cyc_Absyn_Exp*_T1C;struct Cyc_Absyn_Stmt*_T1D;struct Cyc_Absyn_Stmt*_T1E;struct Cyc_Absyn_Stmt*_T1F;struct Cyc_Absyn_Stmt*_T20;struct Cyc_Absyn_Vardecl*_T21;struct Cyc_Toc_TocContext*_T22;struct Cyc_Absyn_Fndecl*_T23;struct Cyc_Absyn_Stmt*_T24;struct _fat_ptr _T25;struct _fat_ptr _T26;_T0= s;{
void*_T27=_T0->r;struct Cyc_Absyn_Stmt*_T28;struct Cyc_Absyn_Decl*_T29;_T1= (int*)_T27;_T2= *_T1;if(_T2!=12)goto _TL52;{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T2A=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T27;_T29= _T2A->f1;_T28= _T2A->f2;}{struct Cyc_Absyn_Decl*d=_T29;struct Cyc_Absyn_Stmt*s2=_T28;
# 397
Cyc_RemoveAggrs_remove_aggrs_stmt(ctxt,s2);_T3= d;{
void*_T2A=_T3->r;struct Cyc_Absyn_Fndecl*_T2B;struct Cyc_Absyn_Vardecl*_T2C;_T4= (int*)_T2A;_T5= *_T4;switch(_T5){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T2D=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T2A;_T2C= _T2D->f1;}{struct Cyc_Absyn_Vardecl*vd=_T2C;_T6= vd;_T7= _T6->sc;_T8= (int)_T7;
# 400
if(_T8!=0)goto _TL55;
return 0;_TL55: _T9= vd;_TA= _T9->initializer;
# 409
if(_TA==0)goto _TL57;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T2D=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T2D->tag= 4;
_T2D->f1= vd;_TB= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T2D;}_TC= (void*)_TB;{struct Cyc_Absyn_Exp*var_exp=Cyc_Absyn_varb_exp(_TC,0U);_TD= var_exp;_TE= vd;
_TD->topt= _TE->type;_TF= ctxt;{struct Cyc_RemoveAggrs_Env _T2D;
_T2D.ctxt= 0U;_T2D.dest= var_exp;_T10= _T2D;}_T11= vd;_T12= _T11->initializer;_T13= _check_null(_T12);{struct Cyc_RemoveAggrs_Result _T2D=Cyc_RemoveAggrs_remove_aggrs_exp(_TF,_T10,_T13);enum Cyc_RemoveAggrs_ExpResult _T2E;_T2E= _T2D.res;{enum Cyc_RemoveAggrs_ExpResult r=_T2E;_T14= r;_T15= (int)_T14;
if(_T15==0)goto _TL5B;else{goto _TL5C;}_TL5C: _T16= r;_T17= (int)_T16;if(_T17==1)goto _TL5B;else{goto _TL59;}
_TL5B: _T18= s;_T19= d;_T1A= vd;_T1B= _T1A->initializer;_T1C= _check_null(_T1B);_T1D= Cyc_Absyn_exp_stmt(_T1C,0U);_T1E= s2;_T1F= Cyc_Absyn_seq_stmt(_T1D,_T1E,0U);_T20= Cyc_Absyn_decl_stmt(_T19,_T1F,0U);_T18->r= _T20->r;_T21= vd;
_T21->initializer= 0;goto _TL5A;_TL59: _TL5A:;}}}goto _TL58;_TL57: _TL58:
# 418
 return 0;}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T2D=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T2A;_T2B= _T2D->f1;}{struct Cyc_Absyn_Fndecl*fd=_T2B;_T22= ctxt;_T23= fd;_T24= _T23->body;
# 420
Cyc_RemoveAggrs_remove_aggrs_stmt(_T22,_T24);
return 0;}default: _T25= 
# 423
_tag_fat("bad local declaration after xlation to C",sizeof(char),41U);_T26= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T25,_T26);};}}goto _TL53;_TL52:
# 426
 return 1;_TL53:;}}static long Cyc_RemoveAggrs_remove_aggrs_stmt_f1(struct Cyc_Toc_TocContext*,struct Cyc_Absyn_Exp*);static void*Cyc_RemoveAggrs_remove_aggrs_stmt_f1__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_RemoveAggrs_remove_aggrs_stmt_f1((struct Cyc_Toc_TocContext*)a0,(struct Cyc_Absyn_Exp*)a1));}static const struct _CycFn Cyc_RemoveAggrs_remove_aggrs_stmt_f1__fn={(void(*)(void))Cyc_RemoveAggrs_remove_aggrs_stmt_f1__entry,(void(*)(void))Cyc_RemoveAggrs_remove_aggrs_stmt_f1};static long Cyc_RemoveAggrs_remove_aggrs_stmt_f2(struct Cyc_Toc_TocContext*,struct Cyc_Absyn_Stmt*);static void*Cyc_RemoveAggrs_remove_aggrs_stmt_f2__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_RemoveAggrs_remove_aggrs_stmt_f2((struct Cyc_Toc_TocContext*)a0,(struct Cyc_Absyn_Stmt*)a1));}static const struct _CycFn Cyc_RemoveAggrs_remove_aggrs_stmt_f2__fn={(void(*)(void))Cyc_RemoveAggrs_remove_aggrs_stmt_f2__entry,(void(*)(void))Cyc_RemoveAggrs_remove_aggrs_stmt_f2};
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
