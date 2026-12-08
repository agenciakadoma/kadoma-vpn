// rea decompile_all
// name: FUN_004409b0
// address: 0x4409b0
// body: available
// range: 0x4409b0-0x440a85 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004409b0(undefined1 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  QObject *pQVar6;
  QObject *in_ECX;
  code *local_14;
  code *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  uVar4 = FUN_0043e8f0(&local_10);
  cVar2 = FUN_0043d840(&param_1,uVar4);
  if ((((cVar2 != '\0') && (iVar5 = FUN_0043ed40(), iVar1 = param_3, iVar5 < param_3)) &&
      (iVar5 = FUN_0043ed40(), 0 < iVar5)) && (FUN_004424e0(iVar1,1), iVar1 == 3)) {
    pQVar6 = QObject::sender(in_ECX);
    pQVar6 = QMetaObject::cast((QMetaObject *)&DAT_01113e60,pQVar6);
    local_10 = FUN_004409b0;
    local_c = 0;
    local_14 = FUN_00511ec0;
    bVar3 = QObject::disconnectImpl(pQVar6,&local_14,in_ECX,&local_10,(QMetaObject *)&DAT_01113e60);
    if ((bVar3) && (((byte)DAT_0112dc40 & 1) != 0)) {
      FUN_00442a20(&DAT_01112030,&DAT_005d8f50,*(undefined4 *)(in_ECX + 0x10),
                   *(undefined4 *)(in_ECX + 0x14));
    }
  }
  return;
}

