// rea decompile_all
// name: FUN_0049b750
// address: 0x49b750
// body: available
// range: 0x49b750-0x49b8c8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0049b750(void)

{
  int *piVar1;
  int iVar2;
  QChar *pQVar3;
  undefined4 uVar4;
  QObject *in_ECX;
  QStringList aQStack_2e [2];
  QTypedArrayData<unsigned_short> *local_20;
  char local_19;
  undefined1 *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a56ae;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(aQStack_2e + 0x2a);
  if (*(int *)(in_ECX + 8) == 0) {
    return;
  }
  ExceptionList = &local_10;
  piVar1 = (int *)FUN_00433ea0();
  if (*piVar1 == 0) {
    ExceptionList = local_10;
    return;
  }
  if (*(int *)(in_ECX + 0xc) == 0) {
    ExceptionList = local_10;
    return;
  }
  iVar2 = FUN_0052cad0();
  if (iVar2 == 0) {
    local_19 = FUN_0049b6d0();
  }
  else {
    local_18 = (undefined1 *)0x0;
    iVar2 = FUN_0052cb10(0);
    if (iVar2 == 0) {
      local_19 = FUN_0049b6d0();
    }
    else {
      local_19 = FUN_0049b6d0();
      if (local_18 == (undefined1 *)0x0) goto LAB_0049b8a5;
    }
  }
  FUN_00518830();
  if (*(int *)(in_ECX + 0x2c) != 3) {
    FUN_0049b960();
    local_18 = aQStack_2e + -6;
    FUN_00433fd0(in_ECX + 0x30);
    FUN_004de0e0(*(undefined4 *)(in_ECX + 0x2c));
    if (local_19 == '\0') {
      local_20 = QString::fromAscii_helper("\n",1);
      local_18 = aQStack_2e + -6;
      local_8 = 0;
      pQVar3 = QString::constData((QString *)&local_20);
      QtPrivate::QStringList_join(aQStack_2e + -6,(QChar *)(in_ECX + 0x34),(int)pQVar3);
      uVar4 = FUN_0049b330();
      FUN_004b1e70(uVar4);
      local_8 = 0xffffffff;
      QString::~QString((QString *)&local_20);
    }
    else if (*(int *)(in_ECX + 0x2c) == 1) {
      FUN_0049b330();
      FUN_0049b8d0();
    }
  }
LAB_0049b8a5:
  QObject::deleteLater(in_ECX);
  ExceptionList = local_10;
  return;
}

