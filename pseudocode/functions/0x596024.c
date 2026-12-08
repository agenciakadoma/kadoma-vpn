// rea decompile_all
// name: FUN_00596024
// address: 0x596024
// body: available
// range: 0x596024-0x5961f4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00596092) */
/* WARNING: Removing unreachable block (ram,0x00596057) */
/* WARNING: Removing unreachable block (ram,0x00596109) */

undefined4 FUN_00596024(void)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  undefined8 uVar4;
  BOOL BVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint in_XCR0;
  
  DAT_0117987c = 0;
  DAT_011299e0 = DAT_011299e0 | 1;
  BVar5 = IsProcessorFeaturePresent(10);
  uVar6 = DAT_011299e0;
  if (BVar5 != 0) {
    piVar1 = (int *)cpuid_basic_info(0);
    puVar2 = (uint *)cpuid_Version_info(1);
    uVar7 = puVar2[3];
    if (((piVar1[1] == 0x756e6547 && piVar1[3] == 0x6c65746e) && piVar1[2] == 0x49656e69) &&
       (((((uVar6 = *puVar2 & 0xfff3ff0, uVar6 == 0x106c0 || (uVar6 == 0x20660)) ||
          (uVar6 == 0x20670)) || ((uVar6 == 0x30650 || (uVar6 == 0x30660)))) || (uVar6 == 0x30670)))
       ) {
      DAT_01179880 = DAT_01179880 | 1;
    }
    if (*piVar1 < 7) {
      uVar8 = 0;
    }
    else {
      iVar3 = cpuid_Extended_Feature_Enumeration_info(7);
      uVar8 = *(uint *)(iVar3 + 4);
      if ((uVar8 & 0x200) != 0) {
        DAT_01179880 = DAT_01179880 | 2;
      }
    }
    DAT_0117987c = 1;
    uVar6 = DAT_011299e0 | 2;
    if ((uVar7 & 0x100000) != 0) {
      uVar6 = DAT_011299e0 | 6;
      DAT_0117987c = 2;
      if (((uVar7 & 0x8000000) != 0) && ((uVar7 & 0x10000000) != 0)) {
        uVar4 = xinuse(0);
        in_XCR0 = in_XCR0 & (uint)uVar4;
        if ((in_XCR0 & 6) == 6) {
          DAT_0117987c = 3;
          uVar6 = DAT_011299e0 | 0xe;
          if ((uVar8 & 0x20) != 0) {
            DAT_0117987c = 5;
            uVar6 = DAT_011299e0 | 0x2e;
            if (((uVar8 & 0xd0030000) == 0xd0030000) && ((in_XCR0 & 0xe0) == 0xe0)) {
              DAT_011299e0 = DAT_011299e0 | 0x6e;
              DAT_0117987c = 6;
              uVar6 = DAT_011299e0;
            }
          }
        }
      }
    }
  }
  DAT_011299e0 = uVar6;
  return 0;
}

