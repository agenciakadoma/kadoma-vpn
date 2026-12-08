// rea decompile_all
// name: FUN_004e5950
// address: 0x4e5950
// body: available
// range: 0x4e5950-0x4e5bc0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_004e5950(undefined1 *param_1,undefined1 *param_2)

{
  QHashData *pQVar1;
  int iVar2;
  QString *pQVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  QHashData *pQVar7;
  undefined1 auStack_76 [2];
  undefined4 local_50;
  undefined1 *local_4c;
  QHashData *local_48;
  undefined1 **local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005aedae;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(auStack_76 + 0x72);
  ExceptionList = &local_10;
  local_4c = param_2;
  if ((param_2 == (undefined1 *)0x0) || (iVar2 = FUN_00532ab0(), iVar2 != 0x1310)) {
    ExceptionList = local_10;
    return 0;
  }
  local_48 = (QHashData *)shared_null_exref;
  local_8 = 0;
  FUN_0052e7b0();
  local_8 = CONCAT31(local_8._1_3_,1);
  iVar2 = FUN_004dcc30(0x300037a);
  while (iVar2 != 0) {
    iVar2 = thunk_FUN_0052ef80();
    pQVar3 = (QString *)QString::fromWCharArray((wchar_t *)&local_50,iVar2);
    local_8 = CONCAT31(local_8._1_3_,2);
    FUN_00436f00();
    uVar4 = qHash(pQVar3,*(uint *)(local_48 + 0x1c));
    piVar5 = (int *)FUN_004373e0(pQVar3);
    if ((QHashData *)*piVar5 == local_48) {
      if (*(int *)(local_48 + 0x18) <= *(int *)(local_48 + 0xc)) {
        QHashData::rehash(local_48,*(short *)(local_48 + 0x16) + 1);
        piVar5 = (int *)FUN_004373e0(pQVar3);
      }
      piVar6 = QHashData::allocateNode(local_48,4);
      *piVar6 = *piVar5;
      piVar6[1] = uVar4;
      QString::QString((QString *)(piVar6 + 2),pQVar3);
      *piVar5 = (int)piVar6;
      *(int *)(local_48 + 0xc) = *(int *)(local_48 + 0xc) + 1;
    }
    local_8 = CONCAT31(local_8._1_3_,1);
    QString::~QString((QString *)&local_50);
    iVar2 = FUN_005324c0(0x300037a);
  }
  if (((byte)DAT_0112dc40 & 1) != 0) {
    local_30 = 0;
    local_2c = 4;
    local_28 = 0;
    local_50 = *(undefined4 *)(local_48 + 0xc);
    local_4c = param_1;
    local_34 = &local_4c;
    local_24 = &local_50;
    local_20 = 0;
    local_1c = 4;
    local_18 = 0;
    FUN_0043ae20(&DAT_01112030,&DAT_005e7cd8,0,3);
  }
  local_4c = auStack_76 + -6;
  pQVar1 = local_48 + 8;
  pQVar7 = local_48;
  piVar5 = (int *)FUN_00433ea0(pQVar1);
  if ((*piVar5 != 0) && (*piVar5 != -1)) {
    piVar5 = (int *)FUN_00433eb0(pQVar1);
    LOCK();
    *piVar5 = *piVar5 + 1;
    UNLOCK();
  }
  if (((byte)pQVar7[0x20] & 1) == 0) {
    FUN_00436f00();
  }
  FUN_0051f740();
  FUN_0052e7d0();
  local_8 = 3;
  piVar5 = (int *)FUN_00433ea0();
  if (*piVar5 != 0) {
    if (*piVar5 == -1) {
      ExceptionList = local_10;
      return 1;
    }
    piVar5 = (int *)FUN_00433eb0();
    LOCK();
    iVar2 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar2 != 1) {
      ExceptionList = local_10;
      return 1;
    }
  }
  QHashData::free_helper(local_48,FUN_00436e60);
  ExceptionList = local_10;
  return 1;
}

