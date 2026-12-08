// rea decompile_all
// name: FUN_0046acd0
// address: 0x46acd0
// body: available
// range: 0x46acd0-0x46b203 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0046ada1) */
/* WARNING: Removing unreachable block (ram,0x0046adac) */
/* WARNING: Removing unreachable block (ram,0x0046b1de) */
/* WARNING: Removing unreachable block (ram,0x0046b1ec) */

void FUN_0046acd0(int param_1,Data *param_2)

{
  int *piVar1;
  Data *pDVar2;
  int iVar3;
  void *pvVar4;
  Data *pDVar5;
  void **ppvVar6;
  char cVar7;
  uint uVar8;
  int *piVar9;
  void **ppvVar10;
  void **ppvVar11;
  undefined4 *puVar12;
  DWORD dwErrCode;
  uint in_ECX;
  QHashData *this;
  Data *pDVar13;
  uint local_64;
  uint *local_60;
  void **local_5c;
  void **local_58;
  uint *local_54;
  void **local_50;
  void **local_4c;
  uint local_48;
  char local_41;
  uint local_40;
  uint *local_3c;
  int *local_38;
  undefined1 local_34 [16];
  uint *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0059ee3d;
  local_10 = ExceptionList;
  uVar8 = DAT_011299cc ^ (uint)(local_34 + 0x30);
  ExceptionList = &local_10;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  local_48 = in_ECX;
  local_14 = uVar8;
  piVar9 = (int *)FUN_00433ea0(param_1,uVar8);
  if ((*piVar9 != 1) && (*piVar9 != 0)) {
    FUN_00468700(*(undefined4 *)(param_1 + 4));
  }
  ppvVar10 = QListData::begin((QListData *)&param_1);
  local_4c = ppvVar10;
  piVar9 = (int *)FUN_00433ea0(param_1,uVar8);
  if ((*piVar9 != 1) && (*piVar9 != 0)) {
    FUN_00468700(*(undefined4 *)(param_1 + 4));
  }
  local_5c = QListData::end((QListData *)&param_1);
  if (ppvVar10 != local_5c) {
    do {
      local_38 = (undefined4 *)0x0;
      LOCK();
      puVar12 = *(undefined4 **)*ppvVar10;
      if (puVar12 == (undefined4 *)0x0) {
        *(int *)*ppvVar10 = 0;
      }
      else {
        local_38 = puVar12;
      }
      UNLOCK();
      if ((local_38 == (undefined4 *)0x0) || (local_38 == (undefined4 *)0x8)) {
        local_38 = (undefined4 *)0x0;
      }
      else {
        LOCK();
        local_38[1] = local_38[1] + 1;
        UNLOCK();
      }
      LOCK();
      UNLOCK();
      local_8._0_1_ = 2;
      LOCK();
      if (local_38 == (undefined4 *)0x0) {
        local_38 = (undefined4 *)0x0;
      }
      UNLOCK();
      if (local_38 == (undefined4 *)0x0) {
        LOCK();
        local_38 = (int *)0x0;
        UNLOCK();
        goto LAB_0046b106;
      }
      LOCK();
      if (local_38 == (undefined4 *)0x0) {
        local_38 = (undefined4 *)0x0;
      }
      UNLOCK();
      local_54 = (uint *)FUN_0056bfe0();
      if (*(int *)(*(int *)(in_ECX + 0xc) + 0xc) != 0) {
        FUN_00468670();
        pvVar4 = *(void **)(in_ECX + 0xc);
        uVar8 = 0;
        if (*(int *)((int)pvVar4 + 0x18) != 0) {
          uVar8 = (*local_54 >> 0x1f | local_54[1] << 1) ^ *(uint *)((int)pvVar4 + 0x1c) ^ *local_54
          ;
        }
        ppvVar11 = (void **)FUN_00468aa0(local_54,uVar8);
        local_50 = ppvVar11;
        if (*ppvVar11 != pvVar4) {
          do {
            piVar9 = *ppvVar11;
            pvVar4 = (void *)*piVar9;
            if (pvVar4 == *(void **)(local_48 + 0xc)) {
LAB_0046ae74:
              local_41 = '\0';
            }
            else {
              cVar7 = FUN_0044b2b0((int)pvVar4 + 8,piVar9 + 2);
              local_41 = '\x01';
              if (cVar7 == '\0') goto LAB_0046ae74;
            }
            uVar8 = local_48;
            QHashData::freeNode(*(QHashData **)(local_48 + 0xc),piVar9);
            *ppvVar11 = pvVar4;
            piVar9 = (int *)(*(int *)(uVar8 + 0xc) + 0xc);
            *piVar9 = *piVar9 + -1;
          } while (local_41 != '\0');
          QHashData::hasShrunk(*(QHashData **)(uVar8 + 0xc));
          ppvVar10 = local_4c;
        }
      }
      LOCK();
      if (local_38 == (undefined4 *)0x0) {
        local_38 = (undefined4 *)0x0;
      }
      UNLOCK();
      if (local_38 == (undefined4 *)0x0) {
        puVar12 = (undefined4 *)0x0;
      }
      else {
        puVar12 = local_38 + -2;
      }
      FUN_0046bf10(puVar12);
      piVar9 = local_38;
      local_8._0_1_ = 1;
      LOCK();
      local_38 = (int *)0x0;
      UNLOCK();
      if (piVar9 != (undefined4 *)0x0) {
        LOCK();
        piVar1 = piVar9 + 1;
        iVar3 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar3 + -1 < 0) {
          dwErrCode = GetLastError();
          (**(code **)*piVar9)(1);
          SetLastError(dwErrCode);
        }
      }
      ppvVar10 = ppvVar10 + 1;
      in_ECX = local_48;
      local_4c = ppvVar10;
    } while (ppvVar10 != local_5c);
  }
  piVar9 = (int *)FUN_00433ea0(param_2);
  if ((*piVar9 != 1) && (*piVar9 != 0)) {
    FUN_004687e0(*(undefined4 *)(param_2 + 4));
  }
  ppvVar10 = QListData::begin((QListData *)&param_2);
  local_50 = ppvVar10;
  piVar9 = (int *)FUN_00433ea0(param_2);
  if ((*piVar9 != 1) && (*piVar9 != 0)) {
    FUN_004687e0(*(undefined4 *)(param_2 + 4));
  }
  local_58 = QListData::end((QListData *)&param_2);
  if (ppvVar10 != local_58) {
    ppvVar11 = (void **)(in_ECX + 0xc);
    local_38 = (int *)(local_48 + 0x10);
    local_5c = ppvVar11;
    do {
      local_64 = *(uint *)*ppvVar10;
      local_60 = *(uint **)((int)*ppvVar10 + 4);
      local_54 = local_60;
      local_48 = local_64;
      if (((byte)DAT_0112dc40 & 1) != 0) {
        local_24 = &local_40;
        local_20 = 0;
        local_1c = 8;
        local_18 = 0;
        local_40 = local_64;
        local_3c = local_60;
        FUN_0043ae20(&DAT_01112030,&DAT_005da818,0,2,local_34);
      }
      if (*(int *)((int)*ppvVar11 + 0xc) != 0) {
        FUN_00468670();
        pvVar4 = *ppvVar11;
        uVar8 = 0;
        if (*(int *)((int)pvVar4 + 0x18) != 0) {
          uVar8 = *(uint *)((int)pvVar4 + 0x1c) ^ (local_48 >> 0x1f | (int)local_54 << 1) ^ local_48
          ;
        }
        local_4c = (void **)FUN_00468aa0(&local_64,uVar8);
        ppvVar6 = local_5c;
        if (*local_4c != pvVar4) {
          do {
            piVar9 = *local_4c;
            pvVar4 = (void *)*piVar9;
            if (pvVar4 == *ppvVar6) {
LAB_0046b038:
              local_41 = '\0';
            }
            else {
              cVar7 = FUN_0044b2b0((int)pvVar4 + 8,piVar9 + 2);
              local_41 = '\x01';
              if (cVar7 == '\0') goto LAB_0046b038;
            }
            QHashData::freeNode(*ppvVar6,piVar9);
            *local_4c = pvVar4;
            *(int *)((int)*ppvVar6 + 0xc) = *(int *)((int)*ppvVar6 + 0xc) + -1;
          } while (local_41 != '\0');
          QHashData::hasShrunk(*ppvVar6);
          ppvVar10 = local_50;
          ppvVar11 = local_5c;
        }
      }
      FUN_00468670();
      this = (QHashData *)*local_38;
      local_50 = (void **)(*(uint *)(this + 0x1c) ^
                          (local_48 >> 0x1f | (int)local_54 << 1) ^ local_48);
      local_4c = (void **)FUN_00468aa0(&local_64,local_50);
      if (*local_4c == this) {
        if (*(int *)(this + 0x18) <= *(int *)(this + 0xc)) {
          QHashData::rehash(this,*(short *)(this + 0x16) + 1);
          piVar9 = local_38;
          local_4c = (void **)FUN_00468aa0(&local_64,local_50);
          this = (QHashData *)*piVar9;
        }
        piVar9 = QHashData::allocateNode(this,4);
        *piVar9 = (int)*local_4c;
        piVar9[1] = (int)local_50;
        piVar9[2] = local_48;
        piVar9[3] = (int)local_54;
        *local_4c = piVar9;
        *(int *)(*local_38 + 0xc) = *(int *)(*local_38 + 0xc) + 1;
      }
      ppvVar10 = ppvVar10 + 1;
      local_50 = ppvVar10;
    } while (ppvVar10 != local_58);
  }
LAB_0046b106:
  local_8 = CONCAT31(local_8._1_3_,3);
  piVar9 = (int *)FUN_00433ea0(param_1);
  if (*piVar9 != 0) {
    if (*piVar9 == -1) goto LAB_0046b144;
    piVar9 = (int *)FUN_00433eb0(param_1);
    LOCK();
    iVar3 = *piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
    if (iVar3 != 1) goto LAB_0046b144;
  }
  FUN_00468500(param_1);
LAB_0046b144:
  local_8 = 4;
  piVar9 = (int *)FUN_00433ea0(param_2);
  if (*piVar9 != 0) {
    if (*piVar9 == -1) {
      ExceptionList = local_10;
      return;
    }
    piVar9 = (int *)FUN_00433eb0(param_2);
    LOCK();
    iVar3 = *piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
    if (iVar3 != 1) {
      ExceptionList = local_10;
      return;
    }
  }
  pDVar5 = param_2;
  pDVar2 = param_2 + (*(int *)(param_2 + 8) + 4) * 4;
  pDVar13 = param_2 + (*(int *)(param_2 + 0xc) + 4) * 4;
  while (pDVar13 != pDVar2) {
    pDVar13 = pDVar13 + -4;
    FUN_005951ba(*(undefined4 *)pDVar13,8);
  }
  QListData::dispose(pDVar5);
  ExceptionList = local_10;
  return;
}

