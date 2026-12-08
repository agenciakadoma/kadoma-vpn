// rea decompile_all
// name: FUN_004fdeb0
// address: 0x4fdeb0
// body: available
// range: 0x4fdeb0-0x4fe0c0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_004fdeb0(int *param_1)

{
  QMapDataBase *this;
  char cVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  QObject *pQVar5;
  QMapDataBase *this_00;
  QMapNodeBase *this_01;
  int in_ECX;
  int iVar6;
  int iVar7;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005b228e;
  local_10 = ExceptionList;
  uVar2 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  *param_1 = 0;
  *param_1 = (int)shared_null_exref;
  local_8 = 0;
  iVar7 = 0;
LAB_004fdf04:
  do {
    local_18 = iVar7;
    if (*(int *)(in_ECX + 0x74) == 0) {
LAB_004fdf25:
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x74) + 4,uVar2);
      if (*piVar3 == 0) goto LAB_004fdf25;
      piVar3 = *(int **)(in_ECX + 0x78);
    }
    iVar4 = (**(code **)(*piVar3 + 0x3c))();
    if (iVar4 <= iVar7) {
      ExceptionList = local_10;
      return param_1;
    }
    if (*(int *)(in_ECX + 0x74) == 0) {
LAB_004fdf52:
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x74) + 4,uVar2);
      if (*piVar3 == 0) goto LAB_004fdf52;
      piVar3 = *(int **)(in_ECX + 0x78);
    }
    piVar3 = (int *)(**(code **)(*piVar3 + 0x30))(iVar7);
    pQVar5 = (QObject *)(**(code **)(*piVar3 + 0x30))();
    pQVar5 = QMetaObject::cast((QMetaObject *)&PTR_DAT_010aada0,pQVar5);
    if (pQVar5 != (QObject *)0x0) {
      local_20 = FUN_00504600();
      local_14 = FUN_00504500();
      piVar3 = (int *)FUN_00433ea0(*param_1);
      if ((*piVar3 != 1) && (*piVar3 != 0)) {
        this_00 = QMapDataBase::createData();
        if (*(int *)(*param_1 + 0xc) != 0) {
          this_01 = (QMapNodeBase *)FUN_004b6090(this_00);
          *(QMapNodeBase **)(this_00 + 0xc) = this_01;
          QMapNodeBase::setParent(this_01,(QMapNodeBase *)(this_00 + 8));
        }
        iVar7 = *param_1;
        piVar3 = (int *)FUN_00433ea0(iVar7);
        if (*piVar3 == 0) {
LAB_004fdff8:
          this = (QMapDataBase *)*param_1;
          if (*(QMapNodeBase **)(this + 0xc) != (QMapNodeBase *)0x0) {
            QMapDataBase::freeTree(this,*(QMapNodeBase **)(this + 0xc),4);
          }
          QMapDataBase::freeData(this);
        }
        else if (*piVar3 != -1) {
          piVar3 = (int *)FUN_00433eb0(iVar7);
          LOCK();
          iVar7 = *piVar3;
          *piVar3 = *piVar3 + -1;
          UNLOCK();
          if (iVar7 == 1) goto LAB_004fdff8;
        }
        *param_1 = (int)this_00;
        QMapDataBase::recalcMostLeftNode(this_00);
      }
      iVar4 = 0;
      local_1c = CONCAT31(local_1c._1_3_,1);
      iVar7 = *(int *)(*param_1 + 0xc);
      iVar6 = *param_1 + 8;
      if (iVar7 != 0) {
        do {
          iVar6 = iVar7;
          cVar1 = FUN_004669c0(iVar6 + 0xc,local_14);
          if (cVar1 == '\0') {
            iVar7 = *(int *)(iVar6 + 4);
            iVar4 = iVar6;
          }
          else {
            iVar7 = *(int *)(iVar6 + 8);
          }
        } while (iVar7 != 0);
        local_1c = CONCAT31(local_1c._1_3_,cVar1) ^ 1;
        if (iVar4 != 0) {
          cVar1 = FUN_004669c0(local_14,iVar4 + 0xc);
          if (cVar1 == '\0') {
            *(undefined4 *)(iVar4 + 0x14) = local_20;
            iVar7 = local_18 + 1;
            goto LAB_004fdf04;
          }
        }
      }
      FUN_004b6120(local_14,&local_20,iVar6,local_1c);
      iVar7 = local_18;
    }
    iVar7 = iVar7 + 1;
  } while( true );
}

