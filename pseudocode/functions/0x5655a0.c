// rea decompile_all
// name: FUN_005655a0
// address: 0x5655a0
// body: available
// range: 0x5655a0-0x5656aa inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005655a0(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  DWORD dwErrCode;
  undefined4 *in_ECX;
  
  uVar4 = *param_1;
  in_ECX[1] = param_1[1];
  *in_ECX = uVar4;
  in_ECX[2] = *param_2;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  puVar5 = (undefined4 *)FUN_00451820(param_4);
  in_ECX[7] = *puVar5;
  puVar5 = (undefined4 *)FUN_004669f0(param_4 + 4);
  in_ECX[8] = *puVar5;
  in_ECX[9] = param_3;
  QString::QString((QString *)(in_ECX + 0xb));
  in_ECX[10] = FamRT::CUniversalString::vftable;
  *(undefined1 *)(in_ECX + 0xc) = 1;
  in_ECX[0xe] = 0xffffffff;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  puVar5 = (undefined4 *)FUN_00595419(0x28,&DAT_010bba89);
  piVar1 = in_ECX + 0x11;
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
    *piVar1 = 0;
  }
  else {
    FUN_0052dd00();
    *puVar5 = rol::TClientIpAddress<wchar_t_const*,FamRT::CUnicodeString>::vftable;
    FUN_0052e7b0();
    *(undefined2 *)(puVar5 + 6) = 0;
    *(undefined1 *)((int)puVar5 + 0x1a) = 0;
    FUN_0055a1c0();
    *piVar1 = 0;
    LOCK();
    puVar5[1] = puVar5[1] + 1;
    UNLOCK();
  }
  LOCK();
  puVar2 = (undefined4 *)*piVar1;
  *piVar1 = (int)puVar5;
  UNLOCK();
  if (puVar2 != (undefined4 *)0x0) {
    LOCK();
    piVar1 = puVar2 + 1;
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 + -1 < 0) {
      dwErrCode = GetLastError();
      (**(code **)*puVar2)(1);
      SetLastError(dwErrCode);
    }
  }
  QString::QString((QString *)(in_ECX + 0x13));
  in_ECX[0x12] = FamRT::CUniversalString::vftable;
  *(undefined1 *)(in_ECX + 0x14) = 0;
  return;
}

