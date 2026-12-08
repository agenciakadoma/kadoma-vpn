// rea decompile_all
// name: FUN_00469aa0
// address: 0x469aa0
// body: available
// range: 0x469aa0-0x469c22 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00469aa0(int *param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  QMapDataBase *this;
  byte bVar2;
  char cVar3;
  int *piVar4;
  QMapDataBase *this_00;
  QMapNodeBase *this_01;
  int iVar5;
  int iVar6;
  DWORD dwErrCode;
  int *in_ECX;
  int iVar7;
  
  piVar4 = (int *)FUN_00433ea0(*in_ECX);
  if ((*piVar4 == 1) || (*piVar4 == 0)) goto LAB_00469b4b;
  this_00 = QMapDataBase::createData();
  iVar6 = *in_ECX;
  if (*(int *)(iVar6 + 0xc) != 0) {
    this_01 = (QMapNodeBase *)FUN_00468060(this_00);
    *(QMapNodeBase **)(this_00 + 0xc) = this_01;
    QMapNodeBase::setParent(this_01,(QMapNodeBase *)(this_00 + 8));
    iVar6 = *in_ECX;
  }
  piVar4 = (int *)FUN_00433ea0(iVar6);
  if (*piVar4 == 0) {
LAB_00469b1c:
    this = (QMapDataBase *)*in_ECX;
    if (*(int *)(this + 0xc) != 0) {
      FUN_00468610();
      QMapDataBase::freeTree(this,*(QMapNodeBase **)(this + 0xc),4);
    }
    QMapDataBase::freeData(this);
  }
  else if (*piVar4 != -1) {
    piVar4 = (int *)FUN_00433eb0(iVar6);
    LOCK();
    iVar6 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar6 == 1) goto LAB_00469b1c;
  }
  *in_ECX = (int)this_00;
  QMapDataBase::recalcMostLeftNode(this_00);
LAB_00469b4b:
  iVar7 = 0;
  bVar2 = 1;
  iVar6 = *(int *)(*in_ECX + 0xc);
  iVar5 = *in_ECX + 8;
  if (iVar6 != 0) {
    do {
      iVar5 = iVar6;
      bVar2 = FUN_004669c0(iVar5 + 0xc,param_2);
      if (bVar2 == 0) {
        iVar6 = *(int *)(iVar5 + 4);
        iVar7 = iVar5;
      }
      else {
        iVar6 = *(int *)(iVar5 + 8);
      }
    } while (iVar6 != 0);
    if (iVar7 != 0) {
      cVar3 = FUN_004669c0(param_2,iVar7 + 0xc);
      if (cVar3 == '\0') {
        iVar6 = 0;
        LOCK();
        if (*param_3 == 0) {
          *param_3 = 0;
        }
        else {
          iVar6 = *param_3;
        }
        UNLOCK();
        if ((iVar6 == 0) || (iVar6 == 8)) {
          iVar6 = 0;
        }
        else {
          LOCK();
          *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
          UNLOCK();
        }
        LOCK();
        puVar1 = *(undefined4 **)(iVar7 + 0x14);
        *(int *)(iVar7 + 0x14) = iVar6;
        UNLOCK();
        if (puVar1 != (undefined4 *)0x0) {
          LOCK();
          piVar4 = puVar1 + 1;
          iVar6 = *piVar4;
          *piVar4 = *piVar4 + -1;
          UNLOCK();
          if (iVar6 + -1 < 0) {
            dwErrCode = GetLastError();
            (**(code **)*puVar1)(1);
            SetLastError(dwErrCode);
          }
        }
        *param_1 = iVar7;
        return param_1;
      }
    }
    bVar2 = bVar2 ^ 1;
  }
  iVar6 = FUN_004680f0(param_2,param_3,iVar5,bVar2);
  *param_1 = iVar6;
  return param_1;
}

