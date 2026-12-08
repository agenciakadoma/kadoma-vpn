// rea decompile_all
// name: FUN_005122b0
// address: 0x5122b0
// body: available
// range: 0x5122b0-0x51279e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: Ghidra Listing reports a terminal call at 0x5122d9 to 0x512ab0 FUN_00512ab0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5122e4 to 0x512bc0 FUN_00512bc0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5122ef to 0x512900 FUN_00512900 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5122fa to 0x512970 FUN_00512970 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x512305 to 0x512ad0 FUN_00512ad0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x512310 to 0x512a00 FUN_00512a00 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x51231b to 0x512850 FUN_00512850 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x512326 to 0x5129e0 FUN_005129e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x512331 to 0x512830 FUN_00512830 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x51233c to 0x512890 FUN_00512890 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5123a2 to 0x512be0 FUN_00512be0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5123ad to 0x512870 FUN_00512870 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x51243c to 0x512a90 FUN_00512a90 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x512447 to 0x512a20 FUN_00512a20 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5124cf to 0x455b50 FUN_00455b50 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x512517 to 0x4556b0 thunk_FUN_00455480 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a te
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0051247f) */
/* WARNING: Removing unreachable block (ram,0x0051248a) */

void FUN_005122b0(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined4 uVar4;
  uint local_10;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_00512ab0();
      return;
    case 1:
      FUN_00512bc0();
      return;
    case 2:
      FUN_00512900();
      return;
    case 3:
      FUN_00512970();
      return;
    case 4:
      FUN_00512ad0();
      return;
    case 5:
      FUN_00512a00();
      return;
    case 6:
      FUN_00512850();
      return;
    case 7:
      FUN_005129e0();
      return;
    case 8:
      FUN_00512830();
      return;
    case 9:
      FUN_00512890();
      return;
    case 10:
      QString::QString((QString *)&local_10,(QString *)param_4[1]);
      FUN_00512af0();
      return;
    case 0xb:
      local_10 = (uint)*(byte *)param_4[1];
      FUN_00512990();
      return;
    case 0xc:
      local_10 = (uint)*(byte *)param_4[1];
      FUN_005128b0();
      return;
    case 0xd:
      local_10 = *(undefined4 *)param_4[1];
      FUN_00512920();
      return;
    case 0xe:
      FUN_00512be0();
      return;
    case 0xf:
      FUN_00512870();
      return;
    case 0x10:
      local_10 = *(undefined4 *)param_4[1];
      FUN_00512a40();
      return;
    case 0x11:
      QString::QString((QString *)&local_10,(QString *)param_4[1]);
      FUN_00512c00();
      return;
    case 0x12:
      local_10 = (uint)*(byte *)param_4[3];
      FUN_00512b70(*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1],*(undefined4 *)param_4[2]
                  );
      return;
    case 0x13:
      local_10 = 0;
      FUN_00512b70(*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1],*(undefined4 *)param_4[2]
                  );
      return;
    case 0x14:
      FUN_00512a90();
      return;
    case 0x15:
      FUN_00512a20();
      return;
    case 0x16:
      local_10 = 0;
      LOCK();
      iVar1 = *(int *)param_4[1];
      if (iVar1 == 0) {
        *(int *)param_4[1] = 0;
      }
      else {
        local_10 = iVar1;
      }
      UNLOCK();
      if ((local_10 == 0) || (local_10 == 8)) {
        local_10 = 0;
      }
      else {
        LOCK();
        *(int *)(local_10 + 4) = *(int *)(local_10 + 4) + 1;
        UNLOCK();
      }
      LOCK();
      UNLOCK();
      FUN_00455850();
      return;
    case 0x17:
      local_10 = *(undefined4 *)param_4[3];
      FUN_004559e0(param_4[1],*(undefined4 *)param_4[2]);
      return;
    case 0x18:
      FUN_00455b50();
      return;
    case 0x19:
      local_10 = ((undefined4 *)param_4[3])[1];
      FUN_004556c0(*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1],*(undefined4 *)param_4[2]
                   ,*(undefined4 *)param_4[3]);
      return;
    case 0x1a:
      thunk_FUN_00455480();
      return;
    case 0x1b:
      FUN_005719a0(param_4[1]);
      FUN_00455740();
      return;
    case 0x1c:
      FUN_00455b30();
      return;
    case 0x1d:
      local_10 = *(undefined4 *)param_4[2];
      FUN_00456450(*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1]);
      return;
    case 0x1e:
      local_10 = ((undefined4 *)param_4[3])[1];
      FUN_00455bc0(*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1],*(undefined4 *)param_4[2]
                   ,((undefined4 *)param_4[2])[1],*(undefined4 *)param_4[3]);
      return;
    case 0x1f:
      local_10 = ((undefined4 *)param_4[1])[1];
      FUN_004555d0(*(undefined4 *)param_4[1]);
      return;
    case 0x20:
      local_10 = param_4[3];
      FUN_00455600(param_4[1],param_4[2]);
      return;
    }
  }
  else {
    if (param_2 == 0xc) {
      if (param_3 != 0x20) {
        *(undefined4 *)*param_4 = 0xffffffff;
        return;
      }
      if (*(int *)param_4[1] == 2) {
        local_10 = 0x51261f;
        uVar4 = FUN_00510d50();
        *(undefined4 *)*param_4 = uVar4;
        return;
      }
      *(undefined4 *)*param_4 = 0xffffffff;
      return;
    }
    if (param_2 == 10) {
      puVar2 = (undefined4 *)*param_4;
      pcVar3 = *(code **)param_4[1];
      if (pcVar3 == FUN_00512ab0) {
        *puVar2 = 0;
        return;
      }
      if (pcVar3 == FUN_00512bc0) {
        *puVar2 = 1;
        return;
      }
      if (pcVar3 == FUN_00512900) {
        *puVar2 = 2;
        return;
      }
      if (pcVar3 == FUN_00512970) {
        *puVar2 = 3;
        return;
      }
      if (pcVar3 == FUN_00512ad0) {
        *puVar2 = 4;
        return;
      }
      if (pcVar3 == FUN_00512a00) {
        *puVar2 = 5;
        return;
      }
      if (pcVar3 == FUN_00512850) {
        *puVar2 = 6;
        return;
      }
      if (pcVar3 == FUN_005129e0) {
        *puVar2 = 7;
        return;
      }
      if (pcVar3 == FUN_00512830) {
        *puVar2 = 8;
        return;
      }
      if (pcVar3 == FUN_00512890) {
        *puVar2 = 9;
        return;
      }
      if (pcVar3 == FUN_00512af0) {
        *puVar2 = 10;
        return;
      }
      if (pcVar3 == FUN_00512990) {
        *puVar2 = 0xb;
        return;
      }
      if (pcVar3 == FUN_005128b0) {
        *puVar2 = 0xc;
        return;
      }
      if (pcVar3 == FUN_00512920) {
        *puVar2 = 0xd;
        return;
      }
      if (pcVar3 == FUN_00512be0) {
        *puVar2 = 0xe;
        return;
      }
      if (pcVar3 == FUN_00512870) {
        *puVar2 = 0xf;
        return;
      }
      if (pcVar3 == FUN_00512a40) {
        *puVar2 = 0x10;
        return;
      }
      if (pcVar3 == FUN_00512c00) {
        *puVar2 = 0x11;
        return;
      }
      if (pcVar3 == FUN_00512b70) {
        *puVar2 = 0x12;
        return;
      }
      if (pcVar3 == FUN_00512a90) {
        *puVar2 = 0x14;
        return;
      }
      if (pcVar3 == FUN_00512a20) {
        *puVar2 = 0x15;
      }
    }
  }
  return;
}

