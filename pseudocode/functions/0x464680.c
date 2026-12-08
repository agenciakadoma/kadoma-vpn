// rea decompile_all
// name: FUN_00464680
// address: 0x464680
// body: available
// range: 0x464680-0x46489a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_00464680(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  QArrayData *pQVar3;
  int *piVar4;
  int in_ECX;
  QString *pQVar5;
  QString local_24 [4];
  uint local_20;
  QString local_1c [4];
  QArrayData *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059e1ca;
  local_10 = ExceptionList;
  uVar2 = DAT_011299cc ^ (uint)(local_1c + 0x18);
  ExceptionList = &local_10;
  local_20 = 0;
  *param_1 = 0;
  local_14 = uVar2;
  pQVar3 = QArrayData::sharedNull();
  *param_1 = pQVar3;
  local_8 = 0;
  local_20 = 1;
  FUN_00475540(&local_18);
  local_8 = 1;
  piVar4 = (int *)FUN_00433ea0(local_18,uVar2);
  if ((*piVar4 != 1) && (*piVar4 != 0)) {
    if ((*(uint *)(local_18 + 8) & 0x7fffffff) == 0) {
      local_18 = QArrayData::allocate(4,4,0,2);
    }
    else {
      FUN_00464510(*(uint *)(local_18 + 8) & 0x7fffffff,0);
    }
  }
  pQVar5 = (QString *)(local_18 + *(int *)(local_18 + 0xc));
  piVar4 = (int *)FUN_00433ea0(local_18);
  if ((*piVar4 != 1) && (*piVar4 != 0)) {
    if ((*(uint *)(local_18 + 8) & 0x7fffffff) == 0) {
      local_18 = QArrayData::allocate(4,4,0,2);
    }
    else {
      FUN_00464510(*(uint *)(local_18 + 8) & 0x7fffffff,0);
    }
  }
  pQVar3 = local_18 + *(int *)(local_18 + 0xc) + *(int *)(local_18 + 4) * 4;
  if (pQVar5 != (QString *)pQVar3) {
    uVar2 = local_20;
    do {
      local_8._0_1_ = 2;
      QString::QString(local_24,(QString *)(in_ECX + 8));
      local_20 = uVar2 | 2;
      QString::append(local_24,pQVar5);
      local_8._0_1_ = 3;
      QString::QString(local_1c,local_24);
      local_20 = uVar2 | 6;
      QString::append(local_1c,(QString *)(in_ECX + 0xc));
      local_20 = (uVar2 | 6) & 0xfffffffd;
      local_8._0_1_ = 4;
      QString::~QString(local_24);
      FUN_00460d30(local_1c);
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar2 = uVar2 & 0xfffffff9;
      QString::~QString(local_1c);
      pQVar5 = pQVar5 + 4;
    } while (pQVar5 != (QString *)pQVar3);
  }
  piVar4 = (int *)FUN_00433ea0(local_18);
  if (*piVar4 != 0) {
    if (*piVar4 == -1) {
      ExceptionList = local_10;
      return param_1;
    }
    piVar4 = (int *)FUN_00433eb0(local_18);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 != 1) {
      ExceptionList = local_10;
      return param_1;
    }
  }
  FUN_00462070(local_18);
  ExceptionList = local_10;
  return param_1;
}

