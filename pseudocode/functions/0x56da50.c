// rea decompile_all
// name: FUN_0056da50
// address: 0x56da50
// body: available
// range: 0x56da50-0x56dbd9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_0056da50(int param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int in_ECX;
  undefined4 uVar8;
  undefined1 local_78 [64];
  undefined1 local_38 [28];
  DWORD local_1c;
  undefined **local_18;
  QString local_14 [4];
  undefined **local_10;
  QString local_c [4];
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_c + 8);
  piVar1 = (int *)(in_ECX + 0x10);
  uVar5 = FUN_0056bfe0();
  uVar5 = FUN_0056bfe0(uVar5);
  cVar3 = FUN_0044b2b0(uVar5);
  if (cVar3 == '\0') {
    return 0;
  }
  iVar7 = *piVar1;
  uVar8 = 0;
  uVar5 = FUN_0056bf70(local_78);
  uVar6 = FUN_0056bf00(local_38);
  (**(code **)(iVar7 + 0x24))(uVar6,uVar5,uVar8);
  FUN_0052e070();
  FUN_0052e400();
  iVar7 = *piVar1;
  uVar4 = FUN_0056ddc0(param_2,0);
  (**(code **)(iVar7 + 0x3c))(uVar4);
  iVar7 = *piVar1;
  uVar4 = FUN_0056dd50(0);
  (**(code **)(iVar7 + 0x44))(uVar4);
  uVar4 = FUN_0056de90();
  FUN_0056d1a0(uVar4);
  QString::QString(local_14);
  local_18 = FamRT::CUniversalString::vftable;
  QString::QString(local_c);
  local_10 = FamRT::CUniversalString::vftable;
  piVar2 = (int *)(param_1 + 0x3c);
  LOCK();
  iVar7 = *piVar2;
  *piVar2 = *piVar2;
  UNLOCK();
  if (iVar7 == 0) {
    iVar7 = FUN_0044c180();
    if (iVar7 == 0) {
      LOCK();
      *(undefined4 *)(param_1 + 0x3c) = 1;
      UNLOCK();
    }
  }
  FUN_0052de60(param_1 + 0x4c);
  FUN_0052de60(param_1 + 0x54);
  local_1c = GetLastError();
  iVar7 = FUN_0044c220();
  if (iVar7 == 0) {
    LOCK();
    *(undefined4 *)(param_1 + 0x3c) = 1;
    UNLOCK();
  }
  SetLastError(local_1c);
  (**(code **)(*piVar1 + 0x14))(&local_18,0);
  (**(code **)(*piVar1 + 0x30))(&local_10,0);
  local_10 = FamRT::CUniversalString::vftable;
  QString::~QString(local_c);
  local_18 = FamRT::CUniversalString::vftable;
  QString::~QString(local_14);
  return 1;
}

