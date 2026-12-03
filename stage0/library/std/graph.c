#include <cyc_include.h>

# 130 "cyclone/library/std/core.h"
 int Cyc_Core_intptrcmp(intptr_t,intptr_t);struct Cyc___cycFILE;
# 100 "cyclone/library/std/cycboot.h"
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 64 "cyclone/library/std/list.h"
extern int Cyc_List_length(struct Cyc_List_List*);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};
# 62 "cyclone/library/std/dict.h"
extern struct Cyc_Dict_Dict Cyc_Dict_empty(const struct _CycFn*);
# 83
extern intptr_t Cyc_Dict_member(struct Cyc_Dict_Dict,void*);
# 87
extern struct Cyc_Dict_Dict Cyc_Dict_insert(struct Cyc_Dict_Dict,void*,void*);
# 108
extern void*Cyc_Dict_lookup(struct Cyc_Dict_Dict,void*);
# 120
extern void**Cyc_Dict_lookup_opt(struct Cyc_Dict_Dict,void*);
# 224
extern struct Cyc_List_List*Cyc_Dict_to_list(struct Cyc_Dict_Dict);
# 257
extern struct Cyc_Dict_Dict Cyc_Dict_delete(struct Cyc_Dict_Dict,void*);struct Cyc_Set_Set;
# 50 "cyclone/library/std/set.h"
extern struct Cyc_Set_Set*Cyc_Set_empty(const struct _CycFn*);
# 64
extern struct Cyc_Set_Set*Cyc_Set_insert(struct Cyc_Set_Set*,void*);
# 76
extern struct Cyc_Set_Set*Cyc_Set_union_two(struct Cyc_Set_Set*,struct Cyc_Set_Set*);
# 83
extern struct Cyc_Set_Set*Cyc_Set_diff(struct Cyc_Set_Set*,struct Cyc_Set_Set*);
# 86
extern struct Cyc_Set_Set*Cyc_Set_delete(struct Cyc_Set_Set*,void*);
# 98
extern intptr_t Cyc_Set_is_empty(struct Cyc_Set_Set*);
# 101
extern intptr_t Cyc_Set_member(struct Cyc_Set_Set*,void*);
# 138
extern void*Cyc_Set_choose(struct Cyc_Set_Set*);
# 27 "cyclone/library/std/graph.cyc"
struct Cyc_Dict_Dict Cyc_Graph_empty(const struct _CycFn*cmp){const struct _CycFn*_T0;struct Cyc_Dict_Dict _T1;_T0= cmp;_T1= Cyc_Dict_empty(_T0);return _T1;}
# 32
struct Cyc_Set_Set*Cyc_Graph_get_targets(struct Cyc_Dict_Dict g,void*source){void**_T0;struct Cyc_Dict_Dict _T1;const struct _CycFn*_T2;struct Cyc_Set_Set*_T3;struct Cyc_Set_Set*_T4;_T0= Cyc_Dict_lookup_opt(g,source);{
struct Cyc_Set_Set**_T5=(struct Cyc_Set_Set**)_T0;struct Cyc_Set_Set*_T6;if(_T5!=0)goto _TL0;_T1= g;_T2= _T1.rel;_T3= 
# 35
Cyc_Set_empty(_T2);return _T3;_TL0:{struct Cyc_Set_Set*_T7=*_T5;_T6= _T7;}{struct Cyc_Set_Set*targets=_T6;_T4= targets;
# 37
return _T4;};}}
# 45
struct Cyc_Dict_Dict Cyc_Graph_add_node(struct Cyc_Dict_Dict g,void*source){intptr_t _T0;struct Cyc_Dict_Dict _T1;struct Cyc_Dict_Dict _T2;void*_T3;struct Cyc_Dict_Dict _T4;const struct _CycFn*_T5;struct Cyc_Set_Set*_T6;void*_T7;struct Cyc_Dict_Dict _T8;_T0= 
Cyc_Dict_member(g,source);if(!_T0)goto _TL2;_T1= g;
return _T1;
# 49
_TL2: _T2= g;_T3= source;_T4= g;_T5= _T4.rel;_T6= Cyc_Set_empty(_T5);_T7= (void*)_T6;_T8= Cyc_Dict_insert(_T2,_T3,_T7);return _T8;}
# 55
struct Cyc_Dict_Dict Cyc_Graph_add_edge(struct Cyc_Dict_Dict g,void*source,void*target){struct Cyc_Dict_Dict _T0;void*_T1;struct Cyc_Set_Set*_T2;void*_T3;struct Cyc_Dict_Dict _T4;
struct Cyc_Set_Set*sourceTargets=Cyc_Graph_get_targets(g,source);_T0= g;_T1= source;_T2= 
Cyc_Set_insert(sourceTargets,target);_T3= (void*)_T2;_T4= Cyc_Dict_insert(_T0,_T1,_T3);return _T4;}
# 63
struct Cyc_Dict_Dict Cyc_Graph_add_edges(struct Cyc_Dict_Dict g,void*source,struct Cyc_Set_Set*targets){struct Cyc_Dict_Dict _T0;void*_T1;struct Cyc_Set_Set*_T2;void*_T3;struct Cyc_Dict_Dict _T4;
struct Cyc_Set_Set*sourceTargets=Cyc_Graph_get_targets(g,source);_T0= g;_T1= source;_T2= 
Cyc_Set_union_two(sourceTargets,targets);_T3= (void*)_T2;_T4= Cyc_Dict_insert(_T0,_T1,_T3);return _T4;}
# 71
struct Cyc_Dict_Dict Cyc_Graph_remove_edge(struct Cyc_Dict_Dict g,void*source,void*target){struct Cyc_Dict_Dict _T0;void*_T1;struct Cyc_Set_Set*_T2;void*_T3;struct Cyc_Dict_Dict _T4;
struct Cyc_Set_Set*sourceTargets=Cyc_Graph_get_targets(g,source);_T0= g;_T1= source;_T2= 
Cyc_Set_delete(sourceTargets,target);_T3= (void*)_T2;_T4= Cyc_Dict_insert(_T0,_T1,_T3);return _T4;}
# 79
struct Cyc_Dict_Dict Cyc_Graph_remove_edges(struct Cyc_Dict_Dict g,void*source,struct Cyc_Set_Set*targets){struct Cyc_Dict_Dict _T0;void*_T1;struct Cyc_Set_Set*_T2;void*_T3;struct Cyc_Dict_Dict _T4;
struct Cyc_Set_Set*sourceTargets=Cyc_Graph_get_targets(g,source);_T0= g;_T1= source;_T2= 
Cyc_Set_diff(sourceTargets,targets);_T3= (void*)_T2;_T4= Cyc_Dict_insert(_T0,_T1,_T3);return _T4;}
# 88
static struct Cyc_List_List*Cyc_Graph_to_list(struct Cyc_Set_Set*ts){intptr_t _T0;struct Cyc_List_List*_T1;struct Cyc_List_List*_T2;
struct Cyc_List_List*result=0;
_TL4: _T0= Cyc_Set_is_empty(ts);if(_T0)goto _TL6;else{goto _TL5;}
_TL5:{void*z=Cyc_Set_choose(ts);
ts= Cyc_Set_delete(ts,z);{struct Cyc_List_List*_T3=_cycalloc(sizeof(struct Cyc_List_List));
_T3->hd= z;_T3->tl= result;_T1= (struct Cyc_List_List*)_T3;}result= _T1;}goto _TL4;_TL6: _T2= result;
# 95
return _T2;}
# 101
int Cyc_Graph_is_edge(struct Cyc_Dict_Dict g,void*source,void*target){void**_T0;intptr_t _T1;int _T2;_T0= Cyc_Dict_lookup_opt(g,source);{
struct Cyc_Set_Set**_T3=(struct Cyc_Set_Set**)_T0;struct Cyc_Set_Set*_T4;if(_T3!=0)goto _TL7;
# 104
return 0;_TL7:{struct Cyc_Set_Set*_T5=*_T3;_T4= _T5;}{struct Cyc_Set_Set*sourceTargets=_T4;_T1= 
# 106
Cyc_Set_member(sourceTargets,target);_T2= (int)_T1;return _T2;};}}struct _tuple0{void*f0;struct Cyc_Set_Set*f1;};
# 113
void Cyc_Graph_print(struct Cyc___cycFILE*f,struct Cyc_Dict_Dict g,const struct _CycFn*nodeprint){struct Cyc___cycFILE*_T0;struct _fat_ptr _T1;struct _fat_ptr _T2;struct Cyc_List_List*_T3;uintptr_t _T4;struct Cyc_List_List*_T5;void*_T6;void*_T7;struct Cyc_List_List*_T8;uintptr_t _T9;struct Cyc_List_List*_TA;uintptr_t _TB;void(*_TC)(void);void(*_TD)(const struct _CycFn*self,void*,void*);struct Cyc___cycFILE*_TE;void*_TF;void*_T10;struct Cyc___cycFILE*_T11;struct _fat_ptr _T12;struct _fat_ptr _T13;void(*_T14)(void);void(*_T15)(const struct _CycFn*self,void*,void*);struct Cyc___cycFILE*_T16;void*_T17;struct Cyc_List_List*_T18;void*_T19;struct Cyc___cycFILE*_T1A;struct _fat_ptr _T1B;struct _fat_ptr _T1C;struct Cyc_List_List*_T1D;void(*_T1E)(void);void(*_T1F)(const struct _CycFn*self,void*,void*);struct Cyc___cycFILE*_T20;void*_T21;void*_T22;struct Cyc___cycFILE*_T23;struct _fat_ptr _T24;struct _fat_ptr _T25;struct Cyc_List_List*_T26;struct Cyc___cycFILE*_T27;struct _fat_ptr _T28;struct _fat_ptr _T29;_T0= f;_T1= 
_tag_fat("digraph {\n",sizeof(char),11U);_T2= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T0,_T1,_T2);{
struct Cyc_List_List*edges=Cyc_Dict_to_list(g);
_TLC: _T3= edges;_T4= (uintptr_t)_T3;if(_T4)goto _TLA;else{goto _TLB;}
_TLA: _T5= edges;_T6= _T5->hd;{struct _tuple0*_T2A=(struct _tuple0*)_T6;struct Cyc_Set_Set*_T2B;void*_T2C;{struct _tuple0 _T2D=*_T2A;_T7= _T2D.f0;_T2C= (void*)_T7;_T2B= _T2D.f1;}{void*s=_T2C;struct Cyc_Set_Set*ts=_T2B;
struct Cyc_List_List*tslist=Cyc_Graph_to_list(ts);_T8= tslist;_T9= (uintptr_t)_T8;
if(!_T9)goto _TLD;
_TL12: _TA= tslist;_TB= (uintptr_t)_TA;if(_TB)goto _TL10;else{goto _TL11;}
_TL10:{const struct _CycFn*_T2D=nodeprint;_TC= _T2D->call;_TD= (void(*)(const struct _CycFn*self,void*,void*))_TC;_TE= f;_TF= (void*)_TE;_T10= s;_TD(_T2D,_TF,_T10);}_T11= f;_T12= 
_tag_fat(" -> ",sizeof(char),5U);_T13= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T11,_T12,_T13);{const struct _CycFn*_T2D=nodeprint;_T14= _T2D->call;_T15= (void(*)(const struct _CycFn*self,void*,void*))_T14;_T16= f;_T17= (void*)_T16;_T18= tslist;_T19= _T18->hd;_T15(_T2D,_T17,_T19);}_T1A= f;_T1B= 
# 124
_tag_fat(";\n",sizeof(char),3U);_T1C= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T1A,_T1B,_T1C);_T1D= tslist;
# 120
tslist= _T1D->tl;goto _TL12;_TL11: goto _TLE;
# 127
_TLD:{const struct _CycFn*_T2D=nodeprint;_T1E= _T2D->call;_T1F= (void(*)(const struct _CycFn*self,void*,void*))_T1E;_T20= f;_T21= (void*)_T20;_T22= s;_T1F(_T2D,_T21,_T22);}_T23= f;_T24= 
_tag_fat("; // no targets\n",sizeof(char),17U);_T25= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T23,_T24,_T25);_TLE:;}}_T26= edges;
# 116
edges= _T26->tl;goto _TLC;_TLB: _T27= f;_T28= 
# 131
_tag_fat("}\n",sizeof(char),3U);_T29= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T27,_T28,_T29);}}
# 141
static struct Cyc_List_List*Cyc_Graph_sourcesOf(struct Cyc_Dict_Dict g,void*node){struct Cyc_List_List*_T0;uintptr_t _T1;struct Cyc_List_List*_T2;void*_T3;void*_T4;intptr_t _T5;struct Cyc_List_List*_T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;
struct Cyc_List_List*result=0;{
# 144
struct Cyc_List_List*edges=Cyc_Dict_to_list(g);_TL16: _T0= edges;_T1= (uintptr_t)_T0;if(_T1)goto _TL14;else{goto _TL15;}
_TL14: _T2= edges;_T3= _T2->hd;{struct _tuple0*_T9=(struct _tuple0*)_T3;struct Cyc_Set_Set*_TA;void*_TB;{struct _tuple0 _TC=*_T9;_T4= _TC.f0;_TB= (void*)_T4;_TA= _TC.f1;}{void*s=_TB;struct Cyc_Set_Set*ts=_TA;_T5= 
Cyc_Set_member(ts,node);if(!_T5)goto _TL17;{struct Cyc_List_List*_TC=_cycalloc(sizeof(struct Cyc_List_List));
_TC->hd= s;_TC->tl= result;_T6= (struct Cyc_List_List*)_TC;}result= _T6;goto _TL18;_TL17: _TL18:;}}_T7= edges;
# 144
edges= _T7->tl;goto _TL16;_TL15:;}_T8= result;
# 149
return _T8;}struct _tuple1{struct Cyc_Set_Set*f0;struct Cyc_Dict_Dict f1;};
# 158
static struct _tuple1 Cyc_Graph_divideGraph(struct Cyc_Dict_Dict g,void*source){void**_T0;struct _tuple1 _T1;struct Cyc_Dict_Dict _T2;const struct _CycFn*_T3;struct _tuple1 _T4;_T0= Cyc_Dict_lookup_opt(g,source);{
struct Cyc_Set_Set**_T5=(struct Cyc_Set_Set**)_T0;struct Cyc_Set_Set*_T6;if(_T5!=0)goto _TL19;{struct _tuple1 _T7;_T2= g;_T3= _T2.rel;
# 161
({__typeof__(Cyc_Set_empty(_T3))_T8=Cyc_Set_empty(_T3);_T7.f0= _T8;});_T7.f1= g;_T1= _T7;}return _T1;_TL19:{struct Cyc_Set_Set*_T7=*_T5;_T6= _T7;}{struct Cyc_Set_Set*sourceTargets=_T6;{struct _tuple1 _T7;
# 163
_T7.f0= sourceTargets;({__typeof__(Cyc_Dict_delete(g,source))_T8=Cyc_Dict_delete(g,source);_T7.f1= _T8;});_T4= _T7;}return _T4;};}}
# 170
static struct Cyc_Dict_Dict Cyc_Graph_add_edgeTc(struct Cyc_Dict_Dict g,void*source,void*target){struct Cyc_Set_Set*_T0;void*_T1;struct Cyc_Dict_Dict _T2;void*_T3;struct Cyc_Set_Set*_T4;void*_T5;struct Cyc_List_List*_T6;uintptr_t _T7;struct Cyc_Dict_Dict _T8;struct Cyc_List_List*_T9;void*_TA;struct Cyc_Set_Set*_TB;struct Cyc_List_List*_TC;struct Cyc_Dict_Dict _TD;
struct Cyc_Set_Set*targetTargets=Cyc_Graph_get_targets(g,target);
struct _tuple1 _TE=Cyc_Graph_divideGraph(g,source);struct Cyc_Dict_Dict _TF;struct Cyc_Set_Set*_T10;_T10= _TE.f0;_TF= _TE.f1;{struct Cyc_Set_Set*sourceTargets=_T10;struct Cyc_Dict_Dict graphWithoutSource=_TF;
struct Cyc_List_List*sourceSources=Cyc_Graph_sourcesOf(graphWithoutSource,source);_T0= 
Cyc_Set_union_two(sourceTargets,targetTargets);_T1= target;{struct Cyc_Set_Set*newSourceTargets=Cyc_Set_insert(_T0,_T1);_T2= graphWithoutSource;_T3= source;_T4= newSourceTargets;_T5= (void*)_T4;{
struct Cyc_Dict_Dict result=Cyc_Dict_insert(_T2,_T3,_T5);{
struct Cyc_List_List*s=sourceSources;_TL1E: _T6= s;_T7= (uintptr_t)_T6;if(_T7)goto _TL1C;else{goto _TL1D;}
_TL1C: _T8= result;_T9= s;_TA= _T9->hd;_TB= newSourceTargets;result= Cyc_Graph_add_edges(_T8,_TA,_TB);_TC= s;
# 176
s= _TC->tl;goto _TL1E;_TL1D:;}_TD= result;
# 179
return _TD;}}}}
# 181
struct Cyc_Dict_Dict Cyc_Graph_tc_slow(struct Cyc_Dict_Dict g){struct Cyc_Dict_Dict _T0;const struct _CycFn*_T1;struct Cyc_List_List*_T2;uintptr_t _T3;struct Cyc_List_List*_T4;void*_T5;void*_T6;struct Cyc_List_List*_T7;uintptr_t _T8;struct Cyc_List_List*_T9;uintptr_t _TA;struct Cyc_Dict_Dict _TB;void*_TC;struct Cyc_List_List*_TD;void*_TE;struct Cyc_List_List*_TF;struct Cyc_List_List*_T10;struct Cyc_Dict_Dict _T11;_T0= g;_T1= _T0.rel;{
struct Cyc_Dict_Dict result=Cyc_Graph_empty(_T1);
struct Cyc_List_List*edges=Cyc_Dict_to_list(g);
_TL22: _T2= edges;_T3= (uintptr_t)_T2;if(_T3)goto _TL20;else{goto _TL21;}
_TL20: _T4= edges;_T5= _T4->hd;{struct _tuple0*_T12=(struct _tuple0*)_T5;struct Cyc_Set_Set*_T13;void*_T14;{struct _tuple0 _T15=*_T12;_T6= _T15.f0;_T14= (void*)_T6;_T13= _T15.f1;}{void*source=_T14;struct Cyc_Set_Set*targets=_T13;
struct Cyc_List_List*tslist=Cyc_Graph_to_list(targets);_T7= tslist;_T8= (uintptr_t)_T7;
if(!_T8)goto _TL23;{
struct Cyc_List_List*t=tslist;_TL28: _T9= t;_TA= (uintptr_t)_T9;if(_TA)goto _TL26;else{goto _TL27;}
_TL26: _TB= result;_TC= source;_TD= t;_TE= _TD->hd;result= Cyc_Graph_add_edgeTc(_TB,_TC,_TE);_TF= t;
# 188
t= _TF->tl;goto _TL28;_TL27:;}goto _TL24;
# 191
_TL23: result= Cyc_Graph_add_node(result,source);_TL24:;}}_T10= edges;
# 184
edges= _T10->tl;goto _TL22;_TL21: _T11= result;
# 193
return _T11;}}
# 200
struct Cyc_Dict_Dict Cyc_Graph_tkernel(struct Cyc_Dict_Dict g){struct Cyc_Dict_Dict _T0;const struct _CycFn*_T1;const struct _CycFn*_T2;struct Cyc_List_List*_T3;uintptr_t _T4;struct Cyc_List_List*_T5;void*_T6;void*_T7;intptr_t _T8;int _T9;struct Cyc_List_List*_TA;struct Cyc_Dict_Dict _TB;_T0= g;{
const struct _CycFn*cmp=_T0.rel;_T1= cmp;{
struct Cyc_Dict_Dict closure=Cyc_Graph_empty(_T1);_T2= cmp;{
struct Cyc_Dict_Dict result=Cyc_Graph_empty(_T2);{
struct Cyc_List_List*edges=Cyc_Dict_to_list(g);_TL2C: _T3= edges;_T4= (uintptr_t)_T3;if(_T4)goto _TL2A;else{goto _TL2B;}
_TL2A: _T5= edges;_T6= _T5->hd;{struct _tuple0*_TC=(struct _tuple0*)_T6;struct Cyc_Set_Set*_TD;void*_TE;{struct _tuple0 _TF=*_TC;_T7= _TF.f0;_TE= (void*)_T7;_TD= _TF.f1;}{void*source=_TE;struct Cyc_Set_Set*targets=_TD;
_TL2D: _T8= Cyc_Set_is_empty(targets);if(_T8)goto _TL2F;else{goto _TL2E;}
_TL2E:{void*target=Cyc_Set_choose(targets);
targets= Cyc_Set_delete(targets,target);_T9= 
Cyc_Graph_is_edge(closure,source,target);if(!_T9)goto _TL30;goto _TL2D;_TL30:
# 211
 closure= Cyc_Graph_add_edgeTc(closure,source,target);
result= Cyc_Graph_add_edge(result,source,target);}goto _TL2D;_TL2F:;}}_TA= edges;
# 204
edges= _TA->tl;goto _TL2C;_TL2B:;}_TB= result;
# 215
return _TB;}}}}struct Cyc_Graph_nodestate{void*root;intptr_t C;int visitindex;};struct Cyc_Graph_componentstate{struct Cyc_Set_Set*Succ;struct Cyc_Set_Set*nodes;};struct Cyc_Graph_tcstate{struct Cyc_Set_Set*visited;int visitindex;struct Cyc_Dict_Dict ns;struct Cyc_Dict_Dict cs;intptr_t Cindex;struct Cyc_List_List*nstack;struct Cyc_List_List*cstack;};extern int Cyc_Core_intptrcmp(intptr_t,intptr_t);int  __attribute__((weak )) Cyc_Core_intptrcmp__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Core_intptrcmp((intptr_t)((long)a0),(intptr_t)((long)a1));}const struct _CycFn Cyc_Core_intptrcmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Core_intptrcmp__entry,(void(*)(void))Cyc_Core_intptrcmp};
# 241
static void Cyc_Graph_comp_tc(struct Cyc_Graph_tcstate*ts,struct Cyc_Dict_Dict g,void*v){struct Cyc_Dict_Dict _T0;struct Cyc_Graph_tcstate*_T1;struct Cyc_Graph_tcstate*_T2;struct Cyc_Set_Set*_T3;void*_T4;struct Cyc_Graph_nodestate*_T5;struct Cyc_Graph_nodestate*_T6;struct Cyc_Graph_nodestate*_T7;struct Cyc_Graph_tcstate*_T8;int _T9;struct Cyc_Graph_tcstate*_TA;struct Cyc_Graph_tcstate*_TB;struct Cyc_Dict_Dict _TC;void*_TD;struct Cyc_Graph_nodestate*_TE;void*_TF;struct Cyc_Graph_tcstate*_T10;struct Cyc_List_List*_T11;struct Cyc_Graph_tcstate*_T12;struct Cyc_Graph_tcstate*_T13;struct Cyc_List_List*_T14;intptr_t _T15;int _T16;void(*_T17)(void);int(*_T18)(const struct _CycFn*self,void*,void*);struct Cyc_Graph_tcstate*_T19;struct Cyc_Set_Set*_T1A;void*_T1B;intptr_t _T1C;struct Cyc_Graph_tcstate*_T1D;struct Cyc_Dict_Dict _T1E;void*_T1F;void*_T20;int _T21;struct Cyc_Graph_nodestate*_T22;int _T23;struct Cyc_Graph_nodestate*_T24;int _T25;struct Cyc_Graph_tcstate*_T26;struct Cyc_Dict_Dict _T27;void*_T28;void*_T29;struct Cyc_Graph_nodestate*_T2A;intptr_t _T2B;intptr_t _T2C;struct Cyc_Graph_tcstate*_T2D;struct Cyc_Dict_Dict _T2E;struct Cyc_Graph_nodestate*_T2F;void*_T30;void*_T31;struct Cyc_Graph_tcstate*_T32;struct Cyc_Dict_Dict _T33;struct Cyc_Graph_nodestate*_T34;void*_T35;void*_T36;struct Cyc_Graph_nodestate*_T37;int _T38;struct Cyc_Graph_nodestate*_T39;int _T3A;struct Cyc_Graph_nodestate*_T3B;struct Cyc_Graph_nodestate*_T3C;int _T3D;struct Cyc_Graph_tcstate*_T3E;struct Cyc_List_List*_T3F;intptr_t _T40;struct Cyc_Graph_tcstate*_T41;int _T42;void(*_T43)(void);int(*_T44)(const struct _CycFn*self,void*,void*);struct Cyc_Graph_nodestate*_T45;void*_T46;void*_T47;struct Cyc_Graph_tcstate*_T48;intptr_t _T49;struct Cyc_Graph_componentstate*_T4A;const struct _CycFn*_T4B;struct Cyc_Graph_componentstate*_T4C;const struct _CycFn*_T4D;struct Cyc_Graph_tcstate*_T4E;struct Cyc_Graph_tcstate*_T4F;struct Cyc_Dict_Dict _T50;intptr_t _T51;long _T52;void*_T53;struct Cyc_Graph_componentstate*_T54;void*_T55;struct Cyc_Graph_tcstate*_T56;void*_T57;int _T58;void(*_T59)(void);int(*_T5A)(const struct _CycFn*self,void*,void*);int _T5B;struct Cyc_Graph_componentstate*_T5C;struct Cyc_Graph_componentstate*_T5D;struct Cyc_Set_Set*_T5E;intptr_t _T5F;long _T60;void*_T61;struct Cyc_Graph_tcstate*_T62;struct Cyc_List_List*_T63;struct Cyc_Graph_tcstate*_T64;struct Cyc_List_List*_T65;struct Cyc_List_List*_T66;void*_T67;struct Cyc_Graph_tcstate*_T68;struct Cyc_Graph_tcstate*_T69;struct Cyc_List_List*_T6A;struct Cyc_Graph_componentstate*_T6B;struct Cyc_Set_Set*_T6C;intptr_t _T6D;long _T6E;void*_T6F;intptr_t _T70;struct Cyc_Graph_componentstate*_T71;struct Cyc_Set_Set*_T72;intptr_t _T73;long _T74;void*_T75;struct Cyc_Set_Set*_T76;struct Cyc_Graph_tcstate*_T77;struct Cyc_Dict_Dict _T78;intptr_t _T79;long _T7A;void*_T7B;void*_T7C;struct Cyc_Graph_componentstate*_T7D;struct Cyc_Set_Set*_T7E;struct Cyc_Graph_componentstate*_T7F;struct Cyc_Graph_tcstate*_T80;struct Cyc_List_List*_T81;uintptr_t _T82;struct Cyc_Graph_tcstate*_T83;struct Cyc_List_List*_T84;struct Cyc_Graph_tcstate*_T85;struct Cyc_Graph_tcstate*_T86;struct Cyc_List_List*_T87;struct Cyc_Graph_tcstate*_T88;struct Cyc_Dict_Dict _T89;void*_T8A;void*_T8B;struct Cyc_Graph_nodestate*_T8C;struct Cyc_Graph_componentstate*_T8D;struct Cyc_Graph_componentstate*_T8E;struct Cyc_Set_Set*_T8F;void*_T90;int _T91;void(*_T92)(void);int(*_T93)(const struct _CycFn*self,void*,void*);_T0= g;{
const struct _CycFn*cmp=_T0.rel;_T1= ts;_T2= ts;_T3= _T2->visited;_T4= v;
({__typeof__(Cyc_Set_insert(_T3,_T4))_T94=Cyc_Set_insert(_T3,_T4);_T1->visited= _T94;});{
struct Cyc_Graph_nodestate*nsv;nsv= _cycalloc(sizeof(struct Cyc_Graph_nodestate));_T5= nsv;_T5->root= v;_T6= nsv;_T6->C= (intptr_t)0;_T7= nsv;_T8= ts;_T9= _T8->visitindex;_T8->visitindex= _T9 + 1;_T7->visitindex= _T9;_TA= ts;_TB= ts;_TC= _TB->ns;_TD= v;_TE= nsv;_TF= (void*)_TE;
({__typeof__(Cyc_Dict_insert(_TC,_TD,_TF))_T94=Cyc_Dict_insert(_TC,_TD,_TF);_TA->ns= _T94;});_T10= ts;{struct Cyc_List_List*_T94=_cycalloc(sizeof(struct Cyc_List_List));
_T94->hd= v;_T12= ts;_T94->tl= _T12->nstack;_T11= (struct Cyc_List_List*)_T94;}_T10->nstack= _T11;_T13= ts;_T14= _T13->cstack;{
int hsaved=Cyc_List_length(_T14);
struct Cyc_Set_Set*targets=Cyc_Graph_get_targets(g,v);
_TL32: _T15= Cyc_Set_is_empty(targets);if(_T15)goto _TL34;else{goto _TL33;}
_TL33:{void*w=Cyc_Set_choose(targets);
targets= Cyc_Set_delete(targets,w);{const struct _CycFn*_T94=cmp;_T17= _T94->call;_T18= (int(*)(const struct _CycFn*self,void*,void*))_T17;_T16= _T18(_T94,v,w);}
if(_T16!=0)goto _TL35;goto _TL32;_TL35: {
# 254
int is_forward_edge;
struct Cyc_Graph_nodestate*nsw;_T19= ts;_T1A= _T19->visited;_T1B= w;_T1C= 
Cyc_Set_member(_T1A,_T1B);if(!_T1C)goto _TL37;_T1D= ts;_T1E= _T1D->ns;_T1F= w;_T20= Cyc_Dict_lookup(_T1E,_T1F);
nsw= (struct Cyc_Graph_nodestate*)_T20;_T22= nsw;_T23= _T22->visitindex;_T24= nsv;_T25= _T24->visitindex;
if(_T23 >= _T25)goto _TL39;_T21= 0;goto _TL3A;_TL39: _T21= 1;_TL3A: is_forward_edge= _T21;goto _TL38;
# 260
_TL37: is_forward_edge= 0;
Cyc_Graph_comp_tc(ts,g,w);_T26= ts;_T27= _T26->ns;_T28= w;_T29= Cyc_Dict_lookup(_T27,_T28);
nsw= (struct Cyc_Graph_nodestate*)_T29;_TL38: _T2A= nsw;{
# 264
intptr_t Cw=_T2A->C;_T2B= Cw;_T2C= (intptr_t)0;
if(_T2B!=_T2C)goto _TL3B;_T2D= ts;_T2E= _T2D->ns;_T2F= nsv;_T30= _T2F->root;_T31= Cyc_Dict_lookup(_T2E,_T30);{
struct Cyc_Graph_nodestate*nsrootv=(struct Cyc_Graph_nodestate*)_T31;_T32= ts;_T33= _T32->ns;_T34= nsw;_T35= _T34->root;_T36= Cyc_Dict_lookup(_T33,_T35);{
struct Cyc_Graph_nodestate*nsrootw=(struct Cyc_Graph_nodestate*)_T36;_T37= nsrootv;_T38= _T37->visitindex;_T39= nsrootw;_T3A= _T39->visitindex;
# 269
if(_T38 <= _T3A)goto _TL3D;_T3B= nsv;_T3C= nsw;
_T3B->root= _T3C->root;goto _TL3E;_TL3D: _TL3E:;}}goto _TL3C;
# 272
_TL3B: _T3D= is_forward_edge;if(_T3D)goto _TL3F;else{goto _TL41;}
_TL41: _T3E= ts;{struct Cyc_List_List*_T94=_cycalloc(sizeof(struct Cyc_List_List));_T40= Cw;_T94->hd= (void*)_T40;_T41= ts;_T94->tl= _T41->cstack;_T3F= (struct Cyc_List_List*)_T94;}_T3E->cstack= _T3F;goto _TL40;_TL3F: _TL40: _TL3C:;}}}goto _TL32;_TL34:{const struct _CycFn*_T94=cmp;_T43= _T94->call;_T44= (int(*)(const struct _CycFn*self,void*,void*))_T43;_T45= nsv;_T46= _T45->root;_T47= v;_T42= _T44(_T94,_T46,_T47);}
# 275
if(_T42==0)goto _TL42;
return;_TL42: _T48= ts;_T49= _T48->Cindex;
# 278
_T48->Cindex= _T49 + 1;{intptr_t Cnew=_T49;
struct Cyc_Graph_componentstate*csCnew;csCnew= _cycalloc(sizeof(struct Cyc_Graph_componentstate));_T4A= csCnew;_T4B= & Cyc_Core_intptrcmp__fn;({__typeof__(Cyc_Set_empty(_T4B))_T94=Cyc_Set_empty(_T4B);_T4A->Succ= _T94;});_T4C= csCnew;_T4D= cmp;({__typeof__(Cyc_Set_empty(_T4D))_T94=Cyc_Set_empty(_T4D);_T4C->nodes= _T94;});_T4E= ts;_T4F= ts;_T50= _T4F->cs;_T51= Cnew;_T52= (long)_T51;_T53= (void*)_T52;_T54= csCnew;_T55= (void*)_T54;
({__typeof__(Cyc_Dict_insert(_T50,_T53,_T55))_T94=Cyc_Dict_insert(_T50,_T53,_T55);_T4E->cs= _T94;});_T56= ts;{
struct Cyc_List_List*_T94=_T56->nstack;void*_T95;if(_T94!=0)goto _TL44;goto _LL0;_TL44:{struct Cyc_List_List _T96=*_T94;_T57= _T96.hd;_T95= (void*)_T57;}{void*top=_T95;{const struct _CycFn*_T96=cmp;_T59= _T96->call;_T5A= (int(*)(const struct _CycFn*self,void*,void*))_T59;_T58= _T5A(_T96,top,v);}
# 285
if(_T58!=0)goto _TL48;else{goto _TL49;}_TL49: _T5B= Cyc_Graph_is_edge(g,v,v);if(_T5B)goto _TL48;else{goto _TL46;}
_TL48: _T5C= csCnew;_T5D= csCnew;_T5E= _T5D->Succ;_T5F= Cnew;_T60= (long)_T5F;_T61= (void*)_T60;({__typeof__(Cyc_Set_insert(_T5E,_T61))_T96=Cyc_Set_insert(_T5E,_T61);_T5C->Succ= _T96;});goto _TL47;_TL46: _TL47: goto _LL0;}_LL0:;}_T62= ts;_T63= _T62->cstack;{
# 290
int hnow=Cyc_List_length(_T63);_TL4D: if(hnow > hsaved)goto _TL4B;else{goto _TL4C;}
_TL4B: _T64= ts;_T65= _T64->cstack;_T66= _check_null(_T65);_T67= _T66->hd;{intptr_t X=(intptr_t)_T67;_T68= ts;_T69= ts;_T6A= _T69->cstack;
_T68->cstack= _T6A->tl;_T6B= csCnew;_T6C= _T6B->Succ;_T6D= X;_T6E= (long)_T6D;_T6F= (void*)_T6E;_T70= 
Cyc_Set_member(_T6C,_T6F);if(_T70)goto _TL4E;else{goto _TL50;}
_TL50: _T71= csCnew;_T72= _T71->Succ;_T73= X;_T74= (long)_T73;_T75= (void*)_T74;{struct Cyc_Set_Set*s=Cyc_Set_insert(_T72,_T75);_T76= s;_T77= ts;_T78= _T77->cs;_T79= X;_T7A= (long)_T79;_T7B= (void*)_T7A;_T7C= Cyc_Dict_lookup(_T78,_T7B);_T7D= (struct Cyc_Graph_componentstate*)_T7C;_T7E= _T7D->Succ;
s= Cyc_Set_union_two(_T76,_T7E);_T7F= csCnew;
_T7F->Succ= s;}goto _TL4F;_TL4E: _TL4F:;}
# 290
hnow= hnow + -1;goto _TL4D;_TL4C:;}
# 299
_TL51: _T80= ts;_T81= _T80->nstack;_T82= (uintptr_t)_T81;if(_T82)goto _TL52;else{goto _TL53;}
_TL52: _T83= ts;_T84= _T83->nstack;{void*w=_T84->hd;_T85= ts;_T86= ts;_T87= _T86->nstack;
_T85->nstack= _T87->tl;_T88= ts;_T89= _T88->ns;_T8A= w;_T8B= Cyc_Dict_lookup(_T89,_T8A);{
struct Cyc_Graph_nodestate*nsw=(struct Cyc_Graph_nodestate*)_T8B;_T8C= nsw;
_T8C->C= Cnew;_T8D= csCnew;_T8E= csCnew;_T8F= _T8E->nodes;_T90= w;
({__typeof__(Cyc_Set_insert(_T8F,_T90))_T94=Cyc_Set_insert(_T8F,_T90);_T8D->nodes= _T94;});{const struct _CycFn*_T94=cmp;_T92= _T94->call;_T93= (int(*)(const struct _CycFn*self,void*,void*))_T92;_T91= _T93(_T94,w,v);}
if(_T91!=0)goto _TL54;goto _TL53;_TL54:;}}goto _TL51;_TL53:;}}}}}
# 309
struct Cyc_Dict_Dict Cyc_Graph_tc(struct Cyc_Dict_Dict g){struct Cyc_Dict_Dict _T0;struct Cyc_Graph_tcstate*_T1;const struct _CycFn*_T2;struct Cyc_Graph_tcstate*_T3;struct Cyc_Graph_tcstate*_T4;const struct _CycFn*_T5;struct Cyc_Graph_tcstate*_T6;const struct _CycFn*_T7;struct Cyc_Graph_tcstate*_T8;struct Cyc_Graph_tcstate*_T9;struct Cyc_Graph_tcstate*_TA;struct Cyc_List_List*_TB;uintptr_t _TC;struct Cyc_List_List*_TD;void*_TE;void*_TF;struct Cyc_Graph_tcstate*_T10;struct Cyc_Set_Set*_T11;void*_T12;intptr_t _T13;struct Cyc_List_List*_T14;const struct _CycFn*_T15;intptr_t _T16;struct Cyc_Graph_tcstate*_T17;intptr_t _T18;struct Cyc_Graph_tcstate*_T19;struct Cyc_Dict_Dict _T1A;intptr_t _T1B;long _T1C;void*_T1D;void*_T1E;const struct _CycFn*_T1F;struct Cyc_Graph_componentstate*_T20;intptr_t _T21;void*_T22;long _T23;struct Cyc_Set_Set*_T24;intptr_t _T25;long _T26;void*_T27;struct Cyc_Set_Set*_T28;struct Cyc_Graph_tcstate*_T29;struct Cyc_Dict_Dict _T2A;intptr_t _T2B;long _T2C;void*_T2D;void*_T2E;struct Cyc_Graph_componentstate*_T2F;struct Cyc_Set_Set*_T30;struct Cyc_Graph_componentstate*_T31;intptr_t _T32;struct Cyc_Dict_Dict _T33;_T0= g;{
const struct _CycFn*cmp=_T0.rel;
struct Cyc_Graph_tcstate*ts;ts= _cycalloc(sizeof(struct Cyc_Graph_tcstate));_T1= ts;_T2= cmp;({__typeof__(Cyc_Set_empty(_T2))_T34=Cyc_Set_empty(_T2);_T1->visited= _T34;});_T3= ts;
_T3->visitindex= 1;_T4= ts;_T5= cmp;
({__typeof__(Cyc_Dict_empty(_T5))_T34=Cyc_Dict_empty(_T5);_T4->ns= _T34;});_T6= ts;_T7= & Cyc_Core_intptrcmp__fn;
({__typeof__(Cyc_Dict_empty(_T7))_T34=Cyc_Dict_empty(_T7);_T6->cs= _T34;});_T8= ts;
_T8->Cindex= (intptr_t)1;_T9= ts;
_T9->nstack= 0;_TA= ts;
_TA->cstack= 0;{
# 319
struct Cyc_List_List*edges=Cyc_Dict_to_list(g);_TL59: _TB= edges;_TC= (uintptr_t)_TB;if(_TC)goto _TL57;else{goto _TL58;}
_TL57: _TD= edges;_TE= _TD->hd;{struct _tuple0*_T34=(struct _tuple0*)_TE;struct Cyc_Set_Set*_T35;void*_T36;{struct _tuple0 _T37=*_T34;_TF= _T37.f0;_T36= (void*)_TF;_T35= _T37.f1;}{void*source=_T36;struct Cyc_Set_Set*targets=_T35;_T10= ts;_T11= _T10->visited;_T12= source;_T13= 
Cyc_Set_member(_T11,_T12);if(_T13)goto _TL5A;else{goto _TL5C;}
_TL5C: Cyc_Graph_comp_tc(ts,g,source);goto _TL5B;_TL5A: _TL5B:;}}_T14= edges;
# 319
edges= _T14->tl;goto _TL59;_TL58:;}_T15= cmp;{
# 325
struct Cyc_Dict_Dict result=Cyc_Graph_empty(_T15);{
intptr_t C=(intptr_t)1;_TL60: _T16= C;_T17= ts;_T18= _T17->Cindex;if(_T16 < _T18)goto _TL5E;else{goto _TL5F;}
_TL5E: _T19= ts;_T1A= _T19->cs;_T1B= C;_T1C= (long)_T1B;_T1D= (void*)_T1C;_T1E= Cyc_Dict_lookup(_T1A,_T1D);{struct Cyc_Graph_componentstate*cs=(struct Cyc_Graph_componentstate*)_T1E;_T1F= cmp;{
struct Cyc_Set_Set*targets=Cyc_Set_empty(_T1F);_T20= cs;{
struct Cyc_Set_Set*Succ=_T20->Succ;
_TL61: _T21= Cyc_Set_is_empty(Succ);if(_T21)goto _TL63;else{goto _TL62;}
_TL62: _T22= Cyc_Set_choose(Succ);_T23= (long)_T22;{intptr_t C2=(intptr_t)_T23;_T24= Succ;_T25= C2;_T26= (long)_T25;_T27= (void*)_T26;
Succ= Cyc_Set_delete(_T24,_T27);_T28= targets;_T29= ts;_T2A= _T29->cs;_T2B= C2;_T2C= (long)_T2B;_T2D= (void*)_T2C;_T2E= Cyc_Dict_lookup(_T2A,_T2D);_T2F= (struct Cyc_Graph_componentstate*)_T2E;_T30= _T2F->nodes;
targets= Cyc_Set_union_two(_T28,_T30);}goto _TL61;_TL63: _T31= cs;{
# 335
struct Cyc_Set_Set*nodes=_T31->nodes;
_TL64: _T32= Cyc_Set_is_empty(nodes);if(_T32)goto _TL66;else{goto _TL65;}
_TL65:{void*v=Cyc_Set_choose(nodes);
nodes= Cyc_Set_delete(nodes,v);
result= Cyc_Graph_add_edges(result,v,targets);}goto _TL64;_TL66:;}}}}
# 326
C= C + 1;goto _TL60;_TL5F:;}_T33= result;
# 342
return _T33;}}}
# 355
static void Cyc_Graph_traverse(struct Cyc_Dict_Dict input,struct Cyc_Dict_Dict*output,struct Cyc_Dict_Dict*N,struct Cyc_List_List**S,void*x,uintptr_t k){struct Cyc_List_List**_T0;struct Cyc_List_List*_T1;struct Cyc_List_List**_T2;struct Cyc_Dict_Dict*_T3;struct Cyc_Dict_Dict*_T4;struct Cyc_Dict_Dict _T5;void*_T6;uintptr_t _T7;long _T8;void*_T9;intptr_t _TA;struct Cyc_Dict_Dict*_TB;struct Cyc_Dict_Dict _TC;void*_TD;void*_TE;long _TF;uintptr_t _T10;uintptr_t _T11;struct Cyc_Dict_Dict _T12;struct Cyc_Dict_Dict*_T13;struct Cyc_Dict_Dict*_T14;struct Cyc_List_List**_T15;void*_T16;uintptr_t _T17;uintptr_t _T18;uintptr_t _T19;struct Cyc_Dict_Dict*_T1A;struct Cyc_Dict_Dict _T1B;void*_T1C;void*_T1D;long _T1E;uintptr_t _T1F;struct Cyc_Dict_Dict*_T20;struct Cyc_Dict_Dict _T21;void*_T22;void*_T23;long _T24;uintptr_t _T25;struct Cyc_Dict_Dict*_T26;struct Cyc_Dict_Dict*_T27;struct Cyc_Dict_Dict _T28;void*_T29;uintptr_t _T2A;long _T2B;void*_T2C;struct Cyc_Dict_Dict*_T2D;struct Cyc_Dict_Dict _T2E;void*_T2F;void*_T30;long _T31;uintptr_t _T32;uintptr_t _T33;struct Cyc_Dict_Dict*_T34;struct Cyc_Dict_Dict _T35;const struct _CycFn*_T36;struct Cyc_List_List**_T37;struct Cyc_List_List*_T38;uintptr_t _T39;struct Cyc_List_List*_T3A;int _T3B;void(*_T3C)(void);int(*_T3D)(const struct _CycFn*self,void*,void*);struct Cyc_List_List*_T3E;struct Cyc_List_List**_T3F;struct Cyc_List_List*_T40;uintptr_t _T41;struct Cyc_List_List**_T42;struct Cyc_List_List*_T43;struct Cyc_Dict_Dict*_T44;struct Cyc_Dict_Dict*_T45;struct Cyc_Dict_Dict _T46;void*_T47;uintptr_t _T48;long _T49;void*_T4A;struct Cyc_Dict_Dict*_T4B;struct Cyc_Dict_Dict*_T4C;struct Cyc_Dict_Dict _T4D;void*_T4E;struct Cyc_Dict_Dict*_T4F;struct Cyc_Dict_Dict*_T50;struct Cyc_Dict_Dict _T51;void*_T52;struct Cyc_Set_Set*_T53;int _T54;void(*_T55)(void);int(*_T56)(const struct _CycFn*self,void*,void*);struct Cyc_List_List**_T57;struct Cyc_List_List**_T58;struct Cyc_List_List*_T59;struct Cyc_List_List*_T5A;struct Cyc_List_List**_T5B;struct Cyc_List_List**_T5C;struct Cyc_List_List*_T5D;struct Cyc_List_List*_T5E;_T0= S;{struct Cyc_List_List*_T5F=_cycalloc(sizeof(struct Cyc_List_List));
# 358
_T5F->hd= x;_T2= S;_T5F->tl= *_T2;_T1= (struct Cyc_List_List*)_T5F;}*_T0= _T1;_T3= N;_T4= N;_T5= *_T4;_T6= x;_T7= k;_T8= (long)_T7;_T9= (void*)_T8;
({__typeof__(Cyc_Dict_insert(_T5,_T6,_T9))_T5F=Cyc_Dict_insert(_T5,_T6,_T9);*_T3= _T5F;});{
struct Cyc_Set_Set*targets=Cyc_Graph_get_targets(input,x);_TL6A: _TA= Cyc_Set_is_empty(targets);if(_TA)goto _TL69;else{goto _TL68;}
_TL68:{void*y=Cyc_Set_choose(targets);
targets= Cyc_Set_delete(targets,y);_TB= N;_TC= *_TB;_TD= y;_TE= Cyc_Dict_lookup(_TC,_TD);_TF= (long)_TE;_T10= (uintptr_t)_TF;_T11= (uintptr_t)0;
if(_T10!=_T11)goto _TL6B;_T12= input;_T13= output;_T14= N;_T15= S;_T16= y;_T17= k;_T18= (uintptr_t)1;_T19= _T17 + _T18;
Cyc_Graph_traverse(_T12,_T13,_T14,_T15,_T16,_T19);goto _TL6C;_TL6B: _TL6C: _T1A= N;_T1B= *_T1A;_T1C= y;_T1D= Cyc_Dict_lookup(_T1B,_T1C);_T1E= (long)_T1D;{
uintptr_t Ny=(uintptr_t)_T1E;_T1F= Ny;_T20= N;_T21= *_T20;_T22= x;_T23= Cyc_Dict_lookup(_T21,_T22);_T24= (long)_T23;_T25= (uintptr_t)_T24;
if(_T1F >= _T25)goto _TL6D;_T26= N;_T27= N;_T28= *_T27;_T29= x;_T2A= Ny;_T2B= (long)_T2A;_T2C= (void*)_T2B;
({__typeof__(Cyc_Dict_insert(_T28,_T29,_T2C))_T5F=Cyc_Dict_insert(_T28,_T29,_T2C);*_T26= _T5F;});goto _TL6E;_TL6D: _TL6E:;}}goto _TL6A;_TL69:;}_T2D= N;_T2E= *_T2D;_T2F= x;_T30= Cyc_Dict_lookup(_T2E,_T2F);_T31= (long)_T30;_T32= (uintptr_t)_T31;_T33= k;
# 369
if(_T32!=_T33)goto _TL6F;_T34= output;_T35= *_T34;{
const struct _CycFn*cmp=_T35.rel;_T36= cmp;{
struct Cyc_Set_Set*component=Cyc_Set_empty(_T36);_T37= S;{
struct Cyc_List_List*s=*_T37;_TL74: _T38= s;_T39= (uintptr_t)_T38;if(_T39)goto _TL72;else{goto _TL73;}
_TL72: _T3A= s;{void*top=_T3A->hd;
component= Cyc_Set_insert(component,top);{const struct _CycFn*_T5F=cmp;_T3C= _T5F->call;_T3D= (int(*)(const struct _CycFn*self,void*,void*))_T3C;_T3B= _T3D(_T5F,top,x);}
if(_T3B!=0)goto _TL75;goto _TL73;_TL75:;}_T3E= s;
# 372
s= _T3E->tl;goto _TL74;_TL73:;}
# 378
_TL7A: _T3F= S;_T40= *_T3F;_T41= (uintptr_t)_T40;if(_T41)goto _TL78;else{goto _TL79;}
_TL78: _T42= S;_T43= *_T42;{void*top=_T43->hd;_T44= N;_T45= N;_T46= *_T45;_T47= top;_T48= (uintptr_t)-1;_T49= (long)_T48;_T4A= (void*)_T49;
({__typeof__(Cyc_Dict_insert(_T46,_T47,_T4A))_T5F=Cyc_Dict_insert(_T46,_T47,_T4A);*_T44= _T5F;});_T4B= output;_T4C= output;_T4D= *_T4C;_T4E= top;
({__typeof__(Cyc_Graph_add_node(_T4D,_T4E))_T5F=Cyc_Graph_add_node(_T4D,_T4E);*_T4B= _T5F;});_T4F= output;_T50= output;_T51= *_T50;_T52= top;_T53= component;
({__typeof__(Cyc_Graph_add_edges(_T51,_T52,_T53))_T5F=Cyc_Graph_add_edges(_T51,_T52,_T53);*_T4F= _T5F;});{const struct _CycFn*_T5F=cmp;_T55= _T5F->call;_T56= (int(*)(const struct _CycFn*self,void*,void*))_T55;_T54= _T56(_T5F,top,x);}
if(_T54!=0)goto _TL7B;_T57= S;_T58= S;_T59= *_T58;_T5A= 
_check_null(_T59);*_T57= _T5A->tl;goto _TL79;_TL7B:;}_T5B= S;_T5C= S;_T5D= *_T5C;_T5E= 
# 378
_check_null(_T5D);*_T5B= _T5E->tl;goto _TL7A;_TL79:;}}goto _TL70;_TL6F: _TL70:;}
# 390
struct Cyc_Dict_Dict Cyc_Graph_scc(struct Cyc_Dict_Dict input){struct Cyc_Dict_Dict _T0;const struct _CycFn*_T1;const struct _CycFn*_T2;struct Cyc_List_List*_T3;uintptr_t _T4;struct Cyc_List_List*_T5;void*_T6;void*_T7;struct Cyc_Dict_Dict _T8;void*_T9;uintptr_t _TA;long _TB;void*_TC;struct Cyc_List_List*_TD;struct Cyc_List_List*_TE;uintptr_t _TF;struct Cyc_List_List*_T10;void*_T11;void*_T12;void*_T13;long _T14;uintptr_t _T15;uintptr_t _T16;struct Cyc_Dict_Dict _T17;struct Cyc_Dict_Dict*_T18;struct Cyc_Dict_Dict*_T19;struct Cyc_Dict_Dict*_T1A;struct Cyc_Dict_Dict*_T1B;struct Cyc_List_List**_T1C;void*_T1D;uintptr_t _T1E;struct Cyc_List_List*_T1F;struct Cyc_Dict_Dict _T20;_T0= input;{
const struct _CycFn*cmp=_T0.rel;
struct Cyc_List_List*edges=Cyc_Dict_to_list(input);_T1= cmp;{
struct Cyc_Dict_Dict output=Cyc_Graph_empty(_T1);
struct Cyc_List_List*S=0;_T2= cmp;{
struct Cyc_Dict_Dict N=Cyc_Dict_empty(_T2);{
struct Cyc_List_List*e=edges;_TL80: _T3= e;_T4= (uintptr_t)_T3;if(_T4)goto _TL7E;else{goto _TL7F;}
_TL7E: _T5= e;_T6= _T5->hd;{struct _tuple0*_T21=(struct _tuple0*)_T6;void*_T22;{struct _tuple0 _T23=*_T21;_T7= _T23.f0;_T22= (void*)_T7;}{void*x=_T22;_T8= N;_T9= x;_TA= (uintptr_t)0U;_TB= (long)_TA;_TC= (void*)_TB;
N= Cyc_Dict_insert(_T8,_T9,_TC);}}_TD= e;
# 396
e= _TD->tl;goto _TL80;_TL7F:;}{
# 400
struct Cyc_List_List*e=edges;_TL84: _TE= e;_TF= (uintptr_t)_TE;if(_TF)goto _TL82;else{goto _TL83;}
_TL82: _T10= e;_T11= _T10->hd;{struct _tuple0*_T21=(struct _tuple0*)_T11;void*_T22;{struct _tuple0 _T23=*_T21;_T12= _T23.f0;_T22= (void*)_T12;}{void*x=_T22;_T13= Cyc_Dict_lookup(N,x);_T14= (long)_T13;_T15= (uintptr_t)_T14;_T16= (uintptr_t)0;
if(_T15!=_T16)goto _TL85;_T17= input;_T18= & output;_T19= (struct Cyc_Dict_Dict*)_T18;_T1A= & N;_T1B= (struct Cyc_Dict_Dict*)_T1A;_T1C= & S;_T1D= x;_T1E= (uintptr_t)1U;
Cyc_Graph_traverse(_T17,_T19,_T1B,_T1C,_T1D,_T1E);goto _TL86;_TL85: _TL86:;}}_T1F= e;
# 400
e= _T1F->tl;goto _TL84;_TL83:;}_T20= output;
# 405
return _T20;}}}}
# 409
static void Cyc_Graph_tsort0(struct Cyc_Dict_Dict input,struct Cyc_List_List**output,struct Cyc_Dict_Dict*N,struct Cyc_List_List**S,void*x,uintptr_t k){struct Cyc_List_List**_T0;struct Cyc_List_List*_T1;struct Cyc_List_List**_T2;struct Cyc_Dict_Dict*_T3;struct Cyc_Dict_Dict*_T4;struct Cyc_Dict_Dict _T5;void*_T6;uintptr_t _T7;long _T8;void*_T9;intptr_t _TA;struct Cyc_Dict_Dict*_TB;struct Cyc_Dict_Dict _TC;void*_TD;void*_TE;long _TF;uintptr_t _T10;uintptr_t _T11;struct Cyc_Dict_Dict _T12;struct Cyc_List_List**_T13;struct Cyc_Dict_Dict*_T14;struct Cyc_List_List**_T15;void*_T16;uintptr_t _T17;uintptr_t _T18;uintptr_t _T19;struct Cyc_Dict_Dict*_T1A;struct Cyc_Dict_Dict _T1B;void*_T1C;void*_T1D;long _T1E;uintptr_t _T1F;struct Cyc_Dict_Dict*_T20;struct Cyc_Dict_Dict _T21;void*_T22;void*_T23;long _T24;uintptr_t _T25;struct Cyc_Dict_Dict*_T26;struct Cyc_Dict_Dict*_T27;struct Cyc_Dict_Dict _T28;void*_T29;uintptr_t _T2A;long _T2B;void*_T2C;struct Cyc_Dict_Dict*_T2D;struct Cyc_Dict_Dict _T2E;void*_T2F;void*_T30;long _T31;uintptr_t _T32;uintptr_t _T33;struct Cyc_Dict_Dict _T34;const struct _CycFn*_T35;struct Cyc_List_List**_T36;struct Cyc_List_List*_T37;uintptr_t _T38;struct Cyc_List_List*_T39;int _T3A;void(*_T3B)(void);int(*_T3C)(const struct _CycFn*self,void*,void*);struct Cyc_List_List*_T3D;struct Cyc_List_List**_T3E;struct Cyc_List_List*_T3F;uintptr_t _T40;struct Cyc_List_List**_T41;struct Cyc_List_List*_T42;struct Cyc_Dict_Dict*_T43;struct Cyc_Dict_Dict*_T44;struct Cyc_Dict_Dict _T45;void*_T46;uintptr_t _T47;long _T48;void*_T49;struct Cyc_List_List**_T4A;struct Cyc_List_List*_T4B;struct Cyc_List_List**_T4C;int _T4D;void(*_T4E)(void);int(*_T4F)(const struct _CycFn*self,void*,void*);struct Cyc_List_List**_T50;struct Cyc_List_List**_T51;struct Cyc_List_List*_T52;struct Cyc_List_List*_T53;struct Cyc_List_List**_T54;struct Cyc_List_List**_T55;struct Cyc_List_List*_T56;struct Cyc_List_List*_T57;_T0= S;{struct Cyc_List_List*_T58=_cycalloc(sizeof(struct Cyc_List_List));
# 412
_T58->hd= x;_T2= S;_T58->tl= *_T2;_T1= (struct Cyc_List_List*)_T58;}*_T0= _T1;_T3= N;_T4= N;_T5= *_T4;_T6= x;_T7= k;_T8= (long)_T7;_T9= (void*)_T8;
({__typeof__(Cyc_Dict_insert(_T5,_T6,_T9))_T58=Cyc_Dict_insert(_T5,_T6,_T9);*_T3= _T58;});{
struct Cyc_Set_Set*targets=Cyc_Graph_get_targets(input,x);_TL8A: _TA= Cyc_Set_is_empty(targets);if(_TA)goto _TL89;else{goto _TL88;}
_TL88:{void*y=Cyc_Set_choose(targets);
targets= Cyc_Set_delete(targets,y);_TB= N;_TC= *_TB;_TD= y;_TE= Cyc_Dict_lookup(_TC,_TD);_TF= (long)_TE;_T10= (uintptr_t)_TF;_T11= (uintptr_t)0;
if(_T10!=_T11)goto _TL8B;_T12= input;_T13= output;_T14= N;_T15= S;_T16= y;_T17= k;_T18= (uintptr_t)1;_T19= _T17 + _T18;
Cyc_Graph_tsort0(_T12,_T13,_T14,_T15,_T16,_T19);goto _TL8C;_TL8B: _TL8C: _T1A= N;_T1B= *_T1A;_T1C= y;_T1D= Cyc_Dict_lookup(_T1B,_T1C);_T1E= (long)_T1D;{
uintptr_t Ny=(uintptr_t)_T1E;_T1F= Ny;_T20= N;_T21= *_T20;_T22= x;_T23= Cyc_Dict_lookup(_T21,_T22);_T24= (long)_T23;_T25= (uintptr_t)_T24;
if(_T1F >= _T25)goto _TL8D;_T26= N;_T27= N;_T28= *_T27;_T29= x;_T2A= Ny;_T2B= (long)_T2A;_T2C= (void*)_T2B;
({__typeof__(Cyc_Dict_insert(_T28,_T29,_T2C))_T58=Cyc_Dict_insert(_T28,_T29,_T2C);*_T26= _T58;});goto _TL8E;_TL8D: _TL8E:;}}goto _TL8A;_TL89:;}_T2D= N;_T2E= *_T2D;_T2F= x;_T30= Cyc_Dict_lookup(_T2E,_T2F);_T31= (long)_T30;_T32= (uintptr_t)_T31;_T33= k;
# 423
if(_T32!=_T33)goto _TL8F;_T34= input;{
const struct _CycFn*cmp=_T34.rel;_T35= cmp;{
struct Cyc_Set_Set*component=Cyc_Set_empty(_T35);_T36= S;{
struct Cyc_List_List*s=*_T36;_TL94: _T37= s;_T38= (uintptr_t)_T37;if(_T38)goto _TL92;else{goto _TL93;}
_TL92: _T39= s;{void*top=_T39->hd;
component= Cyc_Set_insert(component,top);{const struct _CycFn*_T58=cmp;_T3B= _T58->call;_T3C= (int(*)(const struct _CycFn*self,void*,void*))_T3B;_T3A= _T3C(_T58,top,x);}
if(_T3A!=0)goto _TL95;goto _TL93;_TL95:;}_T3D= s;
# 426
s= _T3D->tl;goto _TL94;_TL93:;}
# 432
_TL9A: _T3E= S;_T3F= *_T3E;_T40= (uintptr_t)_T3F;if(_T40)goto _TL98;else{goto _TL99;}
_TL98: _T41= S;_T42= *_T41;{void*top=_T42->hd;_T43= N;_T44= N;_T45= *_T44;_T46= top;_T47= (uintptr_t)-1;_T48= (long)_T47;_T49= (void*)_T48;
({__typeof__(Cyc_Dict_insert(_T45,_T46,_T49))_T58=Cyc_Dict_insert(_T45,_T46,_T49);*_T43= _T58;});_T4A= output;{struct Cyc_List_List*_T58=_cycalloc(sizeof(struct Cyc_List_List));
_T58->hd= top;_T4C= output;_T58->tl= *_T4C;_T4B= (struct Cyc_List_List*)_T58;}*_T4A= _T4B;{const struct _CycFn*_T58=cmp;_T4E= _T58->call;_T4F= (int(*)(const struct _CycFn*self,void*,void*))_T4E;_T4D= _T4F(_T58,top,x);}
if(_T4D!=0)goto _TL9B;_T50= S;_T51= S;_T52= *_T51;_T53= 
_check_null(_T52);*_T50= _T53->tl;goto _TL99;_TL9B:;}_T54= S;_T55= S;_T56= *_T55;_T57= 
# 432
_check_null(_T56);*_T54= _T57->tl;goto _TL9A;_TL99:;}}goto _TL90;_TL8F: _TL90:;}
# 443
struct Cyc_List_List*Cyc_Graph_tsort(struct Cyc_Dict_Dict input){struct Cyc_Dict_Dict _T0;const struct _CycFn*_T1;struct Cyc_List_List*_T2;uintptr_t _T3;struct Cyc_List_List*_T4;void*_T5;void*_T6;struct Cyc_Dict_Dict _T7;void*_T8;uintptr_t _T9;long _TA;void*_TB;struct Cyc_List_List*_TC;struct Cyc_List_List*_TD;uintptr_t _TE;struct Cyc_List_List*_TF;void*_T10;void*_T11;void*_T12;long _T13;uintptr_t _T14;uintptr_t _T15;struct Cyc_Dict_Dict _T16;struct Cyc_List_List**_T17;struct Cyc_Dict_Dict*_T18;struct Cyc_Dict_Dict*_T19;struct Cyc_List_List**_T1A;void*_T1B;uintptr_t _T1C;struct Cyc_List_List*_T1D;struct Cyc_List_List*_T1E;_T0= input;{
const struct _CycFn*cmp=_T0.rel;
struct Cyc_List_List*edges=Cyc_Dict_to_list(input);
struct Cyc_List_List*output=0;
struct Cyc_List_List*S=0;_T1= cmp;{
struct Cyc_Dict_Dict N=Cyc_Dict_empty(_T1);{
struct Cyc_List_List*e=edges;_TLA0: _T2= e;_T3= (uintptr_t)_T2;if(_T3)goto _TL9E;else{goto _TL9F;}
_TL9E: _T4= e;_T5= _T4->hd;{struct _tuple0*_T1F=(struct _tuple0*)_T5;void*_T20;{struct _tuple0 _T21=*_T1F;_T6= _T21.f0;_T20= (void*)_T6;}{void*x=_T20;_T7= N;_T8= x;_T9= (uintptr_t)0U;_TA= (long)_T9;_TB= (void*)_TA;
N= Cyc_Dict_insert(_T7,_T8,_TB);}}_TC= e;
# 449
e= _TC->tl;goto _TLA0;_TL9F:;}{
# 453
struct Cyc_List_List*e=edges;_TLA4: _TD= e;_TE= (uintptr_t)_TD;if(_TE)goto _TLA2;else{goto _TLA3;}
_TLA2: _TF= e;_T10= _TF->hd;{struct _tuple0*_T1F=(struct _tuple0*)_T10;void*_T20;{struct _tuple0 _T21=*_T1F;_T11= _T21.f0;_T20= (void*)_T11;}{void*x=_T20;_T12= Cyc_Dict_lookup(N,x);_T13= (long)_T12;_T14= (uintptr_t)_T13;_T15= (uintptr_t)0;
if(_T14!=_T15)goto _TLA5;_T16= input;_T17= & output;_T18= & N;_T19= (struct Cyc_Dict_Dict*)_T18;_T1A= & S;_T1B= x;_T1C= (uintptr_t)1U;
Cyc_Graph_tsort0(_T16,_T17,_T19,_T1A,_T1B,_T1C);goto _TLA6;_TLA5: _TLA6:;}}_T1D= e;
# 453
e= _T1D->tl;goto _TLA4;_TLA3:;}_T1E= output;
# 458
return _T1E;}}}
