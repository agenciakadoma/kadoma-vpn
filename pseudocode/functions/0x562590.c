// rea decompile_all
// name: FUN_00562590
// address: 0x562590
// body: available
// range: 0x562590-0x562621 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00562590(int *param_1)

{
  char cVar1;
  ushort uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  
  puVar3 = *(undefined4 **)*param_1;
  while( true ) {
    if (puVar3 == (undefined4 *)*param_1) {
      return CONCAT31((int3)((uint)puVar3 >> 8),1);
    }
    uVar4 = puVar3[8];
    if (uVar4 == 0) break;
    uVar6 = 0;
    if (uVar4 != 0) {
      do {
        puVar7 = puVar3 + 4;
        if (7 < (uint)puVar3[9]) {
          puVar7 = (undefined4 *)puVar3[4];
        }
        uVar2 = *(ushort *)((int)puVar7 + uVar6 * 2);
        if (((uVar2 < 0x20) || (uVar2 == 0x22)) || (0x7f < uVar2)) goto LAB_0056261b;
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar4);
    }
    puVar7 = (undefined4 *)puVar3[2];
    if (*(char *)((int)puVar7 + 0xd) == '\0') {
      cVar1 = *(char *)((int)*puVar7 + 0xd);
      puVar3 = puVar7;
      puVar7 = (undefined4 *)*puVar7;
      while (cVar1 == '\0') {
        cVar1 = *(char *)((int)*puVar7 + 0xd);
        puVar3 = puVar7;
        puVar7 = (undefined4 *)*puVar7;
      }
    }
    else {
      cVar1 = *(char *)((int)puVar3[1] + 0xd);
      puVar5 = (undefined4 *)puVar3[1];
      puVar7 = puVar3;
      while ((puVar3 = puVar5, cVar1 == '\0' && (puVar7 == (undefined4 *)puVar3[2]))) {
        cVar1 = *(char *)((int)puVar3[1] + 0xd);
        puVar5 = (undefined4 *)puVar3[1];
        puVar7 = puVar3;
      }
    }
  }
LAB_0056261b:
  return (uint)puVar3 & 0xffffff00;
}

