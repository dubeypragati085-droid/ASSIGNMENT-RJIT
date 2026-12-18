# Assignment Reports (concise)
General instructions ask each assignment to include problem, algorithm, flowchart, code, three test cases/outputs, chemistry concept and engineering conclusion. Code is in matching `.c` files. Flowcharts below use Start→steps→End notation.

## 1 Water hardness
Problem: EDTA hardness and temporary/permanent shares. Algorithm: read sample S, EDTA V,M; H=VM×100000/S; classify (<60 soft, <120 moderate, <180 hard, else very hard); calculate component percentages. Flow: Start→inputs→validate→calculate/classify→shares→End. Concept: EDTA complexes Ca/Mg, reported as CaCO3. Tests (S,V,M,temp,perm): (50,5,.01,60,40)→100 mg/L moderate, 60/40%; (50,10,.01,80,120)→200 very hard, 40/60%; (100,3,.01,0,30)→30 soft, 0/100%. Conclusion: informs treatment and boiler protection.

## 2 Lime-soda
Problem: theoretical chemical demand and method explanation. Algorithm: read volume L, Ca/Mg and noncarbonate hardness as CaCO3 mg/L; lime kg=.74(Ca+2Mg)L/1000, soda kg=1.06(noncarbonate)L/1000. Flow: Start→inputs→calculate→method menu→End. Concept/assumption: precipitation removes hardness; Mg uses double lime equivalent; separate noncarbonate input determines soda. Ideal estimate only. Tests (L,Ca,Mg,NC): (1000,100,50,20)→.148kg lime,.0212kg soda; (500,0,100,100)→.074,.053; (100,200,0,0)→.0148,0. Conclusion: helps preliminary dosing. Methods: lime-soda precipitation, zeolite Na exchange, ion-exchange demineralization.

## 3 Lubricants
Problem: viscosity ratio, VI, temperatures and compare oils. Algorithm: enter viscosities at 40/100 C and table L/H; VI=100(L-U)/(L-H); enter flash/fire/cloud/pour; compare second VI. Flow: Start→viscosity/reference→calculate→temperature checks→second oil→compare→End. Concept: VI measures viscosity-temperature dependence; fire point normally exceeds flash. Test: U=100,L=120,H=80→VI 50; U=90,L=120,H=80→75 (oil 2 wins); flash 200/fire 230→fire higher. Note: requires ASTM table L/H and low-VI equation; full standard needed above VI 100. Conclusion: supports lubricant selection.

## 4 Polymers
Problem: identify class, monomer, properties, uses and biodegradable examples. Algorithm: lookup entered name/list; display record. Flow: Start→name→search→details/error→End. Concept: thermoplastics soften; thermosets crosslink; PLA/PHA biodegrade under suitable conditions. Tests: PVC→thermoplastic/vinyl chloride/pipes; phenol-formaldehyde→thermoset; PLA→biodegradable thermoplastic. Catalogue includes requested polymers. Conclusion: supports materials selection.

## 5 Electronic configuration
Problem: Aufbau config, period, block, valence; symbols first 20. Algorithm: fill orbital capacities in Aufbau order and infer shell/block. Flow: Start→Z→validate→fill→derive→End. Concept: s2,p6,d10,f14. Tests Z=1→H 1s1 period1 s/1; Z=10→Ne 1s2 2s2 2p6 period2 p/8; Z=20→Ca ends 4s2 period4 s/2. Limitation: simplified model omits exceptions (e.g. Cr/Cu), and is approximate for heavier atoms. Conclusion: explains periodic trends/bonding.

## 6 Wavelength
Problem: wavelength μm to frequency and wavenumber. Algorithm: ν=c/(λ×10^-6); wn=1/(λ×10^-4 cm). Flow: Start→input→validate→convert/calculate→End. Concept: ν=c/λ; IR uses cm^-1. Cases: 10μm→2.997925e13Hz,1000cm^-1; 5→5.995849e13,2000; 2.5→1.199170e14,4000. Conclusion: supports IR interpretation.

## 7 Beer-Lambert
Problem: concentration. Algorithm: read A,ε,l; c=A/(εl). Flow: Start→input→validate→calculate→End. Concept: A=εcl in linear range. Cases (.5,100,1)→.005M; (1,200,1)→.005M; (.2,50,2)→.002M. Conclusion: supports UV-visible analysis.

## 8 IR groups
Problem: identify supplied ranges. Algorithm: read peak; O-H 3200–3600, C-H 2850–3000, C=O 1680–1720. Flow: Start→peak→validate→range check→result→End. Concept: bonds absorb characteristic vibrational frequencies; single-peak identification is provisional. Cases 3400→O-H; 2920→C-H; 1700→C=O. Conclusion: rapid chemical/material screening.

## 5 Electronic configuration
Problem: Aufbau configuration, period, block, element type, valence and first-20 database. Algorithm: fill orbital capacities in Aufbau order; derive shell and final subshell; enter 0 to print first 20 records. Flow: Start→Z/menu→validate→fill orbitals→derive/display→End. Concept: s2,p6,d10,f14. Cases: Z=1→H 1s1 period1 s/representative/1; Z=10→Ne 1s2 2s2 2p6 period2 p/representative/8; Z=20→Ca ends 4s2 period4 s/representative/2. Limitation: simplified Aufbau model omits exceptions (e.g. Cr/Cu) and heavier-element configurations require verification. Conclusion: explains periodic trends and bonding.
