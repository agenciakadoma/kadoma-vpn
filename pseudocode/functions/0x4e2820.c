// rea decompile_all
// name: FUN_004e2820
// address: 0x4e2820
// body: available
// range: 0x4e2820-0x4e2e8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004e2820(uint param_1,void **param_2)

{
  ulonglong *puVar1;
  code *this;
  char cVar2;
  uint uVar3;
  int iVar4;
  void **ppvVar5;
  int *piVar6;
  DWORD DVar7;
  QMapNodeBase *this_00;
  void **ppvVar8;
  int in_ECX;
  int iVar9;
  int *piVar10;
  void *pvVar11;
  QMapDataBase *this_01;
  int iVar12;
  void *pvVar13;
  int iVar14;
  void **ppvVar15;
  undefined1 local_78 [4];
  undefined8 local_74;
  int *local_6c;
  int local_68;
  int local_64;
  int *local_60;
  int local_5c;
  void **local_58;
  void **local_54;
  void **local_50;
  code *local_4c;
  int local_48;
  undefined1 local_44 [16];
  void ***local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  void ***local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005aeae6;
  local_10 = ExceptionList;
  uVar3 = DAT_011299cc ^ (uint)(local_44 + 0x40);
  ExceptionList = &local_10;
  local_74 = (ulonglong)(uint)local_74;
  local_68 = in_ECX;
  local_14 = uVar3;
  if (((byte)DAT_0112dc40 & 1) != 0) {
    local_54 = param_2;
    local_50 = (void **)(param_1 & 0xff);
    local_34 = &local_50;
    local_24 = &local_54;
    local_30 = 0;
    local_2c = 4;
    local_28 = 0;
    local_20 = 0;
    local_1c = 4;
    local_18 = 0;
    FUN_0043ae20(&DAT_01112030,&DAT_005e7ea8,0,3,local_44);
  }
  local_5c = in_ECX + 0x128;
  piVar6 = (int *)(in_ECX + 0x14c);
  LOCK();
  iVar4 = *piVar6;
  *piVar6 = *piVar6;
  UNLOCK();
  local_60 = piVar6;
  if ((iVar4 == 0) && (iVar4 = FUN_0044c180(uVar3), iVar4 == 0)) {
    LOCK();
    *piVar6 = 1;
    UNLOCK();
  }
  piVar10 = (int *)(in_ECX + 0x150);
  local_8 = 0;
  local_48 = 0;
  FUN_004dd430(piVar10);
  local_50 = (void **)*piVar10;
  local_8 = CONCAT31(local_8._1_3_,1);
  local_54 = (void **)shared_null_exref;
  *piVar10 = (int)shared_null_exref;
  FUN_004dd900();
  FUN_004dd900();
  piVar10 = (int *)FUN_00433ea0(local_48);
  if ((*piVar10 != 1) && (*piVar10 != 0)) {
    FUN_004e22c0(*(undefined4 *)(local_48 + 4));
  }
  ppvVar5 = QListData::begin((QListData *)&local_48);
  piVar10 = (int *)FUN_00433ea0(local_48);
  if ((*piVar10 != 1) && (*piVar10 != 0)) {
    FUN_004e22c0(*(undefined4 *)(local_48 + 4));
  }
  local_54 = QListData::end((QListData *)&local_48);
  if (ppvVar5 != local_54) {
    do {
      puVar1 = *ppvVar5;
      pvVar11 = *(void **)((int)puVar1 + 4);
      local_50 = *(void ***)puVar1;
      local_74 = *puVar1;
      if (pvVar11 != (void *)0x0) {
        piVar6 = (int *)FUN_00433eb0(pvVar11);
        LOCK();
        *piVar6 = *piVar6 + 1;
        UNLOCK();
        piVar6 = (int *)FUN_00433eb0((int)pvVar11 + 4);
        LOCK();
        *piVar6 = *piVar6 + 1;
        UNLOCK();
      }
      local_8 = CONCAT31(local_8._1_3_,2);
      if (local_50 == (void **)0x0) {
        local_8 = CONCAT31(local_8._1_3_,3);
        if (pvVar11 != (void *)0x0) {
          piVar6 = (int *)FUN_00433eb0((int)pvVar11 + 4);
          LOCK();
          iVar4 = *piVar6;
          *piVar6 = *piVar6 + -1;
          UNLOCK();
          if (iVar4 == 1) {
            (**(code **)((int)pvVar11 + 8))(pvVar11);
          }
          piVar6 = (int *)FUN_00433eb0(pvVar11);
          LOCK();
          iVar4 = *piVar6;
          *piVar6 = *piVar6 + -1;
          UNLOCK();
          if (iVar4 == 1) {
            free(pvVar11);
          }
        }
        FUN_004dd900();
        DVar7 = GetLastError();
        iVar4 = FUN_0044c220();
        if (iVar4 == 0) {
          LOCK();
          *local_60 = 1;
          UNLOCK();
        }
        SetLastError(DVar7);
        ExceptionList = local_10;
        return;
      }
      ppvVar8 = local_50;
      pvVar13 = pvVar11;
      uVar3 = param_1;
      ppvVar15 = param_2;
      if (pvVar11 != (void *)0x0) {
        piVar6 = (int *)FUN_00433eb0(pvVar11,local_50,pvVar11,param_1,param_2);
        LOCK();
        *piVar6 = *piVar6 + 1;
        UNLOCK();
        piVar6 = (int *)FUN_00433eb0((int)pvVar13 + 4);
        LOCK();
        *piVar6 = *piVar6 + 1;
        UNLOCK();
      }
      cVar2 = FUN_004e2e90(ppvVar8,pvVar13,uVar3,ppvVar15);
      if (cVar2 == '\0') {
        FUN_004e1c00(&local_74);
        pvVar11 = local_74._4_4_;
      }
      local_8 = CONCAT31(local_8._1_3_,4);
      if (pvVar11 != (void *)0x0) {
        piVar6 = (int *)FUN_00433eb0((int)pvVar11 + 4);
        LOCK();
        iVar4 = *piVar6;
        *piVar6 = *piVar6 + -1;
        UNLOCK();
        if (iVar4 == 1) {
          (**(code **)((int)pvVar11 + 8))(pvVar11);
        }
        piVar6 = (int *)FUN_00433eb0(pvVar11);
        LOCK();
        iVar4 = *piVar6;
        *piVar6 = *piVar6 + -1;
        UNLOCK();
        if (iVar4 == 1) {
          free(pvVar11);
        }
      }
      ppvVar5 = ppvVar5 + 1;
    } while (ppvVar5 != local_54);
    piVar6 = local_60;
  }
  FUN_004dd900();
  DVar7 = GetLastError();
  iVar4 = FUN_0044c220();
  if (iVar4 == 0) {
    LOCK();
    *piVar6 = 1;
    UNLOCK();
  }
  SetLastError(DVar7);
  piVar6 = (int *)(local_68 + 0x154);
  local_4c = shared_null_exref;
  local_8 = 5;
  local_74 = CONCAT44(1,(uint)local_74);
  iVar4 = *(int *)(*piVar6 + 4);
  local_60 = piVar6;
  if (*(int *)(shared_null_exref + 4) < iVar4) {
    piVar10 = (int *)FUN_00433ea0(shared_null_exref);
    if ((*piVar10 == 1) || (*piVar10 == 0)) {
      QListData::realloc((QListData *)&local_4c,iVar4);
    }
    else {
      FUN_004e22c0(iVar4);
    }
  }
  this_01 = (QMapDataBase *)*piVar6;
  if ((*(int *)(this_01 + 0xc) != 0) &&
     (this_00 = *(QMapNodeBase **)(this_01 + 0x14), this_00 != (QMapNodeBase *)(this_01 + 8))) {
    do {
      FUN_004e1c00(this_00 + 0x10);
      this_00 = QMapNodeBase::nextNode(this_00);
      this_01 = *(QMapDataBase **)(local_68 + 0x154);
    } while (this_00 != (QMapNodeBase *)(this_01 + 8));
    piVar6 = local_60;
  }
  this = shared_null_exref;
  *piVar6 = (int)shared_null_exref;
  local_8 = CONCAT31(local_8._1_3_,6);
  piVar6 = (int *)FUN_00433ea0(this_01);
  if (*piVar6 == 0) {
LAB_004e2bf9:
    if (*(int *)(this_01 + 0xc) != 0) {
      FUN_004e2160();
      QMapDataBase::freeTree(this_01,*(QMapNodeBase **)(this_01 + 0xc),4);
    }
    QMapDataBase::freeData(this_01);
  }
  else if (*piVar6 != -1) {
    piVar6 = (int *)FUN_00433eb0(this_01);
    LOCK();
    iVar4 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar4 == 1) goto LAB_004e2bf9;
  }
  local_8 = CONCAT31(local_8._1_3_,7);
  piVar6 = (int *)FUN_00433ea0(this);
  if (*piVar6 != 0) {
    if (*piVar6 == -1) goto LAB_004e2c67;
    piVar6 = (int *)FUN_00433eb0(this);
    LOCK();
    iVar4 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar4 != 1) goto LAB_004e2c67;
  }
  if (*(int *)(this + 0xc) != 0) {
    FUN_004e2160();
    QMapDataBase::freeTree((QMapDataBase *)this,*(QMapNodeBase **)(this + 0xc),4);
  }
  QMapDataBase::freeData((QMapDataBase *)this);
LAB_004e2c67:
  local_8 = CONCAT31(local_8._1_3_,5);
  piVar6 = (int *)FUN_00433ea0(local_4c);
  if ((*piVar6 != 1) && (*piVar6 != 0)) {
    FUN_004e22c0(*(undefined4 *)(local_4c + 4));
  }
  ppvVar5 = QListData::begin((QListData *)&local_4c);
  local_50 = ppvVar5;
  piVar6 = (int *)FUN_00433ea0(local_4c);
  if ((*piVar6 != 1) && (*piVar6 != 0)) {
    FUN_004e22c0(*(undefined4 *)(local_4c + 4));
  }
  ppvVar8 = QListData::end((QListData *)&local_4c);
  local_58 = ppvVar8;
  if (ppvVar5 != ppvVar8) {
    do {
      local_6c = *ppvVar5;
      iVar4 = *local_6c;
      if (iVar4 != 0) {
        iVar14 = local_6c[1];
        uVar3 = param_1;
        ppvVar15 = param_2;
        if (iVar14 != 0) {
          piVar6 = (int *)FUN_00433eb0(iVar14,iVar4,iVar14,param_1,param_2);
          LOCK();
          *piVar6 = *piVar6 + 1;
          UNLOCK();
          piVar6 = (int *)FUN_00433eb0(iVar14 + 4);
          LOCK();
          *piVar6 = *piVar6 + 1;
          UNLOCK();
        }
        cVar2 = FUN_004e2e90(iVar4,iVar14,uVar3,ppvVar15);
        if (cVar2 == '\0') {
          local_5c = FUN_004da580(local_78);
          piVar6 = local_60;
          FUN_004e2210();
          iVar14 = local_5c;
          local_54 = (void **)CONCAT31(local_54._1_3_,1);
          iVar4 = *(int *)(*piVar6 + 0xc);
          iVar12 = *piVar6 + 8;
          if (iVar4 != 0) {
            iVar12 = 0;
            do {
              local_64 = iVar4;
              cVar2 = FUN_004aaa80(iVar4 + 0xc,iVar14);
              ppvVar5 = local_50;
              ppvVar8 = local_58;
              if (cVar2 == '\0') {
                iVar9 = *(int *)(iVar4 + 4);
                iVar12 = iVar4;
              }
              else {
                iVar9 = *(int *)(iVar4 + 8);
              }
              iVar4 = iVar9;
            } while (iVar9 != 0);
            local_54 = (void **)(CONCAT31(local_54._1_3_,cVar2) ^ 1);
            local_48 = iVar12;
            if ((iVar12 != 0) && (cVar2 = FUN_004aaa80(local_5c,iVar12 + 0xc), cVar2 == '\0')) {
              ppvVar15 = (void **)local_6c[1];
              local_64 = *local_6c;
              local_50 = ppvVar15;
              if (ppvVar15 != (void **)0x0) {
                piVar6 = (int *)FUN_00433eb0(ppvVar15);
                LOCK();
                *piVar6 = *piVar6 + 1;
                UNLOCK();
                piVar6 = (int *)FUN_00433eb0(ppvVar15 + 1);
                LOCK();
                *piVar6 = *piVar6 + 1;
                UNLOCK();
              }
              pvVar11 = *(void **)(local_48 + 0x14);
              *(void ***)(local_48 + 0x14) = local_50;
              *(int *)(local_48 + 0x10) = local_64;
              local_8._0_1_ = 8;
              if (pvVar11 != (void *)0x0) {
                piVar6 = (int *)FUN_00433eb0((int)pvVar11 + 4);
                LOCK();
                iVar4 = *piVar6;
                *piVar6 = *piVar6 + -1;
                UNLOCK();
                if (iVar4 == 1) {
                  (**(code **)((int)pvVar11 + 8))(pvVar11);
                }
                piVar6 = (int *)FUN_00433eb0(pvVar11);
                LOCK();
                iVar4 = *piVar6;
                *piVar6 = *piVar6 + -1;
                UNLOCK();
                if (iVar4 == 1) {
                  free(pvVar11);
                }
              }
              local_8 = CONCAT31(local_8._1_3_,5);
              goto LAB_004e2e58;
            }
            iVar12 = local_64;
          }
          FUN_004e1fc0(local_5c,local_6c,iVar12,local_54);
        }
      }
LAB_004e2e58:
      ppvVar5 = ppvVar5 + 1;
      local_50 = ppvVar5;
    } while (ppvVar5 != ppvVar8);
  }
  FUN_004dd900();
  ExceptionList = local_10;
  return;
}

