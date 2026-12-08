// rea decompile_all
// name: FUN_004b5df0
// address: 0x4b5df0
// body: available
// range: 0x4b5df0-0x4b608f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * FUN_004b5df0(int *param_1)

{
  QMapNodeBase *pQVar1;
  QMapDataBase *pQVar2;
  char cVar3;
  int *piVar4;
  QList<QObject*> *this;
  void **ppvVar5;
  void **ppvVar6;
  QObject *pQVar7;
  int iVar8;
  QMapNodeBase *this_00;
  int in_ECX;
  int iVar9;
  undefined1 local_44 [4];
  undefined1 local_40 [4];
  int *local_3c;
  undefined4 local_38;
  int local_34;
  int *local_30;
  void **local_2c;
  void **local_28;
  uint local_24;
  int local_20;
  int local_1c;
  QMapDataBase *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005a9126;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_40 + 0x3c);
  ExceptionList = &local_10;
  local_3c = param_1;
  local_30 = param_1;
  *param_1 = 0;
  *param_1 = (int)shared_null_exref;
  local_8 = 0;
  local_38 = 1;
  if ((*(int *)(in_ECX + 0x18) == 0) ||
     (piVar4 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x18) + 4,local_14), *piVar4 == 0)) {
    pQVar7 = (QObject *)0x0;
  }
  else {
    pQVar7 = *(QObject **)(in_ECX + 0x1c);
  }
  this = QObject::children(pQVar7);
  ppvVar5 = QListData::begin((QListData *)this);
  local_2c = ppvVar5;
  ppvVar6 = QListData::end((QListData *)this);
  local_28 = ppvVar6;
  if (ppvVar5 == ppvVar6) {
    local_30 = param_1;
  }
  else {
    do {
      pQVar7 = QMetaObject::cast((QMetaObject *)&PTR_DAT_010aab30,*ppvVar5);
      if (pQVar7 != (QObject *)0x0) {
        local_18 = (QMapDataBase *)0x0;
        FUN_004fdeb0(&local_18);
        local_8 = 1;
        if (*(int *)(local_18 + 0xc) != 0) {
          this_00 = *(QMapNodeBase **)(local_18 + 0x14);
          if (this_00 != (QMapNodeBase *)(local_18 + 8)) {
            do {
              piVar4 = local_30;
              pQVar1 = this_00 + 0xc;
              iVar8 = FUN_004b6990(pQVar1);
              if (iVar8 == 0) {
                FUN_004b6150();
                local_34 = *piVar4;
                local_20 = 0;
                local_24 = CONCAT31(local_24._1_3_,1);
                iVar8 = local_34 + 8;
                if (*(int *)(local_34 + 0xc) != 0) {
                  iVar8 = *(int *)(local_34 + 0xc);
                  do {
                    local_1c = iVar8;
                    cVar3 = FUN_004669c0(iVar8 + 0xc,this_00 + 0xc);
                    if (cVar3 == '\0') {
                      iVar9 = *(int *)(iVar8 + 4);
                      local_20 = iVar8;
                    }
                    else {
                      iVar9 = *(int *)(iVar8 + 8);
                    }
                    iVar8 = iVar9;
                  } while (iVar9 != 0);
                  local_24 = CONCAT31(local_24._1_3_,cVar3) ^ 1;
                  if ((local_20 != 0) &&
                     (cVar3 = FUN_004669c0(this_00 + 0xc,local_20 + 0xc), cVar3 == '\0')) {
                    *(undefined4 *)(local_20 + 0x14) = *(undefined4 *)(this_00 + 0x14);
                    goto LAB_004b5fe7;
                  }
                  iVar8 = local_1c;
                }
                FUN_004b6120(this_00 + 0xc,this_00 + 0x14,iVar8,local_24);
              }
              else {
                FUN_004b6150();
                iVar8 = FUN_004b6990(pQVar1);
                if (iVar8 == 0) {
                  local_1c = iVar8;
                  piVar4 = (int *)FUN_004b6b00(local_40,pQVar1,&local_1c);
                  iVar8 = *piVar4;
                }
                if (*(int *)(iVar8 + 0x14) < *(int *)(this_00 + 0x14)) {
                  FUN_004b6150();
                  iVar8 = FUN_004b6990(pQVar1);
                  if (iVar8 == 0) {
                    local_1c = iVar8;
                    piVar4 = (int *)FUN_004b6b00(local_44,pQVar1,&local_1c);
                    iVar8 = *piVar4;
                  }
                  *(undefined4 *)(iVar8 + 0x14) = *(undefined4 *)(this_00 + 0x14);
                }
              }
LAB_004b5fe7:
              this_00 = QMapNodeBase::nextNode(this_00);
            } while (this_00 != (QMapNodeBase *)(local_18 + 8));
            ppvVar5 = local_2c;
          }
          ppvVar6 = local_28;
        }
        local_8 = 2;
        piVar4 = (int *)FUN_00433ea0(local_18);
        if (*piVar4 == 0) {
LAB_004b603a:
          pQVar2 = local_18;
          if (*(QMapNodeBase **)(local_18 + 0xc) != (QMapNodeBase *)0x0) {
            QMapDataBase::freeTree(local_18,*(QMapNodeBase **)(local_18 + 0xc),4);
          }
          QMapDataBase::freeData(pQVar2);
        }
        else if (*piVar4 != -1) {
          piVar4 = (int *)FUN_00433eb0(local_18);
          LOCK();
          iVar8 = *piVar4;
          *piVar4 = *piVar4 + -1;
          UNLOCK();
          if (iVar8 == 1) goto LAB_004b603a;
        }
        local_8 = local_8 & 0xffffff00;
      }
      ppvVar5 = ppvVar5 + 1;
      local_2c = ppvVar5;
    } while (ppvVar5 != ppvVar6);
  }
  ExceptionList = local_10;
  return local_30;
}

