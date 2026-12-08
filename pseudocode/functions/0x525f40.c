// rea decompile_all
// name: FUN_00525f40
// address: 0x525f40
// body: available
// range: 0x525f40-0x526021 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00525f40(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  longlong lVar2;
  uint uVar3;
  void *_Memory;
  void *pvVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_2 + 0xc);
  iVar1 = *(int *)(param_2 + 0x10);
  if (iVar1 <= iVar5) {
    if (iVar1 < 1) {
      uVar3 = 8;
    }
    else {
      uVar3 = iVar1 / 2 + iVar1;
    }
    *(uint *)(param_2 + 0x10) = uVar3;
    _Memory = realloc(*(void **)(param_2 + 4),
                      -(uint)((int)((ulonglong)uVar3 * 4 >> 0x20) != 0) |
                      (uint)((ulonglong)uVar3 * 4));
    if (_Memory == (void *)0x0) {
      if (*(code **)(param_1 + 0x24) != (code *)0x0) {
        (**(code **)(param_1 + 0x24))("realloc() failed.",*(undefined4 *)(param_1 + 0x2c));
      }
      return 0xffffffff;
    }
    lVar2 = (ulonglong)(*(int *)(param_2 + 0x10) + 1) * 4;
    pvVar4 = realloc(*(void **)(param_2 + 8),
                     -(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2);
    if (pvVar4 == (void *)0x0) {
      if (*(code **)(param_1 + 0x24) != (code *)0x0) {
        (**(code **)(param_1 + 0x24))("realloc() failed.",*(undefined4 *)(param_1 + 0x2c));
      }
      free(_Memory);
      return 0xffffffff;
    }
    iVar5 = *(int *)(param_2 + 0xc);
    *(void **)(param_2 + 4) = _Memory;
    *(void **)(param_2 + 8) = pvVar4;
  }
  *(undefined4 *)(*(int *)(param_2 + 4) + iVar5 * 4) = param_3;
  *(undefined4 *)(*(int *)(param_2 + 8) + *(int *)(param_2 + 0xc) * 4) = param_4;
  *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
  return 0;
}

