// rea decompile_all
// name: FUN_0052bba0
// address: 0x52bba0
// body: available
// range: 0x52bba0-0x52bc53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0052bba0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  void *pvVar7;
  int iVar8;
  
  iVar8 = *(int *)(param_1 + 500);
  iVar2 = *(int *)(param_1 + 0x1f8);
  if (iVar2 <= iVar8) {
    if (iVar2 < 1) {
      uVar6 = 0x10;
    }
    else {
      uVar6 = iVar2 / 2 + iVar2;
    }
    *(uint *)(param_1 + 0x1f8) = uVar6;
    pvVar7 = realloc(*(void **)(param_1 + 0x1f0),
                     -(uint)((int)((ulonglong)uVar6 * 0x1c >> 0x20) != 0) |
                     (uint)((ulonglong)uVar6 * 0x1c));
    if (pvVar7 == (void *)0x0) {
      if (*(code **)(param_1 + 0x24) != (code *)0x0) {
        (**(code **)(param_1 + 0x24))("realloc() failed.",*(undefined4 *)(param_1 + 0x2c));
      }
      return 0xffffffff;
    }
    iVar8 = *(int *)(param_1 + 500);
    *(void **)(param_1 + 0x1f0) = pvVar7;
  }
  *(int *)(param_1 + 500) = iVar8 + 1;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0x1f0) + iVar8 * 0x1c);
  uVar3 = param_2[1];
  uVar4 = param_2[2];
  uVar5 = param_2[3];
  *puVar1 = *param_2;
  puVar1[1] = uVar3;
  puVar1[2] = uVar4;
  puVar1[3] = uVar5;
  *(undefined8 *)(puVar1 + 4) = *(undefined8 *)(param_2 + 4);
  puVar1[6] = param_2[6];
  return 0;
}

