// rea decompile_all
// name: FUN_004a3c80
// address: 0x4a3c80
// body: available
// range: 0x4a3c80-0x4a3d70 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004a3c80(void)

{
  char cVar1;
  QObject QVar2;
  int iVar3;
  QObject *in_ECX;
  wchar_t *pwVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  QObject::QObject(in_ECX,(QObject *)0x0);
  *(undefined ***)in_ECX = CRunningProcesses::vftable;
  FUN_004a3c70();
  FUN_004a3c60();
  cVar1 = FUN_004a5700(6,2,0);
  if (cVar1 != '\0') {
    cVar1 = FUN_004a5800();
    if (cVar1 != '\0') {
      QVar2 = (QObject)0x1;
      goto LAB_004a3cce;
    }
  }
  QVar2 = (QObject)0x0;
LAB_004a3cce:
  uVar7 = 0;
  uVar6 = 0;
  uVar5 = 1;
  pwVar4 = L"ntdll.dll";
  in_ECX[0x18] = QVar2;
  FUN_004a7580(L"ntdll.dll",1,0,0);
  iVar3 = FUN_005314d0(pwVar4,uVar5,uVar6,uVar7);
  in_ECX[0x19] = (QObject)(iVar3 != 0);
  QVar2 = (QObject)FUN_004a5700(10,0,0);
  in_ECX[0x1a] = QVar2;
  if ((in_ECX[0x18] == (QObject)0x0) || (QVar2 != (QObject)0x0)) {
    QVar2 = (QObject)0x0;
  }
  else {
    QVar2 = (QObject)0x1;
  }
  in_ECX[0x1b] = QVar2;
  in_ECX[0x1c] = (QObject)0x0;
  *(undefined4 *)(in_ECX + 0x30) = 0x800401f0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(code **)(in_ECX + 0x3c) = shared_null_exref;
  *(code **)(in_ECX + 0x40) = shared_null_exref;
  *(code **)(in_ECX + 0x44) = shared_null_exref;
  *(code **)(in_ECX + 0x48) = shared_null_exref;
  *(code **)(in_ECX + 0x4c) = shared_null_exref;
  FUN_004a57b0();
  return;
}

